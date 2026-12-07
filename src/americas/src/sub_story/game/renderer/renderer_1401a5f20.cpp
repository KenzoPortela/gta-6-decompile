#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/system/system_14011d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e2930.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/audio/audio_144eb75a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/peds/peds_145058cd0.h"
#include "americas/src/sub_story/game/scene/scene_1452ae3f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/peds/peds_14556f950.h"

void class_1462e6510::vf46(struct s_140118050_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v3, v4, v33;
    uint64_t v2, v20, v30, v31;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v23, v24, v25, v26, v27, v28, v29, v35, v36, v37, v38,
        v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    uint32_t v13, v14, v16, v17, v18, v19, v21;
    struct s_1401a5f20_33 *v15;
    struct s_1401a5f20_34 *v22;
    struct s_1401a5f20_35 *v32;
    struct s_1401a5f20_36 *v34;
    void *v43;
    float v100;
    struct s_1453f8460_0 *v113;
    struct s_1401a5f20_37 *v114;
    uint8_t local_158;
    uint8_t local_14a;
    uint8_t local_149;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a5;
    v2 = a3;
    v3 = v1 ^ 1;
    v4 = v3;
    if ((((this->f0xee_8 & 0x40) == 0) | v3) == 0) {
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 48);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_118 = *(uint128_t *)(((char *)((void *)this)) + 112);
        sub_144dc3790(&local_118, &local_108);
        v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), local_108);
        v8 = v_fmul32x4(v7, v7);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 1.0f) {
            if (*(uint64_u *)(((char *)(sub_1424e2930(this->f0x9c_32))) + 288) == 0) {
                this->vt->vf102(this, 1);
            }
        }
    }
    if (v1 == 0) {
        v9 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v10 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v11 = *(uint128_t *)(((char *)((void *)this)) + 96);
        v12 = *(uint128_t *)(((char *)((void *)this)) + 112);
    } else {
        v13 = this->f0x9c_32;
        if ((uint8_t)sub_14501d380(v13) == 0) {
            v14 = v13;
        } else {
            sub_14049c1f0(this);
            v14 = this->f0x9c_32;
        }
        v9 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v10 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v11 = *(uint128_t *)(((char *)((void *)this)) + 96);
        v12 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v15 = (struct s_1401a5f20_33 *)sub_144d9fa40(v14);
        if (v15 != NULL) {
            v16 = *(uint32_u *)&g_14abbef44;
            local_149 = v3;
            local_14a = a3;
            v15->f0x42c_32 = v16;
            v17 = v15->f0x430_32;
            v18 = *(uint32_u *)&g_14ab5d014;
            *(uint8_t *)&local_148[8] = 2;
            *(uint64_u *)local_148 = v17 != v18;
            v19 = v15->f0x190_32;
            if (v19 != 0) {
                v20 = 0;
                do {
                    if ((*(uint8_t *)(((char *)((void *)v15)) + (v20 << 2) + 446) & 1) != 0) {
                        sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v15)) + (v20 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                    }
                    v20 = v20 + 1;
                } while (v19 != v20);
                v2 = (uint64_t)local_148;
            }
            v2 = (v2 & 0xffffffffffffff00) | local_14a;
            v4 = local_149;
        }
    }
    local_158 = 0;
    sub_14011d0a0(this, a2, 0, 0);
    if (this->f0x30_8 == 4) {
        v21 = this->f0x9c_32;
        v22 = (struct s_1401a5f20_34 *)sub_144de6230(v21);
        if (v22 == NULL || v22->f0x30_8 != 3) {
            if ((this->f0x102_8 & 1) != 0) {
                v23 = *(uint128_t *)(((char *)((void *)this)) + 96);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v23, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
                    v30 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    sub_14556f950(v21, v30);
                }
            }
        } else {
            v31 = 0;
            sub_14556f950(v21, v31);
        }
        v32 = (struct s_1401a5f20_35 *)this->f0x80_64;
        if (v32 != NULL && (int8_t)v32->f0x96_8 <= -1) {
            VCALL(v32, 46)(v32, a2, (uint32_t)v2, a4, v1);
        }
    }
    sub_144eb75a0(this->f0x9c_32);
    if ((uint8_t)a4 != 0) {
        this->vt->vf56(this, v1, 1);
    }
    if ((uint8_t)v2 != 0) {
        this->vt->vf52(this);
    }
    sub_1452ae3f0(this->f0x9c_32);
    v33 = (uint8_t)a4 ^ 1;
    if ((v1 | v33 | ((this->f0xee_8 & 0x40) == 0)) == 0) {
        v34 = (struct s_1401a5f20_36 *)sub_1424e2930(this->f0x9c_32);
        if (v34 != NULL && v34->f0x11d_8 == 0) {
            v35 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v36 = *(uint128_t *)a2;
            v37 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v38 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v39 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
            v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 4);
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = ((char *)((void *)v34)) + 144;
            v44 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
            v46 = v_fadd32x4(v45, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
            v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = rsqrtps(v47);
            v49 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
            v50 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
            v51 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
            v52 = (uint32_t)v9;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = v_fadd32x4(v51, v40);
            v55 = v_fsub32x4(v51, v40);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v47, v_fmul32x4(v48, v48)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
            v59 = (uint32_t)v56;
            v60 = a2->f0x14_32;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = (uint32_t)v_fcmp_olt32x4(0, v46);
            v63 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v50) & v_fcmp_olt32x4(v49, v50), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v49), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v47, 4, 1, 2, 3)))));
            v64 = v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 6), v_shuffle32x4(v64, v64, 1, 2, 4, 5));
            v66 = v_fadd32x4(v65, v_shuffle32x4(v64, v64, 0, 1, 6, 4));
            v67 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v64, v65), v66, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v68 = rsqrtps(v67);
            v69 = v_shuffle32x4(v_shuffle32x4(v37, v38, 4, 5, 2, 3), v36, 2, 0, 5, 4);
            v70 = v_shuffle32x4(v_shuffle32x4(v36, v37, 4, 5, 2, 3), v38, 0, 5, 2, 3);
            v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 4);
            v72 = v_fadd32x4(v69, v71);
            v73 = v_fsub32x4(v69, v71);
            v74 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v75 = v_shuffle32x4(v72, v73, 4, 1, 2, 3);
            v76 = v_shuffle32x4(v72, v73, 0, 5, 2, 3);
            v77 = (uint32_t)v74;
            v78 = a2->f0x28_32;
            v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
            v80 = a2->f0x0_32;
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            *(uint128_t *)v43 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v35), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v42, v42, 1, 3), v_fneg32x4(v12))), *(uint128_u *)v43);
            v82 = (uint32_t)v_fcmp_olt32x4(0, v66);
            v83 = v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_shuffle32x4(v73, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v79) & v_fcmp_olt32x4(v81, v79), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v72, v73, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v81, v61), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v67, 4, 1, 2, 3)))));
            v84 = (uint32_t)v83;
            v85 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
            v86 = v_shuffle32x4(v85, v63, 0, 5, 2, 7);
            v87 = v_shuffle32x4(v85, v63, 4, 1, 2, 7);
            v88 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6)), v_shuffle32x4(v87, v87, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_shuffle64x2(v63, v85, 1, 2), v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v86, v86, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v63))))));
            v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = rsqrtps(v91);
            local_f8 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v91) & v_fmul32x4(v88, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92));
            v93 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v88, v88, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v94 = v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v95 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v94);
            v96 = rsqrtps(v95);
            v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95);
            v98 = v_fmul32x4(v93, v93);
            v99 = v_fmuladd32x4(v_fmul32x4(v98, v98), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v100 = as_f32((uint32_t)v_select32x4(v93, v_fmuladd32x4(v_fneg32x4(v99), v97, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v99, v97)));
            sub_145058cd0(((struct s_140822e30_0 *)(local_148)), ((struct s_14001b8c0_0 *)(&local_f8)), v100 + v100);
            v101 = v34->f0x60_32;
            v102 = *(uint128_t *)local_148;
            v103 = v34->f0x64_32;
            v104 = *(uint128_t *)&local_148[16];
            v105 = v34->f0x68_32;
            v106 = *(uint128_t *)&local_148[32];
            v107 = v34->f0x84_32;
            v108 = v34->f0x78_32;
            v109 = v34->f0x88_32;
            v110 = v34->f0x70_32;
            v111 = v34->f0x74_32;
            v112 = v34->f0x80_32;
            *(uint128_t *)&v34->f0x60_32 = v_fmuladd32x4(v106, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v102)));
            *(uint128_t *)&v34->f0x70_32 = v_fmuladd32x4(v106, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v102)));
            *(uint128_t *)&v34->f0x80_32 = v_fmuladd32x4(v106, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v102)));
        }
    }
    if ((v33 | v4) != 0 || this->f0x20_64 == 0) {
        return;
    }
    v113 = (struct s_1453f8460_0 *)sub_144dd1230(this->f0x9c_32);
    if (v113 != NULL) {
        sub_1453f8460(v113);
        if (this->f0x30_8 == 3) {
            v114 = (struct s_1401a5f20_37 *)sub_144e63d10(this->f0x9c_32);
            if (v114 != NULL) {
                v114->f0x23a_8 = v114->f0x23a_8 | 2;
            }
        }
    }
    return;
}
