#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2960.h"

int8_t sub_1404e2960(uint64_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1404e2990(a1, 0) != 0), 0)) {
        return 1;
    }
    return sub_1404e2990((uint32_t)a1, 1);
}

int8_t sub_1404e2990(uint64_t a1, uint32_t a2)
{
    return (*(uint64_u *)(g_148d44b68 + ((uint64_t)a2 << 8) + ((uint64_t)((uint32_t)a1 >> 6) << 3) + 32) >> (a1 & 0x3f)) & 1;
}
