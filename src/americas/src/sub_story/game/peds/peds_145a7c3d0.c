#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7c3d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14554d7d0.h"
#include "americas/src/sub_story/game/system/system_145868800.h"

void sub_145a7c3d0(uint32_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    if ((uint8_t)sub_145a7c460() == 0) {
        *(uint32_u *)&g_14a94392c = a1;
        return;
    }
    v1 = *(uint32_u *)&g_14a943928;
    sub_14554d7d0();
    v2 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v2 << 2)) <= v1) {
        return;
    }
    if (*(uint64_u *)(g_1475ddbe8 + (v2 << 3) + ((uint64_t)v1 << 3) + 16) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14a943928;
    sub_14554d7d0();
    v4 = *(uint8_t *)&g_1475ddbf0;
    if (*(uint32_u *)(g_1475ddc08 + (v4 << 2)) <= v3) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(g_1475ddbe8 + (v4 << 3) + ((uint64_t)v3 << 3) + 16);
    }
    if (*(uint32_u *)((v5 == 0 ? v5 : v5 + 8) + 332) <= a1 || *(uint32_u *)&g_14a94392c == a1) {
        return;
    }
    *(uint32_u *)&g_14a94392c = a1;
    return;
}

int8_t sub_145a7c460(void)
{
    return *(uint8_t *)&g_1475a4860;
}
