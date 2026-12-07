#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142152720.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb5a0.h"
#include "americas/src/sub_story/game/network/network_142152480.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int8_t sub_142152720(void *a1, struct s_142152720_1 *a2, struct s_144f64b10_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v79, *v80;
    struct s_142152720_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96;
    struct s_142152720_33 *v8;
    uint32_t v10, v11, v43, v44, v78;
    struct s_142152720_34 *v42;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_108[32];

    v1 = (void *)a6;
    v2 = (struct s_142152720_32 *)a7;
    sub_144f64ac0(a3, *(uint16_u *)(a1 + ((uint64_t)a2->f0x19fc_32 << 1) + 2192), local_108);
    v3 = *(uint128_t *)v1;
    v4 = v2->f0xc_32;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = v2->f0x8_32;
    v8 = (struct s_142152720_33 *)a2->f0x1840_64;
    v9 = v_fadd32x4(*(uint128_t *)((void *)v2 + 16), *(uint128_u *)(v1 + 16));
    v10 = v8->f0x20_32;
    v11 = v8->f0x24_32;
    v12 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v13 = v_shuffle32x4(v12, v3, 0, 5, 2, 7);
    v14 = v_shuffle32x4(v12, v3, 4, 1, 2, 7);
    v15 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))));
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
    sub_144f64ac0(a3, v8->f0x1c_32, local_128);
    v18 = *(uint128_t *)&local_128[16];
    v19 = *(uint128_t *)local_108;
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v21 = v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7));
    v22 = v_fmuladd32x4(v21, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v20, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
    v23 = v_fadd32x4(v22, v22);
    v24 = *(uint32_u *)&local_108[12];
    v25 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fadd32x4(v18, *(uint128_u *)&local_108[16])), v_fmuladd32x4(v21, v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v20)));
    v26 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    v27 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
    v28 = v_fadd32x4(v27, v27);
    sub_144daa490(a3, &local_138, v11);
    v29 = local_138;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
    sub_144daa490(a3, &local_148, v10);
    v35 = local_148;
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v17, v28, v_fadd32x4(v9, v25)), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v28, v28, 2, 0, 5, 7)))), *(uint128_u *)(a4 + 16));
    v41 = *(uint32_u *)a5;
    v42 = (struct s_142152720_34 *)a2->f0x1848_64;
    v43 = v42->f0x20_32;
    v44 = v42->f0x24_32;
    v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v34, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38))), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47)), 0);
    sub_144f64ac0(a3, v42->f0x1c_32, local_128);
    v50 = *(uint128_t *)&local_128[16];
    v51 = *(uint128_t *)local_108;
    v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    v53 = v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7));
    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v52, v_shuffle32x4(v50, v50, 2, 0, 5, 7)));
    v55 = v_fadd32x4(v54, v54);
    v56 = *(uint32_u *)&local_108[12];
    v57 = v_fadd32x4(v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fadd32x4(v50, *(uint128_u *)&local_108[16])), v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v52)));
    v58 = v_fmuladd32x4(v26, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
    v59 = v_fadd32x4(v58, v58);
    sub_144daa490(a3, &local_138, v44);
    v60 = local_138;
    v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = rsqrtps(v63);
    v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
    sub_144daa490(a3, &local_148, v43);
    v66 = local_148;
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_fsub32x4(v_fadd32x4(v_fmuladd32x4(v59, v17, v_fadd32x4(v9, v57)), v_fmuladd32x4(v26, v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v59, v59, 2, 0, 5, 7)))), *(uint128_u *)(a4 + 48));
    v72 = *(uint32_u *)(a5 + 4);
    v73 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmax_x86_32x4(v49, v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v65, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69))), v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75)), 0));
    v78 = movemask32x4(v_fcmp_uge32x4(0, v77));
    if (v78 == 0) {
        v79 = (void *)a6;
        v80 = v79 + 16;
        v81 = *(uint128_t *)v80;
        v82 = *(uint128_t *)v79;
        v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v85) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v85);
        v88 = rcpps(v87);
        v89 = v_fcmp_olt32x4(v87 ^ u128(0x8000000080000000, 0x8000000080000000), v87) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000)), v88, v_fneg32x4(v88)), v_fsub32x4(v77, v87)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v90 = v_fmul32x4(v82, u128(0x3f80000000000000, 0x0));
        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
        v92 = v_fmuladd32x4(v89, v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), 0), v82 ^ u128(0x8000000080000000, 0x8000000080000000), v82), u128(0xbf80000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x0));
        v93 = v_fmul32x4(v92, v92);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        *(uint128_t *)v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92);
        *(uint128_t *)v80 = v_fmul32x4(v89, v81);
    }
    return (uint8_t)v78 == 0;
}
