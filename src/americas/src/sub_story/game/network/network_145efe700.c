#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efe700.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_145efe700(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d4ab8 == a2), 0)) {
        return (uint64_t)&g_1498d566c;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d4abc == a2), 0)) {
        return (uint64_t)&g_146c5a078;
    }
    return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c5a07c : 0;
}
