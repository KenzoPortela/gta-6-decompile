#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430dab60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140824c60.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/scene/scene_141e4a140.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6d60.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1430dab60(struct class_14655f2f0 *a1, uint32_t a2, struct s_1430dab60_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v8, v17, v22;
    struct s_1430dab60_32 *v4;
    int32_t v5, v6, v10, v11, v13;
    uint8_t v7;
    void *v9, *v16;
    struct s_1430dab60_35 *v12;
    struct s_1430dab60_33 *v14;
    uint64_t v15, v18, v19;
    struct s_1430dab60_34 *v20, *v23, *v24;
    uint16_t v21;
    uint8_t local_78[44];

    v1 = a3->f0x8_32;
    if (v1 == 1) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    if (v1 != 2) {
        v3 = v1;
    } else {
        *(uint64_u *)local_78 = a1->f0x40_64;
        *(uint64_u *)&local_78[8] = 0xffffffff;
        *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0x3f80000000000000;
        *(uint32_u *)&local_78[40] = 0xca197031;
        sub_144dd6e40(local_78);
        v4 = *(ptr_u *)local_78;
        v5 = *(uint32_u *)&local_78[8];
        v6 = v4->f0x1c_32 & 0x7fffffff;
        v7 = (v5 >= v6) | (v5 < *(int32_u *)&local_78[16]);
        if (v7 != 0) {
            a4 = (__clobbered_r9 & 0xffffffffffffff00) | v7;
        } else {
            a4 = v4->f0x20_64;
            if (((a4 == 0xffffffffffffffe0 - (uint64_t)v4) | (a4 == 1)) == 0) {
                v8 = v5;
                v9 = (void *)v4 + 32;
                v10 = v6;
                for (;;) {
                    v2 = *(uint32_u *)(v9 + a4 + (uint64_t)(uint32_t)((int32_t)(v8 + *(uint32_u *)&local_78[12]) % v10) * 80 + 76);
                    sub_14549f490(local_78);
                    v11 = *(uint32_u *)&local_78[8];
                    if (v11 < *(int32_u *)&local_78[16]) {
                        a4 = __clobbered_r9;
                        break;
                    }
                    v12 = *(ptr_u *)local_78;
                    v13 = v12->f0x1c_32 & 0x7fffffff;
                    if (v11 >= v13) {
                        a4 = __clobbered_r9;
                        break;
                    }
                    a4 = v12->f0x20_64;
                    if (a4 == 1) break;
                    if (a4 == 0xffffffffffffffe0 - (uint64_t)v12) break;
                    v8 = v11;
                    v9 = (void *)v12 + 32;
                    v10 = v13;
                }
            }
        }
        v3 = a3->f0x8_32;
    }
    if (v3 <= 1) {
        v14 = (struct s_1430dab60_33 *)a1->f0x48_64;
        v15 = v14->f0x20_64;
        v16 = (void *)(v15 != 1 ? v15 + (uint64_t)v14 + 32 : 0);
        v17 = v14->f0x1c_32 & 0x7fffffff;
        if (v3 != 1) {
            if (v17 == 0) goto L_1430dac93;
            v18 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 6);
            while (*(uint32_u *)(v16 + 64) != 0x26d57a19) {
                if (v18 == 72) goto L_1430dac93;
                v16 = v16 + 72;
                v18 = v18 - 72;
            }
        } else {
            if (v17 == 0) goto L_1430dac93;
            v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 6);
            while (*(uint32_u *)(v16 + 64) != 0x208241d7) {
                if (v19 == 72) goto L_1430dac93;
                v16 = v16 + 72;
                v19 = v19 - 72;
            }
        }
        v20 = (struct s_1430dab60_34 *)a3->f0x0_64;
        v21 = v20->f0x8_16;
        if (v21 != v20->f0xa_16) {
            v22 = v21;
            v23 = v20;
        } else {
            sub_141ff6d60(v20, (uint64_t)v21 + 16, v21);
            v22 = v20->f0x8_16;
            v23 = (struct s_1430dab60_34 *)a3->f0x0_64;
            a4 = __clobbered_r9;
        }
        v20->f0x8_16 = v22 + 1;
        sub_1430dadd0(v23->f0x0_64 + ((uint32_t)((uint64_t)v23->f0x8_16 * 3) << 5) - 96, a1, a2, a4, v16, v23->f0x10_32);
        v24 = (struct s_1430dab60_34 *)a3->f0x0_64;
        *(uint32_u *)(v24->f0x0_64 + ((uint32_t)((uint64_t)v24->f0x8_16 * 3) << 5) - 92) = a3->f0xc_32;
        return 1;
    }
L_1430dac93:
    sub_141e4a140(a3->f0x0_64, a1, a2, a3->f0xc_32, v2, a3->f0x10_8);
    return 1;
}

void sub_1430dadd0(struct s_1430dadd0_0 *a1, struct class_14655f2f0 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm3;
    struct class_14655f2f0 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_1430dadd0_33 *v3, *v5;
    struct s_144d9e2f0_0 *v8;
    struct s_145075d90_0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52;
    uint32_t local_fc;
    uint8_t local_f8[12];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint8_t local_b8[64];

    sub_140824c60(local_b8, a2, a6, a4);
    v1 = (struct class_14655f2f0 *)a1->f0x58_64;
    if (v1 != a2) {
        if (a2 != NULL) {
            v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v3 = (struct s_1430dadd0_33 *)a2->f0x18_64;
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            }
            v1 = (struct class_14655f2f0 *)a1->f0x58_64;
        }
        if (v1 != NULL) {
            v5 = (struct s_1430dadd0_33 *)v1->f0x18_64;
            v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                v1->vt->vf0_deleting_dtor(v1, 1);
            }
            if (v5 != NULL) {
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        a1->f0x58_64 = (uint64_t)a2;
    }
    a1->f0x0_32 = a3;
    a1->f0x8_32 = xmm3;
    if (*(int32_u *)&g_147f0a9d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a9d4);
        if (*(uint32_u *)&g_147f0a9d4 == -1) {
            *(uint32_u *)&g_147f0a9d0 = 0x8cc5dc4d;
            sub_1455db934(&g_147f0a9d4);
        }
    }
    if (*(int32_u *)&g_147f0a9dc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a9dc);
        if (*(uint32_u *)&g_147f0a9dc == -1) {
            *(uint32_u *)&g_147f0a9d8 = 0x77dd4010;
            sub_1455db934(&g_147f0a9dc);
        }
    }
    v8 = (struct s_144d9e2f0_0 *)a5;
    if (*(int32_u *)&g_147f0a9e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147f0a9e4);
        if (*(uint32_u *)&g_147f0a9e4 == -1) {
            *(uint32_u *)&g_147f0a9e0 = 0x990df6fb;
            sub_1455db934(&g_147f0a9e4);
        }
    }
    sub_144debac0(&local_c0, sub_144d9e2f0(v8, *(uint32_u *)&g_147f0a9d0));
    sub_144debac0(&local_e0, sub_144d9e2f0(v8, *(uint32_u *)&g_147f0a9d8));
    sub_144debac0(&local_e8, sub_144d9e2f0(v8, *(uint32_u *)&g_147f0a9e0));
    v9 = (struct s_145075d90_0 *)local_c0;
    local_fc = 0;
    if ((uint8_t)sub_145075d60(v9, local_f8) != 0) {
        if ((uint8_t)sub_145075dc0(local_e0, local_d8) != 0) {
            if ((uint8_t)sub_144debee0(local_e8, &local_fc) != 0) {
                v10 = *(uint128_t *)local_d8;
                v11 = *(uint32_u *)&local_d8[12];
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = *(uint128_t *)&local_b8[16];
                v14 = v_fadd32x4(v10, v10);
                v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
                v19 = v_fmuladd32x4(v_fneg32x4(v12), v18, v_fmul32x4(v15, v14));
                v20 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v12));
                v21 = *(uint128_t *)&local_b8[32];
                v22 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v23 = *(uint128_t *)local_b8;
                v24 = (uint32_t)v20;
                v25 = (uint32_t)v22;
                v26 = (uint32_t)v19;
                v27 = v_fmuladd32x4(v21, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23)));
                v28 = *(uint32_u *)&local_f8[4];
                v29 = *(uint32_u *)local_f8;
                v30 = v_fmuladd32x4(v21, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v23)));
                v31 = v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23)));
                v32 = *(uint32_u *)&local_f8[8];
                v33 = v_shuffle32x4(v_shuffle32x4(v27, v30, 4, 5, 2, 3), v31, 0, 5, 2, 3);
                v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
                v35 = v_fmuladd32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v23, v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_b8[48])));
                a1->f0x4c_32 = local_fc;
                *(uint128_t *)((void *)a1 + 16) = v35;
                v36 = v_shuffle32x4(v31, v_shuffle32x4(v27, v30, 0, 5, 2, 3), 4, 5, 2, 3);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 6), v_shuffle32x4(v36, v36, 1, 2, 4, 5));
                v38 = v_fadd32x4(v37, v_shuffle32x4(v36, v36, 0, 1, 6, 4));
                v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v36, v37), v38, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v40 = rsqrtps(v39);
                v41 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
                v42 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
                v43 = v_shuffle32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v27, 2, 0, 5, 4);
                v44 = (uint32_t)v27;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v_fadd32x4(v34, v43);
                v47 = v_fsub32x4(v43, v34);
                v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v49 = v_shuffle32x4(v46, v47, 4, 1, 2, 3);
                v50 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
                v51 = (uint32_t)v48;
                v52 = (uint32_t)v_fcmp_olt32x4(0, v38);
                *(uint128_t *)((void *)a1 + 32) = v_select32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v_shuffle32x4(v47, v39, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v42) & v_fcmp_olt32x4(v41, v42), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v46, v47, 1, 0, 6, 6), v39, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v41), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v39, 0, 5, 2, 3), v_shuffle32x4(v48, v48, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v39, 4, 1, 2, 3)))));
            }
        }
    }
    return;
}
