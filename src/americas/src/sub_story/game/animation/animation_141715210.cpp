#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141715210.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/animation/animation_14491bc40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141715210(struct class_14669cb90 *a1, uint32_t a2, struct s_141715210_2 *a3)
{
    void *v1, *v4;
    struct s_141715210_34 *v2;
    struct s_144f62a80_2 *v3;
    uint32_t v5, v49;
    uint8_t v6;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46,
        v47, v48, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    uint64_t v10, v44, v52;
    struct s_141715210_39 *v50;
    uint8_t local_7760[17];
    uint128_t local_7748;
    uint128_t local_7738;
    uint8_t local_7728[16];
    uint128_t local_7718;
    uint8_t local_7708[12];
    uint8_t local_76f8[16];
    uint8_t local_76e8[15144];
    uint8_t local_3ba8[16];
    uint128_t local_3b98;

    __chkstk();
    if (__builtin_expect(!!(a2 == 4), 1)) {
        v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_76f8))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a3->f0x8_64)));
        v2 = (struct s_141715210_34 *)a1->f0x20_64;
        if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0) {
            if (v2->f0x9a_8 == 1) {
                v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
                v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                ((struct class_146699460 *)((struct class_146699460 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
                sub_1408c8140(((struct class_146696f80 *)(local_76f8)), local_3ba8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
                sub_144e2aa90(&local_3b98);
            }
        }
        v5 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76e8[15136] + 8)))) + 56);
        v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76e8[15136] + 8)))) + 141);
        *(ptr_u *)&local_7760[8] = local_76f8;
        *(uint8_t *)&local_7760[16] = v6;
        *(ptr_u *)local_7760 = (void *)&g_14669b1c0;
        sub_141715800(a1, &local_7718, ((struct class_146699460 *)(local_76f8)));
        v7 = local_7718;
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_76f8[8])))) {
            v8 = 0;
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = VCALL(local_76f8, 30)(local_76f8, v5);
            VCALL(local_76f8, 33)(local_76f8, (uint32_t)v10, local_3ba8);
            v8 = local_3b98;
            v9 = *(uint128_t *)local_3ba8;
        }
        v11 = v_fsub32x4(v7, v8);
        v12 = v_shuffle32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v14 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v15 = v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
        v16 = v_fadd32x4(v15, v15);
        v17 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 3, 3, 7, 7), v11), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13)));
        v18 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), 0x3f80000000000000);
        v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v17);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v21), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v28 = u128(0x3f80000000000000, 0x0);
        } else {
            v29 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v27, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), u128(0x3f800000, 0x0), v24);
            v30 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7))), v_fadd32x4(v27, 0x3f800000), 0, 1, 2, 4);
            v31 = v_fmul32x4(v30, v30);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
        }
        *(uint128_t *)local_7728 = v28;
        sub_144e157b0(((struct s_1401a1530_0 *)(&g_149feca10)), local_3ba8, ((struct s_14007c4d0_32 *)(local_7728)), 0);
        v35 = *(uint128_t *)local_7728;
        v36 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
        v38 = v_fmuladd32x4(v37, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v36, u128(0x3f800000, 0x0)));
        v39 = v_fadd32x4(v38, v38);
        v40 = *(uint32_u *)&local_7728[12];
        v41 = v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0x3f80000000000000);
        v42 = v_fadd32x4(v41, v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)));
        if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_76f8[8])))) {
            v43 = u128(0x3f80000000000000, 0x0);
        } else {
            v44 = VCALL(local_76f8, 30)(local_76f8, v5, v39, v41);
            VCALL(local_76f8, 33)(local_76f8, (uint32_t)v44, local_3ba8);
            v43 = *(uint128_t *)local_3ba8;
        }
        v45 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v46 = v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7));
        v47 = v_fmuladd32x4(v46, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v45, v_shuffle32x4(v42, v42, 2, 0, 5, 7)));
        v48 = v_fadd32x4(v47, v47);
        sub_14505efe0(((struct class_14669edf0 *)(local_7760)), ((struct s_144dfbe50_1 *)(local_7708)), 0);
        v49 = *(uint32_u *)&local_7708[8];
        v50 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7708));
        if (v49 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v50->f0x8_64)))) {
            v51 = u128(0x3f80000000000000, 0x0);
        } else {
            v52 = VCALL(v50, 30)(v50, v49);
            VCALL(v50, 33)(v50, (uint32_t)v52, local_3ba8);
            v51 = *(uint128_t *)local_3ba8;
        }
        v53 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
        v54 = v_shuffle32x4(v51, v51, 2, 0, 5, 7);
        v55 = v_fmuladd32x4(v54, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v53, u128(0x3f800000, 0x0)));
        v56 = v_fadd32x4(v55, v55);
        v57 = v_fadd32x4(v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v53)));
        v58 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
        v60 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
        v61 = v_fmuladd32x4(v60, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v59));
        v62 = v_fadd32x4(v61, v61);
        v63 = a1->f0x9c_32;
        local_7748 = v_fadd32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 3, 3, 7, 7), v42), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45)));
        local_7738 = v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v57), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v59)));
        ((struct class_14669b1c0 *)(local_7760))->sub_141715c50(&local_7738, &local_7748);
        *(ptr_u *)local_76f8 = (void *)&g_146696f80;
        sub_144e2aa90(local_76e8);
    } else {
        if (__builtin_expect(!!(a2 == 2), 1)) {
            sub_1417159c0(a1); return;
        }
        if (a2 == 6) {
            sub_14491bc40(a1); return;
        }
    }
    return;
}

void sub_141715800(struct class_14669cb90 *a1, void *a2, struct class_146699460 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_c8[64];

    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    if (__builtin_expect(!!(a1->f0xb4_8 == 0), 0)) {
        v1 = *(uint128_t *)a2;
        a3->vt->vf17(a3, local_c8);
        v2 = *(uint128_t *)&local_c8[16];
        v3 = *(uint128_t *)&local_c8[48];
        v4 = *(uint128_t *)local_c8;
        v5 = *(uint128_t *)&local_c8[32];
        v6 = v_shuffle32x4(v2, v2, 2, 0, 1, 3);
        v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v2, v2, 1, 2, 0, 3);
        v12 = v_fmuladd32x4(v_fneg32x4(v11), v7, v_fmul32x4(v10, v6));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v18 = v_fmuladd32x4(v_fneg32x4(v17), v6, v_fmul32x4(v8, v11));
        v19 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v5, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fmul32x4(v17, v7));
        v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v3), v1));
        v22 = rcpps(v19);
        v23 = v_shuffle32x4(v18, v12, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
        v25 = (uint32_t)v21;
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v18, v12, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v23, v24, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)));
    }
    return;
}

uint64_t sub_1417159c0(struct class_14669cb90 *a1)
{
    struct s_144f62a80_2 *v1;
    void *v2;
    struct s_1417159c0_34 *v3;
    struct class_1465e2ae0 *v4;
    uint128_t v5, v6, v9, v10, v11, v12;
    struct class_1465e3520 *v7;
    uint8_t v8;
    float v13;
    uint8_t local_3bd0[17];
    uint8_t local_3bb8[60];
    uint64_t local_3b78;
    uint8_t local_3b68[15144];

    __chkstk();
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)&local_3b78))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = (struct s_1417159c0_34 *)a1->f0x20_64;
    if (__builtin_expect(!!(v3->f0x98_8 == 1), 0)) {
        v4 = (struct class_1465e2ae0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 0, 0);
        if (v4 == NULL) {
            v4 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 0, 0);
            v4->f0x28_32 = v3->f0x90_32;
            v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
            v4->f0x2c_32 = v3->f0x94_32;
            v4->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v4)));
        }
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 48);
        *(ptr_u *)local_3bb8 = (void *)&g_14669b6a0;
        v6 = a1->f0xb0_32;
        *(uint128_t *)&local_3bb8[16] = v5;
        *(uint64_u *)&local_3bb8[32] = v_fmul32x4((uint128_t)v3->f0x40_64, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
        sub_141373140(v4, ((struct class_146696f80 *)(&local_3b78)), 0x78001, 0xe4df46d5, ((uint64_t)(local_3bb8)));
    } else {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 0, 0);
    }
    if (__builtin_expect(!!(v3->f0x99_8 != 1), 0)) {
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0);
    } else {
        v7 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 1, 0);
        if (v7 == NULL) {
            v7 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 1, 0);
        }
        v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b68[15136] + 8)))) + 141);
        *(ptr_u *)&local_3bd0[8] = &local_3b78;
        *(ptr_u *)local_3bd0 = (void *)&g_14669b1c0;
        *(uint8_t *)&local_3bd0[16] = v8;
        v9 = a1->f0xb0_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)v3)) + 112));
        v12 = v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)v3)) + 96));
        v13 = as_f32((uint32_t)v10) * v3->f0x88_f32;
        *(ptr_u *)local_3bb8 = (void *)&g_14669b968;
        *(uint128_t *)&local_3bb8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v12, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_3bb8[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v11, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_3bb8[48] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4((uint128_t)v3->f0x80_64, v10), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(float_u *)&local_3bb8[56] = f32_min_x86(f32_max_x86(v13, 0.0f), 1.0f);
        sub_141489c90(v7, ((struct s_140fea4a0_35 *)(local_3bd0)), 0x4d7a5337, local_3bb8, 0x3f800000, 0x3f800000);
    }
    local_3b78 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3b68);
}

uint64_t class_14669b1c0::sub_141715c50(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v16 = u128(0x3f80000000000000, 0x0);
    } else {
        v17 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v18 = (uint32_t)v17;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
        v21 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
        v22 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v19, v20), v_select32x4(v_fcmp_olt32x4(v19, v21), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v20, v21), 0x3f80000000000000, u128(0x3f800000, 0x0))), v12);
        v23 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v9, v9, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v15), 0, 1, 2, 4);
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23);
    }
    v28 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_b8 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v16);
    v34 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
    v35 = rsqrtps(v34);
    v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
    v37 = v_fmul32x4(v32, v32);
    v38 = v_fmuladd32x4(v_fmul32x4(v37, v37), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v39 = v_select32x4(v32, v_fmuladd32x4(v_fneg32x4(v38), v36, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v36, v38));
    local_a8 = v_fadd32x4(v39, v39);
    return this->vt->vf5(this, &local_b8, &local_a8, v32);
}
