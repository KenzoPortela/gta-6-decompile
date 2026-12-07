#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a9470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_144f26f20.h"
#include "americas/src/sub_story/game/audio/audio_144f26fb0.h"
#include "americas/src/sub_story/game/audio/audio_144f27020.h"
#include "americas/src/sub_story/game/physics/physics_1450a76f0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/peds/peds_1451685d0.h"

int8_t sub_1455a9470(struct s_1455a9470_0 *a1, uint64_t a2, struct s_144f26f20_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4;
    uint128_t v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37;
    uint32_t v3;
    uint64_t v6, v35;
    uint8_t v36;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a3 + 208;
    v2 = *(uint128_t *)v1;
    local_110 = a2;
    v3 = 0xfffffff7;
    for (;;) {
        v4 = (void *)a3 + 192;
        v5 = *(uint128_t *)v4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) break;
        local_108 = v2;
        v6 = *(uint64_u *)(a1->f0x0_64 + 160);
        if (v6 == (uint64_t)class_14667c1b0__vf20) {
            v7 = v_fmul32x4(v2, v2);
            v8 = a1->f0x2c_32;
            v9 = *(uint128_t *)((void *)a1 + 64);
            v10 = (uint32_t)v7;
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 2, 2, 6, 6));
            v12 = v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v9));
            v13 = (uint32_t)v12;
            v14 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v11) & v_fmul32x4(rsqrtps(v11), v2), v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v2, 0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12), 0, 5, 2, 3), v9);
        } else if (v6 == (uint64_t)class_14667c280__vf20) {
            v15 = *(uint128_t *)((void *)a1 + 112);
            v16 = *(uint128_t *)((void *)a1 + 128);
            v17 = *(uint128_t *)((void *)a1 + 144);
            v18 = v_shuffle32x4(v_fmul32x4(v15, v2), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v16, v2), 0, 0, 1, 2, 7);
            v20 = v_shuffle32x4(v_fmul32x4(v17, v2), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v14 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fmax_x86_32x4(v24, v25)), v_select32x4(v_fcmp_olt32x4(v25, v24), v15, v16), v17);
        } else if (v6 != (uint64_t)class_14667b090__vf20) {
            ((fn_t)v6)(a1, &local_108, &local_b8);
            v14 = local_b8;
        } else {
            v26 = a1->f0x2c_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v14 = v_select32x4(v_fcmp_olt32x4(0, v2), v_fsub32x4(*(uint128_t *)((void *)a1 + 32), v27), v_fadd32x4(v27, *(uint128_u *)((void *)a1 + 48)));
        }
        v28 = *(uint128_t *)a4;
        v29 = *(uint128_t *)a5;
        local_d8 = v14;
        v30 = v_shuffle32x4(v_fmul32x4(v28, v2), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v_fmul32x4(v29, v2), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        local_c8 = v34;
        local_e8 = v_fsub32x4(v14, v_select32x4(v34, v28, v29));
        v35 = sub_144f26f20(a3, &local_e8, &local_d8, &local_c8);
        local_f8 = 0;
        sub_144f27020(a3, &local_f8);
        v2 = *(uint128_t *)v1;
        if (v3 == 0) {
            v5 = *(uint128_t *)v4;
            break;
        }
        if ((uint8_t)v35 == 0) {
            v5 = *(uint128_t *)v4;
            break;
        }
        v3 = v3 + 1;
    }
    v36 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7;
    if (v36 != 7) {
        sub_144f26fb0(a3, &local_b8, &local_108);
        v37 = a1->f0x2c_32;
        *(uint128_t *)a6 = v_fmuladd32x4(v2, v_fadd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_110), local_b8);
        *(uint128_t *)a7 = *(uint128_t *)v1;
    }
    return v36 != 7;
}
