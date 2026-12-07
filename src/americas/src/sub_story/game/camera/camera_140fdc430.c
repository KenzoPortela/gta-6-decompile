#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140fdc430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_140695eb0.h"
#include "americas/src/sub_story/game/task/ai_14094d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a680.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143532e90.h"
#include "americas/src/sub_story/game/task/ai_143532f90.h"
#include "americas/src/sub_story/game/task/ai_143533090.h"
#include "americas/src/sub_story/game/peds/peds_143533130.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/animation/animation_145bdd710.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5baa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5bb00.h"
#include "americas/src/sub_story/game/task/ai_145eddab0.h"

int8_t sub_140fdc430(void *a1, void *a2, void *a3)
{
    return sub_140fdc440(a1, a2, a3);
}

int8_t sub_140fdc440(void *a1, void *a2, void *a3)
{
    struct s_140fdc440_32 *v1;
    uint8_t v2, v9, v11, v24;
    struct s_140fdc440_33 *v3;
    struct s_140fdc440_34 *v4;
    uint32_t v5, v10, v21, v22;
    struct s_145eddab0_3 *v6;
    uint64_t v7, v8, v18, v20;
    uint128_t v12, v13, v14, v17, v32, v35;
    float v15, v16, v19, v23, v25, v26, v27, v28, v29, v30, v31, v33, v34;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;

    *(uint32_u *)a1 = 0x3f800000;
    *(uint32_u *)a2 = 0x3f800000;
    *(uint8_t *)a3 = 0;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14094d6b0(v1->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140fdc440_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_140fdc440_34 *)v3->f0x1e68_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x10_8;
            }
        }
    }
    if ((uint8_t)sub_14202a680(v1, a3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143532e90(v1, v2) == 0) {
        return 0;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_145eddab0_3 *)sub_145d5bad0(v5);
    if (v6 == NULL) {
        v6 = (struct s_145eddab0_3 *)sub_145d5baa0(v5);
    }
    *(uint32_u *)local_68 = 0;
    local_60 = 0;
    v7 = sub_145158560(v5, 1, 0);
    v8 = sub_144f3e740(v1, 0);
    v9 = (uint8_t)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    *(uint8_t *)&local_68[6] = v9;
    *(uint8_t *)&local_68[7] = v7;
    sub_145eddab0(local_68, &local_60, v2 | v9 | (uint8_t)v7, v6, v8, v1);
    v10 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed28b0(v10) != 0) {
        v11 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v11, v10, &local_5c) == 0) {
            v12 = 0;
        } else {
            v12 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v11 << 3)) + 8) + ((uint64_t)local_5c << 4));
        }
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        v17 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
        v18 = sub_14202a7a0(v10);
        if (v18 != 0) {
            local_70 = v18;
            local_78 = (uint64_t)v1;
            sub_145bdd710(local_68, &local_60, *(uint8_t *)&local_68[6], v17, local_78, local_70);
        } else if (sub_144e58980(v10) != 0) {
            local_78 = (uint64_t)v1;
            local_70 = 0;
            sub_145bdd710(local_68, &local_60, *(uint8_t *)&local_68[6], v17, local_78, local_70);
        } else {
            sub_143532f90(local_68, &local_60, *(uint8_t *)&local_68[6], v17, v1);
        }
    }
    sub_145d5bb00(local_68, &local_60, v1);
    if (v2 != 0) {
        sub_143533090(local_68, &local_60, v1->f0x9c_32);
    }
    if ((uint8_t)sub_144ead8e0(v1, 0) != 0) {
        v19 = *(float_u *)local_68;
        *(float_u *)local_68 = v19 + v19;
    }
    v20 = sub_144ef6280(v1->f0x9c_32);
    if ((uint8_t)sub_140695eb0(v1) != 0) {
        *(float_u *)local_68 = *(float_u *)local_68 * 1.5f;
    } else if (v20 != 0) {
        if ((*(uint8_t *)(v20 + 114) & 0x20) != 0) {
            *(float_u *)local_68 = *(float_u *)local_68 * 1.5f;
        } else if ((*(uint8_t *)(v20 + 254) & 0x20) != 0) {
            *(float_u *)local_68 = *(float_u *)local_68 * 1.5f;
        }
    }
    v21 = v1->f0x9c_32;
    v22 = (uint32_t)sub_140283a30(v21);
    if (v22 == 0) {
        v23 = *(float_u *)local_68 * 10.0f;
        v24 = *(uint8_t *)&local_68[7];
        *(float_u *)local_68 = v23;
    } else {
        v24 = *(uint8_t *)&local_68[7];
        if (v22 == 1) {
            v25 = *(float_u *)local_68 * 5.0f;
            *(float_u *)local_68 = v25;
        }
    }
    v26 = *(float_u *)&g_146d31440;
    if (!(v26 > 0.0f)) {
        v27 = *(float_u *)local_68;
    } else {
        v28 = *(float_u *)local_68;
        if (*(uint8_t *)&g_146d31444 == 0) {
            v27 = v28;
        } else {
            v27 = v28 * v26;
        }
    }
    v29 = f32_min_x86(v27, 4.0f);
    v30 = f32_min_x86(as_f32(local_60), 2.0f);
    *(float_u *)local_68 = v29;
    local_60 = as_u32(v30);
    if (v24 == 0) {
        v31 = v29;
        v32 = (uint128_t)as_u32(v26);
    } else {
        sub_143533130(local_68, &local_60, v21);
        v31 = *(float_u *)local_68;
        v30 = as_f32(local_60);
        v32 = *(uint32_u *)&g_146d31440;
    }
    v33 = f32_min_x86(v31, 20.0f);
    v34 = f32_min_x86(v30, 2.5f);
    if ((*(uint8_t *)&g_146d31444 & 1) != 0) {
        v35 = 0x3f800000;
    } else {
        v35 = v32;
    }
    *(float_u *)a1 = v33 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v32)), v35, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(float_u *)a2 = v34;
    return 1;
}
