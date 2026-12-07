#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454dc660.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/stats/stats_140f92890.h"
#include "americas/src/sub_story/game/stats/stats_140f92cf0.h"
#include "americas/src/sub_story/game/stats/stats_140f93160.h"
#include "americas/src/sub_story/game/stats/stats_140f93c20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1454dc660(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint32_t a24, uint32_t a25, uint32_t a26, uint32_t a27, uint32_t a28, uint32_t a29, uint32_t a30, uint32_t a31, uint32_t a32, uint8_t a33, uint64_t a34)
{
    struct s_1454dc660_32 *v1;
    void *v2, *v5, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v77, *v78, *v86, *v88, *v89, *v92;
    struct s_1454dc660_33 *v3;
    struct s_1454dc660_34 *v4;
    uint32_t v6, v52, v53, v54, v76, v83, v84, v85, v87, v90, v93, v94, v95, v96;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v46, v47, v48, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v79, v80, v81, v82;
    uint64_t v10, v51, v62, v63;
    float v37, v38, v41, v42, v43, v44, v45, v49, v50;
    struct s_1454dc660_35 *v64;
    struct s_140f93640_0 *v91;
    uint8_t local_1f788[136];
    uint32_t local_1f700;
    uint32_t local_1f6fc;
    uint64_t local_1f6f8;
    uint64_t local_1f6f0;
    uint128_t local_1f6e8;
    uint128_t local_1f6d8;
    uint128_t local_1f6c8;
    uint8_t local_1f6b8[2048];
    uint8_t local_1eeb8[1040];
    uint8_t local_1eaa8[4096];
    uint8_t local_1daa8[6160];
    uint8_t local_1c298[332];

    __chkstk();
    v1 = (struct s_1454dc660_32 *)a9;
    v2 = (void *)a5;
    v3 = (struct s_1454dc660_33 *)a8;
    *(uint64_u *)&local_1f788[128] = a3;
    *(ptr_u *)&local_1f788[120] = a2;
    *(uint64_u *)&local_1f788[112] = a1;
    v4 = (struct s_1454dc660_34 *)a10;
    v5 = (void *)a6;
    v6 = a7;
    v7 = *(uint128_t *)v3;
    v8 = *(uint128_t *)v2;
    v9 = *(uint128_t *)v1;
    v10 = a34;
    v11 = v_shuffle32x4(v7, v7, 1, 0, 6, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v7), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v17 = v3->f0x8_32;
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_fmuladd32x4(v_fneg32x4(v16), v7, v8);
    v20 = v_shuffle32x4(v11, v18, 0, 4, 1, 5);
    v21 = v_fsub32x4(v9, v19);
    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7)), v_shuffle32x4(v11, v18, 1, 0, 4, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v23 = (uint32_t)v21;
    v24 = *(uint128_t *)v4;
    v25 = v_fsub32x4(v24, v19);
    v26 = (uint32_t)v25;
    v27 = *(uint128_t *)a11;
    local_1f6f0 = (uint64_t)local_1f6b8;
    local_1f6f8 = (uint64_t)local_1eaa8;
    v28 = v_fsub32x4(v27, v19);
    v29 = (uint32_t)v28;
    v30 = v_fsub32x4(v27, v24);
    v31 = v_fsub32x4(v9, v27);
    v32 = v_fsub32x4(v24, v9);
    v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
    v38 = as_f32(rsqrtss(as_u32(v37)));
    v39 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v42 = as_f32(rsqrtss(as_u32(v41)));
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v44 = as_f32(rsqrtss(as_u32(v43)));
    v45 = *(float_u *)v5;
    local_1f6e8 = v_fmuladd32x4(v7, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v20)));
    local_1f6d8 = v_fmuladd32x4(v7, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20)));
    local_1f6c8 = v_fmuladd32x4(v7, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7)));
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    v50 = as_f32(rsqrtss(as_u32(v49)));
    v51 = sub_140f93c20(&local_1f6f0, &local_1f6f8, 10, f32_to_i64_trunc(f32_fma(16777216.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(-0.5f, v37 * (v38 * v38), 0.5f), v38, v38) * v37)), 0.5f)), (uint32_t)f32_to_i64_trunc(f32_fma(16777216.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * v41, 0.5f), v42, v42) * v41)), 0.5f)), (uint32_t)f32_to_i64_trunc(f32_fma(16777216.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * v43, 0.5f), v44, v44) * v43)), 0.5f)), (uint32_t)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * v49, 0.5f), v50, v50) * v49)), 8388608.0f, 0.5f)), v6, &local_1f6c8, &local_1f6d8, &local_1f6e8, f32_fma(-as_f32((uint32_t)v16), as_f32((uint32_t)v16), v45 * v45), v10);
    if ((uint8_t)v51 != 0) {
        v52 = a30;
        v53 = a27;
        v54 = a24;
        v55 = (void *)a21;
        v56 = (void *)a19;
        v57 = (void *)a18;
        v58 = (void *)a16;
        v59 = (void *)a15;
        v60 = (void *)a13;
        v61 = (void *)a12;
        v62 = 104;
        do {
            v63 = (uint64_t)local_1f788 + v62;
            *(uint64_u *)(v63 + 0x34e8) = 0xffffffffffffffff;
            *(uint32_u *)(v63 + 0x34f0) = 0xffffffff;
            v62 = v62 + 112;
        } while (v62 != 0x1c228);
        v64 = (struct s_1454dc660_35 *)a11;
        v65 = v1->f0x0_32;
        v66 = v1->f0x4_32;
        v67 = v1->f0x8_32;
        v68 = *(uint128_t *)v4;
        v69 = v4->f0x0_32;
        v70 = v4->f0x4_32;
        v71 = v4->f0x8_32;
        v72 = *(uint128_t *)v64;
        v73 = v64->f0x0_32;
        v74 = v64->f0x4_32;
        v75 = v64->f0x8_32;
        *(uint128_t *)local_1c298 = *(uint128_t *)v1;
        v76 = a28;
        *(uint128_t *)&local_1c298[16] = *(uint128_t *)v61;
        *(uint128_t *)&local_1c298[32] = *(uint128_t *)v59;
        v77 = (void *)a22;
        *(uint128_t *)&local_1c298[48] = *(uint128_t *)v57;
        *(uint128_t *)&local_1c298[64] = *(uint128_t *)v55;
        *(uint32_u *)&local_1c298[96] = v54;
        *(uint32_u *)&local_1c298[100] = v53;
        *(uint32_u *)&local_1c298[104] = v52;
        v78 = (void *)a14;
        v79 = *(uint128_t *)a4;
        v80 = *(uint128_t *)(a4 + 48);
        v81 = *(uint128_t *)(a4 + 16);
        v82 = *(uint128_t *)(a4 + 32);
        *(uint128_t *)&local_1c298[80] = v_fadd32x4(v_fmuladd32x4(v82, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v79, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v80))), u128(0xbf000000bf000000, 0xbf000000bf000000));
        *(uint128_t *)&local_1c298[112] = v68;
        *(uint128_t *)&local_1c298[128] = *(uint128_t *)v60;
        v83 = a32;
        *(uint128_t *)&local_1c298[144] = *(uint128_t *)v58;
        v84 = a31;
        *(uint128_t *)&local_1c298[160] = *(uint128_t *)v56;
        v85 = a25;
        *(uint128_t *)&local_1c298[176] = *(uint128_t *)v77;
        *(uint32_u *)&local_1c298[208] = v85;
        *(uint32_u *)&local_1c298[212] = v76;
        *(uint32_u *)&local_1c298[216] = v84;
        *(uint128_t *)&local_1c298[192] = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v82, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmuladd32x4(v79, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v80))));
        *(uint128_t *)&local_1c298[224] = v72;
        v86 = (void *)a17;
        v87 = a29;
        *(uint128_t *)&local_1c298[240] = *(uint128_t *)v78;
        v88 = (void *)a20;
        *(uint128_t *)&local_1c298[256] = *(uint128_t *)v86;
        v89 = (void *)a23;
        *(uint128_t *)&local_1c298[272] = *(uint128_t *)v88;
        v90 = a26;
        *(uint128_t *)&local_1c298[288] = *(uint128_t *)v89;
        *(uint32_u *)&local_1c298[320] = v90;
        *(uint32_u *)&local_1c298[324] = v87;
        *(uint32_u *)&local_1c298[328] = v83;
        *(uint128_t *)&local_1c298[304] = v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmuladd32x4(v82, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v79, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v80))));
        sub_140f92890(local_1c298, local_1daa8, local_1eeb8, &local_1f6fc, &local_1f700, local_1f6b8, local_1eaa8);
        v91 = (struct s_140f93640_0 *)sub_140f92860(*(uint64_u *)(*(uint64_u *)&local_1f788[112] + 24));
        sub_140f93160(local_1c298, local_1f6fc, v91);
        v92 = *(ptr_u *)&local_1f788[128];
        v93 = *(uint32_u *)v92;
        v94 = 4096 - v93;
        v95 = local_1f700 / 3;
        v96 = v95 < v94 ? v95 : v94;
        sub_140f92cf0(*(uint64_u *)&local_1f788[120] + (uint64_t)v93 * 160, local_1c298, local_1daa8, local_1eeb8, a33, v96);
        *(uint32_u *)v92 = *(uint32_u *)v92 + v96;
    }
    return v51;
}
