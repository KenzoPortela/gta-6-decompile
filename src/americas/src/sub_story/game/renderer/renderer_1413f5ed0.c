#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f5ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc640.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc750.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc790.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/physics/physics_145380940.h"
#include "americas/src/sub_story/game/renderer/renderer_145457460.h"

void sub_1413f5ed0(void)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;

    sub_145380940(&local_28, 0);
    sub_145457460(local_38);
    sub_1413f5ff0(local_48);
    v1 = local_28;
    v2 = *(uint32_u *)&local_38[4];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(uint64_u *)&g_1497df680 = 0;
    *(v256_u *)&g_1497df660 = v256(0, 0, 0, 0);
    v4 = *(uint128_t *)local_38;
    local_58 = v_shuffle32x4(v_shuffle32x4(0, v_fadd32x4(v1, v4), 4, 1, 2, 3), v_fsub32x4(v3, v1), 0, 4, 1, 5);
    local_68 = v_shuffle32x4(v_shuffle32x4(0, v_fsub32x4(v4, v1), 4, 1, 2, 3), v_fadd32x4(v3, v1), 0, 4, 1, 5);
    sub_1404dc750(&g_1497df630, &local_68, &local_58);
    *(uint8_t *)&g_1497df630 = 1;
    v5 = *(uint128_t *)&g_1497df640;
    local_78 = *(uint128_t *)&g_1497df650;
    local_88 = v5;
    ((void (*)(FD_ANYARGS))sub_1404dc790)(0, &local_88, &local_78, local_38, &g_1497df678, &g_1497df67c, &g_1497df680, &g_1497df684,   &v6);
    *(uint8_t *)&g_1497df630 = v6;
    return;
}

void sub_1413f5ff0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_1497df2b0;
    return;
}
