#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026bbe0.h"

uint64_t sub_14026bbe0(int32_t a1)
{
    if (a1 == 4) {
        return (uint64_t)&g_1480115e0;
    }
    if (!(a1 < 8192)) {
        if (__builtin_expect(!!(a1 == 2), 0)) {
            return (uint64_t)&g_148011610;
        }
        if (a1 == 16384) {
            return (uint64_t)&g_148011650;
        }
    } else {
        if (__builtin_expect(!!(a1 == 8192), 0)) {
            return (uint64_t)&g_1480115b0;
        }
        if (a1 == 4096) {
            return (uint64_t)&g_148011550;
        }
    }
    return 0;
}
