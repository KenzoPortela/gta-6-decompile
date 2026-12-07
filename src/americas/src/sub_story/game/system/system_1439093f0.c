#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1439093f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_14512c530.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"

void sub_1439093f0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v5, *v7, *v9, *v45, *v46, *v121, *v122;
    uint128_t v2, v4, v6, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67,
        v70, v73, v74, v75, v76, v77, v78, v81, v84, v85, v86, v87, v88, v89, v90, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v123, v124, v125, v126, v127, v128;
    uint64_t v44;
    uint8_t v61, v71, v82;
    float v62, v68, v69, v72, v79, v80, v91, v92, v108;
    uint32_t v83;
    bool v109;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint8_t local_224[172];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a7;
    *(uint64_u *)&local_224[4] = a4;
    *(uint8_t *)v1 = 0;
    v2 = *(uint128_t *)a2;
    v3 = a1 + 0xbd050;
    v4 = *(uint128_t *)v3;
    v5 = a1 + 0xbd030;
    v6 = *(uint128_t *)v5;
    v7 = a1 + 0xbd020;
    v8 = *(uint128_t *)v7;
    v9 = a1 + 0xbd040;
    v10 = *(uint128_t *)v9;
    v11 = v_fsub32x4(v2, v4);
    v12 = v_shuffle32x4(v8, v10, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v_shuffle32x4(v8, v10, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v15 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, v13, 2, 6, 3, 7);
    v17 = (uint32_t)v11;
    v18 = *(uint128_t *)a3;
    v19 = v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v20 = v_fsub32x4(v18, v4);
    v21 = (uint32_t)v20;
    v22 = v_fsub32x4(v18, v2);
    *(uint128_t *)&local_224[124] = v19;
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), v22);
    *(uint128_t *)&local_224[12] = v25;
    v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), 0x3f800000));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fmul32x4(v26, rsqrtps(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
    v30 = v_fmuladd32x4(v29, u128(0xbd116873bd116873, 0xbd116873bd116873), v2);
    v31 = v_fneg32x4(v29);
    v32 = v_fmuladd32x4(v31, u128(0xbd116873bd116873, 0xbd116873bd116873), v2);
    v33 = v_fsub32x4(v30, v4);
    *(uint128_t *)&local_224[140] = v30;
    *(uint128_t *)&local_224[156] = v32;
    v34 = (uint32_t)v33;
    v35 = v_fmuladd32x4(v14, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v15)));
    v36 = v_fsub32x4(v_fmuladd32x4(v29, u128(0xbd116873bd116873, 0xbd116873bd116873), v18), v4);
    v37 = (uint32_t)v36;
    *(uint128_t *)&local_224[108] = v35;
    v38 = v_fmuladd32x4(v14, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v15)));
    v39 = v_fsub32x4(v32, v4);
    v40 = v_fsub32x4(v_fmuladd32x4(v31, u128(0xbd116873bd116873, 0xbd116873bd116873), v18), v4);
    v41 = (uint32_t)v39;
    v42 = (uint32_t)v40;
    v43 = v_fmuladd32x4(v14, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v15)));
    *(uint128_t *)&local_224[76] = v_fsub32x4(v_fmuladd32x4(v14, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v15))), v19);
    *(uint128_t *)&local_224[92] = v43;
    *(uint128_t *)&local_224[60] = v_fsub32x4(v38, v35);
    *(uint128_t *)&local_224[44] = v_fsub32x4(v_fmuladd32x4(v14, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v15))), v43);
    local_230 = 0x41200000;
    v44 = 256;
    do {
        v45 = a1 + v44;
        v46 = *(ptr_u *)v45;
        v47 = *(uint128_t *)(v45 - 64);
        v48 = *(uint128_t *)(v46 + 32);
        v49 = v_fmul32x4(v_fadd32x4(v48, *(uint128_u *)(v46 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v50 = *(uint128_t *)(v45 - 80);
        v51 = v_fsub32x4(v48, v49);
        v52 = *(uint128_t *)(v45 - 96);
        v53 = (uint32_t)v49;
        v54 = *(uint128_t *)(v45 - 16);
        v55 = (uint32_t)v51;
        v56 = v_fmuladd32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v51, v51, 2, 2, 6, 6))));
        v57 = v_fmuladd32x4(v50, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_u *)(v45 - 48)));
        v58 = *(uint128_t *)(v45 - 32);
        local_f8 = v56;
        *(uint128_t *)&local_224[28] = v58;
        v59 = v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v57);
        v60 = *(uint128_t *)&local_224[124];
        local_108 = *(uint128_t *)&local_224[76];
        local_118 = v_fsub32x4(v60, v59);
        v61 = (uint8_t)sub_14512c530(&local_118, &local_108, &local_f8, local_224, 0);
        if (__builtin_expect(!!(v61 == 0), 0)) {
            v62 = 100.0f;
        } else {
            v63 = *(uint32_u *)local_224;
            v38 = v_fmuladd32x4(*(uint128_t *)&local_224[76], v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_224[124]);
            v64 = (uint32_t)v38;
            v43 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v7, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)v3)));
            v65 = v_fsub32x4(v43, *(uint128_u *)a2);
            v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
            v69 = as_f32(rsqrtss(as_u32(v68)));
            v62 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v68) & as_u32(f32_fma(f32_fma(v69 * v69 * v68, -0.5f, 0.5f), v69, v69) * v68));
        }
        v70 = *(uint128_t *)&local_224[60];
        local_128 = v56;
        local_138 = v70;
        local_148 = v_fsub32x4(*(uint128_t *)&local_224[108], v59);
        v71 = (uint8_t)sub_14512c530(&local_148, &local_138, &local_128, &local_228, 0);
        if (v71 == 0) {
            v72 = 100.0f;
        } else {
            v73 = local_228;
            v74 = v_fmuladd32x4(*(uint128_t *)&local_224[60], v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)&local_224[108]);
            v75 = (uint32_t)v74;
            v76 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v7, v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)v3))), *(uint128_u *)&local_224[140]);
            v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
            v80 = as_f32(rsqrtss(as_u32(v79)));
            v72 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v79) & as_u32(f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80) * v79));
        }
        v81 = *(uint128_t *)&local_224[44];
        local_158 = v56;
        local_168 = v81;
        local_178 = v_fsub32x4(*(uint128_t *)&local_224[92], v59);
        v82 = (uint8_t)sub_14512c530(&local_178, &local_168, &local_158, &local_22c, 0);
        if (v82 == 0) {
            v83 = 0x42c80000;
        } else {
            v84 = local_22c;
            v85 = v_fmuladd32x4(*(uint128_t *)&local_224[44], v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)&local_224[92]);
            v86 = (uint32_t)v85;
            v87 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)v5, v_fmuladd32x4(*(uint128_t *)v7, v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)v3))), *(uint128_u *)&local_224[156]);
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = as_f32(rsqrtss((uint32_t)v90));
            v83 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v90)), 0, 32) & insert128(v90, as_u32(f32_fma(f32_fma(v91 * v91 * as_f32((uint32_t)v90), -0.5f, 0.5f), v91, v91) * as_f32((uint32_t)v90)), 0, 32);
        }
        v92 = v62 + 0.0355f;
        if (__builtin_expect(!!(v92 > v72), 1)) {
            v93 = *(uint128_t *)v5;
            v94 = *(uint128_t *)v9;
            v43 = v_fmuladd32x4(*(uint128_t *)&local_224[12], v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0), *(uint128_u *)a2);
            v95 = *(uint128_t *)v7;
            v96 = v_fsub32x4(v43, *(uint128_u *)v3);
            v97 = v_shuffle32x4(v93, 0, 0, 4, 1, 5);
            v98 = v_shuffle32x4(v95, v94, 0, 4, 1, 5);
            v99 = (uint32_t)v96;
            v92 = v72 + 0.0355f;
            v62 = v72;
            v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v95, v94, 2, 6, 3, 7), v_shuffle32x4(v93, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v98, v97, 2, 6, 3, 7), v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v97, 0, 4, 1, 5), v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
        }
        if (v92 > as_f32(v83)) {
            v100 = v83;
            v101 = *(uint128_t *)v5;
            v102 = *(uint128_t *)v9;
            v43 = v_fmuladd32x4(*(uint128_t *)&local_224[12], v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)a2);
            v103 = *(uint128_t *)v7;
            v104 = v_fsub32x4(v43, *(uint128_u *)v3);
            v105 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
            v106 = v_shuffle32x4(v103, v102, 0, 4, 1, 5);
            v107 = (uint32_t)v104;
            v62 = as_f32(v83);
            v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v103, v102, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v106, v105, 2, 6, 3, 7), v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v105, 0, 4, 1, 5), v_shuffle32x4(v107, v107, 0, 0, 0, 0))));
        }
        if ((v71 | (v61 | v82)) != 1) goto continue_b21;
        if (!(as_f32(local_230) > v62)) goto continue_b21;
        v108 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3));
        v109 = v108 > as_f32((uint32_t)v51);
        if (v109) {
            v110 = v_shuffle32x4(v54, 0, 0, 5, 2, 3);
            if (v109) goto L_b15;
        } else {
            v110 = v_shuffle32x4(v54, 0, 4, 1, 2, 3);
            if (v108 > as_f32((uint32_t)v51)) goto L_b15;
        }
        v111 = v_shuffle32x4(0, *(uint128_u *)&local_224[28], 0, 5, 6, 7);
        goto L_b18;
    L_b15:
        v111 = v_shuffle32x4(0, *(uint128_u *)&local_224[28], 4, 1, 6, 7);
    L_b18:
        v112 = *(uint128_t *)v7;
        v113 = *(uint128_t *)v3;
        v114 = *(uint128_t *)v5;
        v115 = (uint32_t)v110;
        v116 = *(uint128_t *)v9;
        v117 = (uint32_t)v111;
        v118 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v116, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v113))), v_fmuladd32x4(v_fneg32x4(v116), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v114, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmuladd32x4(v112, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v113))))), 0, 0, 1, 6, 3);
        v119 = v_shuffle32x4(v_fmul32x4(v118, v_fsub32x4(*(uint128_t *)a2, v43)), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7))) > 0.0f)) {
            v118 = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v121 = (void *)a5;
        v122 = *(ptr_u *)&local_224[4];
        local_230 = as_u32(v62);
        v123 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))), v118);
        *(uint128_t *)v121 = v125;
        v126 = v_fsub32x4(v43, *(uint128_u *)a2);
        v127 = v_shuffle32x4(v_fmul32x4(v126, v125), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        *(uint128_t *)a6 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))), v_fadd32x4(v125, v125), v126);
        *(uint128_t *)v122 = v38;
    continue_b21:
        v44 = v44 + 112;
    } while (v44 != 1600);
    return;
}

int32_t sub_143909d00(struct s_143909d00_0 *a1, float a2, float a3, float a4, uint64_t a5)
{
    void *v1, *v14, *v28, *v30, *v35, *v52;
    struct s_143909d00_32 *v2;
    float v3, v8, v50, v70, v71, v72;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69;
    uint64_t v49;
    uint32_t v51, v53;

    v1 = (void *)a5;
    v2 = (struct s_143909d00_32 *)a1->f0xbd070_64;
    v3 = a4 + 0.0355f;
    v4 = (uint128_t)as_u32(a3);
    v5 = (uint128_t)as_u32(a2 * 0.005555555f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(a2 * 0.008726646f);
    v8 = v3 * v3;
    v9 = v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_ftosi_rtz32x4(v9);
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = (void *)a1 + 0xbd040;
    v15 = *(uint128_t *)v14;
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v10 & u128(0x100000001, 0x100000001);
    v18 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v19 = v_select32x4(v_eq32x4(v17, 0), v18, v16);
    v20 = v_select32x4(v_sub32x4(0, v17), v18, v16);
    v21 = v2->f0x38_32;
    v22 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
    v23 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v22, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    v25 = v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7));
    v26 = v_fmuladd32x4(v25, u128(0x3f800000, 0x0), v_fmul32x4(v24, 0x3f80000000000000));
    v27 = v_fadd32x4(v26, v26);
    v28 = (void *)a1 + 0xbd030;
    v29 = *(uint128_t *)v28;
    v30 = (void *)a1 + 0xbd020;
    v31 = *(uint128_t *)v30;
    v32 = v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)), v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 3, 3, 7, 7), 0x3f800000));
    v33 = (uint32_t)v32;
    v34 = v2->f0x30_32;
    v35 = (void *)a1 + 0xbd050;
    v36 = a1->f0xbd094_32;
    v37 = v_fmuladd32x4(v15, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v31, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v38 = v2->f0x34_32;
    v39 = v_fmul32x4(0x3f800000, v37);
    v40 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_shuffle32x4(v39, v39, 2, 0, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = a1->f0xbd090_32;
    v46 = v_fmuladd32x4(v_fmuladd32x4(v40, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_shuffle32x4(v45, v45, 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), u128(0x3f800000, 0x0))), u128(0x420c0000420c0000, 0x420c0000420c0000), v_fmuladd32x4(v37, u128(0x3d1168733d116873, 0x3d1168733d116873), v_fmuladd32x4(v15, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v35)))));
    v47 = v_fadd32x4(v_fsub32x4(u128(0x3e6b851f, 0x0), v46), v_fmuladd32x4(v37, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v46));
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = 0;
    v50 = 1000.0f;
    v51 = 0xffffffff;
    do {
        v52 = (void *)a1 + v49;
        v53 = *(uint32_u *)(v52 + 1888);
        if (v53 == 0) goto continue_b5;
        v54 = *(uint32_u *)(v52 + 1840);
        v55 = *(uint32_u *)(v52 + 1844);
        v56 = *(uint32_u *)(v52 + 1848);
        v57 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v58 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v14, v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)v28, v_fmuladd32x4(*(uint128_t *)v30, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)v35)));
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = rcpps(v59);
        v61 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v58, v46), v47), 0, 0, 1, 2, 7);
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = v_fmuladd32x4(v47, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v59) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60), v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46);
        v64 = v_fsub32x4(v63, v58);
        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        if (!(v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))))) goto continue_b5;
        v67 = v_fsub32x4(v46, v63);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
        v71 = as_f32(rsqrtss(as_u32(v70)));
        v72 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v70) & as_u32(f32_fma(f32_fma(-0.5f, v71 * v71 * v70, 0.5f), v71, v71) * v70));
        if (v50 > v72) {
            *(float_u *)v1 = v72;
            v50 = v72;
            v51 = v53;
        }
    continue_b5:
        v49 = v49 + 128;
    } while (v49 != 2048);
    return v51;
}

void sub_14390a190(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4;

    v1 = a1 + ((uint64_t)a3 << 4);
    v2 = *(uint32_u *)(v1 + 32);
    v3 = *(uint32_u *)(v1 + 36);
    v4 = *(uint32_u *)(v1 + 40);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a1 + 0xbd040), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 0xbd030), v_fmuladd32x4(*(uint128_t *)(a1 + 0xbd020), v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 0xbd050))));
    return;
}

int32_t sub_14390a1e0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v9, *v10, *v11, *v13;
    uint128_t v5, v6, v7, v8, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30,
        v31, v32, v33, v34;
    float v27, v28;
    uint32_t v29;
    uint8_t local_a9[1];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (void *)a7;
    v2 = (void *)a6;
    *(uint32_u *)a5 = 0;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    v3 = a1 + ((int64_t)a2 << 7);
    v4 = v3 + 1840;
    v5 = *(uint32_u *)v4;
    v6 = *(uint32_u *)(v3 + 1844);
    v7 = *(uint32_u *)(v3 + 1848);
    v8 = *(uint128_t *)a4;
    *(uint128_t *)a3 = *(uint128_t *)v4;
    v9 = a1 + 0xbd020;
    v10 = a1 + 0xbd050;
    v11 = a1 + 0xbd030;
    v12 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v13 = a1 + 0xbd040;
    v14 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v13, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v11, v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)v9, *(uint128_u *)v10)));
    *(uint128_t *)local_68 = 0;
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    local_a8 = v14;
    v16 = v_fmuladd32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), v8), u128(0x3e1168733e116873, 0x3e1168733e116873), v14);
    local_98 = v16;
    sub_1439093f0(a1, &local_a8, &local_98, local_68, local_78, local_88, local_a9);
    v17 = *(uint128_t *)v9;
    v18 = *(uint128_t *)v10;
    v19 = *(uint32_u *)local_68;
    v20 = *(uint128_t *)v11;
    v21 = *(uint32_u *)&local_68[4];
    v22 = *(uint128_t *)v13;
    v23 = *(uint32_u *)&local_68[8];
    v24 = v_fsub32x4(v_fmuladd32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18))), v14);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v28 = as_f32(rsqrtss(as_u32(v27)));
    if (0.03905f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27))) {
        v29 = 0;
    } else {
        v30 = v_fsub32x4(v16, v18);
        v31 = v_shuffle32x4(v17, v22, 0, 4, 1, 5);
        v32 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v33 = (uint32_t)v30;
        v34 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v22, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v32, 0, 4, 1, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)(a3 + 32) = v34;
        *(uint128_t *)(a3 + 16) = v_fmul32x4(v_fadd32x4(v34, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v29 = 3;
    }
    return v29;
}

int32_t sub_14390a440(struct s_14390a440_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v8, *v10, *v12, *v97, *v98, *v108, *v109;
    uint128_t v2, v3, v4, v5, v7, v9, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66,
        v67, v68, v69, v70, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v99, v100, v101, v102, v103, v104, v105, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v124, v125, v126, v127, v128,
        v129, v130, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v177, v178, v179, v182, v183,
        v184, v185, v186, v187, v188, v189;
    float v14, v64, v65, v72, v73, v123, v131, v174, v175, v180, v181;
    uint8_t v50;
    uint64_t v106;
    int32_t v107;
    uint32_t v132, v176;
    uint8_t local_289[17];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[128];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    v1 = (void *)a6;
    *(uint32_u *)a5 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    v3 = a1->f0x730_32;
    v2 = *(uint128_t *)&a1->f0x730_32;
    v4 = a1->f0x734_32;
    v5 = a1->f0x738_32;
    *(uint128_t *)a2 = v2;
    *(uint128_t *)&local_289[1] = v2;
    v6 = (void *)a1 + 0xbd020;
    v7 = *(uint128_t *)v6;
    v8 = (void *)a1 + 0xbd030;
    v9 = *(uint128_t *)v8;
    v10 = (void *)a1 + 0xbd040;
    v11 = *(uint128_t *)v10;
    v12 = (void *)a1 + 0xbd050;
    v13 = v_fmuladd32x4(v9, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v12));
    v14 = a1->f0xbd0a4_f32;
    *(uint8_t *)local_289 = 0;
    v15 = v_fmuladd32x4(v11, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v13);
    local_118 = v15;
    v16 = (uint128_t)as_u32(v14 * 0.008726646f);
    v17 = (uint128_t)as_u32(v14 * 0.005555555f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v20 = v_ftosi_rtz32x4(v_fadd32x4(v18, v19));
    v21 = v_sitof32x4(v20);
    v22 = v20 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v21, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    *(uint128_t *)local_258 = 0;
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v_select32x4(v_eq32x4(v22, 0), v25, v26);
    v28 = v_select32x4(v_sub32x4(0, v22), v25, v26);
    v29 = v_select32x4(v_eq32x4(v_sub32x4(v20, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v30 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v29, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v32, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(0x3f80000000000000, v31));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_fadd32x4(v_fmuladd32x4(v34, v_shuffle32x4(v29, v29, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v32), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)));
    v36 = (uint32_t)v35;
    v37 = v_fmuladd32x4(v11, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v7)));
    v38 = v_shuffle32x4(v_fmuladd32x4(v37, u128(0xc0400000c0400000, 0xc0400000c0400000), v15), v15, 0, 1, 6, 3);
    local_108 = v38;
    sub_1439093f0(a1, &local_118, &local_108, local_258, local_f8, &local_1a8, local_289);
    *(uint128_t *)local_268 = 0;
    v39 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), 0x3f800000));
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_fmul32x4(u128(0x3d1168733d116873, 0x3d1168733d116873), v39));
    local_148 = v_fadd32x4(v44, v38);
    local_158 = v_fadd32x4(v44, v15);
    sub_1439093f0(a1, &local_158, &local_148, local_268, local_128, local_138, local_289);
    if (*(uint8_t *)local_289 == 1) {
        *(uint128_t *)local_258 = *(uint128_t *)local_268;
    }
    v45 = *(uint32_u *)local_268;
    v46 = *(uint32_u *)&local_268[4];
    v47 = *(uint32_u *)&local_268[8];
    v48 = *(uint128_t *)local_268;
    v49 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(*(uint128_t *)v6, v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v12)));
    *(uint128_t *)local_278 = 0;
    local_188 = v_fsub32x4(v38, v44);
    local_198 = v_fsub32x4(v15, v44);
    sub_1439093f0(a1, &local_198, &local_188, local_278, local_168, local_178, local_289);
    v50 = *(uint8_t *)local_289;
    if (__builtin_expect(!!(v50 == 1), 1)) {
        *(uint128_t *)local_258 = *(uint128_t *)local_278;
    }
    v51 = *(uint32_u *)local_278;
    v52 = *(uint128_t *)&local_289[1];
    v53 = *(uint128_t *)local_278;
    v54 = *(uint128_t *)v6;
    v55 = *(uint128_t *)v10;
    v56 = *(uint128_t *)v12;
    v57 = *(uint128_t *)local_258;
    *(uint128_t *)&local_258[48] = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v58 = *(uint32_u *)&local_278[4];
    *(uint128_t *)&local_258[32] = v53;
    v59 = *(uint128_t *)v8;
    *(uint128_t *)&local_258[16] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = *(uint32_u *)&local_278[8];
    *(uint128_t *)&local_258[64] = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    *(uint64_u *)&local_258[96] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_258[104] = 0x7fffffff7fffffff;
    v61 = v_shuffle32x4(v_fadd32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0xbf251eb800000000, 0xbfa16873bf251eb8)), 0, 0, 1, 6, 3);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    v66 = v_shuffle32x4(v54, v55, 0, 4, 1, 5);
    v67 = v_shuffle32x4(v54, v55, 2, 6, 3, 7);
    if (__builtin_expect(!!(!(0.10349999f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64)))), 0)) {
        v68 = insert128(v52, as_u32(as_f32((uint32_t)v52) + -0.695f), 0, 32);
        v69 = v_shuffle32x4(v_shuffle32x4(v68, v57, 0, 5, 2, 3), v68, 0, 1, -1, 4);
        v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
        v73 = as_f32(rsqrtss(as_u32(v72)));
        v52 = *(uint128_t *)&local_289[1];
        if ((!(0.10349999f > as_f32(as_u32(f32_fma(f32_fma(-0.5f, v73 * v73 * v72, 0.5f), v73, v73) * v72) & (uint32_t)-(int32_t)(1.1754944e-38f <= v72))) & (v50 ^ 1)) != 0) goto L_b10;
    }
    v74 = v_fsub32x4(v57, v48);
    v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) > 0.045369003f), 1)) {
        v77 = v_fsub32x4(v49, v_fadd32x4(v44, v56));
        v78 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
        v79 = (uint32_t)v77;
        v57 = v_fmuladd32x4(v_shuffle32x4(v67, v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v66, v78, 2, 6, 3, 7), v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v78, 0, 4, 1, 5), v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
    }
    v80 = v_fsub32x4(v57, *(uint128_u *)&local_258[32]);
    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > 0.045369003f) {
        v83 = v_fadd32x4(v_fmuladd32x4(v55, *(uint128_t *)&local_258[64], v_fmuladd32x4(v59, *(uint128_t *)&local_258[16], v_fmuladd32x4(v54, *(uint128_t *)&local_258[48], v56))), v_fsub32x4(v44, v56));
        v84 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
        v85 = (uint32_t)v83;
        v57 = v_fmuladd32x4(v_shuffle32x4(v67, v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v66, v84, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v66, v84, 0, 4, 1, 5))));
    }
L_b10:
    v86 = (uint32_t)v57;
    v87 = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v55, v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v54, v56)));
    v88 = v_fsub32x4(v15, v87);
    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fmuladd32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))), v88), u128(0x3d1168733d116873, 0x3d1168733d116873), v87);
    v92 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
    v93 = v_fsub32x4(v91, v56);
    v94 = v_fsub32x4(v91, v15);
    v95 = (uint32_t)v93;
    v96 = v_fmuladd32x4(v_shuffle32x4(v67, v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v66, v92, 2, 6, 3, 7), v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v66, v92, 0, 4, 1, 5))));
    *(uint128_t *)local_258 = v96;
    v97 = a2 + 16;
    *(uint128_t *)v97 = v_fmul32x4(v_fadd32x4(v96, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint32_u *)a4 = 2;
    v98 = a2 + 32;
    *(uint128_t *)v98 = *(uint128_t *)local_258;
    v99 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0018147602f > as_f32((uint32_t)v101)), 1)) {
        return 3;
    }
    v102 = *(uint128_t *)v6;
    v103 = *(uint128_t *)v8;
    v104 = *(uint128_t *)v10;
    v105 = *(uint128_t *)v12;
    *(ptr_u *)&local_258[48] = a4;
    *(ptr_u *)&local_258[88] = a3;
    *(uint128_t *)&local_258[112] = v101;
    *(uint128_t *)&local_258[16] = v91;
    *(uint32_u *)&local_289[1] = 0x42c80000;
    *(uint128_t *)&local_258[32] = 0;
    v106 = 0;
    v107 = 0xffffffff;
    do {
        v108 = (void *)a1 + v106;
        if (*(uint8_t *)(v108 + 1896) != 1) goto continue_b19;
        v109 = v108 + 1888;
        if (*(uint32_u *)v109 == 0) goto continue_b19;
        v110 = *(uint32_u *)(v108 + 1840);
        v111 = *(uint32_u *)(v108 + 1844);
        v112 = *(uint32_u *)(v108 + 1848);
        v113 = v_fmuladd32x4(v104, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmuladd32x4(v102, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v105)));
        v114 = v_fsub32x4(v113, v15);
        v115 = v_shuffle32x4(v_fmul32x4(v114, v94), 0, 0, 1, 2, 7);
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7)))) goto continue_b19;
        local_1d8 = v94;
        local_1c8 = v114;
        sub_14518c0a0(&local_1b8, &local_1c8, &local_1d8);
        v117 = local_1b8;
        v118 = v_fsub32x4(v113, v_fadd32x4(v15, v117));
        v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        if (0.0050410004f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)))) {
            v121 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7)));
            if (*(float_u *)&local_289[1] > v123) {
                v107 = *(uint32_u *)v109;
                *(float_u *)&local_289[1] = v123;
                *(uint128_t *)&local_258[32] = v117;
                *(uint128_t *)&local_258[64] = v113;
            }
        }
    continue_b19:
        v106 = v106 + 128;
    } while (v106 != 2048);
    *(uint32_u *)a6 = v107;
    if (v107 < 0) {
        v124 = v96 & *(uint128_u *)&local_258[96];
        v125 = insert128(v124, as_u32(as_f32((uint32_t)v124) + -0.695f), 0, 32);
        v126 = v_shuffle32x4(v_shuffle32x4(v125, v96, 0, 5, 2, 3), v125, 0, 1, -1, 4);
        v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = rsqrtps(v129);
        v131 = as_f32((uint32_t)v129);
        v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129);
        v133 = *(uint128_t *)&local_258[16];
    } else {
        v134 = v_fadd32x4(v15, *(uint128_u *)&local_258[32]);
        v135 = *(uint128_t *)&local_258[64];
        v136 = *(uint128_t *)&local_258[112];
        *(uint32_u *)a5 = 2;
        *(uint32_u *)*(uint64_u *)&local_258[48] = 2;
        v137 = v_fsub32x4(v135, v134);
        v138 = v_shuffle32x4(v_fmul32x4(v137, v137), 0, 0, 1, 2, 7);
        v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
        v140 = v_fsub32x4(u128(0x3ba52efa3ba52efa, 0x3ba52efa3ba52efa), v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7)));
        v141 = rsqrtps(v140);
        v142 = v_fmul32x4(v94, rsqrtps(v136));
        v143 = v_fmuladd32x4(v_fneg32x4(v142), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140), v134);
        v144 = v_fsub32x4(v143, v15);
        v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v136) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)))), 0)) {
            *(uint128_t *)*(uint64_u *)&local_258[88] = v_fsub32x4(v135, v143);
            v147 = v_fsub32x4(v143, *(uint128_u *)v12);
            v148 = *(uint128_t *)v8;
            v149 = *(uint128_t *)v6;
            v150 = *(uint128_t *)v10;
            v151 = v_shuffle32x4(v149, v150, 0, 4, 1, 5);
            v152 = v_shuffle32x4(v148, 0, 0, 4, 1, 5);
            v153 = (uint32_t)v147;
            v154 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v149, v150, 2, 6, 3, 7), v_shuffle32x4(v148, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v151, v152, 2, 6, 3, 7), v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v152, 0, 4, 1, 5), v_shuffle32x4(v153, v153, 0, 0, 0, 0))));
            *(uint128_t *)v98 = v154;
            *(uint128_t *)v97 = v_fmul32x4(v_fadd32x4(v154, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v155 = *(uint128_t *)v8;
            v156 = *(uint128_t *)v6;
            v157 = *(uint128_t *)v10;
            v158 = v_shuffle32x4(v155, 0, 0, 4, 1, 5);
            v159 = v_shuffle32x4(v156, v157, 0, 4, 1, 5);
            v160 = v_fsub32x4(v_fadd32x4(v134, v_fmuladd32x4(v142, u128(0x3dda1cac3dda1cac, 0x3dda1cac3dda1cac), v134)), v_fadd32x4(v135, *(uint128_u *)v12));
            v161 = v_shuffle32x4(v159, v158, 0, 4, 1, 5);
            v162 = v_shuffle32x4(v159, v158, 2, 6, 3, 7);
            v163 = v_shuffle32x4(v_shuffle32x4(v156, v157, 2, 6, 3, 7), v_shuffle32x4(v155, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v164 = (uint32_t)v160;
            *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v163, v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_fmul32x4(v161, v_shuffle32x4(v164, v164, 0, 0, 0, 0))));
            return 4;
        }
        v124 = v96 & *(uint128_u *)&local_258[96];
        v133 = *(uint128_t *)&local_258[16];
        v165 = insert128(v124, as_u32(as_f32((uint32_t)v124) + -0.695f), 0, 32);
        v166 = v_shuffle32x4(v_shuffle32x4(v165, v96, 0, 5, 2, 3), v165, 0, 1, -1, 4);
        v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = rsqrtps(v169);
        v132 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v169);
        if (__builtin_expect(!!(0.20699999f > as_f32(-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v169)) & v132)), 0)) {
            return 3;
        }
        v171 = v_shuffle32x4(v_fadd32x4(v124, u128(0xbf251eb800000000, 0xbfa16873bf251eb8)), 0, 0, 1, 6, 3);
        v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)));
        v175 = as_f32(rsqrtss(as_u32(v174)));
        if (0.1863f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v174) & as_u32(f32_fma(f32_fma(-0.5f, v175 * v175 * v174, 0.5f), v175, v175) * v174))) {
            return 3;
        }
        v131 = as_f32((uint32_t)v169);
    }
    if (0.20699999f > as_f32(-(int32_t)(1.1754944e-38f <= v131) & v132)) {
        v176 = 3;
    } else {
        v177 = v_shuffle32x4(v_fadd32x4(v124, u128(0xbf251eb800000000, 0xbfa16873bf251eb8)), 0, 0, 1, 6, 3);
        v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)));
        v181 = as_f32(rsqrtss(as_u32(v180)));
        if (0.1863f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v180) & as_u32(f32_fma(f32_fma(v181 * v181 * v180, -0.5f, 0.5f), v181, v181) * v180))) {
            v176 = 3;
        } else {
            v182 = local_1a8;
            v183 = *(uint128_t *)v8;
            v184 = *(uint128_t *)v10;
            v185 = v_shuffle32x4(v_fmul32x4(v182, v182), 0, 0, 1, 2, 7);
            v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
            v187 = *(uint128_t *)v6;
            v188 = v_shuffle32x4(v183, 0, 0, 4, 1, 5);
            v189 = v_shuffle32x4(v187, v184, 0, 4, 1, 5);
            v160 = v_fsub32x4(v_fmuladd32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))), v182), u128(0x3e1168733e116873, 0x3e1168733e116873), v133), *(uint128_u *)v12);
            v161 = v_shuffle32x4(v189, v188, 0, 4, 1, 5);
            v162 = v_shuffle32x4(v189, v188, 2, 6, 3, 7);
            v163 = v_shuffle32x4(v_shuffle32x4(v187, v184, 2, 6, 3, 7), v_shuffle32x4(v183, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v164 = (uint32_t)v160;
            *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v163, v_shuffle32x4(v160, v160, 2, 2, 6, 6), v_fmuladd32x4(v162, v_shuffle32x4(v160, v160, 1, 1, 5, 5), v_fmul32x4(v161, v_shuffle32x4(v164, v164, 0, 0, 0, 0))));
            v176 = 4;
        }
    }
    return v176;
}
