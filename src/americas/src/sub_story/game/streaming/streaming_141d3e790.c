#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3e790.h"
#include "americas/src/sub_story/game/peds/peds_140435aa0.h"

int32_t sub_141d3e790(void)
{
    int32_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint32_u *)&g_14926796c;
    if (v1 >= 1) {
        v2 = 0;
        do {
            sub_140435aa0(*(uint32_u *)(*(uint64_u *)&g_149267970 + (v2 << 3)), 2);
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    v3 = *(uint32_u *)&g_1492682dc;
    if (v3 >= 1) {
        v4 = 0;
        do {
            sub_140435aa0(*(uint32_u *)(*(uint64_u *)&g_1492682e0 + (v4 << 3)), 2);
            v4 = v4 + 1;
        } while ((uint64_t)v3 != v4);
    }
    *(uint32_u *)&g_14926796c = 0;
    *(uint32_u *)&g_1492682dc = 0;
    return 0;
}
