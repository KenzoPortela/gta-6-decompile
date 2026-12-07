#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa72b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141fa72b0(struct s_141fa72b0_0 *a1, struct s_141fa72b0_1 *a2, struct s_141fa72b0_2 *a3, struct s_141fa72b0_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68;
    void *v4;
    struct s_141fa72b0_32 *v5;
    float v9, v10, v23, v24, v56, v57, v58;
    uint64_t v39;
    uint32_t v69;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint128_t local_d8;

    v1 = *(uint128_t *)((void *)a1 + 64);
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = (void *)a1->f0x20_64;
    v5 = (struct s_141fa72b0_32 *)a5;
    v6 = *(uint128_t *)(v4 + 48);
    v7 = *(uint128_t *)(v4 + 64);
    v8 = v_fmul32x4(v1, v1);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = v_fmul32x4(v2, v2);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = (uint32_t)v12;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v3, v3);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = (uint32_t)v17;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v17);
    v22 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v12), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v21, 0, 4, -1, -1);
    v23 = f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v6 ^ 0x80000000));
    v24 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)) * (v23 + v23);
    local_d8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_d8, local_f8);
    v25 = v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 1, 2, 6, 7), v_shuffle32x4(v6, v6, 1, 2, 6, 7) ^ u128(0x8000000080000000, 0x8000000080000000));
    v26 = v_fmul32x4(v25, v_fadd32x4(v22, v22));
    v27 = v_fcmp_olt32x4(v26, v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0));
    if ((~v_shuffle32x4(v27, v27, 0, 0, 5, 5) & v_eq32x4(v21, v21) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v28 = *(uint128_t *)local_f8;
        v29 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        if (as_f32((uint32_t)v26) > as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3))) {
            v30 = v_shuffle32x4(v2, v2, 0, 1, -1, 4);
            v31 = (uint32_t)v25;
            v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v30);
            v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v30);
            v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
            v39 = 1;
            v40 = insert128(v1, as_u32(f32_fma(as_f32((uint32_t)v38), as_f32((uint32_t)v29), as_f32((uint32_t)v1) * as_f32((uint32_t)v37)) * v23), 0, 32);
            v41 = insert128(v1, as_u32(f32_fma(as_f32((uint32_t)v37), as_f32((uint32_t)v29), -(as_f32((uint32_t)v1) * as_f32((uint32_t)v38))) * v23), 0, 32);
            v42 = v_fadd32x4(v28, v32);
            v43 = v_fsub32x4(v28, v32);
        } else {
            v44 = v_shuffle32x4(v3, v3, 0, 1, -1, 4);
            v45 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v44);
            v46 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = rsqrtps(v48);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v44);
            v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
            v3 = v2;
            v39 = 0;
            v40 = insert128(v7, as_u32(v23 * f32_fma(as_f32((uint32_t)v38), as_f32((uint32_t)v29), as_f32((uint32_t)v1) * as_f32((uint32_t)v37))), 0, 32);
            v41 = insert128(v7, as_u32(v23 * f32_fma(as_f32((uint32_t)v37), as_f32((uint32_t)v29), -(as_f32((uint32_t)v1) * as_f32((uint32_t)v38)))), 0, 32);
            v42 = v_fadd32x4(v28, v45);
            v43 = v_fsub32x4(v28, v45);
        }
    } else {
        v50 = v_shuffle32x4(v1, v1, 0, 1, -1, 4);
        v28 = *(uint128_t *)local_f8;
        v51 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v50);
        v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v50);
        v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
        v56 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        v39 = 1;
        v40 = insert128(v2, as_u32(f32_fma(as_f32((uint32_t)v38), v56, as_f32((uint32_t)v2) * as_f32((uint32_t)v37)) * as_f32((uint32_t)v25)), 0, 32);
        v41 = insert128(v2, as_u32(f32_fma(as_f32((uint32_t)v37), v56, -(as_f32((uint32_t)v2) * as_f32((uint32_t)v38))) * as_f32((uint32_t)v25)), 0, 32);
        v42 = v_fadd32x4(v28, v51);
        v43 = v_fsub32x4(v28, v51);
    }
    *(uint128_t *)&local_f8[16] = v25;
    v57 = *(float_u *)(local_118 + (v39 << 2) + 48);
    v58 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v59 = v_shuffle32x4(v40, insert128(v37, as_u32(f32_fma(as_f32((uint32_t)v38), v58, as_f32((uint32_t)v37) * as_f32((uint32_t)v3)) * v57), 0, 32), 0, 4, 2, 3);
    v60 = v_shuffle32x4(insert128(v38, as_u32(f32_fma(as_f32((uint32_t)v37), v58, -(as_f32((uint32_t)v38) * as_f32((uint32_t)v3))) * v57), 0, 32), v41, 0, 4, 2, 3);
    v61 = v_fmax_x86_32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59);
    v62 = v_fmax_x86_32x4(v60 ^ u128(0x8000000080000000, 0x8000000080000000), v60);
    v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v65 = v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v37);
    v66 = v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v38, v37 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v37, 0, 1, -1, 5));
    v67 = v_fadd32x4(v65, v42);
    v68 = v_fsub32x4(v43, v65);
    *(uint128_t *)a2 = v_fsub32x4(v67, v66);
    *(uint128_t *)a3 = v_fadd32x4(v67, v66);
    *(uint128_t *)a4 = v_fadd32x4(v68, v66);
    *(uint128_t *)v5 = v_fsub32x4(v68, v66);
    v69 = v_shuffle64x2(v28, v28, 1, 2);
    v5->f0x8_32 = v69;
    a4->f0x8_32 = v69;
    a3->f0x8_32 = v69;
    a2->f0x8_32 = v69;
    return;
}
