#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453dd470.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e90.h"
#include "americas/src/sub_story/game/network/network_144da4db0.h"
#include "americas/src/sub_story/game/network/network_144da5670.h"

void *class_146680580::vf1(uint32_t a2)
{
    uint64_t v1, v42;
    void *v2, *v3, *v4, *v8, *v9, *v10;
    struct s_1453dd470_32 *v5;
    uint128_t v6, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_1453dd470_34 *v7;
    struct s_140276e60_0 *v11;
    struct s_1453dd470_35 *v12;
    struct s_1453dd470_36 *v13;
    uint8_t local_88[32];

    v1 = -a2;
    v2 = ((char *)((void *)this)) + v1 * 560;
    v3 = ((char *)(v2)) + 224;
    v4 = ((char *)(v2)) + 768;
    if (*(uint8_t *)v4 != 0) {
        return v3;
    }
    *(uint8_t *)v4 = 1;
    v5 = (struct s_1453dd470_32 *)this->f0xc0_64;
    *(uint64_u *)v3 = *(uint64_u *)(((char *)((void *)v5)) + (v1 << 4) + 40);
    this->vf14(a2, (uint64_t)(&v6));
    *(uint32_u *)(((char *)(v2)) + 272) = v6;
    v7 = ((struct s_1401f1940_35 *)(*(ptr_u *)(this->f0x8_64 + 32)));
    if (v7->f0x6c_16 != 0) {
        if (v5->f0x64_32 == 0) {
            v8 = ((char *)(v2)) + 288;
            sub_1400b8ca0(((struct class_146699e40 *)(v8)), v7, 0);
            ((void (*)(FD_ANYARGS))sub_144da5670)(*(uint64_u *)v3, v8, 0, &g_14abbebc8);
            sub_144da4db0(((struct class_146699e40 *)(v8)));
            *(ptr_u *)(((char *)(v2)) + 232) = v8;
            v5 = (struct s_1453dd470_32 *)this->f0xc0_64;
        } else {
            *(uint64_u *)(((char *)(v2)) + 232) = *(uint64_u *)(((char *)((void *)v5)) + (v1 << 3) + 104);
        }
    }
    v9 = ((char *)(v2)) + 240;
    *(uint64_u *)v9 = 0;
    *(uint64_u *)(((char *)(v9)) + 8) = 0x3f80000000000000;
    v10 = ((char *)(v2)) + 256;
    *(uint128_t *)v10 = 0;
    if (v5->f0x84_32 != 0) {
        *(v256_u *)v9 = *(v256_u *)(((char *)((void *)v5)) + (v1 << 5) + 144);
    } else {
        v11 = ((struct s_140034e90_1 *)(*(ptr_u *)v3));
        if (v11 == NULL) {
            v12 = ((struct s_1453dd470_35 *)(*(ptr_u *)(((char *)(v2)) + 232)));
            if (v12 != NULL) {
                v13 = (struct s_1453dd470_36 *)v12->f0x8_64;
                if (v13 != NULL) {
                    v14 = *(uint128_t *)v13;
                    v15 = *(uint128_t *)(((char *)((void *)v13)) + 16);
                    v16 = *(uint128_t *)(((char *)((void *)v13)) + 32);
                    v17 = *(uint128_t *)(((char *)((void *)v13)) + 48);
                    v18 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 6), v_shuffle32x4(v18, v18, 1, 2, 4, 5));
                    v20 = v_fadd32x4(v19, v_shuffle32x4(v18, v18, 0, 1, 6, 4));
                    v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v18, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v22 = rsqrtps(v21);
                    v23 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
                    v24 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
                    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 4);
                    v26 = v_fadd32x4(v23, v25);
                    v27 = v_fsub32x4(v23, v25);
                    v28 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
                    v29 = v13->f0x28_32;
                    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                    v31 = v_shuffle32x4(v26, v27, 4, 1, 2, 3);
                    v32 = v_shuffle32x4(v26, v27, 0, 5, 2, 3);
                    v33 = (uint32_t)v28;
                    v34 = v13->f0x0_32;
                    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                    v36 = v13->f0x14_32;
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    v38 = (uint32_t)v_fcmp_olt32x4(0, v20);
                    *(uint128_t *)v9 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_shuffle32x4(v27, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v30) & v_fcmp_olt32x4(v37, v30), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v27, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v32, v32, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v31, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
                    *(uint128_t *)v10 = v17;
                }
            }
        } else {
            *(v256_u *)local_88 = *(v256_u *)&g_14614f7a0;
            sub_140276e60(v11, 0x7e58c0a0, 0x103ca38a, 0, ((uint64_t)(local_88)), 1);
            v39 = *(uint128_t *)&local_88[16];
            v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(uint128_t *)v9 = *(uint128_t *)local_88;
            v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40), v39));
            v42 = v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
            *(uint128_t *)v10 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v39), 4, 5, 2, 3), ((uint128_t)v42 << 64) | v42, 0, 1, 2, 4);
        }
    }
    return v3;
}
