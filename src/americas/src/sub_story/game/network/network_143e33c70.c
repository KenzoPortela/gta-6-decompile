#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e33c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e33c70(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5678;
    }
    if (*(uint32_u *)&g_1498d4abc != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c5a0b4 : 0;
    }
    return (uint64_t)&g_146c5a0b0;
}
