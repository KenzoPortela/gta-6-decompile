#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/peds/peds_1435f3060.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72c70.h"
#include "americas/src/sub_story/game/scene/scene_14509a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14509a710.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

void sub_1424e9860(struct s_1424e9860_0 *a1, float a2, float a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1435f35b0_1 *v1;
    struct s_144e72c80_0 *v2;
    uint32_t v3, v6;
    struct s_1424e9860_32 *v4;
    struct s_1424e9860_33 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v31, v32, v33,
        v34;
    uint64_t v13, v14, v20, v28, v29, v35;
    void *v15, *v30;
    struct s_1424e9860_34 *v21;
    uint8_t local_488[48];
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[16];
    uint128_t local_428;
    uint8_t local_418[672];
    uint8_t local_178[282];

    if (a1->f0x5c4_8 != 0) {
        return;
    }
    v1 = (struct s_1435f35b0_1 *)a1->f0x588_64;
    v2 = (struct s_144e72c80_0 *)a1->f0x590_64;
    v3 = a1->f0x59e_8 + (a1->f0x59d_8 + (uint32_t)a1->f0x59c_8);
    if (v2 != NULL) {
        v4 = (struct s_1424e9860_32 *)sub_144e72c70(v2);
        if (v4 != NULL) {
            v5 = (struct s_1424e9860_33 *)sub_14522be80(v4->f0x9c_32);
            if (v5 != NULL && (int32_t)v5->f0x15f0_32 >= 1) {
                if (v3 == 0) {
                    v6 = 0;
                } else {
                    v7 = *(uint128_t *)a1;
                    v8 = *(uint128_t *)((void *)a1 + 16);
                    v9 = *(uint128_t *)((void *)a1 + 32);
                    v10 = *(uint128_t *)((void *)a1 + 48);
                    v11 = (uint128_t)as_u32(a2);
                    v12 = (uint128_t)as_u32(a3);
                    v13 = v3 << 5;
                    v14 = 0;
                    do {
                        v15 = (void *)a1 + (v14 << 1);
                        v16 = *(uint32_u *)(v15 + 64);
                        v17 = *(uint32_u *)(v15 + 68);
                        v18 = *(uint32_u *)(v15 + 72);
                        v19 = v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v10)));
                        v20 = (uint64_t)local_488 + v14;
                        *(uint128_t *)(v20 + 112) = v_fadd32x4(v19, v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
                        *(uint128_t *)(v20 + 128) = v_fsub32x4(v19, v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
                        v14 = v14 + 32;
                    } while (v13 != v14);
                    v6 = v3;
                }
                local_428 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                local_458 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_458, local_438);
                sub_1435f3530(v5, local_438, v1, local_418, v6, &local_428);
                return;
            }
        }
    }
    if (a6 != 3) {
        return;
    }
    v21 = (struct s_1424e9860_34 *)a5;
    if (v3 != 0) {
        v22 = *(uint128_t *)a1;
        v23 = *(uint128_t *)((void *)a1 + 16);
        v24 = *(uint128_t *)((void *)a1 + 32);
        v25 = *(uint128_t *)((void *)a1 + 48);
        v26 = (uint128_t)as_u32(a2);
        v27 = (uint128_t)as_u32(a3);
        v28 = v3 << 5;
        v29 = 0;
        do {
            v30 = (void *)a1 + (v29 << 1);
            v31 = *(uint32_u *)(v30 + 64);
            v32 = *(uint32_u *)(v30 + 68);
            v33 = *(uint32_u *)(v30 + 72);
            v34 = v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v25)));
            v35 = (uint64_t)local_488 + v29;
            *(uint128_t *)(v35 + 112) = v_fadd32x4(v34, v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
            *(uint128_t *)(v35 + 128) = v_fsub32x4(v34, v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
            v29 = v29 + 32;
        } while (v28 != v29);
    }
    sub_140e51380(local_178);
    sub_14509a710(local_178, 3, a4);
    sub_14509a6e0(local_178, 3, v21->f0x0_16);
    sub_14509a710(local_178, 4, a4 + 4);
    sub_14509a6e0(local_178, 4, v21->f0x2_16);
    sub_14509a710(local_178, 5, a4 + 8);
    *(uint16_u *)&local_178[280] = 4;
    local_448 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1435f3840(local_178, v1, local_418, v3, &local_448);
    return;
}
