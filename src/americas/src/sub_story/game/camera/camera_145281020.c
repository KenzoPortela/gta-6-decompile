#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145281020.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_14044bc90.h"
#include "americas/src/sub_story/game/peds/peds_14044bcb0.h"
#include "americas/src/sub_story/game/peds/peds_14044bcd0.h"
#include "americas/src/sub_story/game/peds/peds_14044bcf0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd10.h"
#include "americas/src/sub_story/game/peds/peds_14044bd30.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_145281cb0.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/peds/peds_14546d4f0.h"

void sub_145281020(struct class_146721410 *a1, struct s_145281020_1 *a2)
{
    uint64_t v1, v3, v5, v29, v30, v31, v33, v34, v112, v113, v118;
    struct s_144f64ca0_0 *v2;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v32, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v114, v115;
    float v36;
    void *v56;
    uint32_t v116, v117;
    uint8_t local_258[44];
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint128_t local_218;
    uint8_t local_208[64];
    uint8_t local_1c8[144];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_208 = 0x3f800000;
    *(uint32_u *)&local_208[20] = 0x3f800000;
    *(uint32_u *)&local_208[40] = 0x3f800000;
    v1 = class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x410_64);
    v2 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32);
    v3 = ((int8_t (*)(FD_ANYARGS))sub_145028490)(a1->f0x330_64,   &v4);
    if ((uint8_t)v3 != 0) {
        if ((uint8_t)sub_145029a10(a1) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_144f82240)(v2, 0x2deefadd1330d64c, 0.0, 2,   &v4);
        } else {
            sub_144f82240(v2, 0x2deefadd1330d64c, a1->f0x2bc_32, 2);
            if ((uint8_t)sub_145281cb0(a1->f0x482_8) == 0) {
                sub_144db6f00(a2, local_1c8, a1->f0x452_16);
                v5 = (uint64_t)local_1c8;
            } else {
                sub_145281cc0(a2, a1->f0x45a_16, local_1c8);
                sub_144db6f00(a2, &local_f8, a1->f0x452_16);
                v6 = *(uint128_t *)local_1c8;
                v7 = *(uint128_t *)&local_1c8[16];
                v8 = *(uint128_t *)&local_1c8[32];
                v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
                v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v12 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                v15 = v_fmuladd32x4(v_fneg32x4(v12), v11, v_fmul32x4(v9, v10));
                v16 = v_fmuladd32x4(v_fneg32x4(v9), v14, v_fmul32x4(v13, v11));
                v17 = v_fmuladd32x4(v_fneg32x4(v13), v10, v_fmul32x4(v12, v14));
                v18 = v_shuffle32x4(v_fmul32x4(v15, v8), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rcpps(v20);
                v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v21, v_fneg32x4(v21)), v_fsub32x4(*(uint128_t *)&local_1c8[48], local_f8));
                v24 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
                v25 = (uint32_t)v23;
                local_218 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v22, 2, 6, 3, 7), v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v22, 0, 4, 1, 5))));
                v5 = (uint64_t)&local_218;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_144ff9810)(v2, 0x2deefadd825fd49b, v5, 2,   &v4);
        }
    }
    if ((uint8_t)sub_14546d4f0(a1) != 0) {
        v26 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)(a1->f0x310_64 + 592), -1, 4, -1, -1);
        local_108 = v26;
        sub_144e1b7d0(a2, a1->f0x460_16, &local_108);
        *(uint128_t *)local_1c8 = v26;
        sub_144ff9810(v2, 0x2deefaddd231556e, local_1c8, 2);
        v27 = *(uint128_t *)((void *)a1 + 928);
        local_128 = *(uint128_t *)((void *)a1 + 944);
        local_118 = v27;
        sub_14044bd30(&local_118, &local_128, local_138);
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        sub_145281cc0(a2, a1->f0x43c_16, local_1c8);
        v28 = v_fadd32x4(*(uint128_t *)&local_1c8[48], *(uint128_u *)(a1->f0x310_64 + 576));
        *(uint64_u *)&local_1c8[112] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1c8[120] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1c8[96] = 0x3f0000003f000000;
        *(uint64_u *)&local_1c8[104] = 0x3f0000003f000000;
        *(uint128_t *)&local_1c8[128] = v28;
        *(uint64_u *)&local_1c8[80] = 0x100000001;
        *(uint64_u *)&local_1c8[88] = 0x100000001;
        *(uint64_u *)&local_1c8[64] = 0x200000002;
        *(uint64_u *)&local_1c8[72] = 0x200000002;
        v29 = 92;
        v30 = 0;
        for (;;) {
            v31 = a1->f0x310_64 + (v29 << 2);
            v32 = *(uint128_t *)v31;
            if (0.0f > *(float_u *)(v31 + 12)) {
                v32 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v33 = v30 << 2;
            v34 = (uint64_t)a1 + v33 + 688;
            v35 = cosf(f32_min_x86(f32_max_x86(*(float_u *)v34, 0.0f), 1.0f) * 3.1415927f);
            v36 = f32_fma(-0.5f, as_f32((uint32_t)v35), 0.5f) * *(float_u *)(local_258 + v33 + 288);
            v37 = insert128(v35, as_u32(v36), 0, 32);
            v38 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v46 = v45 & *(uint128_u *)&local_1c8[112];
            v47 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
            v48 = rsqrtps(v47);
            v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v47) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v47);
            v50 = v_fmul32x4(v45, v45);
            v51 = v_fmuladd32x4(v_fmul32x4(v50, v50), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v52 = v_select32x4(v45, v_fmuladd32x4(v_fneg32x4(v51), v49, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v49, v51));
            v53 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v52), v52, v_fadd32x4(v52, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v52), v40);
            v54 = v_fmul32x4(v53, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v55 = v_ftosi_rtz32x4(v_fadd32x4(v54, (v54 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1c8[96]));
            v56 = (void *)a1->f0x310_64;
            v57 = v_sitof32x4(v55);
            v58 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v57, v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v53));
            v59 = v_fmul32x4(v58, v58);
            v60 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
            v62 = v55 & *(uint128_u *)&local_1c8[80];
            v63 = *(uint128_t *)&local_1c8[64];
            v64 = v_select32x4(v_eq32x4(v62, 0), v61, v60);
            v65 = v_select32x4(v_sub32x4(0, v62), v61, v60);
            v66 = *(uint32_u *)(v56 + 360);
            v67 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v43), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44)), v_select32x4(v_eq32x4(v55 & v63, 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v55, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v63, 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v32);
            v68 = v_fadd32x4(v67, v67);
            v69 = v_shuffle32x4(v67, v67, 3, 3, 7, 7);
            v70 = v_shuffle32x4(v67, v67, 1, 2, 4, 7);
            v71 = v_shuffle32x4(v67, v67, 2, 0, 5, 7);
            v72 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
            v73 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
            v74 = v_fmuladd32x4(v71, v68, v_fmul32x4(v72, v69));
            v75 = v_fmuladd32x4(v_fneg32x4(v69), v73, v_fmul32x4(v70, v68));
            v76 = v_fmuladd32x4(v_fneg32x4(v73), v71, v_fneg32x4(v_fmuladd32x4(v70, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v77 = v_shuffle32x4(v76, v_shuffle32x4(v74, v75, 0, 5, 2, 3), 4, 5, 2, 3);
            v78 = *(uint32_u *)(v56 + 324);
            v79 = v_shuffle32x4(v75, v_shuffle32x4(v76, v74, 0, 5, 2, 3), 4, 5, 2, 3);
            v80 = *(uint32_u *)(v56 + 320);
            v81 = v_shuffle32x4(v74, v_shuffle32x4(v75, v76, 0, 5, 2, 3), 4, 5, 2, 3);
            v82 = *(uint32_u *)(v56 + 328);
            v83 = *(uint32_u *)(v56 + 336);
            v84 = *(uint32_u *)(v56 + 340);
            v85 = v_fmuladd32x4(v77, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v79, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
            v86 = *(uint32_u *)(v56 + 344);
            v87 = *(uint32_u *)(v56 + 352);
            v88 = v_fmuladd32x4(v77, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v79, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
            v89 = *(uint32_u *)(v56 + 356);
            v90 = v_fmuladd32x4(v77, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v81, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v79, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
            v91 = v_shuffle32x4(v90, v_shuffle32x4(v85, v88, 0, 5, 2, 3), 4, 5, 2, 3);
            v92 = v_shuffle32x4(v_shuffle32x4(v85, v88, 4, 5, 2, 3), v90, 0, 5, 2, 3);
            v93 = v_shuffle32x4(v92, v92, 1, 2, 4, 4);
            v94 = v_fadd32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 6), v_shuffle32x4(v91, v91, 1, 2, 4, 5));
            v95 = v_fadd32x4(v94, v_shuffle32x4(v91, v91, 0, 1, 6, 4));
            v96 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v91, v94), v95, 0, 1, 2, 7));
            v97 = (uint32_t)v_fcmp_olt32x4(0, v95);
            v98 = rsqrtps(v96);
            v99 = v_shuffle32x4(v90, v90, 2, 2, 6, 6);
            v100 = v_shuffle32x4(v_shuffle32x4(v88, v90, 4, 5, 2, 3), v85, 2, 0, 5, 4);
            v101 = (uint32_t)v85;
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = v_fadd32x4(v93, v100);
            v104 = v_fsub32x4(v100, v93);
            v105 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98));
            v106 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
            v107 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
            v108 = (uint32_t)v105;
            v109 = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
            v110 = v_fmuladd32x4(v88, *(uint128_t *)(v56 + 592), *(uint128_u *)&local_1c8[128]);
            v111 = v_select32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v_shuffle32x4(v104, v96, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v109, v99) & v_fcmp_olt32x4(v102, v99), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v96, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v102, v109), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v107, v107, 1, 2), v96, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 2, 5, 4), v96, 4, 1, 2, 3)))));
            sub_14044bcb0(&local_21c, (uint32_t)v30);
            v112 = local_21c;
            local_218 = v110;
            sub_144ff9810(v2, v112 | 0x2deefadd00000000, &local_218, 2);
            sub_14044bc90(&local_220, (uint32_t)v30);
            v113 = local_220;
            local_218 = v111;
            sub_144f64ca0(v2, v113 | 0x2deefadd00000000, &local_218, 2);
            sub_14044bcd0(&local_224, (uint32_t)v30);
            sub_144f82240(v2, (uint64_t)local_224 | 0x2deefadd00000000, v37, 2);
            v114 = (uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)v34) & 0x3f800000;
            sub_14044bcf0(&local_228, (uint32_t)v30);
            sub_144f82240(v2, (uint64_t)local_228 | 0x2deefadd00000000, v114, 2);
            sub_14044bd10(&local_22c, (uint32_t)v30);
            sub_144f82240(v2, (uint64_t)local_22c | 0x2deefadd00000000, 1.0f, 2);
            if (v30 == 2) {
                return;
            }
            v29 = v29 + 4;
            v30 = v30 + 1;
        }
    }
    if ((uint8_t)sub_145028490(a1->f0x328_64) != 0) {
        sub_144f82240(v2, 0x2deefaddb72a0d99, a1->f0x2b8_32, 2);
        sub_145281cc0(a2, a1->f0x43c_16, local_208);
        if ((uint8_t)sub_145281cb0(a1->f0x482_8) != 0) {
            v115 = *(uint128_t *)&local_208[16];
        } else {
            v115 = *(uint128_t *)local_208;
        }
        *(uint128_t *)local_1c8 = v_fadd32x4(v115, *(uint128_u *)&local_208[48]);
        sub_144ff9810(v2, 0x2deefadd733d19e3, local_1c8, 2);
    }
    if ((uint8_t)sub_145028490(a1->f0x338_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x340_64) == 0) goto L_b18;
    }
    sub_144f82240(v2, 0x2deefadd24945b0a, a1->f0x2b4_32, 2);
    sub_1401cfe50(a2->f0x8_64, local_1c8, a1->f0x348_32);
    v116 = *(uint32_u *)&local_1c8[4];
    if ((uint8_t)sub_145028490(a1->f0x338_64) != 0) {
        sub_145281cc0(a2, v116, local_208);
        *(uint128_t *)local_1c8 = v_fadd32x4(*(uint128_t *)&local_208[48], *(uint128_u *)&local_208[16]);
        sub_144ff9810(v2, 0x2deefadd008a5370, local_1c8, 2);
    }
    sub_144db6f30(a2, local_1c8, v116);
    sub_144f64ca0(v2, 0x2deefadd444e113a, local_1c8, 2);
L_b18:
    if ((uint8_t)sub_145028490(a1->f0x350_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x358_64) == 0) {
            return;
        }
    }
    sub_144f82240(v2, 0x2deefadd31f3a122, a1->f0x2b0_32, 2);
    sub_1401cfe50(a2->f0x8_64, local_1c8, a1->f0x360_32);
    v117 = *(uint32_u *)&local_1c8[4];
    if ((uint8_t)sub_145028490(a1->f0x350_64) != 0) {
        sub_145281cc0(a2, v117, local_208);
        v118 = sub_145281cb0(a1->f0x482_8);
        *(uint128_t *)local_1c8 = v_fadd32x4(*(uint128_t *)((uint8_t)v118 != 0 ? (uint64_t)&local_208[16] : (uint64_t)local_208), *(uint128_u *)&local_208[48]);
        sub_144ff9810(v2, 0x2deefaddfcd31dca, local_1c8, 2);
    }
    sub_144db6f30(a2, local_1c8, v117);
    sub_144f64ca0(v2, 0x2deefadda51d7d53, local_1c8, 2);
    return;
}
