#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5eae0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"

void sub_141b5eae0(struct s_141b5eae0_0 *a1)
{
    struct s_141b5eae0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    float v5;
    void *v27, *v39;
    uint8_t local_e8[64];

    if ((a1->f0xa4_8 & 0x20) == 0) {
        return;
    }
    v1 = (struct s_141b5eae0_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc4_32;
    if (v2 == 5) {
        v3 = *(uint128_t *)((void *)v1 + 48);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            return;
        }
    } else {
        if (v2 != 11) {
            return;
        }
        v3 = *(uint128_t *)((void *)v1 + 48);
    }
    v4 = *(uint128_t *)((void *)v1 + 32);
    v5 = v1->f0xd0_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_1410ced30)(v2, v1->f0xd4_32,   &v6);
    v7 = v_fsub32x4(v4, v3);
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v6) * v5);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v14, v_fmul32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000)));
    sub_1410ced90(v1->f0x90_32, v1->f0x114_32, local_e8);
    v16 = v_fsub32x4(v_fmuladd32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000), v3), *(uint128_u *)&local_e8[48]);
    v17 = *(uint128_t *)&local_e8[16];
    v18 = *(uint128_t *)local_e8;
    v19 = *(uint128_t *)&local_e8[32];
    v20 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
    v21 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
    v22 = v_shuffle32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v23 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v20, v21, 2, 6, 3, 7);
    v25 = (uint32_t)v16;
    *(uint128_t *)a1 = v_shuffle32x4(v_fmuladd32x4(v22, v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0)))), v15, 0, 1, 2, 7);
    v26 = v_fmul32x4(v14, v7);
    v27 = (void *)a1 + 16;
    *(uint128_t *)v27 = 0;
    v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v30 = v_fmul32x4(v15, v26);
    v31 = v_fmuladd32x4(v29, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v28, 0x3f80000000000000));
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    v37 = v_fmul32x4(v9, v36);
    v38 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v29)), v9);
    v39 = (void *)a1 + 32;
    *(uint128_t *)v39 = *(uint128_t *)v27;
    v40 = (uint32_t)v37;
    v41 = v_fmuladd32x4(v22, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v23)));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fcmp_uge32x4(v41, 0);
    v44 = v_fcmp_uge32x4(0, v41);
    v45 = (uint32_t)v38;
    v46 = v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23)));
    v47 = v_fmul32x4(v46, v46);
    v48 = v_fcmp_uge32x4(v46, 0);
    v49 = v_fcmp_uge32x4(0, v46);
    v50 = (uint32_t)v30;
    v51 = v_fmuladd32x4(v22, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v23)));
    v52 = v_fmul32x4(v51, v51);
    v53 = v_fcmp_uge32x4(v51, 0);
    v54 = v_fcmp_uge32x4(0, v51);
    v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v47 & v48, v_fadd32x4(v44 & v42, v42 & v43)), v_fadd32x4(v47 & v49, v53 & v52)), v54 & v52);
    v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(~v48 & v47, ~v49 & v47), v_fadd32x4(v_fadd32x4(~v43 & v42, *(uint128_u *)v39), ~v44 & v42)), v_fadd32x4(~v53 & v52, ~v54 & v52));
    v57 = rsqrtps(v55);
    *(uint128_t *)v27 = v_fcmp_uge32x4(v55, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v55);
    v58 = rsqrtps(v56);
    *(uint128_t *)v39 = v_fcmp_uge32x4(v56, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v56);
    return;
}
