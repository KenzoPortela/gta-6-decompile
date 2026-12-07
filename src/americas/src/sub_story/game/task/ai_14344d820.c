#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/peds/peds_141153750.h"
#include "americas/src/sub_story/game/peds/peds_141153790.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_14344d820(struct class_146405e60 *a1, struct s_14344d820_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    uint16_t local_ca;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[60];

    local_c8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_c8, &local_a8);
    v1 = local_a8;
    v2 = v_fadd32x4(v1, u128(0xc2700000c2700000, 0xc2700000c2700000));
    v3 = v_fadd32x4(v1, u128(0x4270000042700000, 0x4270000042700000));
    sub_1411538f0(local_98);
    *(uint128_t *)&local_98[16] = v2;
    *(uint128_t *)&local_98[32] = v3;
    *(uint32_u *)&local_98[56] = 512;
    sub_141a0ea10(&g_14ab5ce68, local_98);
    v4 = atan2f(a2->f0x44_32, a2->f0x54_32);
    local_b8 = v_fsub32x4(v3, v2);
    ((void (*)(FD_ANYARGS))sub_140681290)(&local_ca, &local_a8, &local_b8, v4, 7, 0x1ffff);
    a1->f0x37a_16 = local_ca;
    a1->f0x378_8 = 1;
    sub_141153750(local_98);
    return;
}
