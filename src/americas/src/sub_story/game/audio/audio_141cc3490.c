#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc3490.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"
#include "americas/src/sub_story/game/audio/audio_14451e4e0.h"
#include "americas/src/sub_story/game/audio/audio_144521530.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/animation/animation_145b55140.h"
#include "americas/src/sub_story/game/audio/audio_145e54760.h"

uint64_t sub_141cc3490(struct s_141cc3490_0 *a1, struct s_141cc3490_1 *a2)
{
    uint64_t v1, v9, v10, v11, v12;
    double v2, v3, v6;
    struct s_1405dbe70_0 *v4;
    struct s_14451e4e0_2 *v5;
    struct s_1405dbe70_0 *v7;
    uint32_t v8, v15, v16;
    float v13;
    uint128_t v14;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = sub_145e54760(a2->f0x8_32);
    if (v1 == 0) {
        return 0;
    }
    sub_1411b0b30(a1, 3);
    v2 = a2->f0x38_f64;
    a1->f0x5a8_f64 = v2;
    if (a2->f0x1c_32 != 0) {
        if (a2->f0x30_32 == 1) {
            v3 = f64_max_x86(v2, (double)as_f32((uint32_t)sub_1445215c0(*(uint64_u *)&g_14ab73228, 0)));
            v2 = f64_max_x86(v3, (double)as_f32((uint32_t)sub_1445215c0(*(uint64_u *)&g_14ab73228, 1)));
        }
        v4 = *(ptr_u *)&g_14ab73228;
        local_50 = 0;
        local_58 = 0;
        sub_145b55140(v4, &local_50, &local_58);
        v5 = (struct s_14451e4e0_2 *)local_50;
        if (v5 != NULL) {
            v6 = as_f64(local_58);
            v7 = *(ptr_u *)&g_14ab73228;
            local_60 = 0;
            if ((uint8_t)sub_14451e4e0(v7, &local_60, v5, v6, v2, (void *)a2 + 24) != 0) {
                a1->f0x5a8_f64 = as_f64(local_60) - v6;
            }
        }
    }
    v8 = a1->f0x14c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 56;
        v10 = 0;
        do {
            sub_144ddb0c0(*(uint16_u *)((void *)a1 + v10 + 352));
            v10 = v10 + 56;
        } while (v9 != v10);
    }
    a1->f0x148_64 = 16;
    a1->f0x570_64 = v1;
    a1->f0x5a4_32 = a2->f0x10_32;
    v11 = *(uint64_u *)&g_14ab7ef38;
    v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v12;
    v13 = a2->f0x5c_f32;
    v14 = (uint128_t)as_u32(f32_min_x86(v13, 1.0f));
    a1->f0x5b4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), v14, insert128(__clobbered_xmm1, as_u32((float)(int32_t)((uint32_t)v12 & 0x7fffff) * 8.940697e-8f), 0, 32));
    a1->f0x5c0_8 = a2->f0x68_8;
    a1->f0x5b8_32 = a2->f0x40_32;
    a1->f0x5bc_32 = a2->f0x4c_32;
    a1->f0x4d0_64 = a2->f0x50_64;
    a1->f0x59c_32 = a2->f0x70_32;
    a1->f0x5c2_32 = 0;
    a1->f0x5c6_8 = a2->f0x74_8;
    a1->f0x5c7_8 = a2->f0x75_8;
    a1->f0x5c8_8 = 0;
    v15 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v16 = v15 + 1;
    a1->f0x598_32 = v16;
    return VCALL(a1, 44)(a1, a2, v14, 0.0);
}
