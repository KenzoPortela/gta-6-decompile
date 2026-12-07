#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d6e80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"

void sub_1414d6e80(struct s_1414d6e80_0 *a1, struct s_1414d6e80_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    void *v26;
    float v27, v28;
    uint8_t local_88[32];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)a2 + 16);
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = *(uint128_t *)((void *)a2 + 48);
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = a2->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a2->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a2->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = (void *)a1 + 512;
    *(uint128_t *)v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v24, v17) & v_fcmp_olt32x4(v22, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    *(uint128_t *)((void *)a1 + 528) = v4;
    v27 = a1->f0x454_f32;
    if (__builtin_expect(!!(v27 != -1.0f), 0)) {
        if (1.0f > v27) {
            v28 = *(float_u *)&g_14abbef4c;
            if (v28 > 0.25f) {
                v29 = 0x3f800000;
            } else {
                v29 = (uint128_t)as_u32(f32_min_x86(f32_fma(v28, 4.0f, v27), 1.0f));
            }
            sub_1414d7130(a1, v29, local_88);
            v30 = *(uint128_t *)local_88;
            v31 = *(uint32_u *)&local_88[12];
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = *(uint128_t *)&local_88[16];
            v34 = v_fadd32x4(v30, v30);
            v35 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
            v36 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
            v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
            v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
            v39 = v_fmuladd32x4(v36, v34, v_fmul32x4(v37, v32));
            v40 = v_fmuladd32x4(v_fneg32x4(v32), v38, v_fmul32x4(v35, v34));
            v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a3 = v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a3 + 16) = v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a3 + 32) = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)(a3 + 48) = v33;
            a1->f0x454_32 = v29;
        }
    } else {
        *(v256_u *)((void *)a1 + 480) = *(v256_u *)v26;
        a1->f0x454_32 = 0x3f800000;
    }
    return;
}

void sub_1414d7130(void *a1, float a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = *(uint128_t *)(a1 + 496);
    v2 = (uint128_t)as_u32(a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(a1 + 480);
    v5 = *(uint128_t *)(a1 + 512);
    v6 = v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(a1 + 528), v1), v1);
    v7 = v_fmul32x4(v4, v5);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmuladd32x4(v3, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0), v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5), v4), v4);
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    *(uint128_t *)(a3 + 16) = v6;
    return;
}
