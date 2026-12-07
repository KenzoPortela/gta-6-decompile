#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d51c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/network/network_1454bc970.h"

void sub_140d51c60(struct s_140d51c60_0 *a1, struct s_140d51c60_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_140d51c60_32 *v1;
    void *v2, *v5, *v6, *v12, *v28;
    uint128_t v3, v13, v14, v15, v16, v17, v18, v19, v20, v29, v30, v31, v32, v33, v34, v35, v36;
    float v4, v8, v9, v10, v21, v22, v24, v25, v26, v37, v38;
    uint64_t v7, v23;
    uint32_t v11, v27;

    v1 = (struct s_140d51c60_32 *)a6;
    v2 = (void *)a5;
    if (a2->f0x4_32 == 0) {
        return;
    }
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    ((void (*)(FD_ANYARGS))sub_1454bc970)(a1->f0x9c_32,   &v3);
    if (v1->f0x8_32 == 0) {
        return;
    }
    v4 = as_f32((uint32_t)v3) * 0.5f;
    v5 = (void *)v1->f0x0_64;
    v6 = (void *)a2->f0x8_64;
    if (a3 == 0) {
        v7 = 0;
        v8 = 3.4028235e38f;
        v9 = 3.4028235e38f;
        v10 = -3.4028235e38f;
        do {
            v11 = *(uint32_u *)(v5 + (v7 << 2));
            v12 = v6 + (uint64_t)v11 * 48;
            if (*(uint8_t *)(v12 + 44) != 1) goto continue_b20;
            v13 = *(uint128_t *)((void *)a1 + 112);
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)v12);
            v16 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v22 = v21 - v8;
            if (!(v4 > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22))) {
                if (!(v8 > v21)) goto continue_b20;
                *(uint32_u *)a4 = v11;
                v8 = v21;
                v9 = as_f32((uint32_t)v20);
            } else {
                if (v9 > as_f32((uint32_t)v20)) {
                    *(uint32_u *)a4 = v11;
                    v9 = as_f32((uint32_t)v20);
                }
                if (!(as_f32((uint32_t)v20) > v10)) goto continue_b20;
            }
            *(uint32_u *)v2 = v11;
            v10 = as_f32((uint32_t)v20);
        continue_b20:
            v7 = v7 + 1;
        } while (v7 < v1->f0x8_32);
    } else {
        v23 = 0;
        v24 = -3.4028235e38f;
        v25 = 3.4028235e38f;
        v26 = -3.4028235e38f;
        do {
            v27 = *(uint32_u *)(v5 + (v23 << 2));
            v28 = v6 + (uint64_t)v27 * 48;
            if (*(uint8_t *)(v28 + 44) != 1) goto continue_b9;
            v29 = *(uint128_t *)((void *)a1 + 112);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)), *(uint128_u *)v28);
            v32 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v33 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v38 = v37 - v24;
            if (!(v4 > f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38))) {
                if (!(v37 > v24)) goto continue_b9;
                *(uint32_u *)a4 = v27;
                v24 = v37;
                v25 = as_f32((uint32_t)v36);
            } else {
                if (v25 > as_f32((uint32_t)v36)) {
                    *(uint32_u *)a4 = v27;
                    v25 = as_f32((uint32_t)v36);
                }
                if (!(as_f32((uint32_t)v36) > v26)) goto continue_b9;
            }
            *(uint32_u *)v2 = v27;
            v26 = as_f32((uint32_t)v36);
        continue_b9:
            v23 = v23 + 1;
        } while (v23 < v1->f0x8_32);
    }
    return;
}
