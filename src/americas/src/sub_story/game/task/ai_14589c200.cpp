#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14589c200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/stats/stats_1418b0070.h"
#include "americas/src/sub_story/game/stats/stats_1418b0330.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/network/network_141bac8e0.h"
#include "americas/src/sub_story/game/peds/peds_141bae1c0.h"
#include "americas/src/sub_story/game/camera/camera_14337e4f0.h"
#include "americas/src/sub_story/game/camera/camera_14337e5b0.h"
#include "americas/src/sub_story/game/camera/camera_14337e670.h"
#include "americas/src/sub_story/game/camera/camera_14337e730.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"

void sub_14589c200(struct s_14589c200_0 *a1)
{
    uint128_t xmm13;
    uint32_t v1, v4, v5, v19, v39, v40, v47;
    struct s_14589c200_33 *v2;
    struct s_14589c200_32 *v3;
    uint128_t v6, v7, v9, v14, v16, v27, v28, v29, v30, v31, v32;
    struct s_14589c200_34 *v8;
    float v10, v12, v13, v15, v21, v22, v25, v33;
    struct s_14589c200_35 *v11;
    int32_t v17, v18;
    uint64_t v20, v23, v24, v26, v41, v42, v43, v44, v45;
    struct s_14589c200_36 *v34;
    struct s_14589c200_37 *v35;
    struct s_14589c200_38 *v36;
    uint16_t v37;
    void *v38, *v46;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_118;
    uint8_t local_108[64];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14589c200_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v8 = (struct s_14589c200_34 *)sub_141bae1c0(a1->f0x8_32);
    if (v8 == NULL) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    local_128 = v6;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_128, 0,   &v9);
    v10 = v8->f0x4_f32;
    if (as_f32((uint32_t)v9) > v10 * v10) {
        return;
    }
    local_148 = v6;
    local_138 = u128(0x3f800000, 0x0);
    local_168 = v7;
    sub_1454f4db0(local_108, &local_148, &local_168, &local_138);
    local_118 = v8->f0x0_32;
    sub_14589c700(&local_118);
    v11 = (struct s_14589c200_35 *)sub_14108c650(v8->f0x8_32);
    if (v11 == NULL) {
        return;
    }
    if (0.0f >= v11->f0x4c_f32) {
        return;
    }
    v12 = *(float_u *)&g_14a9b050c * v8->f0xc_f32;
    local_158 = v6;
    v13 = v12 * v12;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_158, 0,   &v14);
    if (as_f32((uint32_t)v14) >= v13) {
        return;
    }
    v15 = v8->f0x10_f32;
    if (v15 > 0.0f) {
        v16 = sub_144e8f130(v14, v11->f0x3c_32, v11->f0x40_32);
        v17 = v11->f0x44_8;
        v18 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v16), (float)(int32_t)(v11->f0x45_8 - (uint32_t)v17), (float)v17));
        if (v18 >= 1) {
            v19 = v18;
            do {
                v20 = *(uint64_u *)&g_14ab4e7c0;
                v21 = v11->f0x48_f32;
                v22 = 2.3841858e-7f * v21;
                v23 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                v24 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
                v25 = -v21;
                v26 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v26;
                xmm13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm13, insert128(__clobbered_xmm5, as_u32(f32_fma(v22, (float)(int32_t)((uint32_t)v23 & 0x7fffff), v25)), 0, 32), 4, 5, 2, 3), insert128(__clobbered_xmm5, as_u32(f32_fma(v22, (float)(int32_t)((uint32_t)v24 & 0x7fffff), v25)), 0, 32), 0, 4, 2, 3), insert128(__clobbered_xmm5, as_u32(f32_fma(v22, (float)(int32_t)((uint32_t)v26 & 0x7fffff), v25)), 0, 32), 0, 1, 4, 3);
                v27 = v_fadd32x4(xmm13, v7);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v32 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
                v33 = v15 * v11->f0x4c_f32;
                local_198 = v6;
                local_1a8 = v6;
                local_178 = v32;
                local_188 = v_fmuladd32x4(v32, v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v6);
                sub_14108c750(0, 0, ((uint64_t)(&local_1a8)), &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), ((uint64_t)(v11)), (uint32_t)v16, 0, v15, 1, 0, 0xffffffff00000000);
                v19 = v19 - 1;
            } while (v19 != 0);
        }
    }
    if (v2 == NULL) {
        return;
    }
    v34 = (struct s_14589c200_36 *)sub_144da10f0(v2->f0x9c_32);
    if (v34 == NULL) {
        return;
    }
    v35 = (struct s_14589c200_37 *)sub_1452f0240(((struct class_146628a10 *)(v34->f0x650_64)));
    if (v35 == NULL) {
        return;
    }
    v36 = (struct s_14589c200_38 *)sub_1418b0330(((struct s_1409a15b0_0 *)(v35->f0x5f0_64)));
    if (v36 == NULL) {
        return;
    }
    v37 = v36->f0x20_16;
    local_1bc = v37;
    if (v37 == 0) {
        return;
    }
    v38 = ((char *)((void *)v8)) + 20;
    *(ptr_u *)&local_1b8[8] = ((char *)((void *)v8)) + 24;
    v39 = 0;
    do {
        v40 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v36->f0x18_64)), v36->f0x20_16, v39))) + 48);
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf35(((struct s_1402c5990_0 *)(local_1b8)), v40, 0, 0);
        if (*(uint32_u *)local_1b8 == 0) goto continue_b28;
        v41 = *(uint64_u *)local_1b8;
        v42 = sub_14337e4f0(v41);
        v43 = sub_14337e5b0(v41);
        v44 = sub_14337e670(v41);
        v45 = sub_14337e730(v41);
        if (((uint8_t)v43 | (uint8_t)v42) != 0) {
            v46 = v38;
        } else {
            if (((uint8_t)v44 | (uint8_t)v45) != 1) goto continue_b28;
            v46 = *(ptr_u *)&local_1b8[8];
        }
        sub_141564c90(v2, *(uint32_u *)v46, 0.0, 1.0f, 0, 0, 0);
    continue_b28:
        v47 = v39 + 1;
        v39 = v47;
    } while (local_1bc != v39);
    return;
}

void sub_14589c700(void *a1)
{
    struct s_140b6c9d0_0 *v1;
    uint8_t local_28[24];

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(*(uint32_u *)a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, ((char *)(a1)) + 16);
    sub_140b6c9d0(v1); return;
}
