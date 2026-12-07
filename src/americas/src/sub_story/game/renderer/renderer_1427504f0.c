#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427504f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_142750880.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451a4ca0.h"

void sub_1427504f0(struct s_1427504f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    void *v5;
    uint128_t v6, v7, v8, v10, v12, v13, v14, v18;
    struct s_144e40a00_0 *v9;
    float v11, v15, v16, v17, v19;
    uint64_t local_b0;
    uint8_t local_a8[24];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((a1->f0x31_8 & 1) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 107))(a1)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 108))(a1)   != 0) {
                return;
            }
        }
        *(ptr_u *)local_a8 = &local_b0;
        local_b0 = (uint64_t)a1;
        *(ptr_u *)&local_a8[8] = (void *)sub_142750750;
        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_a8;
    } else {
        if (a2 == 0) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 108))(a1)   == 0) {
            return;
        }
        if (a1->f0x30_8 != 2) {
            v3 = VCALL(a1, 107)(a1);
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_144e24610(a1->f0x9c_32, 6);
            v3 = ((int8_t (*)(FD_ANYARGS))sub_1451a55f0)(a1, 6);
        }
        if (v4 != 0 || (uint8_t)v3 != 0) {
            return;
        }
        if ((uint8_t)sub_142750790(a1) != 0) {
            v5 = (void *)a1 + 112;
            v6 = *(uint128_t *)v5;
            local_68 = v6;
            sub_144dc3790(&local_68, local_a8);
            v7 = *(uint32_u *)local_a8;
            local_78 = v6;
            sub_144dc3790(&local_78, local_a8);
            v8 = *(uint32_u *)&local_a8[4];
            v9 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
            if (v9 == NULL) {
                v10 = __clobbered_xmm3;
                v11 = 10.0f;
            } else {
                sub_144e40a00(v9, local_a8);
                v12 = *(uint128_t *)local_a8;
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                v16 = as_f32(rsqrtss(as_u32(v15)));
                v17 = f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16);
                v10 = insert128(0xbf000000, as_u32(v17), 0, 32);
                v11 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(v17 * v15));
                v6 = *(uint128_t *)v5;
            }
            ((void (*)(FD_ANYARGS))sub_144f46f40)(v7, v8, __noarg, v10,   &v18);
            v19 = v11 + as_f32((uint32_t)v18);
            local_88 = v6;
            sub_144dc3790(&local_88, local_a8);
            if (!(v19 >= *(float_u *)&local_a8[8])) {
                return;
            }
            sub_14390f480(a1->f0x9c_32);
            return;
        }
        *(ptr_u *)local_a8 = &local_b0;
        local_b0 = (uint64_t)a1;
        *(ptr_u *)&local_a8[8] = (void *)sub_142750880;
        *(ptr_u *)&local_a8[16] = (void *)sub_1401167b0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_a8;
    }
    *(uint64_u *)(v2 + 24) = v1;
    sub_1402e5b80(7, v2);
    return;
}

uint64_t sub_142750750(void *a1)
{
    void *v1;

    v1 = (void *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    return VCALL(v1, 59)(v1, 0, 2, 0);
}

int32_t sub_142750790(struct s_142750790_0 *a1)
{
    uint32_t v1, v8, v15;
    struct s_144e40a00_0 *v2;
    uint8_t v3, v5, v6, v7;
    bool v4;
    struct s_142750790_32 *v9;
    uint64_t v10, v14;
    uint128_t v11, v12, v13;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144e40a00_0 *)sub_144db7a10(v1);
    v3 = 1;
    v4 = a1->f0x30_8 != 2;
    if (v4) {
        v5 = 1;
        v6 = 0;
    } else {
        v7 = a1->f0xfa_8;
        v8 = (uint32_t)0x7e72 >> (v7 & 0x1f);
        v5 = (uint8_t)v8 | (v7 > 14);
        v6 = (uint8_t)sub_144e24610(v1, 6);
    }
    v9 = (struct s_142750790_32 *)a1->f0x38_64;
    if (v9 != NULL) {
        v3 = v9->f0x156_8 != 1;
    }
    if (v2 == NULL) {
        v10 = 0;
    } else {
        sub_144e40a00(v2, &local_48);
        v11 = local_48;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v10 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > 1e-12f);
    }
    if (v4) {
        v14 = 0;
    } else {
        v14 = VCALL(a1, 144)(a1, 1);
    }
    if (((v5 | v6 | v3) & 1) == 0) {
        v15 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v14);
    } else {
        v15 = 0;
    }
    return v15;
}
