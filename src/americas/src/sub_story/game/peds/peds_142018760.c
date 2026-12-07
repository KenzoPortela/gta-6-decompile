#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142018760.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

void sub_142018760(void)
{
    uint32_t v1, v3, v4, v5, v7;
    uint64_t v2, v6;
    void *v8;

    v1 = *(uint32_u *)&g_14909cb5c;
    *(uint128_u *)&g_14909a3d8 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = sub_144e333d0(v1 << 2, 4, 1, 1);
    if (*(uint64_u *)&g_14909a3e0 == 0) {
        *(uint64_u *)&g_14909a3e0 = v2;
    }
    *(uint32_u *)&g_14909a3d8 = v1;
    v3 = v1;
    do {
        v4 = *(uint32_u *)&g_14909cb5c - 1;
        v5 = *(uint32_u *)(g_14909cb60 + ((uint64_t)v4 << 2));
        *(uint32_u *)&g_14909cb5c = v4;
        v6 = *(uint64_u *)&g_14909a438 + ((uint64_t)(v5 >> 5) << 2);
        *(uint32_u *)v6 = *(uint32_u *)v6 & rol32(0xfffffffe, (uint8_t)v5 & 0x1f);
        *(uint32_u *)(g_14909a448 + ((int64_t)(int32_t)v5 << 2)) = 0;
        v7 = *(uint32_u *)&g_14909a3dc;
        v8 = *(ptr_u *)&g_14909a3e0;
        *(uint32_u *)&g_14909a3dc = v7 + 1;
        *(uint32_u *)(v8 + ((uint64_t)v7 << 2)) = v5;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
