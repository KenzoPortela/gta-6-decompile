#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142045d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/camera/camera_140602480.h"
#include "americas/src/sub_story/game/audio/audio_142045d50.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_1464f9dd0::vf4(struct s_140096f50_37 *a2)
{
    uint128_t v1, v2, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    void *v3, *v5, *v8;
    struct s_142045d90_33 *v4, *v12, *v13;
    uint32_t v6, v7, v9;
    struct s_142045d90_32 *v10;
    uint64_t v11;
    struct s_144e40a00_0 *v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = this->f0x18_32;
    v2 = this->f0x20_32;
    v3 = (void *)a2->f0x98_64;
    if (v3 != NULL) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            v5 = (void *)v4->f0x0_64;
            v6 = v4->f0x8_32;
            v7 = this->f0x14_32;
            v8 = (void *)sub_140504440(v5, v6, v7);
            if (v8 == NULL) {
                v9 = v6;
                v10 = NULL;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 50))(v8, __noarg, v7)   == 0) {
                    v11 = 0;
                    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
                }
                v10 = (struct s_142045d90_32 *)VCALL(v8, 11)(v8);
                v12 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
                v5 = (void *)v12->f0x0_64;
                v9 = v12->f0x8_32;
            }
            ((void * (*)(FD_ANYARGS))sub_142d2d040)(v5, v9, this->f0x1c_32,   &v1);
            v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
            ((void * (*)(FD_ANYARGS))sub_142d2d040)(v13->f0x0_64, v13->f0x8_32, this->f0x24_32,   &v2);
            if (v10 != NULL) goto L_b2;
        }
    }
    v10 = (struct s_142045d90_32 *)sub_144e587b0(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v10 == NULL) {
        v11 = 0;
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
    }
L_b2:
    v14 = (struct s_144e40a00_0 *)sub_1450bb780(v10->f0x9c_32);
    if (v14 == NULL) {
        v11 = 0;
        return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
    }
    sub_144e40a00(v14, &local_d8);
    if (this->f0x29_8 == 1) {
        *(uint32_u *)&local_98[32] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        *(v256_u *)local_98 = *(v256_t *)&g_146172f60;
        local_c8 = *(uint128_t *)(((char *)((void *)v10)) + 112);
        sub_144dc3790(&local_c8, local_b8);
        sub_144e8f840(&local_a8, local_b8, 7, ((struct s_142371a90_2 *)(local_98)));
        local_d8 = v_fsub32x4(local_d8, local_a8);
    }
    if (this->f0x28_8 == 1) {
        v15 = *(uint128_t *)(((char *)((void *)v10)) + 80);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v15, local_d8), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    } else {
        v23 = local_d8;
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    }
    v11 = (uint32_t)(v_fcmp_ole32x4(v1, v22) & v_fcmp_ole32x4(v22, v2));
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 & 1);
}
