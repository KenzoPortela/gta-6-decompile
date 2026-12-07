#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a1530.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d300.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145439850(struct s_145439850_0 *a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6;
    uint32_t v2;
    struct s_145439850_32 *v5;

    v1 = a5;
    v2 = a1->f0x114_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_14667ae50 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 + 280)));
        v6 = *(uint64_u *)(v5->f0x0_64 + 24);
        if (v6 != (uint64_t)class_14667ae50__vf3) {
            if (v6 != (uint64_t)class_14667cf40__vf3) {
                ((fn_t)v6)(v5, a1, a2, a3, a4, v1);
            } else {
                class_14667cf40__vf3((struct class_14667cf40 *)v5, ((struct s_1409b8fe0_1 *)(a1)), a2, a3, ((uint64_t)(a4)), v1);
            }
        } else {
            class_14667ae50__vf3((struct class_14667ae50 *)v5, ((struct s_1409b8fe0_1 *)(a1)), a2, __noarg, ((uint64_t)(a4)), v1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void class_14667ae50__vf3(struct class_14667ae50 *self, struct s_145439930_1 *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v85, v86, v87, v88, v89, v90, v91, v92, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v134,
        v142, v150, v152, v153, v154, v155, v157, v158, v159, v160, v161, v162;
    void *v7, *v8, *v12, *v98, *v99, *v104, *v105, *v131, *v132, *v139, *v140, *v147, *v148, *v165, *v166,
        *v172, *v173;
    float v84, v93, v95, v100, v128, v133, v135, v136, v141, v143, v144, v149, v151, v156, v163, v167,
        v168, v169, v170, v174, v175;
    uint32_t v94, v97, v103, v129, v130, v137, v138, v145, v146, v164, v171;
    struct s_145439930_32 *v96;
    struct s_145439930_33 *v101;
    uint8_t v102;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint8_t local_22c[20];
    uint128_t local_218;
    uint8_t local_208[48];
    uint8_t local_1d8[44];
    uint128_t local_1a8;
    uint32_t local_198;
    uint128_t local_188;
    uint32_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint32_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint128_t local_f8;

    v1 = self->f0x38c_8;
    v2 = self->f0x300_32;
    v3 = self->f0x304_32;
    *(float_u *)&local_22c[4] = a3;
    v4 = self->f0x308_32;
    v5 = self->f0x358_32;
    v6 = self->f0x368_32;
    v7 = ((char *)((void *)self)) + 16;
    v8 = *(ptr_u *)(((char *)((void *)a2)) + (v1 << 3) + 16);
    v9 = *(uint128_t *)v8;
    v10 = *(uint128_t *)(((char *)(v8)) + 16);
    v11 = *(uint128_t *)(((char *)(v8)) + 32);
    v12 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)self->f0x38d_8 << 3) + 16);
    v13 = self->f0x310_32;
    v14 = self->f0x314_32;
    v15 = v_fmuladd32x4(v11, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v16 = self->f0x320_32;
    v17 = self->f0x318_32;
    v18 = self->f0x324_32;
    *(uint128_t *)&local_208[32] = v15;
    v19 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v20 = self->f0x328_32;
    v21 = self->f0x340_32;
    v22 = *(uint128_t *)(((char *)(v12)) + 16);
    v23 = *(uint128_t *)v12;
    v24 = *(uint128_t *)(((char *)(v12)) + 32);
    v25 = v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v9, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    v26 = self->f0x344_32;
    v27 = self->f0x348_32;
    v28 = v_shuffle32x4(v_shuffle32x4(v15, v19, 4, 5, 2, 3), v25, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
    v30 = self->f0x350_32;
    v31 = v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    v32 = self->f0x354_32;
    v33 = self->f0x360_32;
    v34 = v_fmuladd32x4(v24, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    v35 = self->f0x364_32;
    v36 = v_shuffle32x4(v25, v_shuffle32x4(v15, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
    v38 = v_fmuladd32x4(v24, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v39 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
    v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v_shuffle32x4(v19, v25, 4, 5, 2, 3), v15, 2, 0, 5, 4);
    v43 = v_fadd32x4(v42, v29);
    v44 = v_fsub32x4(v42, v29);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = (uint32_t)v45;
    v48 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v49 = (uint32_t)v15;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_shuffle32x4(v19, v19, 1, 1, 5, 5);
    v52 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
    v53 = v_shuffle32x4(v_shuffle32x4(v31, v34, 4, 5, 2, 3), v38, 0, 5, 2, 3);
    v54 = v_shuffle32x4(v53, v53, 1, 2, 4, 4);
    v55 = (uint32_t)v_fcmp_olt32x4(0, v39);
    v56 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v52) & v_fcmp_olt32x4(v50, v52), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v40, 0, 5, 2, 3), v_shuffle32x4(v45, v45, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
    v57 = v_shuffle32x4(v38, v_shuffle32x4(v31, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 6), v_shuffle32x4(v57, v57, 1, 2, 4, 5));
    v59 = v_fadd32x4(v58, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
    v60 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v57, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = rsqrtps(v60);
    v62 = v_shuffle32x4(v34, v34, 1, 1, 5, 5);
    v63 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
    v64 = v_shuffle32x4(v_shuffle32x4(v34, v38, 4, 5, 2, 3), v31, 2, 0, 5, 4);
    v65 = (uint32_t)v31;
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = v_fadd32x4(v54, v64);
    v68 = v_fsub32x4(v64, v54);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
    v71 = (uint32_t)v69;
    v72 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
    v73 = (uint32_t)v_fcmp_olt32x4(0, v59);
    v74 = (uint32_t)v56;
    v75 = v_shuffle32x4(v56, v56, 3, 3, 7, 7);
    v76 = v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v60, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v66, v63) & v_fcmp_olt32x4(v62, v63), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v60, 0, 1, 6, 3), v_shuffle32x4(v69, v69, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v66, v62), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v72, v72, 1, 2), v60, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v60, 4, 1, 2, 3)))));
    v77 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
    v78 = v_shuffle32x4(v77, v76, 0, 5, 2, 7);
    v79 = v_shuffle32x4(v77, v76, 4, 1, 2, 7);
    v80 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6)), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle64x2(v76, v77, 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v76, v75))))));
    local_f8 = v80;
    sub_14543a7a0(((struct s_1401a1530_0 *)(v7)), &local_f8, local_1d8, local_22c, ((uint64_t)(local_248)), ((uint64_t)(&local_24c)));
    v81 = *(uint128_t *)local_1d8;
    v82 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
    v83 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
    v84 = *(float_u *)local_22c;
    *(uint128_t *)&local_208[16] = v75;
    v85 = v_fneg32x4(v83);
    v86 = v_fmuladd32x4(v85, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v81, v81, 2, 0, 5, 7)));
    v87 = v_fadd32x4(v86, v86);
    v88 = *(uint128_t *)local_248;
    v89 = v_fadd32x4(v_fmuladd32x4(v75, v87, v81), v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v87, v87, 2, 0, 5, 7))));
    *(uint128_t *)local_1d8 = v89;
    v90 = v_fmuladd32x4(v85, v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v88, v88, 2, 0, 5, 7)));
    v91 = v_fadd32x4(v90, v90);
    v92 = v_fadd32x4(v_fmuladd32x4(v75, v91, v88), v_fmuladd32x4(v85, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v91, v91, 2, 0, 5, 7))));
    *(uint128_t *)local_248 = v92;
    if (a2->f0x219_8 == 1) {
        v93 = f32_fma(f32_max_x86(v84, as_f32(local_24c)), 10.0f, 1.0f);
        v94 = ~(uint128_t)(uint32_t)-(int32_t)(v93 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v93) * 0.5f), 0, 32);
    } else {
        v94 = 0;
    }
    v95 = *(float_u *)&local_22c[4];
    v96 = (struct s_145439930_32 *)a5;
    self->f0x384_32 = v94;
    if (__builtin_expect(!!(v84 > v95), 0)) {
        local_118 = *(uint128_t *)local_1d8;
        ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_108, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_118)));
        v98 = (void *)v96->f0x8_64;
        v97 = v96->f0x4_32;
        v96->f0x4_32 = v97 + 1;
        v99 = ((char *)(v98)) + ((uint64_t)v97 << 6);
        *(uint8_t *)(((char *)(v99)) + 52) = self->f0x38d_8 - 1;
        *(uint32_u *)(((char *)(v99)) + 44) = self->f0x590_32;
        *(ptr_u *)(((char *)(v99)) + 32) = ((char *)((void *)self)) + 1424;
        *(float_u *)(((char *)(v99)) + 40) = v84;
        *(uint128_t *)(((char *)(v99)) + 16) = 0;
        *(uint128_t *)v99 = v89;
        *(float_u *)(((char *)(v99)) + 48) = 1.0f / as_f32(local_108);
        *(uint8_t *)(((char *)(v99)) + 53) = 1;
    } else {
        self->f0x590_32 = 0;
    }
    v100 = as_f32(local_24c);
    v101 = (struct s_145439930_33 *)a6;
    if (__builtin_expect(!!(v100 > v95), 0)) {
        v102 = self->f0x5ac_8;
        local_138 = *(uint128_t *)local_248;
        ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_128, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_138)));
        v104 = (void *)v96->f0x8_64;
        v103 = v96->f0x4_32;
        v96->f0x4_32 = v103 + 1;
        v105 = ((char *)(v104)) + ((uint64_t)v103 << 6);
        *(uint8_t *)(((char *)(v105)) + 52) = self->f0x38d_8 - 1;
        *(uint32_u *)(((char *)(v105)) + 44) = self->f0x594_32;
        *(ptr_u *)(((char *)(v105)) + 32) = ((char *)((void *)self)) + 1428;
        *(float_u *)(((char *)(v105)) + 40) = v100;
        v101 = (struct s_145439930_33 *)a6;
        *(uint128_t *)(((char *)(v105)) + 16) = 0;
        *(uint128_t *)v105 = v92;
        *(float_u *)(((char *)(v105)) + 48) = 1.0f / as_f32(local_128);
        *(uint8_t *)(((char *)(v105)) + 53) = v102;
    } else {
        self->f0x594_32 = 0;
    }
    if (v101 == NULL) {
        return;
    }
    if (__builtin_expect(!!(self->f0x1bc_8 != 4), 1)) {
        v106 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v107 = self->f0x180_32;
        v108 = *(uint128_t *)&local_208[32];
        v109 = self->f0x184_32;
        v110 = self->f0x188_32;
        *(uint64_u *)&local_22c[4] = 0x8000000080000000;
        *(uint64_u *)&local_22c[12] = 0x8000000080000000;
        v111 = v_fmuladd32x4(v25, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v108)));
        *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)self)) + 368);
        sub_14543b480(((struct s_1401a1530_0 *)(v7)), local_148, local_1d8);
        local_158 = v80;
        sub_14543b800(self, ((struct s_1400947e0_0 *)(local_248)), ((struct s_140006c10_32 *)(&local_158)), ((struct s_140006c10_32 *)(local_148)), ((uint64_t)(local_1d8)));
        v112 = *(uint32_u *)local_1d8;
        v113 = *(uint32_u *)&local_1d8[4];
        v114 = *(uint32_u *)&local_1d8[8];
        v115 = *(uint32_u *)&local_1d8[16];
        v116 = *(uint32_u *)&local_1d8[20];
        v117 = v_fmuladd32x4(v25, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v108)));
        v118 = *(uint32_u *)&local_1d8[32];
        v119 = *(uint32_u *)&local_1d8[24];
        v120 = *(uint32_u *)&local_1d8[36];
        local_218 = v117;
        v121 = v_fmuladd32x4(v25, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v108)));
        v122 = *(uint32_u *)&local_1d8[40];
        v123 = v_shuffle32x4(v121, 0, 0, 4, 1, 5);
        v124 = v_fmuladd32x4(v25, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v108)));
        v125 = v_shuffle32x4(v117, v124, 0, 4, 1, 5);
        v126 = (uint32_t)v111;
        v127 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v117, v124, 2, 6, 3, 7), v_shuffle32x4(v121, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v125, v123, 2, 6, 3, 7), v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v123, 0, 4, 1, 5), v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
        ((struct class_14667aee0 *)(self))->sub_14543a8a0(local_208, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_218)));
        v128 = *(float_u *)local_208;
        if (__builtin_expect(!!(v128 != 0.0f), 0)) {
            v129 = v101->f0x4_32;
            v130 = *(uint32_u *)local_248;
            v131 = (void *)v101->f0x8_64;
            v101->f0x4_32 = v129 + 1;
            v132 = ((char *)(v131)) + (uint64_t)v129 * 80;
            *(uint8_t *)(((char *)(v132)) + 52) = self->f0x38d_8 - 1;
            *(uint32_u *)(((char *)(v132)) + 44) = self->f0x580_32;
            *(ptr_u *)(((char *)(v132)) + 32) = ((char *)((void *)self)) + 1408;
            *(uint32_u *)(((char *)(v132)) + 40) = v130 ^ 0x80000000;
            *(uint128_t *)(((char *)(v132)) + 16) = 0;
            *(uint128_t *)v132 = v117;
            v133 = 1.0f / v128;
            *(float_u *)(((char *)(v132)) + 48) = v133;
            *(uint32_u *)(((char *)(v132)) + 64) = (uint32_t)v127 ^ 0x80000000;
            *(uint8_t *)(((char *)(v132)) + 53) = 0;
            v134 = v_shuffle32x4((uint128_t)as_u32(v133), (uint128_t)as_u32(v133), 0, 0, 0, 0);
            v135 = self->f0x198_f32;
            *(uint32_u *)(((char *)(v132)) + 68) = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v135), (uint128_t)as_u32(v135 * as_f32((uint32_t)v134 ^ 0x80000000)), (uint128_t)as_u32(v135));
            *(uint64_u *)(((char *)(v132)) + 72) = v_fmul32x4((uint128_t)self->f0x19c_64, v134);
        }
        local_218 = v121;
        ((struct class_14667aee0 *)(self))->sub_14543a8a0(local_208, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_218)));
        v136 = *(float_u *)local_208;
        if (v136 != 0.0f) {
            v137 = v101->f0x4_32;
            v138 = *(uint32_u *)&local_248[4];
            v101->f0x4_32 = v137 + 1;
            v139 = (void *)v101->f0x8_64;
            v140 = ((char *)(v139)) + (uint64_t)v137 * 80;
            *(uint8_t *)(((char *)(v140)) + 52) = self->f0x38d_8 - 1;
            *(uint32_u *)(((char *)(v140)) + 44) = self->f0x584_32;
            *(ptr_u *)(((char *)(v140)) + 32) = ((char *)((void *)self)) + 1412;
            *(uint32_u *)(((char *)(v140)) + 40) = v138 ^ 0x80000000;
            *(uint128_t *)(((char *)(v140)) + 16) = 0;
            *(uint128_t *)v140 = v121;
            v141 = 1.0f / v136;
            *(float_u *)(((char *)(v140)) + 48) = v141;
            *(uint32_u *)(((char *)(v140)) + 64) = (uint32_t)v_shuffle32x4(v127, v127, 1, 1, 3, 3) ^ 0x80000000;
            *(uint8_t *)(((char *)(v140)) + 53) = 0;
            v142 = v_shuffle32x4((uint128_t)as_u32(v141), (uint128_t)as_u32(v141), 0, 0, 0, 0);
            v143 = self->f0x198_f32;
            *(uint32_u *)(((char *)(v140)) + 68) = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v143), (uint128_t)as_u32(v143 * as_f32((uint32_t)v142 ^ 0x80000000)), (uint128_t)as_u32(v143));
            *(uint64_u *)(((char *)(v140)) + 72) = v_fmul32x4((uint128_t)self->f0x19c_64, v142);
        }
        local_218 = v124;
        ((struct class_14667aee0 *)(self))->sub_14543a8a0(local_208, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_218)));
        v144 = *(float_u *)local_208;
        if (v144 != 0.0f) {
            v145 = v101->f0x4_32;
            v146 = *(uint32_u *)&local_248[8];
            v101->f0x4_32 = v145 + 1;
            v147 = (void *)v101->f0x8_64;
            v148 = ((char *)(v147)) + (uint64_t)v145 * 80;
            *(uint8_t *)(((char *)(v148)) + 52) = self->f0x38d_8 - 1;
            *(uint32_u *)(((char *)(v148)) + 44) = self->f0x588_32;
            *(ptr_u *)(((char *)(v148)) + 32) = ((char *)((void *)self)) + 1416;
            *(uint32_u *)(((char *)(v148)) + 40) = v146 ^ 0x80000000;
            *(uint128_t *)(((char *)(v148)) + 16) = 0;
            *(uint128_t *)v148 = v124;
            v149 = 1.0f / v144;
            *(float_u *)(((char *)(v148)) + 48) = v149;
            *(uint32_u *)(((char *)(v148)) + 64) = (uint32_t)v_shuffle64x2(v127, v127, 1, 2) ^ 0x80000000;
            *(uint8_t *)(((char *)(v148)) + 53) = 0;
            v150 = v_shuffle32x4((uint128_t)as_u32(v149), (uint128_t)as_u32(v149), 0, 0, 0, 0);
            v151 = self->f0x198_f32;
            *(uint32_u *)(((char *)(v148)) + 68) = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v151), (uint128_t)as_u32(v151 * as_f32((uint32_t)v150 ^ 0x80000000)), (uint128_t)as_u32(v151));
            *(uint64_u *)(((char *)(v148)) + 72) = v_fmul32x4((uint128_t)self->f0x19c_64, v150);
        }
        v106 = *(uint128_t *)&local_22c[4];
    }
    if ((self->f0x1bd_8 & 1) == 0) {
        return;
    }
    v152 = v83 ^ v106;
    local_168 = v80;
    sub_14543a7a0(((struct s_1401a1530_0 *)(((char *)((void *)self)) + 160)), &local_168, local_1d8, local_22c, ((uint64_t)(local_248)), ((uint64_t)(&local_24c)));
    v153 = *(uint128_t *)local_1d8;
    v154 = *(uint128_t *)&local_208[16];
    v155 = *(uint128_t *)local_248;
    v156 = *(float_u *)local_22c;
    v157 = v_fmuladd32x4(v152, v_shuffle32x4(v153, v153, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v153, v153, 2, 0, 5, 7)));
    v158 = v_fadd32x4(v157, v157);
    v159 = v_fmuladd32x4(v152, v_shuffle32x4(v158, v158, 1, 2, 4, 7), v_fmuladd32x4(v82, v_shuffle32x4(v158, v158, 2, 0, 5, 7), v_fmuladd32x4(v154, v158, v153)));
    v160 = v_fmuladd32x4(v152, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v82, v_shuffle32x4(v155, v155, 2, 0, 5, 7)));
    *(uint128_t *)local_1d8 = v159;
    v161 = v_fadd32x4(v160, v160);
    v162 = v_fmuladd32x4(v152, v_shuffle32x4(v161, v161, 1, 2, 4, 7), v_fmuladd32x4(v82, v_shuffle32x4(v161, v161, 2, 0, 5, 7), v_fmuladd32x4(v161, v154, v155)));
    *(uint128_t *)local_248 = v162;
    if (v156 > 0.0f) {
        local_188 = *(uint128_t *)local_1d8;
        ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_178, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_188)));
        v163 = as_f32(local_178);
        if (v163 != 0.0f) {
            v164 = v101->f0x4_32;
            v101->f0x4_32 = v164 + 1;
            v165 = (void *)v101->f0x8_64;
            v166 = ((char *)(v165)) + (uint64_t)v164 * 80;
            *(uint8_t *)(((char *)(v166)) + 52) = self->f0x38d_8 - 1;
            *(uint32_u *)(((char *)(v166)) + 44) = self->f0x5a4_32;
            *(ptr_u *)(((char *)(v166)) + 32) = ((char *)((void *)self)) + 1444;
            *(float_u *)(((char *)(v166)) + 40) = v156;
            *(uint128_t *)(((char *)(v166)) + 16) = 0;
            *(uint128_t *)v166 = v159;
            v167 = 1.0f / v163;
            *(float_u *)(((char *)(v166)) + 48) = v167;
            *(uint32_u *)(((char *)(v166)) + 64) = 0;
            *(uint8_t *)(((char *)(v166)) + 53) = 0;
            v168 = self->f0x1a4_f32;
            if (!(v168 >= 0.0f)) {
                v168 = v168 * as_f32((uint32_t)v106 ^ as_u32(v167));
            }
            *(float_u *)(((char *)(v166)) + 68) = v168;
            *(uint64_u *)(((char *)(v166)) + 72) = v_fmul32x4((uint128_t)self->f0x1a8_64, v_shuffle32x4((uint128_t)as_u32(v167), (uint128_t)as_u32(v167), 0, 0, 0, 0));
        }
    }
    v169 = as_f32(local_24c);
    if (!(v169 > 0.0f)) {
        return;
    }
    local_1a8 = *(uint128_t *)local_248;
    ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_198, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_1a8)));
    v170 = as_f32(local_198);
    if (v170 != 0.0f) {
        v171 = v101->f0x4_32;
        v101->f0x4_32 = v171 + 1;
        v172 = (void *)v101->f0x8_64;
        v173 = ((char *)(v172)) + (uint64_t)v171 * 80;
        *(uint8_t *)(((char *)(v173)) + 52) = self->f0x38d_8 - 1;
        *(uint32_u *)(((char *)(v173)) + 44) = self->f0x5a0_32;
        *(ptr_u *)(((char *)(v173)) + 32) = ((char *)((void *)self)) + 1440;
        *(float_u *)(((char *)(v173)) + 40) = v169;
        *(uint128_t *)(((char *)(v173)) + 16) = 0;
        *(uint128_t *)v173 = v162;
        v174 = 1.0f / v170;
        *(float_u *)(((char *)(v173)) + 48) = v174;
        *(uint32_u *)(((char *)(v173)) + 64) = 0;
        *(uint8_t *)(((char *)(v173)) + 53) = 0;
        v175 = self->f0x1a4_f32;
        if (!(v175 >= 0.0f)) {
            v175 = v175 * as_f32((uint32_t)v106 ^ as_u32(v174));
        }
        *(float_u *)(((char *)(v173)) + 68) = v175;
        *(uint64_u *)(((char *)(v173)) + 72) = v_fmul32x4((uint128_t)self->f0x1a8_64, v_shuffle32x4((uint128_t)as_u32(v174), (uint128_t)as_u32(v174), 0, 0, 0, 0));
    }
    return;
}

void sub_14543a7a0(struct s_14543a7a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint8_t v2;
    float v3, v4, v6, v7, v8, v9;
    uint32_t v5;
    uint8_t local_98[88];
    uint128_t local_38;

    v1 = (void *)a5;
    local_38 = *(uint128_t *)a2;
    sub_14543ae30(a1, &local_38, ((struct s_1410ad170_0 *)(local_98)), 1);
    *(uint128_t *)a3 = *(uint128_t *)local_98;
    *(uint128_t *)v1 = *(uint128_t *)&local_98[48];
    v2 = a1->f0x7c_8;
    if (__builtin_expect(!!(v2 != 4), 0)) {
        if (v2 > 3) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = *(float_u *)&local_98[16];
            *(float_u *)a4 = v3;
            break;
        case 1:
            *(uint32_u *)a4 = 0xff7fffff;
            break;
        case 2:
            v4 = *(float_u *)&local_98[16] - *(float_u *)&local_98[32];
            *(float_u *)a4 = v4;
            break;
        case 3:
            *(float_u *)a4 = *(float_u *)&local_98[16] - *(float_u *)&local_98[32];
            v5 = 0xff7fffff;
            *(uint32_u *)a6 = v5;
            return;
        default:
            __unreachable();
        }
    } else {
        v6 = *(float_u *)&local_98[16] - *(float_u *)&local_98[32];
        *(float_u *)a4 = v6;
    }
    v7 = *(float_u *)&local_98[64];
    v8 = v7 - *(float_u *)&local_98[84];
    v9 = *(float_u *)&local_98[80] - v7;
    if (v8 > v9) {
        v5 = as_u32(v8);
        *(uint32_u *)a6 = v5;
        return;
    }
    *(uint128_t *)v1 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = as_u32(v9);
    *(uint32_u *)a6 = v5;
    return;
}

void class_14667aee0::sub_14543a8a0(void *a2, struct s_1405ab720_37 *a3, struct s_140005a50_0 *a4)
{
    uint8_t v1;
    void *v2, *v20, *v34;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38;
    uint64_t v35, v36;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[12];

    v1 = this->f0x38d_8;
    v2 = *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v1 << 3) + 16);
    v3 = *(uint128_t *)(((char *)(v2)) + 64);
    v4 = *(uint128_t *)(((char *)(v2)) + 96);
    v5 = *(uint128_t *)(((char *)(v2)) + 80);
    v6 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v7 = a4->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = a4->f0x4_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = a4->f0x8_32;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v13, v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v6, v9, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v6, v9, 0, 4, 1, 5), v8)));
    v14 = *(uint128_t *)(((char *)(v2)) + 128);
    v15 = *(uint128_t *)(((char *)(v2)) + 112);
    v16 = *(uint128_t *)(((char *)(v2)) + 144);
    v17 = v_shuffle32x4(v15, v16, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    *(uint128_t *)local_f8 = v_fmuladd32x4(v13, v_shuffle32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v8)));
    if (__builtin_expect(!!(a3->f0x218_8 != 0), 0)) {
        *(ptr_u *)local_78 = local_f8;
        *(uint32_u *)&local_78[8] = 1;
        sub_14543ab80(a3, ((struct s_140004ce0_1 *)(local_78)), v1);
        v19 = *(uint128_t *)&local_f8[16];
    } else {
        v20 = *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)this->f0x38c_8 << 3) + 16);
        v21 = *(uint128_t *)(((char *)(v20)) + 80);
        v22 = *(uint128_t *)(((char *)(v20)) + 64);
        v23 = *(uint128_t *)(((char *)(v20)) + 96);
        v24 = *(uint128_t *)(((char *)(v20)) + 112);
        v25 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v27 = *(uint128_t *)(((char *)(v20)) + 128);
        v28 = v_fneg32x4(v13);
        v29 = v_fmuladd32x4(v28, v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v8))));
        v30 = *(uint128_t *)(((char *)(v20)) + 144);
        v31 = v_shuffle32x4(v27, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_d8[16] = v29;
        v32 = v_shuffle32x4(v24, v30, 0, 4, 1, 5);
        v33 = v_fmuladd32x4(v28, v_shuffle32x4(v_shuffle32x4(v24, v30, 2, 6, 3, 7), v_shuffle32x4(v27, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v32, v31, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v32, v31, 0, 4, 1, 5), v8))));
        *(uint128_t *)local_d8 = v33;
        v34 = (void *)(uint64_t)this->vt;
        v35 = *(uint64_u *)(((char *)(v34)) + 88);
        if (__builtin_expect(!!(v35 != (uint64_t)class_14667ae50__vf11), 0)) {
            if (__builtin_expect(!!(v35 != (uint64_t)class_14667cf40__vf11), 0)) {
                ((fn_t)v35)(this, local_f8, local_98, v33);
                v34 = (void *)(uint64_t)this->vt;
            } else {
                class_14667cf40__vf11((struct class_14667cf40 *)this, local_f8, local_98);
            }
        } else {
            class_14667ae50__vf11((struct class_14667ae50 *)this, ((struct s_14025e1e0_0 *)(local_f8)), local_98);
        }
        v36 = *(uint64_u *)(((char *)(v34)) + 96);
        if (__builtin_expect(!!(v36 != (uint64_t)class_14667ae50__vf12), 0)) {
            if (v36 != (uint64_t)class_14667cf40__vf12) {
                ((fn_t)v36)(this, local_d8, local_b8);
                v29 = *(uint128_t *)&local_d8[16];
            } else {
                class_14667cf40__vf12((struct class_14667cf40 *)this, local_d8, local_b8);
            }
        } else {
            class_14667ae50__vf12((struct class_14667ae50 *)this, ((struct s_14025e1e0_0 *)(local_d8)), local_b8);
        }
        v19 = v_fsub32x4(v_fadd32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)&local_b8[16]), v_fadd32x4(v29, *(uint128_u *)&local_98[16]));
    }
    v37 = v_shuffle32x4(v_fmul32x4(v19, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    return;
}

void sub_14543ab80(void *a1, struct s_14543ab80_1 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v9, v10, v13, v22, v27;
    bool v2, v21;
    uint64_t v3, v4, v5, v6, v8, v12, v15, v17, v18, v19, v23, v24, v25, v26, v30, v31, v33, v34, v35,
        v37, v38, v39, v42;
    void *v7, *v11, *v40;
    uint8_t v14, v20, v29;
    struct s_14543ab80_32 *v16;
    struct s_14543ab80_37 *v28;
    struct s_14543ab80_33 *v32;
    struct s_14543ab80_34 *v36;
    uint128_t v41;
    uint8_t local_148[128];
    uint8_t local_c8[136];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x8_32;
    *(ptr_u *)&local_c8[128] = a2;
    v2 = v1 == 0;
    if (__builtin_expect(!!(!v2), 1)) {
        v3 = (uint64_t)v1 << 5;
        __chkstk();
        v4 = (uint64_t)local_148 - v3;
        v5 = a2->f0x0_64 + 16;
        v6 = 0;
        do {
            v7 = (void *)(v5 + v6);
            v8 = v4 + v6;
            *(uint128_t *)(v8 + 16) = *(uint128_t *)v7;
            *(uint128_t *)v8 = *(uint128_t *)(((char *)(v7)) - 16);
            v6 = v6 + 32;
        } while (__clobbered_r10 != v6);
        if ((uint8_t)a3 == 0) {
            v9 = v1;
            v10 = 0;
        } else {
            v11 = ((char *)(a1)) + 280;
            if (v2) goto L_b36;
            *(ptr_u *)&local_c8[120] = v11;
            v12 = 1;
            v9 = v1;
            v13 = 0;
            do {
                v14 = (uint8_t)a3 - 1;
                v15 = (a3 & 0xffffffffffffff00) | v14;
                v16 = ((struct class_14667ae50 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v14 << 3))));
                if (__builtin_expect(!!((uint32_t)v12 == 0), 1)) {
                    v12 = 0;
                } else {
                    v17 = v4;
                    v18 = 0;
                    do {
                        v19 = *(uint64_u *)(v16->f0x0_64 + 88);
                        if (v19 != (uint64_t)class_14667ae50__vf11) {
                            ((fn_t)v19)(v16, v17);
                            v9 = *(uint32_u *)(*(uint64_u *)&local_c8[128] + 8);
                            v15 = __clobbered_r8;
                        } else {
                            class_14667ae50__vf11((struct class_14667ae50 *)v16, ((struct s_14025e1e0_0 *)(v17)), ((void *)(v17)));
                            v15 = v17;
                        }
                        v18 = v18 + 1;
                        v12 = v9;
                        v17 = v17 + 32;
                    } while (v18 < v12);
                }
                v10 = v13 + 1;
                *(ptr_u *)(local_c8 + ((uint64_t)v13 << 3) - 128) = v16;
                v20 = v16->f0x38c_8;
                a3 = (v15 & 0xffffffffffffff00) | v20;
                v11 = *(ptr_u *)&local_c8[120];
                v13 = v10;
            } while (v20 != 0);
        }
        v21 = v9 == 0;
        if (v21) {
            v22 = 0;
            goto L_b16;
        }
        v23 = (uint64_t)(v9 + v21) << 5;
        v24 = 0;
        do {
            v25 = v4 + v24;
            v26 = v25 + 16;
            *(uint128_t *)v26 = *(uint128_u *)v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)v25 = *(uint128_u *)v25 ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = v24 + 32;
        } while (v23 != v24);
        v22 = v9;
        goto L_b16;
    }
    if ((uint8_t)a3 == 0) {
        return;
    }
    v11 = ((char *)(a1)) + 280;
    v4 = 0;
L_b36:
    v27 = 0;
    for (;;) {
        v10 = v27 + 1;
        v28 = ((struct s_1400d12d0_0 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint8_t)((uint8_t)a3 - 1) << 3))));
        *(ptr_u *)(local_c8 + ((uint64_t)v27 << 3) - 128) = v28;
        v29 = v28->f0x38c_8;
        a3 = (a3 & 0xffffffffffffff00) | v29;
        if (v29 == 0) {
            v22 = 0;
            v9 = v1;
            break;
        }
        v27 = v10;
    }
L_b16:
    if (v10 != 0) {
        if (v22 == 0) {
            return;
        }
        v30 = 1;
        v31 = v10;
        do {
            if (__builtin_expect(!!((uint32_t)v30 == 0), 0)) {
                v30 = 0;
            } else {
                v32 = ((struct class_14667ae50 *)(*(ptr_u *)(local_c8 + (v31 << 3) - 136)));
                v33 = v4;
                v34 = 0;
                do {
                    v35 = *(uint64_u *)(v32->f0x0_64 + 96);
                    if (v35 != (uint64_t)class_14667ae50__vf12) {
                        ((fn_t)v35)(v32, v33);
                        v9 = *(uint32_u *)(*(uint64_u *)&local_c8[128] + 8);
                    } else {
                        class_14667ae50__vf12((struct class_14667ae50 *)v32, ((struct s_14025e1e0_0 *)(v33)), ((void *)(v33)));
                    }
                    v34 = v34 + 1;
                    v30 = v9;
                    v33 = v33 + 32;
                } while (v34 < v30);
                v22 = v30;
            }
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    if (v22 == 0) {
        return;
    }
    v36 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_c8[128]));
    v37 = 0;
    v38 = 16;
    for (;;) {
        v37 = v37 + 1;
        v39 = v36->f0x0_64 + v38;
        v40 = (void *)(v39 - 16);
        v41 = *(uint128_t *)v40;
        v42 = v4 + v38;
        *(uint128_t *)v39 = v_fadd32x4(*(uint128_t *)v39, *(uint128_u *)v42);
        *(uint128_t *)v40 = v_fadd32x4(v41, *(uint128_u *)(v42 - 16));
        if (v37 >= v36->f0x8_32) {
            return;
        }
        v38 = v38 + 32;
    }
}

void sub_14543ae30(struct s_14543ae30_0 *a1, void *a2, struct s_14543ae30_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v69;
    void *v8, *v16;
    uint8_t v68;
    uint64_t v70;
    uint32_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint32_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[32];

    v1 = *(uint128_t *)a2;
    if (a4 != 0) {
        v2 = *(uint128_t *)a1;
        v3 = (uint32_t)v1;
        v4 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
        v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = v_shuffle32x4(v5, v4, 0, 5, 2, 7);
        v7 = v_shuffle32x4(v5, v4, 4, 1, 2, 7);
        v1 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v_shuffle32x4(v7, v7, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_shuffle64x2(v4, v5, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v4))));
    }
    sub_144e161e0(a1, &local_138);
    local_178 = v1;
    sub_144e163e0(local_158, ((struct s_140006c10_32 *)(&local_178)), &local_138, &local_148);
    v8 = ((char *)((void *)a3)) + 32;
    sub_144e16890(a1, &local_198, local_158, v8, 0, ((uint64_t)(&local_138)), ((uint64_t)(local_128)));
    v9 = *(uint128_t *)local_128;
    v10 = *(uint128_t *)a1;
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7));
    v13 = v_fmuladd32x4(v12, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v9, v9, 2, 0, 5, 7)));
    v14 = v_fadd32x4(v13, v13);
    v15 = a1->f0xc_32;
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v9), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
    v16 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v16 = *(uint128_t *)&local_128[16];
    *(uint128_t *)(((char *)((void *)a3)) + 48) = local_148;
    v17 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v18 = local_138;
    v19 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), v17));
    v21 = v_fadd32x4(v20, v20);
    v22 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v1, v1, 3, 3, 7, 7), v18), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v17)));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    v28 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v18);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v27), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v36 = u128(0x3f80000000000000, 0x0);
    } else {
        v37 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v38 = (uint32_t)v37;
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v37, v37, 1, 1, 5, 5);
        v41 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
        v42 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v39, v40), v_select32x4(v_fcmp_olt32x4(v39, v41), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v40, v41), 0x3f80000000000000, u128(0x3f800000, 0x0))), v32);
        v43 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7)), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_shuffle32x4(v27, v27, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v35), 0, 1, 2, 4);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    }
    v48 = (uint32_t)v36;
    v49 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v50 = v_shuffle32x4(v49, v1, 0, 5, 2, 7);
    v51 = v_shuffle32x4(v49, v1, 4, 1, 2, 7);
    v52 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_shuffle32x4(v51, v51, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_shuffle64x2(v1, v49, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v50, v50, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v1))));
    v53 = v_shuffle32x4(v_fmul32x4(v52, v18), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_shuffle32x4(v52, v52, 3, 3, 7, 7);
    v57 = rcpps(v56);
    v58 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v55);
    v60 = rcpps(v59);
    v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v64, v64), v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v62)));
    v66 = v_select32x4(v_fcmp_oeq32x4(v56, v58), v_select32x4(v_fcmp_olt32x4(0, v55), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v58), v_fadd32x4(v65, v_select32x4(v_fcmp_olt32x4(v55, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v65));
    v67 = v_fadd32x4(v66, v66);
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v67), v_fadd32x4(v67, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v67, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v67, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v67));
    v68 = a1->f0x7c_8;
    if (__builtin_expect(!!(v68 != 4), 1)) {
        if (__builtin_expect(!!(v68 > 3), 1)) {
            return;
        }
        switch ((uint64_t)v68) {
        case 0:
            v69 = u128(0x3ae4c3883ae4c388, 0x3ae4c3883ae4c388);
            break;
        case 1:
            v69 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            break;
        case 2:
            v70 = 0x3c0efa35bc0efa35;
            a3->f0x50_64 = v70;
            return;
        case 3:
            v70 = 0x7f7fffffff7fffff;
            a3->f0x50_64 = v70;
            return;
        default:
            __unreachable();
        }
        *(uint128_t *)v16 = v69;
    } else if (a1->f0x7e_8 == 1) {
        local_188 = *(uint128_t *)v8;
        sub_14249d3f0(((struct s_14032c8a0_2 *)(a1)), ((struct s_1400df830_33 *)(local_128)), &local_188, &local_198, ((uint64_t)(&local_168)));
        a3->f0x50_32 = local_198;
        a3->f0x54_32 = local_168;
        return;
    }
    v70 = a1->f0x10_64;
    a3->f0x50_64 = v70;
    return;
}

void sub_14543b480(struct s_14543a7a0_0 *a1, void *a2, void *a3)
{
    float v1, v3, v21;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a3;
    sub_14543a7a0(a1, &local_68, &local_78, &local_90, ((uint64_t)(&local_88)), ((uint64_t)(&local_8c)));
    v1 = as_f32(local_8c);
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        v2 = (uint128_t)as_u32(v1 * 0.5f);
        v3 = f32_fma(v1, -0.31830987f, -0.5f);
        v4 = insert128(0xbea2f983, as_u32(v3), 0, 32);
        v5 = v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
        v6 = v_sitof32x4(v5);
        v7 = v_fmuladd32x4(v6, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
        v10 = v5 & u128(0x100000001, 0x100000001);
        v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
        v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
        v14 = v_fmul32x4(v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), local_88);
        v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v4, v4)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
        v16 = *(uint128_t *)a2;
        v17 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_shuffle32x4(v17, v16, 0, 5, 2, 7);
        v19 = (uint32_t)v14;
        v20 = v_shuffle32x4(v17, v16, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle64x2(v16, v17, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v16))));
    }
    v21 = as_f32(local_90);
    if (v21 > 0.0f) {
        v22 = (uint128_t)as_u32(v21 * 0.5f);
        v23 = (uint128_t)as_u32(f32_fma(v21, -0.31830987f, -0.5f));
        v24 = v_ftosi_rtz32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0));
        v25 = v_sitof32x4(v24);
        v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        v27 = v_fmul32x4(v26, v26);
        v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
        v29 = v24 & u128(0x100000001, 0x100000001);
        v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
        v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
        v33 = v_fmul32x4(v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), local_78);
        v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21))) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v35 = *(uint128_t *)a2;
        v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = v_shuffle32x4(v36, v35, 0, 5, 2, 7);
        v38 = (uint32_t)v33;
        v39 = v_shuffle32x4(v36, v35, 4, 1, 2, 7);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v35, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v35))));
    }
    return;
}

void sub_14543b800(struct class_14667ae50 *a1, struct s_14543b800_1 *a2, struct s_14543b800_2 *a3, struct s_14543b800_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v44;
    float v42, v43, v45;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (void *)a5;
    v2 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)a2 = 0;
    sub_144e161e0(((struct s_1401a1530_0 *)(v2)), &local_c8);
    v3 = *(uint128_t *)a3;
    v4 = local_c8;
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v5));
    v8 = v_fadd32x4(v7, v7);
    v9 = a3->f0xc_32;
    v10 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v4), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    sub_144e161e0(((struct s_1401a1530_0 *)(v2)), &local_d8);
    v11 = *(uint128_t *)a4;
    v12 = local_d8;
    v13 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v14 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
    v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v13));
    v16 = v_fadd32x4(v15, v15);
    v17 = a4->f0xc_32;
    local_e8 = v3;
    v18 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v12), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
    v19 = sub_14543bc00(((struct s_1401a1530_0 *)(v2)), ((struct s_140006c10_32 *)(&local_e8)));
    local_f8 = v11;
    v20 = sub_14543bc00(((struct s_1401a1530_0 *)(v2)), ((struct s_140006c10_32 *)(&local_f8)));
    v21 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v18, v10), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
    v25 = (uint32_t)v24;
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = v26 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v28 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58), v27), v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v18);
    v29 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v21, v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = rsqrtps(v33);
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
    *(uint128_t *)(((char *)(v1)) + 16) = v35;
    v36 = v_fadd32x4(v26, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    if ((v_fcmp_ugt32x4(v36, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27);
        v38 = rsqrtps(v37);
        v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
        v40 = v_fmul32x4(v26, v26);
        v41 = v_fmuladd32x4(v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v40, v40), v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        a2->f0x4_32 = -(int32_t)!(1.0f <= as_f32((uint32_t)v36)) & (uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) + -1e-5f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v26, v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v39)));
    }
    v42 = as_f32((uint32_t)v20) - as_f32((uint32_t)v19);
    if (__builtin_expect(!!(a1->f0x8c_8 == 3), 0)) {
        v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v44 = fmodf(v43 + v42, 6.2831855f);
        v45 = as_f32((uint32_t)v44) - v43;
        v42 = as_f32((uint32_t)v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32)));
    }
    *(uint128_t *)v1 = v10;
    a2->f0x0_f32 = v42;
    *(uint128_t *)(((char *)(v1)) + 32) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 1, 2, 4, 7)), v29, v_fmul32x4(v21, v_shuffle32x4(v35, v35, 2, 0, 5, 7)));
    return;
}

float sub_14543bc00(struct s_144e161e0_0 *a1, struct s_14543bc00_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v51;
    float v47, v48, v49, v50, v52;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    sub_144e161e0(a1, &local_c8);
    v2 = local_c8;
    v3 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v4 = v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7));
    v5 = v_fmuladd32x4(v4, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v3));
    v6 = v_fadd32x4(v5, v5);
    v7 = a2->f0xc_32;
    v8 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v2), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v3)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12));
    v14 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v2);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v13), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v21, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v22 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = (uint32_t)v22;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        v26 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        v27 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v24, v25), v_select32x4(v_fcmp_olt32x4(v24, v26), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v25, v26), 0x3f80000000000000, u128(0x3f800000, 0x0))), v18);
        v28 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v21), 0, 1, 2, 4);
        v29 = v_fmul32x4(v28, v28);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    } else {
        v33 = u128(0x3f80000000000000, 0x0);
    }
    v34 = (uint32_t)v33;
    v35 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = v_shuffle32x4(v35, v1, 0, 5, 2, 7);
    v37 = v_shuffle32x4(v35, v1, 4, 1, 2, 7);
    v38 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle64x2(v1, v35, 1, 2), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v1))));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v2), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v38, v38, 3, 3, 7, 7);
    v43 = rcpps(v42);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v41);
    v45 = rcpps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v47 = as_f32((uint32_t)v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44));
    v48 = v47 * v47;
    v49 = v48 * v48;
    v50 = f32_fma(v49 * v49 * v47, f32_fma(v48, f32_fma(v48, f32_fma(v48, f32_fma(v48, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v48 * v47, f32_fma(v48, f32_fma(v48, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v46 & (((uint32_t)v44 & 0x80000000) | 0x3fc90fdb)) + v47));
    v51 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v41)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v50 + as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v50), 0, 32)));
    v52 = as_f32((uint32_t)v51) + as_f32((uint32_t)v51);
    return as_f64(v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v52), 0, 32), insert128(v51, as_u32(v52 + -6.2831855f), 0, 32), v_select32x4(insert128(v51, (uint32_t)-(int32_t)(v52 < -3.1415927f), 0, 32), insert128(v51, as_u32(v52 + 6.2831855f), 0, 32), insert128(v51, as_u32(v52), 0, 32))));
}

void class_14667cf40__vf3(struct class_14667cf40 *self, struct s_14543c030_1 *a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14543c030_32 *v1;
    struct s_14543c030_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v49, v56, v58, v64, v67, v73, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    void *v11, *v13, *v53, *v54, *v59, *v74, *v75, *v96, *v97;
    float v27, v28, v29, v47, v55, v57, v60, v61, v62, v63, v65, v66, v68, v69, v70, v71, v76, v78, v79,
        v93, v98, v99;
    bool v31, v92;
    uint32_t v48, v51, v52, v72, v94, v95;
    struct s_14543c030_34 *v50;
    uint32_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;

    v1 = (struct s_14543c030_32 *)a6;
    v2 = ((struct s_1447ba080_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)(self->f0x38d_8 - 1) << 3) + 280)));
    v3 = v2->f0x340_32;
    v4 = v2->f0x344_32;
    v5 = v2->f0x348_32;
    v6 = v2->f0x300_32;
    v7 = v2->f0x304_32;
    v8 = v2->f0x308_32;
    v9 = v2->f0x318_32;
    v10 = v2->f0x328_32;
    v11 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v2->f0x38d_8 << 3) + 16);
    v12 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v11)));
    v13 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v2->f0x38c_8 << 3) + 16);
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)(((char *)(v13)) + 16);
    v16 = *(uint128_t *)(((char *)(v13)) + 32);
    v17 = v2->f0x310_32;
    v18 = v2->f0x314_32;
    v19 = v2->f0x320_32;
    v20 = v2->f0x324_32;
    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v6, v6, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v22, 0, 2, 4, 6), v_shuffle32x4(v24, v22, 1, 3, 5, 7));
    local_128 = v_fadd32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v_shuffle32x4(v23, v25, 1, 3, 5, 7));
    v26 = sub_144e27620(&local_128);
    v27 = self->f0x98_f32;
    v29 = v27 + self->f0x90_f32;
    v28 = v27 + self->f0x94_f32;
    v30 = (uint128_t)as_u32(v28 - v29);
    v31 = v_fcmp_olt32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)) == 0;
    if (__builtin_expect(!!(!v31), 0)) {
        v32 = (uint32_t)v26;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = (uint128_t)as_u32(a3);
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = v_fsub32x4(v33, v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0));
        v37 = v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v33);
        v38 = v_fcmp_olt32x4(v36, 0);
        v39 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v36, v_select32x4(v38, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v38, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v36);
        v40 = v_fcmp_olt32x4(v37, 0);
        v41 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v37, v_select32x4(v40, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v37);
        v42 = v_fadd32x4(v41, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v43 = v_fadd32x4(v39, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v44 = v_fcmp_olt32x4(v43, v42);
        v45 = v_fcmp_olt32x4(v35, v41) & v_fcmp_uge32x4(v43, v42);
        v46 = v44 & v_fcmp_olt32x4(v35, v39);
        if (a2->f0x219_8 == 1) {
            v47 = f32_fma(f32_min_x86(as_f32((uint32_t)v39), as_f32((uint32_t)v41)), -10.0f, 1.0f);
            v48 = (uint32_t)~(int32_t)-(int32_t)(v47 < 0.0f) & as_u32(f32_min_x86(1.0f, v47) * 0.5f);
        } else {
            v48 = 0;
        }
        self->f0x384_32 = v48;
        if ((v46 | v45) != 0) {
            v49 = *(uint128_t *)(((char *)((void *)self)) + 928);
            v50 = (struct s_14543c030_34 *)a5;
            if (__builtin_expect(!!(v44 != 0), 1)) {
                v51 = v39;
            } else {
                v49 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
                v51 = v41;
            }
            local_e8 = v49;
            ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_d8, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_e8)));
            v53 = (void *)v50->f0x8_64;
            v52 = v50->f0x4_32;
            v50->f0x4_32 = v52 + 1;
            v54 = ((char *)(v53)) + ((uint64_t)v52 << 6);
            *(uint8_t *)(((char *)(v54)) + 52) = self->f0x38d_8 - 1;
            *(uint32_u *)(((char *)(v54)) + 44) = self->f0x3fc_32;
            *(ptr_u *)(((char *)(v54)) + 32) = ((char *)((void *)self)) + 1020;
            *(uint32_u *)(((char *)(v54)) + 40) = v51;
            *(uint128_t *)(((char *)(v54)) + 16) = 0;
            *(uint128_t *)v54 = v49;
            *(float_u *)(((char *)(v54)) + 48) = 1.0f / as_f32(local_d8);
            *(uint8_t *)(((char *)(v54)) + 53) = 1;
        } else {
            self->f0x3fc_32 = 0;
        }
    }
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(self->f0x1bc_8 == 4), 0)) {
        v55 = as_f32((uint32_t)v26) - as_f32((uint32_t)sub_1409b3bd0(((struct s_1409b3bd0_0 *)(((char *)((void *)self)) + 16)), self->f0x170_32));
        v56 = insert128(v26, as_u32(v55), 0, 32);
        if (__builtin_expect(!!(v31), 0)) {
            v57 = as_f32(as_u32(v55) & 0x7fffffff);
            if (v57 > 3.1415927f) {
                v58 = insert128(0x40c90fdb, as_u32(6.2831855f - v57), 0, 32);
                v56 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v55 < 0.0f), 0, 32), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000));
            }
        }
        v59 = ((char *)((void *)self)) + 928;
        local_f8 = *(uint128_t *)v59;
        v60 = self->f0x180_f32;
        ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_138, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_f8)));
        if ((self->f0x1bd_8 & 8) != 0) {
            v61 = self->f0x198_f32;
            if (__builtin_expect(!!(v61 >= 0.0f), 0)) {
                v62 = v61 * as_f32(local_138);
            } else {
                v62 = as_f32(as_u32(v61) ^ 0x80000000);
            }
            v63 = self->f0x1b8_f32;
            if (v63 >= 0.0f) {
                v64 = (uint128_t)as_u32(v63 * as_f32(local_138));
            } else {
                v64 = (uint128_t)as_u32(v63) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v65 = f32_min_x86(v62, as_f32((uint32_t)v64));
            v66 = f32_fma(-as_f32((uint32_t)v64), as_f32((uint32_t)a4), -0.0f);
            v67 = v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(insert128(v56, (uint32_t)-(int32_t)(as_f32((uint32_t)v56) == 0.0f), 0, 32), u128(0x8000000080000000, 0x8000000080000000), u128(0xbf800000bf800000, 0xbf800000bf800000)));
            v68 = self->f0x408_f32;
            v69 = f32_fma(f32_min_x86(f32_sqrt(as_f32((uint32_t)v56 & 0x7fffffff) * (v65 + v65)), as_f32(as_u32(v60) & 0x7fffffff)), as_f32((uint32_t)v67), -v68);
            v60 = as_f32((uint32_t)v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v69 < v66), 0, 32), insert128(a4, as_u32(v66), 0, 32), insert128(v64, as_u32(f32_min_x86(as_f32((uint32_t)v64) * as_f32((uint32_t)a4), v69)), 0, 32))) + v68;
            v70 = 0.0f;
        } else {
            v70 = as_f32((uint32_t)v56);
        }
        v71 = as_f32(local_138);
        if (v71 != 0.0f) {
            v72 = v1->f0x4_32;
            v73 = *(uint128_t *)v59;
            v74 = (void *)v1->f0x8_64;
            v1->f0x4_32 = v72 + 1;
            v75 = ((char *)(v74)) + (uint64_t)v72 * 80;
            *(uint8_t *)(((char *)(v75)) + 52) = self->f0x38d_8 - 1;
            *(uint32_u *)(((char *)(v75)) + 44) = self->f0x3f8_32;
            *(ptr_u *)(((char *)(v75)) + 32) = ((char *)((void *)self)) + 1016;
            *(float_u *)(((char *)(v75)) + 40) = v70;
            *(uint128_t *)(((char *)(v75)) + 16) = 0;
            *(uint128_t *)v75 = v73;
            v76 = 1.0f / v71;
            *(float_u *)(((char *)(v75)) + 48) = v76;
            *(uint32_u *)(((char *)(v75)) + 64) = as_u32(v60) ^ 0x80000000;
            *(uint8_t *)(((char *)(v75)) + 53) = 0;
            v77 = v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0);
            v78 = self->f0x198_f32;
            *(uint32_u *)(((char *)(v75)) + 68) = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v78), (uint128_t)as_u32(v78 * as_f32((uint32_t)v77 ^ 0x80000000)), (uint128_t)as_u32(v78));
            *(uint64_u *)(((char *)(v75)) + 72) = v_fmul32x4((uint128_t)self->f0x19c_64, v77);
        }
    }
    if ((self->f0x1bd_8 & 1) == 0) {
        return;
    }
    v79 = self->f0x128_f32;
    v80 = (uint128_t)as_u32(as_f32((uint32_t)v26) - (v79 + self->f0x124_f32));
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    v82 = (uint128_t)as_u32(v79 + self->f0x120_f32 - as_f32((uint32_t)v26));
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = v_fcmp_olt32x4(v81, 0);
    v85 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v81, v_select32x4(v84, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v81);
    v86 = v_fcmp_olt32x4(v83, 0);
    v87 = v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v83, v_select32x4(v86, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v86, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v83);
    v88 = v_fadd32x4(v87, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v89 = v_fadd32x4(v85, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v90 = v_fcmp_olt32x4(v89, v88);
    if (((v90 & v_fcmp_olt32x4(0, v85)) | (v_fcmp_olt32x4(0, v87) & v_fcmp_uge32x4(v89, v88))) == 0) {
        return;
    }
    v91 = *(uint128_t *)(((char *)((void *)self)) + 928);
    v92 = v90 != 0;
    if (__builtin_expect(!!(!v92), 0)) {
        v91 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_118 = v91;
    ((struct class_14667aee0 *)(self))->sub_14543a8a0(&local_108, ((struct s_1405ab720_37 *)(a2)), ((struct s_140005a50_0 *)(&local_118)));
    v93 = as_f32(local_108);
    if (v93 == 0.0f) {
        return;
    }
    if (v92) {
        v94 = v85;
    } else {
        v94 = v87;
    }
    v95 = v1->f0x4_32;
    v96 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v95 + 1;
    v97 = ((char *)(v96)) + (uint64_t)v95 * 80;
    *(uint8_t *)(((char *)(v97)) + 52) = self->f0x38d_8 - 1;
    *(uint32_u *)(((char *)(v97)) + 44) = self->f0x400_32;
    *(ptr_u *)(((char *)(v97)) + 32) = ((char *)((void *)self)) + 1024;
    *(uint32_u *)(((char *)(v97)) + 40) = v94;
    *(uint128_t *)(((char *)(v97)) + 16) = 0;
    *(uint128_t *)v97 = v91;
    v98 = 1.0f / v93;
    *(float_u *)(((char *)(v97)) + 48) = v98;
    *(uint32_u *)(((char *)(v97)) + 64) = 0;
    *(uint8_t *)(((char *)(v97)) + 53) = 0;
    v99 = self->f0x1a4_f32;
    if (!(v99 >= 0.0f)) {
        v99 = v99 * as_f32(as_u32(v98) ^ 0x80000000);
    }
    *(float_u *)(((char *)(v97)) + 68) = v99;
    *(uint64_u *)(((char *)(v97)) + 72) = v_fmul32x4((uint128_t)self->f0x1a8_64, v_shuffle32x4((uint128_t)as_u32(v98), (uint128_t)as_u32(v98), 0, 0, 0, 0));
    return;
}
