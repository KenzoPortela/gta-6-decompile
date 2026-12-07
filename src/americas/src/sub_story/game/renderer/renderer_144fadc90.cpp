#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fadc90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/audio/audio_14076bdc0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad5f0.h"
#include "americas/src/sub_story/game/peds/peds_144fae500.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

uint64_t class_146545240::vf13(uint64_t a2, struct s_140105560_1 *a3)
{
    uint64_t rax;
    void *v1, *v3, *v7, *v64, *v65, *v70, *v74, *v79, *v80, *v97, *v105;
    uint8_t v2;
    struct s_144fadc90_32 *v4;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v66, v82, v83, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v96, v98, v99, v100, v101, v102, v103, v104, v106,
        v107, v108, v109, v110;
    uint64_t v18, v61, v71, v72, v73, v75, v77, v81;
    int32_t v60;
    struct s_144fadc90_33 *v62;
    struct class_14667b090 *v63;
    struct s_144fadc90_36 *v67;
    int16_t v68;
    struct s_144fadc90_38 *v69;
    uint16_t v76, v78;
    struct s_144fadc90_45 *v84;
    float v95;
    uint8_t local_1c8[16];
    uint8_t local_1ac[20];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(((char *)(v1)) + 250) - 12;
    if (v2 < 3) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = ((char *)(v1)) + 156;
    v4 = (struct s_144fadc90_32 *)sub_14515d910(*(uint32_u *)v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_144fac730(v4, (int16_t)this->f0x220_16 > -1) != 0) {
            v5 = *(uint32_u *)&g_14abbef4c;
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v7 = *(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56);
            v8 = *(uint128_t *)(((char *)(v7)) + 128);
            v9 = *(uint128_t *)(((char *)(v7)) + 112);
            v10 = *(uint128_t *)(((char *)(v7)) + 96);
            v11 = *(uint128_t *)(((char *)(v7)) + 80);
            v12 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v8);
            v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
            v17 = v_fround_rtz32x4(v_fmul32x4(v16, v14));
            v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            v19 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
            *(uint128_t *)local_1c8 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
            sub_144fae500(((struct class_14653e240 *)(this)), &local_138);
            sub_144e409c0(((struct class_14653e240 *)(this)), &local_148);
            v20 = local_148;
            *(uint128_t *)&local_1ac[4] = v19;
            v21 = v_shuffle32x4(v_fmuladd32x4(v20, v6, v19), *(uint128_u *)&local_1ac[4], 0, 1, 2, 7);
            v22 = v_fround_rtz32x4(v_fmul32x4(v16, v21));
            v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = v_fmul32x4(v6, local_138);
            v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21), 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v29 = *(uint128_t *)local_1c8;
                v30 = v29;
                v31 = v12;
            } else {
                v32 = rsqrtps(v28);
                v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
                v34 = v_fmul32x4(v33, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v35 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v36 = v_sitof32x4(v35);
                v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v33));
                v38 = v_fmul32x4(v37, v37);
                v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v40 = v_fmuladd32x4(v_fmul32x4(v37, v38), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
                v41 = v35 & u128(0x100000001, 0x100000001);
                v42 = v_select32x4(v_eq32x4(v41, 0), v40, v39);
                v43 = v_select32x4(v_sub32x4(0, v41), v40, v39);
                v44 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
                v45 = rcpps(v33);
                v46 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v33, v33)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
                v47 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v24);
                v48 = v_fmul32x4(v44, v47);
                v49 = v_fmuladd32x4(v_fneg32x4(v47), v44, u128(0x8000000080000000, 0x8000000080000000));
                v50 = v_shuffle32x4(v48, v49, 0, 5, 2, 3);
                v51 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46);
                v52 = (uint32_t)v47;
                v53 = v_fmuladd32x4(v51, v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v47), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v46, 4, 1, 2, 3));
                v54 = v_fmuladd32x4(v51, v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v47), v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 2, 4, 4), v46, 0, 5, 2, 3));
                v55 = (uint32_t)v11;
                v56 = v_fmuladd32x4(v51, v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v47), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v49, v48, 0, 0, 5, 4), v48, 2, 0, 6, 4), v46, 0, 1, 6, 3));
                v57 = (uint32_t)v10;
                v58 = (uint32_t)v9;
                v29 = v_fmuladd32x4(v56, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                v30 = *(uint128_t *)local_1c8;
                v31 = v_fmuladd32x4(v56, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
                v11 = v_fmuladd32x4(v56, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            }
            *(uint128_t *)local_198 = v11;
            *(uint128_t *)&local_198[16] = v_shuffle32x4(v31, v12, 0, 1, 2, 7);
            *(uint128_t *)&local_198[32] = v_shuffle32x4(v29, v30, 0, 1, 2, 7);
            v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v25);
            v60 = v4->f0x94_32;
            if (v60 >= 1) {
                v61 = 0;
                do {
                    sub_140105560(((struct s_14002cd70_0 *)(*(uint64_u *)(v4->f0x98_64 + (v61 << 3)))), a3, local_198);
                    v61 = v61 + 1;
                } while ((uint64_t)v60 != v61);
            }
        }
    }
    v62 = (struct s_144fadc90_33 *)sub_144da0df0(*(uint32_u *)v3);
    if (v62 == NULL) {
        return (uint64_t)v62;
    }
    if ((v62->f0x28_8 & 4) != 0) {
        return (uint64_t)v62;
    }
    v62 = (struct s_144fadc90_33 *)this->vt->vf60(this);
    if ((uint8_t)(uint64_t)v62 == 0) {
        return (uint64_t)v62;
    }
    v63 = (struct class_14667b090 *)((a3->f0x28_64 + 15) & 0xfffffffffffffff0);
    v64 = ((char *)((void *)v63)) + 112;
    if ((uint64_t)v64 > a3->f0x38_64) {
        v63 = NULL;
    } else {
        a3->f0x28_64 = (uint64_t)v64;
        if (v63 != NULL) {
            *(uint64_u *)local_198 = 0x3f8000003f800000;
            *(uint64_u *)&local_198[8] = 0x3f8000003f800000;
            ((struct class_14667b090 *)(v63))->ctor(local_198);
        }
    }
    v65 = *(ptr_u *)(*(uint64_u *)(VCALL(v1, 55)(v1)   + 16) + 32);
    v66 = v_fsub32x4(*(uint128_t *)(((char *)(v65)) + 32), *(uint128_u *)(((char *)(v65)) + 48));
    v67 = ((struct s_1405f1350_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    v68 = *(uint16_u *)(*(uint64_u *)v67->f0xf8_64 + 2);
    if (v68 >= 0) {
        v69 = (struct s_144fadc90_38 *)sub_144e4c850(v67->f0x58_32, v67->f0x84_8);
        sub_14076bdc0(((void *)(*(uint64_u *)(*(uint64_u *)(v69->f0x18_64 + 24) + 40))), local_1ac, (uint32_t)v68);
        v70 = (void *)v69->f0x20_64;
        v71 = sub_14006bb80(v70, v69->f0x34_16, *(uint32_u *)local_1ac);
        if ((uint16_t)v71 != 0xffff) {
            v72 = this->f0x8_64;
            *(ptr_u *)local_1c8 = v63;
            v73 = sub_1454e3ba0(((struct s_14002cd70_38 *)(*(uint64_u *)(sub_144e98af0(v72) + 368))), (uint16_t)v71);
            v74 = ((char *)(v70)) + (int64_t)(int16_t)v71 * 112;
            v75 = (uint64_t)v74 + ((int64_t)*(int32_u *)(g_1466c7130 + ((uint64_t)(uint32_t)v73 << 2)) << 1) + 26;
            v76 = *(uint16_u *)v75;
            v77 = (uint64_t)v74 + ((int64_t)*(int32_u *)(g_146161460 + ((uint64_t)(uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(*(uint64_u *)(sub_144e98af0(v72) + 368))), (uint16_t)v71) << 2)) << 1) + 26;
            v78 = *(uint16_u *)v77;
            if (v76 >= v78) {
                v66 = 0;
            } else {
                v79 = (void *)(((uint32_t)((uint64_t)v76 * 5) << 4) + v69->f0x28_64 + 48);
                v80 = (void *)(((uint32_t)v76 << 6) + *(uint64_u *)(*(uint64_u *)(v69->f0x10_64 + 32) + 120) + 48);
                v81 = v78 - (uint64_t)v76;
                v82 = 0;
                v83 = 0;
                do {
                    v84 = ((struct s_1401e2cc0_36 *)(*(ptr_u *)v79));
                    v85 = *(uint128_t *)(((char *)(v80)) - 48);
                    v86 = *(uint128_t *)v80;
                    v87 = *(uint128_t *)(((char *)(v80)) - 32);
                    v88 = *(uint128_t *)(((char *)(v80)) - 16);
                    v89 = v84->f0x30_32;
                    v90 = v84->f0x34_32;
                    v91 = v84->f0x20_32;
                    v92 = v84->f0x38_32;
                    v93 = v84->f0x24_32;
                    v94 = v84->f0x28_32;
                    v82 = v_fmin_x86_32x4(v82, v_fmuladd32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v86))));
                    v83 = v_fmax_x86_32x4(v83, v_fmuladd32x4(v88, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v85, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v86))));
                    v79 = ((char *)(v79)) + 80;
                    v80 = ((char *)(v80)) + 64;
                    v81 = v81 - 1;
                } while (v81 != 0);
                v66 = v_fsub32x4(v83, v82);
            }
            v63 = ((struct class_14667b090 *)(*(ptr_u *)local_1c8));
        }
    }
    v95 = this->f0x55c_f32 - this->f0x588_f32;
    local_158 = v_shuffle32x4(v_shuffle32x4(v66, (uint128_t)as_u32(v95), 0, 1, 4, 3), v66, 0, 1, 2, 4);
    sub_144fda6a0(v63, &local_158);
    v96 = sub_140af7390(((struct s_1400016d0_33 *)(v1)), 0);
    v97 = (void *)a3->f0x10_64;
    v98 = *(uint128_t *)v97;
    v99 = *(uint128_t *)(((char *)(v97)) + 16);
    v100 = *(uint128_t *)(((char *)(v97)) + 32);
    v101 = v_fmul32x4(v98, 0);
    v102 = v_fmuladd32x4(0, v98, *(uint128_u *)(((char *)(v97)) + 48));
    v103 = (uint128_t)as_u32(f32_fma(v95, 0.5f, -as_f32((uint32_t)v96)) + this->f0x588_f32);
    v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
    *(uint128_t *)local_198 = v_fmuladd32x4(v100, 0, v_fmuladd32x4(v99, 0, v98));
    *(uint128_t *)&local_198[16] = v_fmuladd32x4(v100, 0, v_fadd32x4(v101, v99));
    *(uint128_t *)&local_198[32] = v_fadd32x4(v_fmuladd32x4(v99, 0, v101), v100);
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v104, v100, v_fmuladd32x4(0, v99, v102));
    v105 = (void *)a3->f0x18_64;
    v106 = *(uint128_t *)v105;
    v107 = *(uint128_t *)(((char *)(v105)) + 16);
    v108 = *(uint128_t *)(((char *)(v105)) + 32);
    v109 = v_fmul32x4(v106, 0);
    v110 = v_fmuladd32x4(0, v106, *(uint128_u *)(((char *)(v105)) + 48));
    *(uint128_t *)local_128 = v_fmuladd32x4(v108, 0, v_fmuladd32x4(v107, 0, v106));
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v108, 0, v_fadd32x4(v109, v107));
    *(uint128_t *)&local_128[32] = v_fadd32x4(v_fmuladd32x4(v107, 0, v109), v108);
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v104, v108, v_fmuladd32x4(v107, 0, v110));
    v62 = (struct s_144fadc90_33 *)sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), 4096, ((struct s_14002eb40_35 *)(v63)), ((struct s_140118050_0 *)(local_198)), ((uint64_t)(local_128)), 64, 2560, 0);
    return (uint64_t)v62;
}
