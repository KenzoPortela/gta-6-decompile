#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bc740.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/physics/physics_1432825c0.h"

int8_t sub_1455bc740(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v6;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 48;
    v2 = (uint64_t)(a1 >> 5) << 2;
    v3 = *(uint32_u *)(g_1484ce7c0 + v1 + v2);
    v4 = (uint32_t)1 << ((uint8_t)a1 & 0x1f);
    if (__builtin_expect(!!((v3 >> (a1 & 0x1f)) & 1), 0)) {
        v5 = 1;
    } else {
        v6 = v1 + (uint64_t)g_1484ce760;
        v5 = (*(uint32_u *)(v6 + v2) & v4) == 0;
    }
    *(uint8_t *)a2 = v5;
    if (__builtin_expect(!!(*(uint8_t *)&g_1484ce860 != 1), 0)) {
        return 0;
    }
    return (*(uint32_u *)(g_1484ce760 + v1 + v2) & v4) != 0;
}
