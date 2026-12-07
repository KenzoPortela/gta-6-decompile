#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141941a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140fce150.h"
#include "americas/src/sub_story/game/system/system_141f74840.h"
#include "americas/src/sub_story/game/system/system_144862800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ec0.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"

void sub_141941a90(struct class_146627e80 *a1, struct class_146627bd0 *a2)
{
    uint128_t xmm0;

    a1->f0x578_64 = a2->f0x5c0_64;
    sub_141941b90(a2->f0x62c_32, insert128(xmm0, as_u32((float)(int32_t)a2->f0x624_32 * 0.001f), 0, 32));
    a1->f0x684_8 = 1;
    sub_141941b00(*(uint64_u *)&g_14ab73228, a2->f0x5c0_64);
    if (a2->f0x544_32 == 0) {
        return;
    }
    sub_141941c50(a1); return;
}

uint64_t sub_141941b00(struct class_146627820 *a1, uint64_t a2)
{
    sub_141941b40((void *)a1 + 9744, a2);
    return ((uint64_t (*)(FD_ANYARGS))sub_141941b30)((void *)a1 + 352);
}

void sub_141941b30(struct s_141941b30_0 *a1)
{
    a1->f0x129_8 = 0;
    return;
}

void sub_141941b40(struct s_141941b40_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_141941b40_32 *v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3) - 8);
        if (v3->f0x8_32 == 7 && v3->f0x18_64 == a2) {
            sub_144862800(v3, 7);
        }
        v4 = v2 - 1;
        if (v2 == 1) break;
        v2 = v4;
    }
    return;
}

void sub_141941b90(uint128_t a1, uint128_t a2)
{
    struct s_141941b90_32 *v1;
    struct s_141941b90_33 *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14ab73228;
    v2 = (struct s_141941b90_33 *)v1->f0x3078_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e24ec0(v2->f0x8c_16);
    if (!(1e-5f >= as_f32((uint32_t)a1))) {
        if (!(*(float_u *)v3 > as_f32((uint32_t)a1))) {
            v4 = 0;
            sub_141941c30(v2, a1, a2, v4); return;
        }
    }
    v4 = (uint32_t)sub_14083e670(v1->f0x3182_8);
    sub_141941c30(v2, a1, a2, v4); return;
}

void sub_141941c30(struct s_141941c30_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4)
{
    sub_1451fdac0((void *)a1 + 8, a2, a3, a1->f0x4_32, a4);
    return;
}

void sub_141941c50(struct class_146627d10 *a1)
{
    struct s_140643db0_16 *v1;
    int32_t v2;
    uint8_t local_2c[20];

    if (a1->f0x5c6_8 != 1) {
        return;
    }
    if (a1->f0x5c8_8 != 0) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)&g_14ab73228 + 520) >= 3) {
        a1->f0x5c8_8 = 1;
        return;
    }
    v1 = (struct s_140643db0_16 *)sub_140643db0(*(uint64_u *)&g_14ab5cdf8, 0);
    if (v1 != NULL) {
        v2 = a1->f0x59c_32;
        if (v2 >= 0) {
            sub_1401773e0(local_2c, (uint32_t)v2, a1->f0x598_32, 8);
            sub_141f74840(v1, local_2c);
        }
        sub_1401773e0(local_2c, 2, a1->f0x598_32, 8);
        ((void (*)(FD_ANYARGS))sub_140fce150)(v1, local_2c, 0, 8);
    }
    a1->f0x5c8_8 = 1;
    return;
}
