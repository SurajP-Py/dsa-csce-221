#pragma once

#include <unordered_map>

#include "weighted-graph.hpp"
#include "graph-types.h"

template <typename T>
void computeIndegrees(const WeightedGraph<T>& graph, std::unordered_map<value_type<T>, int>& indegrees) {
    for(auto it = graph.begin(); it != graph.end(); ++it) {
        indegrees[it->first];
    }
    for(auto it = graph.begin(); it != graph.end(); ++it) {
        for(auto eit = it->second.begin(); eit != it->second.end(); ++eit) {
            ++indegrees[eit->first];
        }
    }
}
