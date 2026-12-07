#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144a7cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017d6c0.h"
#include "americas/src/sub_story/game/physics/physics_14017d740.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/physics/physics_140834e60.h"
#include "americas/src/sub_story/game/physics/physics_140a5a180.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_1447cde00.h"
#include "americas/src/sub_story/game/physics/physics_144a7e060.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/physics/physics_145034960.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/physics/physics_145034e00.h"
#include "americas/src/sub_story/game/physics/physics_1450354d0.h"
#include "americas/src/sub_story/game/physics/physics_145035af0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/physics/physics_145e71520.h"

void sub_144a7cb80(struct s_144a7cb80_0 *a1, uint16_t a2, uint64_t a3)
{
    sub_144a7cbb0(((struct s_144a7cbb0_0 *)(a1)), a3);
    a1->f0x0_16 = a2;
    sub_144a7cbe0(a1); return;
}

uint64_t sub_144a7cbb0(struct s_144a7cbb0_0 *a1, uint64_t a2)
{
    struct s_144a7cbb0_32 *v1;

    a1->f0x10_64 = a2;
    v1 = (struct s_144a7cbb0_32 *)sub_144a7d460(((struct s_140150f90_33 *)(a1->f0x8_64)));
    if (v1 != NULL) {
        v1 = (struct s_144a7cbb0_32 *)v1->f0xf0_64;
        *(uint64_u *)v1 = a2;
    }
    return (uint64_t)v1;
}

void sub_144a7cbe0(struct s_144a7cbe0_0 *a1)
{
    struct class_14667b360 *v1, *v95, *v96;
    uint64_t v2, v9, v12, v42, v51, v60, v62, v63, v65, v67, v69, v71, v72, v79, v80, v88, v92;
    struct s_144a7cbe0_32 *v3;
    struct s_144a7cbe0_33 *v4;
    uint16_t v5, v6, v10, v33, v59, v64, v66, v73, v76, v81, v84, v86, v90, v91, v93;
    int32_t v7;
    void *v8, *v11, *v13, *v27, *v30, *v32, *v34, *v35, *v43, *v44, *v52, *v53, *v82, *v83, *v85, *v87;
    uint128_t v14, v15, v16, v17, v18, v19, v23, v24, v25, v28, v29, v31, v36, v37, v38, v39, v40, v41,
        v45, v46, v47, v48, v49, v50, v54, v55, v56, v57, v58;
    struct class_14667b160 *v20;
    struct class_14667b160 *v21;
    float v22;
    struct s_144a7cbe0_34 *v26;
    struct class_14667b160 *v61;
    struct s_144a7cbe0_36 *v68;
    uint32_t v70, v74, v75, v77;
    struct class_14667b160 *v78;
    uint8_t v89;
    struct class_14667b090 *v94;
    uint8_t local_128[80];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct class_14667b360 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x9a_16 != 0) {
            v2 = 0;
            do {
                sub_14017dc60(((struct s_14002eb40_35 *)(*(uint64_u *)(v1->f0x70_64 + (v2 << 3)))), 1);
                v1 = (struct class_14667b360 *)a1->f0x8_64;
                v2 = v2 + 1;
            } while (v2 < v1->f0x9a_16);
        }
        sub_14017dc60(((struct s_14002eb40_35 *)(v1)), 1);
        a1->f0x8_64 = 0;
    }
    v3 = (struct s_144a7cbe0_32 *)sub_144baa960(a1->f0x0_16);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144a7cbe0_33 *)v3->f0x100_64;
    v5 = v4->f0x88_16;
    v6 = v4->f0x78_16;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)(v4->f0x70_64 + 44);
        v7 = 0;
        v9 = 0;
        do {
            if ((*(uint8_t *)v8 & 1) != 0) {
                v7 = v7 + (uint32_t)sub_144ba7fa0(*(uint16_u *)(((char *)(v8)) - 20));
            }
            v9 = v9 + 1;
            v8 = ((char *)(v8)) + 56;
        } while (v9 < v6);
    }
    v10 = v4->f0x68_16;
    if (v10 != 0) {
        v11 = (void *)v4->f0x60_64;
        v12 = 0;
        do {
            v13 = ((char *)(v11)) + (v12 << 3);
            v12 = v12 + 1;
            v7 = v7 + (uint32_t)((*(uint16_u *)(((char *)(v13)) + 6) > 0xfffd) ^ (*(uint16_u *)(((char *)(v13)) + 4) > 0xfffd));
        } while (v10 != v12);
    }
    v14 = *(uint128_t *)(((char *)((void *)v4)) + 48);
    v15 = *(uint128_t *)(((char *)((void *)v4)) + 64);
    v16 = *(uint128_t *)(((char *)((void *)v4)) + 32);
    v17 = v_fadd32x4(v16, v_fadd32x4(v15, v14));
    v18 = v_fmin_x86_32x4(v16, v17);
    v19 = v_fmax_x86_32x4(v16, v17);
    if (v7 < 1) {
        v20 = NULL;
    } else {
        *(ptr_u *)&local_128[24] = a1;
        v21 = (struct class_14667b160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 16);
        if (__builtin_expect(!!(v21 != NULL), 0)) {
            ((struct class_14667b160 *)(v21))->ctor_2();
        }
        v22 = f32_max_x86(0.005f, *(float_u *)(v3->f0x100_64 + 12) * 0.5f);
        v23 = (uint128_t)as_u32(v22 + 0.005f);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        sub_145034e00(((struct class_14667b510 *)(v21)), (uint32_t)v5 << 1, 0, 1, v7 << 1, 0);
        v25 = v_fsub32x4(v18, v24);
        v26 = ((struct s_140001830_35 *)(*(ptr_u *)&local_128[24]));
        v21->f0x30_64 = v25;
        v21->f0x38_32 = (uint32_t)(v25 >> 64);
        v27 = ((char *)((void *)v21)) + 32;
        v28 = v_shuffle32x4(v_fadd32x4(v24, v19), *(uint128_u *)v27, 0, 1, 2, 7);
        *(uint128_t *)v27 = v28;
        v29 = v_fmul32x4(v_fadd32x4(v28, *(uint128_u *)&v21->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v30 = ((char *)((void *)v21)) + 160;
        *(uint128_t *)v30 = v29;
        v31 = v_fmul32x4(v_fsub32x4(v28, v29), u128(0x3800010038000100, 0x3800010038000100));
        v32 = ((char *)((void *)v21)) + 144;
        *(uint128_t *)v32 = v31;
        *(uint64_u *)v21->f0xf0_64 = v26->f0x10_64;
        v21->f0x2c_32 = *(uint32_u *)(g_146180e38 + ((uint64_t)(v_eq32x4(v31, v31) != 0) << 2));
        v33 = v4->f0x88_16;
        if (v33 != 0) {
            v34 = (void *)v21->f0xb0_64;
            v35 = (void *)v4->f0x80_64;
            v36 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v14, v14, 2, 0, 5, 7)));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fmul32x4(v_fcmp_olt32x4(0, v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0));
            v42 = 0;
            v43 = ((char *)(v34)) + 4;
            do {
                v44 = ((char *)(v35)) + (v42 << 3);
                v45 = *(uint32_u *)v44;
                v46 = *(uint32_u *)(((char *)(v44)) + 4);
                v42 = v42 + 1;
                v47 = v_fneg32x4(v15);
                v48 = *(uint128_t *)v32;
                v49 = rcpps(v48);
                v50 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v49, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v49, v_fneg32x4(v49)), v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fadd32x4(v16, v41)))), *(uint128_u *)v30), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v43)) - 4) = v_shuffle16x8(v50, v50, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v43 = (uint16_t)(v50 >> 64);
                v43 = ((char *)(v43)) + 6;
            } while (v33 != v42);
            v51 = 0;
            v52 = ((char *)(v34)) + (uint64_t)v33 * 6 + 4;
            do {
                v53 = ((char *)(v35)) + (v51 << 3);
                v54 = *(uint32_u *)v53;
                v55 = *(uint32_u *)(((char *)(v53)) + 4);
                v51 = v51 + 1;
                v56 = *(uint128_t *)v32;
                v57 = rcpps(v56);
                v58 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v57, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)), v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v14, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fsub32x4(v16, v41)))), *(uint128_u *)v30), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                *(uint32_u *)(((char *)(v52)) - 4) = v_shuffle16x8(v58, v58, 0, 2, 2, 3, 4, 5, 6, 7);
                *(uint16_u *)v52 = (uint16_t)(v58 >> 64);
                v52 = ((char *)(v52)) + 6;
            } while (v33 != v51);
        }
        v59 = v4->f0x78_16;
        *(ptr_u *)&local_128[32] = v21;
        *(ptr_u *)&local_128[56] = v4;
        *(uint64_u *)&local_128[40] = v33;
        if (v59 == 0) {
            v60 = 0;
        } else {
            v61 = ((struct class_14667b160 *)(*(ptr_u *)&local_128[32]));
            v62 = 0;
            v60 = 0;
            v63 = v33;
            v64 = v59;
            do {
                v65 = v4->f0x70_64 + v62 * 56;
                if ((*(uint8_t *)(v65 + 44) & 1) == 0) goto continue_b31;
                v66 = *(uint16_u *)(v65 + 24);
                *(uint64_u *)&local_128[16] = v65;
                if (v66 < 3) goto continue_b31;
                *(uint64_u *)&local_128[64] = v62;
                v67 = (int32_t)v60;
                v68 = ((struct s_144a7cbe0_36 *)(*(ptr_u *)(*(uint64_u *)&local_128[16] + 16)));
                v69 = v68->f0x0_16;
                v70 = v68->f0x2_16;
                *(uint64_u *)&local_128[72] = v69;
                *(uint32_u *)&local_128[48] = v69 + v63;
                v71 = 2;
                v72 = v67 << 4;
                do {
                    v73 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_128[16] + 16) + (v71 << 1));
                    *(uint32_u *)local_128 = 0;
                    *(uint16_u *)&local_128[14] = 0xffff;
                    *(uint32_u *)&local_128[10] = 0xffffffff;
                    *(uint32_u *)&local_128[52] = v73;
                    *(uint16_u *)&local_128[4] = *(uint64_u *)&local_128[72];
                    *(uint16_u *)&local_128[6] = v70;
                    *(uint16_u *)&local_128[8] = v73;
                    sub_1400f2140(((void *)(v61->f0x88_64 + v72)), local_128);
                    v61->vt->vf30(v61, (uint32_t)v60, 0);
                    v74 = *(uint64_u *)&local_128[40];
                    *(uint32_u *)local_128 = 0;
                    *(uint16_u *)&local_128[14] = 0xffff;
                    *(uint32_u *)&local_128[10] = 0xffffffff;
                    v75 = *(uint32_u *)&local_128[52];
                    *(uint16_u *)&local_128[4] = *(uint32_u *)&local_128[48];
                    *(uint16_u *)&local_128[6] = v75 + v74;
                    *(uint16_u *)&local_128[8] = v70 + v74;
                    sub_1400f2140(((void *)(v61->f0x88_64 + v72 + 16)), local_128);
                    v61->vt->vf30(v61, (uint32_t)(v60 + 1), 0);
                    v67 = v67 + 2;
                    v71 = v71 + 1;
                    v70 = v75;
                    v72 = v72 + 32;
                    v60 = (uint32_t)v60 + 2;
                } while (v71 < *(uint16_u *)(*(uint64_u *)&local_128[16] + 24));
                v4 = ((struct s_144a7cbe0_33 *)(*(ptr_u *)&local_128[56]));
                v62 = *(uint64_u *)&local_128[64];
                v64 = v4->f0x78_16;
                v60 = (uint32_t)v67;
                v63 = *(uint64_u *)&local_128[40];
            continue_b31:
                v62 = v62 + 1;
            } while (v62 < v64);
        }
        v76 = v4->f0x68_16;
        if (v76 != 0) {
            v77 = *(uint64_u *)&local_128[40];
            v78 = ((struct class_14667b160 *)(*(ptr_u *)&local_128[32]));
            v79 = 0;
            v80 = 0;
            v81 = v76;
            do {
                v82 = (void *)v4->f0x60_64;
                v83 = ((char *)(v82)) + v79;
                v84 = *(uint16_u *)(((char *)(v83)) + 4);
                v85 = ((char *)(v82)) + (v80 << 3);
                v86 = *(uint16_u *)(((char *)(v83)) + 6);
                if (((v84 > 0xfffd) | (v86 < 0xfffe)) == 0) {
                    v87 = ((char *)(v85)) + 2;
                    v88 = v86;
                } else {
                    v89 = (v86 > 0xfffd) | (v84 < 0xfffe);
                    v88 = ((uint64_t)v86 & 0xffffffffffffff00) | v89;
                    if (v89 != 0) goto continue_b39;
                    v87 = v83;
                    v83 = ((char *)(v85)) + 2;
                }
                v90 = *(uint16_u *)v83;
                v91 = *(uint16_u *)v87;
                *(uint32_u *)local_128 = 0;
                *(uint16_u *)&local_128[14] = 0xffff;
                v92 = (int64_t)(int32_t)v60 << 4;
                *(uint32_u *)&local_128[10] = 0xffffffff;
                *(uint16_u *)&local_128[4] = v90;
                v93 = v91 + v77;
                *(uint16_u *)&local_128[6] = v93;
                *(uint16_u *)&local_128[8] = v91;
                sub_1400f2140(((void *)(v78->f0x88_64 + v92)), local_128);
                v78->vt->vf30(v78, (uint32_t)v60, 0, v88);
                *(uint32_u *)local_128 = 0;
                *(uint32_u *)&local_128[10] = 0xffffffff;
                *(uint16_u *)&local_128[14] = 0xffff;
                *(uint16_u *)&local_128[4] = v90;
                *(uint32_u *)&local_128[16] = (uint32_t)v60 + 1;
                *(uint16_u *)&local_128[6] = v90 + v77;
                *(uint16_u *)&local_128[8] = v93;
                sub_1400f2140(((void *)(v92 + v78->f0x88_64 + 16)), local_128);
                v78->vt->vf30(v78, *(uint32_u *)&local_128[16], 0);
                v4 = ((struct s_144a7cbe0_33 *)(*(ptr_u *)&local_128[56]));
                v81 = v4->f0x68_16;
                v60 = (uint32_t)v60 + 2;
            continue_b39:
                v80 = v80 + 1;
                v79 = v79 + 8;
            } while (v80 < v81);
        }
        v20 = ((struct class_14667b160 *)(*(ptr_u *)&local_128[32]));
        sub_1447cde00(v20);
        sub_1447c6c00(((struct class_14667b510 *)(v20)), 1e-6f, 0);
        if (v20->f0xd4_32 == 0) {
            ((int32_t (*)(FD_ANYARGS))sub_14017dc60)(v20, 1, 0);
            v20 = NULL;
        } else {
            sub_1447c6f60(((struct class_14667b510 *)(v20)));
            ((struct class_14667b160 *)(v20))->sub_1447c5a30();
            sub_140834e60(v20);
        }
        a1 = ((struct s_144a7cb80_0 *)(*(ptr_u *)&local_128[24]));
    }
    v94 = (struct class_14667b090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    ((struct class_14667b090 *)(v94))->ctor(&local_c8);
    local_d8 = v_fmax_x86_32x4(v_fsub32x4(v19, v18), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    sub_144fda6a0(v94, &local_d8);
    v95 = (struct class_14667b360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    ((struct class_14667b360 *)(v95))->ctor();
    a1->f0x8_64 = (uint64_t)v95;
    sub_145034ac0(((struct s_14002eb40_35 *)(v95)), 2, 0, 0);
    sub_1450349c0(((struct s_14002eb40_35 *)(a1->f0x8_64)), 0, ((struct s_14002eb40_35 *)(v20)), 1, 1);
    sub_1450349c0(((struct s_14002eb40_35 *)(a1->f0x8_64)), 1, ((struct s_14002eb40_35 *)(v94)), 1, 1);
    v96 = (struct class_14667b360 *)a1->f0x8_64;
    sub_1450354d0(((struct s_14002eb40_35 *)(v96)));
    sub_145035af0(((struct s_14002eb40_35 *)(v96)), 1); return;
}

void *sub_144a7d460(struct s_144a7d460_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return *(ptr_u *)a1->f0x70_64;
}

void sub_144a7d470(struct s_144a7d470_0 *a1)
{
    struct s_144a7d470_32 *v1;
    uint64_t v2;
    struct s_14017dc60_0 *v3;

    v1 = (struct s_144a7d470_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x9a_16 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x70_64 + (v2 << 3))));
            if (v3 != NULL) {
                sub_1450349c0(v1, (uint16_t)v2, 0, 1, 1);
                sub_14017dc60(v3, 1);
                v1 = (struct s_144a7d470_32 *)a1->f0x8_64;
            }
            v2 = v2 + 1;
        } while (v2 < v1->f0x9a_16);
    }
    sub_14017dc60(v1, 1);
    a1->f0x8_64 = 0;
    return;
}

struct s_144a7d4f0_0 *sub_144a7d4f0(struct s_144a7d4f0_0 *a1, struct s_144a7d4f0_1 *a2, uint64_t a3)
{
    struct class_14667b360 *v1;
    uint64_t v2;
    struct s_144a7d4f0_32 *v3;
    uint32_t v4;

    a1->f0x0_16 = a2->f0x0_16;
    v1 = (struct class_14667b360 *)sub_14017d6c0(((struct s_14107e2e0_76 *)(a2->f0x8_64)), 0, (a3 & 0xffffffffffffff00) | 1, 0, 1, 0);
    a1->f0x8_64 = (uint64_t)v1;
    if (v1->f0x9a_16 == 0) {
        a1->f0x10_64 = a2->f0x10_64;
        return a1;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140036d30_32 *)(*(ptr_u *)(v1->f0x70_64 + (v2 << 3))));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x3c_32, 1);
            v1 = (struct class_14667b360 *)a1->f0x8_64;
        }
        v2 = v2 + 1;
    } while (v2 < v1->f0x9a_16);
    a1->f0x10_64 = a2->f0x10_64;
    return a1;
}

void sub_144a7d570(uint32_t a1, struct s_144a7d460_0 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct s_144a7d570_32 *v1;
    uint8_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144a7d570_32 *)sub_144a7d460(a2);
    if (v1 != NULL && (int32_t)v1->f0xd4_32 > (int32_t)a5) {
        v2 = a6;
        local_28 = *(uint128_t *)a3;
        local_38 = *(uint128_t *)a4;
        sub_144bac770(a1, v2, &local_38, &local_28, 0);
    }
    return;
}

struct class_1466ce5c0 *class_1466ce5c0::ctor()
{
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->ctor();
    this->vt = ((struct class_1466ce5c0_vtbl *)((void *)&g_1466ce5c0));
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_8 = 1;
    this->f0x180_64 = 127;
    this->f0x178_64 = 0xffffffff00000000;
    this->f0x188_32 = 0;
    this->f0x194_32 = 1000;
    this->f0x1a0_64 = 8;
    this->f0x155_8 = 1;
    return this;
}

struct class_1466ce5c0 *class_1466ce5c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466ce5c0_vtbl *)((void *)&g_1466ce5c0));
    this->f0x1a0_64 = 8;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_1466ce5c0::vf44(struct s_1400b2080_32 *a2, void *a3)
{
    float v1;
    uint128_t v2;

    v1 = a2->f0x40_f32;
    ((void (*)(FD_ANYARGS))sub_144a7e060)(this->f0x160_64,   &v2);
    if (v1 > as_f32((uint32_t)v2)) {
        *(float_u *)a3 = as_f32((uint32_t)v2) / v1;
    }
    return v1 > as_f32((uint32_t)v2);
}

int8_t class_1466ce5c0::vf45(struct s_144a7d6e0_1 *a2)
{
    uint8_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a2->f0x38_8;
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    local_28 = *(uint128_t *)a2;
    return this->sub_144a7dec0(a2->f0x20_64, a2->f0x28_32, &local_28, ((uint64_t)(&local_18)), v1);
}

int8_t class_1466ce5c0::vf65(struct s_140055dd0_32 *a2)
{
    if (this->f0x168_64 != (uint64_t)a2) {
        if (a2->f0x48_64 != this->f0x48_64) {
            return 1;
        }
    }
    return 0;
}

int32_t class_1466ce5c0::vf71(struct s_1401936f0_32 *a2)
{
    struct s_144a7d740_32 *v1, *v8, *v15, *v23, *v33, *v41;
    uint32_t v2, v7, v12;
    uint64_t v3, v6, v27;
    int32_t v4, v9, v14, v24, v25, v28, v32;
    void *v5, *v10, *v29;
    uint16_t v11, v30;
    uint128_t v13, v31;
    struct s_144a7d740_37 *v16;
    uint8_t v17, v18, v19, v35, v36, v37, v38;
    struct s_144a7d740_39 *v20;
    struct s_144a7d740_38 *v21;
    struct s_14444ab60_1 *v22;
    struct s_144a7d740_33 *v26;
    struct s_144a7d740_34 *v34;
    struct s_144a7d740_36 *v39;
    struct s_144a7d740_35 *v40;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (this->f0x170_8 != 1) {
        sub_145464ab0(a2);
        v1 = (struct s_144a7d740_32 *)a2->f0x30_64;
        if (v1 == NULL) {
            return 0;
        }
        v2 = this->f0x1a0_32;
        v3 = a2->f0x8_32;
        v4 = a2->f0xc_32;
        local_80 = (uint64_t)this + 432;
        local_88 = (uint64_t)&a2->f0x30_64;
        v5 = ((char *)((void *)a2)) + 48;
        for (;;) {
            if ((int32_t)v3 < v4) {
                v6 = this->f0x1a4_32;
                do {
                    if ((uint32_t)v6 == v2) {
                        v7 = v2;
                    } else {
                        v8 = (struct s_144a7d740_32 *)a2->f0x30_64;
                        v9 = a2->f0x0_32;
                        v10 = (void *)a2->f0x38_64;
                        if (lshr32(v8->f0x8c_32, (uint32_t)(v9 != 0)) & 1) {
                            v11 = 0xffff;
                        } else {
                            v11 = *(uint16_u *)(((char *)(v10)) + ((int64_t)v9 << 1) + 240);
                        }
                        v12 = v6 + 1;
                        v13 = *(uint128_t *)(((char *)(v10)) + ((int64_t)v9 << 4));
                        this->f0x1a4_32 = v12;
                        *(uint128_t *)(local_80 + ((uint64_t)(uint32_t)v6 << 4)) = v_shuffle32x4(v13, (uint128_t)v11, 0, 1, 2, 4);
                        v3 = a2->f0x8_32;
                        v4 = a2->f0xc_32;
                        v7 = v12;
                    }
                    v14 = (uint32_t)v3 + 1;
                    a2->f0x8_32 = v14;
                    if (v14 < v4) {
                        v15 = (struct s_144a7d740_32 *)a2->f0x30_64;
                        v16 = (struct s_144a7d740_37 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v15)) + ((int64_t)v14 << 1) + 112) * v16->f0x14_32 + v16->f0x8_64;
                    }
                    v6 = v7;
                    v3 = (uint32_t)v14;
                } while (v14 < v4);
                v5 = (void *)local_88;
                v1 = ((struct s_1401936f0_33 *)(*(ptr_u *)v5));
                if (v1 == NULL) {
                    return 0;
                }
                v3 = (uint32_t)v14;
            }
            v1 = (struct s_144a7d740_32 *)v1->f0x20_64;
            *(ptr_u *)v5 = v1;
            if (v1 == NULL) {
                return 0;
            }
            a2->f0x8_32 = 0;
            v17 = v1->f0x8b_8;
            a2->f0xc_32 = v17;
            if (v17 == 0) {
                v1 = (struct s_144a7d740_32 *)v1->f0x20_64;
                if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 0)) {
                    for (;;) {
                        if (v1 == NULL) {
                            a2->f0x8_32 = v17;
                            *(uint64_u *)v5 = 0;
                            return 0;
                        }
                        v18 = v1->f0x8b_8;
                        v3 = (v3 & 0xffffffffffffff00) | v18;
                        if (v18 != 0) break;
                        v1 = (struct s_144a7d740_32 *)v1->f0x20_64;
                    }
                } else {
                    for (;;) {
                        if (v1 == NULL) {
                            a2->f0x8_32 = v17;
                            *(uint64_u *)v5 = 0;
                            return 0;
                        }
                        v19 = v1->f0x8b_8;
                        v3 = (v3 & 0xffffffffffffff00) | v19;
                        if (v19 != 0 && v1->f0x4c_8 != 1) break;
                        v1 = (struct s_144a7d740_32 *)v1->f0x20_64;
                    }
                }
                v20 = (struct s_144a7d740_39 *)sub_145165400();
                v5 = (void *)local_88;
                a2->f0x38_64 = v1->f0x70_16 * v20->f0x14_32 + v20->f0x8_64;
                a2->f0xc_32 = (uint8_t)v3;
                a2->f0x30_64 = (uint64_t)v1;
                v4 = (uint8_t)v3;
                v3 = 0;
            } else {
                v21 = (struct s_144a7d740_38 *)sub_145165400();
                v5 = (void *)local_88;
                a2->f0x38_64 = v1->f0x70_16 * v21->f0x14_32 + v21->f0x8_64;
                v3 = 0;
                v4 = v17;
            }
        }
    } else {
        v22 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if ((uint64_t)v22 != this->f0x168_64) {
            sub_14444ab60(&local_58, v22);
            sub_145464ab0(a2);
            v23 = (struct s_144a7d740_32 *)a2->f0x30_64;
            if (v23 != NULL) {
                v24 = a2->f0x8_32;
                v25 = a2->f0xc_32;
                for (;;) {
                    if (v24 < v25) {
                        do {
                            v26 = (struct s_144a7d740_33 *)this->f0x160_64;
                            if (v26 != NULL) {
                                v27 = sub_140a5a230(((struct s_14019bd50_35 *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32))), 0);
                                v28 = a2->f0x0_32;
                                v29 = (void *)a2->f0x38_64;
                                if (lshr32(*(uint32_u *)(a2->f0x30_64 + 140), (uint32_t)(v28 != 0)) & 1) {
                                    v30 = 0xffff;
                                } else {
                                    v30 = *(uint16_u *)(((char *)(v29)) + ((int64_t)v28 << 1) + 240);
                                }
                                v31 = *(uint128_t *)(((char *)(v29)) + ((int64_t)v28 << 4));
                                local_78 = local_58;
                                local_68 = v31;
                                sub_144a7d570(v26->f0x0_16, ((struct s_140150f90_33 *)(v26->f0x8_64)), &local_78, &local_68, v30, (uint8_t)v27);
                                v24 = a2->f0x8_32;
                                v25 = a2->f0xc_32;
                            }
                            v32 = v24 + 1;
                            a2->f0x8_32 = v32;
                            if (v32 < v25) {
                                v33 = (struct s_144a7d740_32 *)a2->f0x30_64;
                                v34 = (struct s_144a7d740_34 *)sub_145165400();
                                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)v33)) + ((int64_t)v32 << 1) + 112) * v34->f0x14_32 + v34->f0x8_64;
                            }
                            v24 = v32;
                        } while (v24 < v25);
                        v23 = (struct s_144a7d740_32 *)a2->f0x30_64;
                        if (v23 == NULL) break;
                    }
                    v23 = (struct s_144a7d740_32 *)v23->f0x20_64;
                    a2->f0x30_64 = (uint64_t)v23;
                    if (v23 == NULL) break;
                    a2->f0x8_32 = 0;
                    v35 = v23->f0x8b_8;
                    a2->f0xc_32 = v35;
                    if (v35 == 0) {
                        v23 = (struct s_144a7d740_32 *)v23->f0x20_64;
                        if (__builtin_expect(!!((a2->f0x10_8 & 1) == 0), 0)) {
                            v36 = v35;
                            for (;;) {
                                if (v23 == NULL) goto break_b50;
                                v37 = v23->f0x8b_8;
                                v36 = v37;
                                if (v37 != 0) break;
                                v23 = (struct s_144a7d740_32 *)v23->f0x20_64;
                            }
                        } else {
                            v36 = v35;
                            for (;;) {
                                if (v23 == NULL) goto break_b50;
                                v38 = v23->f0x8b_8;
                                v36 = v38;
                                if (v38 != 0 && v23->f0x4c_8 != 1) break;
                                v23 = (struct s_144a7d740_32 *)v23->f0x20_64;
                            }
                        }
                        v39 = (struct s_144a7d740_36 *)sub_145165400();
                        a2->f0x38_64 = v23->f0x70_16 * v39->f0x14_32 + v39->f0x8_64;
                        a2->f0xc_32 = v36;
                        a2->f0x30_64 = (uint64_t)v23;
                        v24 = 0;
                        v25 = v36;
                    } else {
                        v40 = (struct s_144a7d740_35 *)sub_145165400();
                        a2->f0x38_64 = v23->f0x70_16 * v40->f0x14_32 + v40->f0x8_64;
                        v24 = 0;
                        v25 = v35;
                    }
                }
            }
        }
    break_b50:
        a2->f0x8_64 = 0;
        v41 = (struct s_144a7d740_32 *)a2->f0x18_64;
        a2->f0x30_64 = (uint64_t)v41;
        while (v41 != NULL) {
            sub_1413b6dc0(v41);
            v41 = (struct s_144a7d740_32 *)v41->f0x20_64;
        }
        v5 = ((char *)((void *)a2)) + 56;
    }
    *(uint64_u *)v5 = 0;
    return 0;
}

int32_t class_1466ce5c0::vf98(struct s_144a7db50_1 *a2, void *a3)
{
    uint32_t v1, v4;
    void *v2;
    struct s_144a7db50_33 *v3;
    uint64_t v5, v6;
    float v7;
    uint128_t v8;
    uint64_t local_68;
    uint8_t local_60[18];

    v1 = a2->f0x0_32;
    v2 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4));
    if (*(uint16_u *)(((char *)(v2)) + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 25))(v3, 0, 0, v2)   == 0) {
        return 0;
    }
    v4 = a2->f0x8_32;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)v5;
    }
    *(uint64_u *)&local_60[8] = 0xffffffff00000000;
    *(uint64_u *)local_60 = v6;
    *(uint16_u *)&local_60[16] = 1;
    sub_144e43930(v3, ((struct s_14016a100_0 *)(&local_68)));
    if (__builtin_expect(!!((uint8_t)sub_140441670(v3, local_68, ((struct s_140004330_32 *)(local_60))) == 0), 0)) {
        v7 = a2->f0x14_f32;
        ((void (*)(FD_ANYARGS))sub_144a7e060)(this->f0x160_64,   &v8);
        if (a3 != NULL) {
            *(float_u *)a3 = as_f32((uint32_t)v8) / v7;
        }
        return ((uint64_t)local_60 & 0xffffffffffffff00) | (uint8_t)(v7 > as_f32((uint32_t)v8));
    }
    return 0;
}

int32_t class_1466ce5c0::vf99(uint32_t a2, uint32_t a3, float a4)
{
    struct s_144a7dc70_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144a7dc70_33 *v3;
    uint128_t v6;
    uint64_t local_58;
    uint8_t local_50[18];

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = v1->f0x28_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 25))(v3, 0, 0, v1)   == 0) {
        return 0;
    }
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a3 >> 16)) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)v4;
    }
    *(uint64_u *)&local_50[8] = 0xffffffff00000000;
    *(uint64_u *)local_50 = v5;
    *(uint16_u *)&local_50[16] = 1;
    sub_144e43930(v3, ((struct s_14016a100_0 *)(&local_58)));
    if (__builtin_expect(!!((uint8_t)sub_140441670(v3, local_58, ((struct s_140004330_32 *)(local_50))) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144a7e060)(this->f0x160_64,   &v6);
        return ((uint64_t)local_50 & 0xffffffffffffff00) | (uint8_t)(a4 > as_f32((uint32_t)v6));
    }
    return 0;
}

int32_t class_1466ce5c0::vf104(struct s_144a7db50_1 *a2, struct s_140c629e0_0 *a3)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->vf98(a2, 0);
    if ((uint8_t)v1 != 0) {
        v2 = a2->f0x14_32;
        v3 = a2->f0x18_32;
        local_28 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 48));
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        sub_140c629e0(a3, a2->f0x0_64, v3, a2->f0x8_64, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), 0, 0, 2, 0, 0);
        v1 = (uint32_t)v1;
    }
    return v1;
}

uint64_t class_1466ce5c0::vf105(struct s_144a7de00_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!((a2->f0x7c_8 & 1) != 0), 0)) {
        return this->vt->vf45(this, a2->f0x20_64);
    }
    local_18 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    return this->sub_144a7dec0(a2->f0x30_64, a2->f0x38_32, &local_28, ((uint64_t)(&local_18)), 0);
}

uint64_t class_1466ce5c0__vf115(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a6;
    local_18 = *(uint128_t *)a5;
    ((fn_t)*(uint64_u *)&g_14a21b730)(a2, 0x14a21b6e0, a3, &local_18, v1);
    return a2;
}

void *class_1466ce5c0::vf133()
{
    return ((char *)((void *)this)) + 376;
}

int8_t class_1466ce5c0::sub_144a7dec0(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint128_t v1, v3, v4, v5, v6, v14;
    uint64_t v2, v7, v9, v12, v13;
    struct s_140a5a230_0 *v8;
    struct s_144a7dec0_32 *v10, *v15;
    uint32_t v11;
    uint8_t v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a4;
    v2 = (a2 & 0xffffffffffffff00) | a6;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(a3 >> 16)) {
        v8 = NULL;
    } else {
        v8 = ((struct s_14019bd50_35 *)(*(ptr_u *)v7));
    }
    v9 = sub_140a5a230(v8, v2);
    if (!(0.1f > as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5)))) {
        v10 = (struct s_144a7dec0_32 *)this->f0x160_64;
        if (v10 != NULL) {
            local_58 = *(uint128_t *)a5;
            local_68 = *(uint128_t *)a4;
            ((void (*)(FD_ANYARGS))sub_144a7d570)(v10->f0x0_16, v10->f0x8_64, &local_68, &local_58, (uint32_t)(a2 >> 48), (uint8_t)v9,   &v10);
            v11 = this->f0x1a4_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 4;
                v13 = 0;
                do {
                    v14 = *(uint128_t *)(((char *)((void *)this)) + v13 + 432);
                    local_78 = v14;
                    local_88 = *(uint128_t *)a4;
                    v15 = (struct s_144a7dec0_32 *)this->f0x160_64;
                    ((void (*)(FD_ANYARGS))sub_144a7d570)(v15->f0x0_16, v15->f0x8_64, &local_88, &local_78, (uint32_t)(v14 >> 96), (uint8_t)v9,   &v10);
                    v13 = v13 + 16;
                } while (v12 != v13);
            }
        }
        this->f0x1a4_32 = 0;
        v16 = this->f0x160_64 != 0;
    } else {
        v16 = 0;
    }
    return v16;
}
