#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/audio/audio_1417a9a00.h"
#include "americas/src/sub_story/game/peds/peds_1440f5c60.h"
#include "americas/src/sub_story/game/camera/camera_1440f6330.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int32_t sub_14185b200(struct s_14185b200_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4, v5;
    struct s_14185b200_32 *v3, *v9;
    uint64_t v6, v7, v8;

    v1 = a1->f0x4d0_8;
    if ((v1 & 4) == 0) {
        return 0;
    }
    v2 = a1->f0x16a4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_14185b200_32 *)(((char *)((void *)a1)) + 5808));
    v4 = (rsi & 0xffffffffffffff00) | 1;
    v5 = ((uint64_t)((uint32_t)v1 & 1) << 1) + 1;
    v6 = v5 < v2 ? v5 : v2;
    if (a1->f0x16e8_8 == 0) {
        v7 = v6 - 1;
        v8 = 0;
        for (;;) {
            if (v7 == v8) {
                return 0;
            }
            v8 = v8 + 1;
            v9 = ((struct s_14185b200_32 *)(((char *)((void *)v3)) + 640));
            if (v3->f0x2b8_8 != 1) {
                v3 = v9;
            } else {
                break;
            }
        }
        v3 = v9;
        v4 = (rsi & 0xffffffffffffff00) | (uint8_t)(v8 < v6);
    }
    sub_14185b280(((struct s_14012ac40_0 *)(a1)), ((struct s_1417a9a00_32 *)(v3)), 1);
    return v4;
}

void sub_14185b280(struct s_14185b280_0 *a1, struct s_14185b280_1 *a2, uint64_t a3)
{
    uint128_t v1, v2, v6, v7, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v53, v57, v58, v59, v60, v61,
        v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86;
    struct s_14185b280_32 *v3;
    void *v4, *v10, *v27, *v30, *v31;
    uint64_t v5, v8, v19, v56, v64;
    uint8_t v9;
    struct class_1462b03e0 *v11;
    uint32_t v28, v29, v36;
    struct s_14185b280_34 *v32;
    struct s_14185b280_36 *v33;
    uint16_t v34, v35, v54, v55;
    struct s_14185b280_37 *v48;
    struct s_14185b280_39 *v49;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[184];

    if (a2->f0x38_8 != 1) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = (struct s_14185b280_32 *)a2->f0x30_64;
    a1->f0x15f8_8 = a2->f0x39_8;
    v4 = ((char *)((void *)a2)) + 32;
    v5 = (uint64_t)a1 + 4256;
    *(uint128_t *)v5 = *(uint128_t *)v4;
    if (v3 == NULL) {
        v6 = *(uint128_t *)v4;
        local_1b8 = v2;
        local_1c8 = v1;
        local_1a8 = v6;
        a1->f0x10b0_8 = (uint8_t)sub_1440f5c60(a1, &local_1c8, &local_1b8, &local_1a8, 0, ((uint64_t)(((char *)((void *)a1)) + 4208)), ((uint64_t)(((char *)((void *)a1)) + 4152)));
        sub_14103fa80(a1); return;
    }
    if (v3->f0x30_8 != 2) {
        v7 = *(uint128_t *)v4;
        local_1b8 = v2;
        local_1c8 = v1;
        local_1a8 = v7;
        v8 = sub_1440f5c60(a1, &local_1c8, &local_1b8, &local_1a8, ((uint64_t)(v3)), ((uint64_t)(((char *)((void *)a1)) + 4208)), ((uint64_t)(((char *)((void *)a1)) + 4152)));
        v9 = a3;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 4208) = *(uint128_t *)v4;
        v8 = 0;
        v9 = a3;
    }
    a1->f0x10b0_8 = v8;
    v10 = ((char *)((void *)a1)) + 3960;
    if (a1->f0xf80_64 != (uint64_t)v3) {
        a1->f0xfe8_32 = *(uint32_u *)&g_14abbef44;
        a1->f0xfec_32 = *(uint32_u *)&g_14a943768;
        v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1462524b0 *)((struct class_1462524b0 *)local_180))->ctor(v3, *(uint32_u *)&g_14abbef40);
        v11->vt->vf1(v11, local_180, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_180))->dtor();
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(v10)), v3);
    if (v9 == 0) {
        v12 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
        v15 = v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v3)) + 64));
        v16 = 0;
        v17 = v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v3)) + 80));
        v18 = v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v3)) + 96));
    } else {
        v19 = sub_1450bb780(*(uint32_u *)(a1->f0xf80_64 + 156));
        v20 = v_fsub32x4(*(uint128_t *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5), *(uint128_u *)(v19 + 112));
        v15 = v_fmul32x4(v20, *(uint128_u *)(v19 + 64));
        v16 = 0;
        v17 = v_fmul32x4(v20, *(uint128_u *)(v19 + 80));
        v18 = v_fmul32x4(v20, *(uint128_u *)(v19 + 96));
    }
    v21 = v_shuffle32x4(v15, v16, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v17, v16, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v18, 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = ((char *)((void *)a1)) + 4224;
    *(uint128_t *)v27 = v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0, 4, 1, 5), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), 0, 4, 1, 5);
    a1->f0xfe5_8 = a2->f0x3a_8;
    if (v3->f0x30_8 == 2 && a1->f0x1108_64 != (uint64_t)v3) {
        local_198 = *(uint128_t *)v27;
        sub_1440f6330(((struct s_140d77840_0 *)(a1)), ((struct s_140005a50_0 *)(&local_198)), v3);
    }
    v28 = a1->f0x1038_32;
    if (v28 == 0) {
        return;
    }
    v29 = (uint16_t)v28;
    v30 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v31 = ((char *)(v30)) + ((uint32_t)(uint16_t)v28 << 4);
    if (*(uint16_u *)(((char *)(v31)) + 8) != (uint16_t)(v28 >> 16)) {
        return;
    }
    v32 = ((struct s_14185b280_34 *)(*(ptr_u *)v31));
    if (v32 == NULL) {
        return;
    }
    v33 = ((struct s_14185b280_36 *)(*(ptr_u *)(v32->f0x8_64 + 32)));
    if (v33 == NULL) {
        return;
    }
    if (v33->f0x10_8 == 6) {
        v34 = a1->f0x103c_16;
        if (v34 != 0xfffe) {
            v35 = (uint16_t)sub_1403dc2f0(v32, v34);
            if (v35 == 0xffff || v35 >= v33->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v33->f0x70_64 + ((uint64_t)v35 << 3)) == 0) {
                return;
            }
            v36 = a1->f0x1038_32;
            v30 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(((char *)(v30)) + ((uint32_t)(uint16_t)v36 << 4) + 8) != (uint16_t)(v36 >> 16)) {
                v37 = 0;
                v38 = 0x3f800000;
                v39 = 0x3f80000000000000;
                v40 = u128(0x3f800000, 0x0);
                v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v37)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
                v43 = v_shuffle32x4(v_fmul32x4(v42, v38), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v42, v39), 0, 0, 1, 2, 7);
                v45 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
                *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
                return;
            }
            v29 = (uint16_t)v36;
        }
    }
    v48 = ((struct s_14185b280_37 *)(*(ptr_u *)(((char *)(v30)) + (v29 << 4))));
    if (v48 == NULL) {
        v37 = 0;
        v38 = 0x3f800000;
        v39 = 0x3f80000000000000;
        v40 = u128(0x3f800000, 0x0);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v37)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
        v43 = v_shuffle32x4(v_fmul32x4(v42, v38), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v42, v39), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
        return;
    }
    v49 = ((struct s_14185b280_39 *)(*(ptr_u *)(v48->f0x8_64 + 32)));
    if (v49 == NULL) {
        v50 = 0x3f800000;
        v51 = 0x3f80000000000000;
        v52 = u128(0x3f800000, 0x0);
        v53 = 0;
    } else if (v49->f0x10_8 != 6) {
        v50 = 0x3f800000;
        v51 = 0x3f80000000000000;
        v52 = u128(0x3f800000, 0x0);
        v53 = 0;
    } else {
        v54 = a1->f0x103c_16;
        if (v54 == 0xfffe) {
            v50 = 0x3f800000;
            v51 = 0x3f80000000000000;
            v52 = u128(0x3f800000, 0x0);
            v53 = 0;
        } else {
            v55 = (uint16_t)sub_1403dc2f0(v48, v54);
            if (v55 == 0xffff) {
                v50 = 0x3f800000;
                v51 = 0x3f80000000000000;
                v52 = u128(0x3f800000, 0x0);
                v53 = 0;
            } else if (v55 >= v49->f0x9a_16) {
                v50 = 0x3f800000;
                v51 = 0x3f80000000000000;
                v52 = u128(0x3f800000, 0x0);
                v53 = 0;
            } else {
                v56 = v49->f0x78_64 + ((uint32_t)v55 << 6);
                v50 = *(uint128_t *)v56;
                v51 = *(uint128_t *)(v56 + 16);
                v52 = *(uint128_t *)(v56 + 32);
                v53 = *(uint128_t *)(v56 + 48);
            }
        }
    }
    v57 = *(uint128_t *)(((char *)((void *)v48)) + 128);
    v58 = *(uint128_t *)(((char *)((void *)v48)) + 80);
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v57);
    v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v62 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61);
    v63 = v_fround_rtz32x4(v_fmul32x4(v60, v62));
    v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
    v65 = ((uint128_t)v64 << 64) | v64;
    v66 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v65, 0, 1, 2, 4);
    v67 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v48)) + 96), 4, 5, 6, 3);
    v72 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69);
    v73 = rcpps(v72);
    v74 = v_select32x4(v_fcmp_oeq32x4(v72, v72 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73));
    v75 = v_fmul32x4(v50, v74);
    v76 = v_fmul32x4(v51, v74);
    v77 = v_fmul32x4(v74, v52);
    v78 = (uint32_t)v75;
    v79 = (uint32_t)v76;
    v80 = (uint32_t)v77;
    v81 = (uint32_t)v53;
    v82 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v48)) + 112), 4, 5, 6, 3);
    v83 = v_fmuladd32x4(v82, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v58, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v66)));
    v84 = v_shuffle32x4(v83, v65, 0, 1, 2, 4);
    v85 = v_fround_rtz32x4(v_fmul32x4(v84, v62));
    v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
    v37 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v66), 0, 1, 2, 7);
    v38 = v_fmuladd32x4(v82, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v58)));
    v39 = v_shuffle32x4(v_fmuladd32x4(v82, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v58))), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmuladd32x4(v82, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v71, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v58))), 0, 0, 1, 2, 7);
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v42 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v41, v41, 1, 3)), 0x4200000042000000, v_fneg32x4(v37)), *(uint128_u *)(a1->f0x10b0_8 != 0 ? (uint64_t)a1 + 4208 : v5));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v38), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v42, v39), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v42, v40), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 4240) = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
    return;
}
