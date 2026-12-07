#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b73f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144267180.h"
#include "americas/src/sub_story/game/weapons/weapons_144267370.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465bf760::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 1)) {
        if ((uint32_t)v3 != 2) {
            sub_1412ff1d0(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_1412ff1d0(struct class_1465bf760 *a1)
{
    int64_t v1, v2, v3, v32, v154;
    uint8_t v4, v5, v22;
    uint128_t v6, v8, v10, v14, v23, v24, v25, v26, v27, v28, v29, v31, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153;
    uint32_t v7, v9, v12, v13, v18, v19;
    v256_t v11, v17, v21, v155;
    struct class_146647c50 *v15, *v16, *v20;
    struct s_1412ff1d0_32 *v30;
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[64];

    v1 = sub_1412ffcd0();
    a1->f0x240_8 = (a1->f0x240_8 & 0xfd) | ((uint8_t)v1 << 1);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_168 = 0x3f800000;
    *(uint32_u *)&local_168[20] = 0x3f800000;
    *(uint32_u *)&local_168[40] = 0x3f800000;
    v2 = sub_1412ffcc0(a1);
    v3 = sub_1412ffd30(a1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        v4 = a1->f0x240_8;
        if ((v4 & 2) != 0) {
            v5 = v4;
            v6 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144267180)(a1, __noarg, a1->f0x48_64 + 64, a1->f0x1b8_64,   &v6);
            v5 = a1->f0x240_8;
        }
        if ((v5 & 2) != 0) {
            v7 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144267180)(a1, __noarg, a1->f0x48_64 + 88, a1->f0x1c8_64,   &v8);
            v5 = a1->f0x240_8;
            v7 = v8;
        }
        if ((v5 & 2) != 0) {
            v9 = 0;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1442672d0)(a1, __noarg,   &v10);
            v9 = v10;
        }
        v11 = *(v256_u *)local_168;
        *(v256_u *)local_128 = v11;
        *(v256_u *)&local_128[32] = *(v256_u *)&local_168[32];
        sub_144267370(a1, ((struct s_140e07370_1 *)(local_168)));
        if ((a1->f0x240_8 & 2) != 0) {
            v12 = 0x3f800000;
            v13 = 0x3f800000;
            v14 = 0x3f800000;
        } else {
            v15 = (struct class_146647c50 *)a1->f0x48_64;
            v12 = v15->f0x38_32;
            v13 = v15->f0x30_32;
            v14 = v15->f0x28_32;
        }
        sub_14422bed0(((char *)((void *)a1)) + 496, local_168, v6, v14, ((uint64_t)(((char *)((void *)a1)) + 352)), v7, v13, ((uint64_t)(((char *)((void *)a1)) + 380)), v9, v12, ((uint64_t)(((char *)((void *)a1)) + 408)));
        v16 = (struct class_146647c50 *)a1->f0x48_64;
        if (v16->f0x21_8 == 1) {
            sub_1407b73f0(((struct s_140118050_0 *)(local_e8)), (float)*(int32_u *)(g_14a94518c + ((uint64_t)(v16->f0xc_32 == 2) << 2)) * *(float_u *)&g_14a945150, ((struct s_140118050_0 *)(local_128)), ((struct s_140118050_0 *)(local_168)), 0, 0);
            v17 = *(v256_u *)local_e8;
            *(v256_u *)&local_168[32] = *(v256_u *)&local_e8[32];
            *(v256_u *)local_168 = v17;
        }
    }
    v18 = a1->f0x30_32;
    if ((~(uint8_t)v2 & (v18 != 0)) != 0) {
        v19 = v18;
    } else {
        v20 = (struct class_146647c50 *)a1->f0x48_64;
        v21 = *(v256_u *)&local_168[32];
        v22 = v20->f0x20_8;
        *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)local_168;
        *(v256_u *)(((char *)((void *)a1)) + 208) = v21;
        a1->f0xf0_8 = v22;
        if (v20->f0x98_8 == 1) {
            v23 = *(uint128_t *)(((char *)((void *)a1)) + 512);
            v24 = *(uint128_t *)&a1->f0x1f0_32;
            v25 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            v26 = a1->f0x218_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = *(uint32_u *)&local_168[40];
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = (struct s_1412ff1d0_32 *)a1->f0x58_64;
            v31 = v_shuffle32x4(v25, v_shuffle32x4(v24, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            v32 = (v30->f0x29c_8 & 2) == 0 ? (uint64_t)v30 + 32 : (uint64_t)v30 + 208;
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
            v34 = v_fadd32x4(v33, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
            v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(v_shuffle32x4(v24, v23, 4, 5, 2, 3), v25, 0, 5, 2, 3);
            v38 = v_shuffle32x4(v_shuffle32x4(v23, v25, 4, 5, 2, 3), v24, 2, 0, 5, 4);
            v39 = v_shuffle32x4(v37, v37, 1, 2, 4, 4);
            v40 = v_fadd32x4(v38, v39);
            v41 = v_fsub32x4(v38, v39);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v43 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
            v44 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v45 = (uint32_t)v42;
            v46 = a1->f0x1f0_32;
            v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v48 = a1->f0x204_32;
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = *(uint128_t *)&local_168[32];
            v51 = *(uint128_t *)&local_168[16];
            v52 = (uint32_t)v_fcmp_olt32x4(0, v34);
            v53 = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v47, v27) & v_fcmp_olt32x4(v49, v27), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v47, v49), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v35, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
            v54 = *(uint128_t *)local_168;
            v55 = v_shuffle32x4(v50, v_shuffle32x4(v54, v51, 0, 5, 2, 3), 4, 5, 2, 3);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
            v57 = v_fadd32x4(v56, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
            v58 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v55, v56), v57, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v59 = (uint32_t)v_fcmp_olt32x4(0, v57);
            v60 = rsqrtps(v58);
            v61 = v_shuffle32x4(v_shuffle32x4(v51, v50, 4, 5, 2, 3), v54, 2, 0, 5, 4);
            v62 = v_shuffle32x4(v_shuffle32x4(v54, v51, 4, 5, 2, 3), v50, 0, 5, 2, 3);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
            v64 = v_fadd32x4(v61, v63);
            v65 = v_fsub32x4(v61, v63);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v67 = v_shuffle32x4(v64, v65, 4, 1, 2, 3);
            v68 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
            v69 = (uint32_t)v66;
            v70 = *(uint32_u *)local_168;
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = *(uint32_u *)&local_168[20];
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v74 = *(uint32_u *)(v32 + 40);
            v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
            v76 = *(uint128_t *)(v32 + 16);
            v77 = *(uint128_t *)(v32 + 32);
            v78 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), v_shuffle32x4(v65, v58, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v73, v29) & v_fcmp_olt32x4(v71, v29), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v64, v65, 1, 0, 6, 6), v58, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v71, v73), v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v58, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v67, 0, 2, 5, 4), v58, 4, 1, 2, 3)))));
            v79 = *(uint128_t *)v32;
            v80 = v_shuffle32x4(v77, v_shuffle32x4(v79, v76, 0, 5, 2, 3), 4, 5, 2, 3);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 6), v_shuffle32x4(v80, v80, 1, 2, 4, 5));
            v82 = v_fadd32x4(v81, v_shuffle32x4(v80, v80, 0, 1, 6, 4));
            v83 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v80, v81), v82, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = (uint32_t)v_fcmp_olt32x4(0, v82);
            v85 = rsqrtps(v83);
            v86 = v_shuffle32x4(v_shuffle32x4(v76, v77, 4, 5, 2, 3), v79, 2, 0, 5, 4);
            v87 = v_shuffle32x4(v_shuffle32x4(v79, v76, 4, 5, 2, 3), v77, 0, 5, 2, 3);
            v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 4);
            v89 = v_fadd32x4(v86, v88);
            v90 = v_fsub32x4(v86, v88);
            v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v92 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
            v93 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
            v94 = (uint32_t)v91;
            v95 = *(uint32_u *)v32;
            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
            v97 = *(uint32_u *)(v32 + 20);
            v98 = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v99 = v_select32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v83, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v75) & v_fcmp_olt32x4(v98, v75), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v96, v98), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v93, v93, 1, 2), v83, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v83, 4, 1, 2, 3)))));
            v100 = v_shuffle32x4(v99, v99, 3, 3, 7, 7);
            v101 = (uint32_t)v99;
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            v103 = v_shuffle32x4(v99, v99, 1, 1, 5, 5);
            v104 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
            v105 = v_shuffle32x4(v104, v53, 0, 5, 2, 7);
            v106 = v_shuffle32x4(v104, v53, 4, 1, 2, 7);
            v107 = v_fneg32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6));
            v108 = v_fmuladd32x4(v107, v_shuffle32x4(v106, v106, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v103, v_shuffle64x2(v53, v104, 1, 2), v_fmuladd32x4(v102, v_shuffle32x4(v105, v105, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v100, v53))))));
            v109 = v_fmul32x4(v108, v108);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = rsqrtps(v111);
            v113 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
            v114 = v_shuffle32x4(v113, v78, 0, 5, 2, 7);
            v115 = v_fmul32x4(v108, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112));
            v116 = v_shuffle32x4(v113, v78, 4, 1, 2, 7);
            v117 = (uint32_t)v115;
            v118 = v_fmuladd32x4(v107, v_shuffle32x4(v116, v116, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v103, v_shuffle64x2(v78, v113, 1, 2), v_fmuladd32x4(v102, v_shuffle32x4(v114, v114, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v100, v78))))));
            v119 = v_fmul32x4(v118, v118);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rsqrtps(v121);
            v123 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122);
            v124 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v118), v123, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v118, v123), 0, 1, 2, 7);
            v125 = v124 ^ u128(0x8000000080000000, 0x8000000080000000);
            v126 = v_shuffle32x4(v125, v124, 0, 5, 2, 7);
            v127 = v_shuffle32x4(v125, v124, 4, 1, 2, 7);
            v128 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_shuffle32x4(v127, v127, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_shuffle64x2(v124, v125, 1, 2), v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v126, v126, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v115, v115, 3, 3, 7, 7), v124))));
            v129 = v_fmul32x4(v128, v128);
            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
            v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
            v132 = rsqrtps(v131);
            v133 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), v128));
            v134 = v_fmul32x4(v133, v133);
            v135 = v_shuffle32x4(v133, v133, 3, 3, 7, 7);
            v136 = v_fmuladd32x4(v135, v_shuffle32x4(v133, v133, 1, 0, 6, 7), v_fmul32x4(v_shuffle32x4(v133, v133, 0, 1, 5, 5), v_shuffle32x4(v133, v133, 2, 2, 4, 4)) ^ u128(0x80000000, 0x80000000));
            v137 = (uint32_t)v134;
            v138 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v136, v136)));
            v139 = rsqrtps(v138);
            v140 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v136, v136, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v141 = v_shuffle32x4(0, v140, 4, 1, 2, 3);
            v142 = v_select32x4(v141, v135, v_shuffle32x4(v_fsub32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v134, v134, 1, 1, 6, 7)), v_shuffle32x4(v137, v137, 0, 0, 0, 0)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v138) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139), v138), 0, 5, 2, 3));
            v143 = v_select32x4(v141, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v136);
            v144 = rcpps(v142);
            v145 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
            v146 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v142, v144, u128(0xbf800000bf800000, 0xbf800000bf800000))), v144, v144), v143);
            v147 = rcpps(v146);
            v148 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v146 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v149 = v_select32x4(v148, v_fmuladd32x4(v_fmuladd32x4(v146, v147, u128(0xbf800000bf800000, 0xbf800000bf800000)), v147, v_fneg32x4(v147)), v146);
            v150 = v_fmul32x4(v149, v149);
            v151 = v_fmul32x4(v150, v150);
            v152 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v151, v151), v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v150, v149), v_fmuladd32x4(v150, v_fmuladd32x4(v150, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v148 & ((v146 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v149)));
            v153 = v_fmul32x4(v_select32x4(v140, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v142, v145), v_select32x4(v_fcmp_olt32x4(0, v143), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v142, v145), v_fadd32x4(v152, v_select32x4(v_fcmp_olt32x4(v143, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v152)));
            a1->f0x118_32 = (uint32_t)(v153 >> 64);
            a1->f0x138_32 = (uint32_t)(v153 >> 32);
            a1->f0x158_32 = v153;
            v19 = a1->f0x30_32;
        } else {
            v19 = v18;
        }
    }
    if (v19 == 1) {
        v154 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 108, ((char *)((void *)a1)) + 144);
        if (*(uint8_t *)(a1->f0x48_64 + 152) == 1) {
            if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 75, ((char *)((void *)a1)) + 256) == 0) {
                if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 82, ((char *)((void *)a1)) + 288) == 0) {
                    if (((uint8_t)v154 | (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 105, ((char *)((void *)a1)) + 320)) == 0) {
                        a1->f0x30_32 = 2;
                    }
                }
            }
        } else if ((uint8_t)v154 == 0) {
            a1->f0x30_32 = 2;
        }
    }
    v155 = *(v256_u *)local_168;
    *(v256_u *)(((char *)((void *)a1)) + 528) = *(v256_u *)&local_168[32];
    *(v256_u *)&a1->f0x1f0_32 = v155;
    return;
}

uint64_t sub_1412ffcc0(struct class_1465bf760 *a1)
{
    return ((fn_t)*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)(a1->f0x48_64 + 24) << 3) + 96))(a1);
}

int8_t sub_1412ffcd0(void)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144eb9b00() + 36) & 2) >> 1;
    return v1;
}

int8_t class_1465bad40__vf16(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)(a2)) + 24) = 0;
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    return 1;
}

int8_t sub_1412ffd30(struct class_1465bf760 *a1)
{
    struct class_146647c50 *v1;
    uint8_t v2;

    v1 = (struct class_146647c50 *)a1->f0x48_64;
    v2 = 1;
    if (v1->f0x24_f32 > 0.0f || v1->f0x2c_f32 > 0.0f) {
        return v2;
    }
    if (!(v1->f0x34_f32 > 0.0f)) {
        if (__builtin_expect(!!(a1->f0x1b8_64 == 0 && a1->f0x1c8_64 == 0), 1)) {
            v2 = a1->f0x1d8_64 != 0;
        }
    }
    return v2;
}
