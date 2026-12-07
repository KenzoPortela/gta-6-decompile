#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_140151fc0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/animation/animation_144f66310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbec0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"

void sub_140152120(struct s_140152120_0 *a1, struct s_140152120_1 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_140152120_1 *v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    if (v1 == 0) {
        v2 = a2;
    } else {
        v3 = (void *)a1->f0xa0_64;
        v4 = ((uint64_t)v1 << 4) + (uint64_t)v3;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
        v2 = (struct s_140152120_1 *)__clobbered_rdx;
        a3 = __clobbered_r8;
    }
    ((struct class_1465287e0 *)((struct class_1465287e0 *)a2))->vf2(v2, a3);
    a2->f0x8_64 = 0;
    return;
}

void sub_140152170(struct s_140152170_0 *a1, uint64_t a2)
{
    struct s_140152170_33 *v1;
    struct s_140152170_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 73) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 576)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf48));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void class_1465287e0::vf2(void *a2, uint64_t a3)
{
    void *v1, *v4, *v18;
    uint64_t v2, v6, v8, v9, v10;
    struct s_1401521b0_32 *v3;
    struct s_1401521b0_33 *v5;
    uint128_t v7, v11, v13, v14;
    uint32_t v12;
    struct s_1401521b0_34 *v15;
    struct s_1401521b0_35 *v16;
    struct s_1401521b0_36 *v17;
    int32_t v19;
    int16_t v20;
    uint8_t local_78[64];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint32_u *)(((char *)(v1)) + 180) & 0x3e) == 42), 1)) {
        if ((uint8_t)sub_144f66310(((struct s_1400016d0_33 *)(v1))) != 0) {
            v2 = (a3 & 0xffffffffffffff00) | 1;
            sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
        }
    }
    if ((uint8_t)sub_1452ca400(7, ((struct class_1462e68f0 *)(v1))) == 0 && this->f0x1e_8 != 1) {
        return;
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v1)) + 128)));
    if (v3 == NULL) {
        v2 = 0;
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
    }
    v4 = (void *)sub_144e3bfa0(v1);
    v5 = (struct s_1401521b0_33 *)sub_144e8f430(v4, *(uint32_u *)&g_14925497c);
    if (v5 == NULL) {
        v2 = 0;
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
    }
    v6 = v5->f0xc_64;
    v7 = v5->f0x8_32;
    v8 = v5->f0x18_64;
    v9 = v5->f0x24_64;
    v10 = v5->f0x30_64;
    v11 = v5->f0x2c_32;
    v12 = *(int16_u *)(((char *)(v1)) + 146);
    v13 = v5->f0x20_32;
    v14 = v5->f0x14_32;
    *(uint128_t *)local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v7, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v_shuffle32x4(v_shuffle32x4(insert128(v14, v8, 64, 64), (uint128_t)v8, 0, 2, 5, 7), v14, 0, 1, 2, 4);
    *(uint128_t *)&local_78[32] = v_shuffle32x4(v_shuffle32x4(insert128(v13, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v13, 0, 1, 2, 4);
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(insert128(v11, v10, 64, 64), (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    sub_144fbbec0(v3, v12, ((struct s_144f14830_1 *)(local_78)));
    v15 = (struct s_1401521b0_34 *)v3->f0x80_64;
    if (v15 == NULL || v15->f0x30_8 != 12) {
        v2 = 0;
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
    }
    v16 = (struct s_1401521b0_35 *)v3->f0x110_64;
    if (v16->f0x88_16 <= v12) {
        v2 = 0;
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
    }
    v17 = (struct s_1401521b0_36 *)v15->f0x110_64;
    v18 = (void *)v15->f0x150_64;
    if (v17 == NULL) {
        v19 = 0;
    } else {
        v19 = v17->f0x98_16;
    }
    if (v18 == NULL) {
        v2 = 0;
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
    }
    v20 = *(uint16_u *)(v16->f0x80_64 + ((uint64_t)v12 << 1));
    if (v19 <= v20) {
        v2 = 0;
        sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
    }
    if ((uint8_t)sub_140080290(((struct s_140080290_0 *)(v15)), 8, (uint32_t)v20) != 0) {
        sub_144fbbec0(v15, (uint32_t)v20, ((struct s_144f14830_1 *)(((char *)(v18)) + ((int64_t)v20 << 6))));
    }
    v2 = 0;
    sub_14509c650(7, ((struct class_1462e6510 *)(v1)), v2, 0); return;
}
