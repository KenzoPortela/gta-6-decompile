#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144546f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cc2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f7fe0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_144546f50(struct class_14662bf00 *a1, struct s_144546f50_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    int32_t v3;

    v1 = *(uint32_u *)(a2->f0x0_64 + 236) - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = 0x7efc1c37;
        break;
    case 1:
        v2 = 0x702a90e5;
        break;
    case 2:
        ((void (*)(FD_ANYARGS))sub_144547490)(a1, a2, &g_146768f98); return;
    case 3:
        v3 = a2->f0x10_32;
        if (v3 >= 0) {
            v4 = (int64_t)v3 << 3;
            if (sub_144da31b0((void *)a1 + v4 + 304) != 0) {
                sub_1409519a0(sub_144da31b0((void *)a1 + 304 + v4), 1, 0x7585d45d);
            }
        }
        sub_144547030(a1, a2, 0xbc7c13b5);
        *(uint8_t *)(a2->f0x0_64 + 241) = 1;
        *(uint128_u *)a2 = 0;
        a2->f0x10_64 = 0xffffffffffffffff;
        a1->f0x208_32 = a1->f0x208_32 - 1;
        return;
    default:
        __unreachable();
    }
    sub_144547030(a1, a2, v2); return;
}

void sub_144547030(struct class_14662bf00 *a1, struct s_144547030_1 *a2, uint32_t a3)
{
    struct s_144547030_32 *v1, *v10, *v38;
    struct s_1451fcd90_0 *v2, *v40;
    uint32_t v3, v6, v7, v11, v15, v16, v41, v44, v45;
    int64_t v4, v5, v12, v13, v19, v42, v43;
    void *v8, *v17, *v39;
    int32_t v9;
    struct s_144547030_33 *v14;
    struct s_144547d70_0 *v18;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    struct s_144547030_34 *v35;
    float v36, v37;
    uint64_t local_460;
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint128_t local_438;
    uint8_t local_428[752];
    uint8_t local_ae[38];

    v1 = (struct s_144547030_32 *)a2->f0x0_64;
    v2 = (struct s_1451fcd90_0 *)v1->f0xa8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint64_u *)local_458 = 0xffffffffffffffff;
    } else {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < a3) {
                v4 = v6 + 1;
            } else {
                if (v7 <= a3) {
                    sub_145213f90(local_458, v2, v1->f0xb4_32, v6);
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        *(uint64_u *)local_458 = 0xffffffffffffffff;
    }
L_b10:
    sub_145213ee0(local_458, local_428);
    if (*(uint32_u *)local_428 - 1 > 0xfffffffc) {
        return;
    }
    v8 = (void *)a1 + 344;
    v9 = (uint32_t)sub_144547f80(v8);
    if (v9 < 0) {
        return;
    }
    v10 = (struct s_144547030_32 *)a2->f0x0_64;
    *(ptr_u *)&local_458[8] = v8;
    v11 = v10->f0x70_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            if (((v15 >> 17) & 0x3ff) != v11 >> 22) {
                v13 = 0;
            } else {
                v16 = v14->f0x30_32;
                if ((v15 & v16) != v16) {
                    v13 = 0;
                } else {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 == NULL) {
                        v13 = 0;
                    } else {
                        v13 = sub_1452ccf50(v17 + (uint32_t)v12 * v14->f0x8_32);
                        v10 = (struct s_144547030_32 *)a2->f0x0_64;
                    }
                }
            }
        }
    }
    local_438 = *(uint128_t *)((void *)v10 + 64);
    v18 = (struct s_144547d70_0 *)a1->f0x40_64;
    sub_144547d70(v18, local_448, &local_438);
    v19 = sub_140007d70(v18);
    v20 = *(uint32_u *)local_448;
    v21 = *(uint128_t *)(v19 + 112);
    v22 = *(uint32_u *)&local_448[4];
    v23 = *(uint32_u *)&local_448[8];
    v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v19 + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v19 + 80), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v19 + 64), v21)));
    v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v26 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v26));
    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    v29 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
    v32 = sub_144547dc0(a1->f0x20c_32, a1->f0x210_32, v_shuffle64x2(v31, v31, 1, 2));
    v33 = sub_144547de0(a1, local_448);
    if (!(*(float_u *)(g_149e2fee0 + ((uint64_t)*(uint8_t *)&g_149e2feec << 2)) > as_f32((uint32_t)v32))) {
        v34 = 0;
    } else {
        v34 = insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < *(float_u *)(g_149e2fef0 + ((uint64_t)*(uint8_t *)&g_149e2fefc << 2))), 0, 32) & 0x3f800000;
    }
    sub_1452b3070(local_428);
    *(uint64_u *)&local_428[744] = v13;
    v35 = (struct s_144547030_34 *)a2->f0x8_64;
    v36 = v35->f0x7c_f32;
    v37 = v36 * as_f32((uint32_t)sub_1415cc2e0(v35->f0x18_64, v35->f0x78_32));
    sub_14544b920(local_428, 0x50032cdc, v37, 1);
    v38 = (struct s_144547030_32 *)a2->f0x0_64;
    sub_14544b920(local_428, 0xf5f38f5c, v38->f0xc8_32, 1);
    sub_14544b920(local_428, 0xa7c4587f, v38->f0xd0_32, 1);
    sub_14544b920(local_428, 0x8d88fb8, v38->f0xd4_32, 1);
    sub_14544b920(local_428, 0xcd2a0822, 0.0f, 1);
    sub_14544b920(local_428, 0xb277bbe3, v32, 1);
    sub_14544b920(local_428, 0xab67d0ad, v33, 1);
    sub_14544b920(local_428, 0xbdf9b1f7, v34, 1);
    v39 = (void *)(*(uint64_u *)&local_458[8] + ((uint64_t)(uint32_t)v9 << 3));
    *(uint128_t *)&local_428[32] = *(uint128_t *)local_448;
    v40 = (struct s_1451fcd90_0 *)v1->f0xa8_64;
    v41 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v40, 247);
    if (__builtin_expect(!!(v41 == 0), 0)) {
        local_460 = 0xffffffffffffffff;
    } else if (v40 == NULL) {
        local_460 = 0xffffffffffffffff;
    } else {
        v42 = 0;
        v43 = v41 - 1;
        do {
            v44 = (uint32_t)(v42 + v43) >> 1;
            v45 = (uint32_t)sub_1451fcd90(v40, v44);
            if (v45 < a3) {
                v42 = v44 + 1;
            } else {
                if (v45 <= a3) {
                    sub_145213f90(&local_460, v40, v1->f0xb4_32, v44);
                    goto L_144547430;
                }
                v43 = v44 - 1;
            }
        } while ((int32_t)v42 <= (int32_t)v43);
        local_460 = 0xffffffffffffffff;
    }
L_144547430:
    sub_1404a7310(a1, local_460, v39, local_428, 1);
    sub_144de1380(local_ae);
    return;
}

void sub_144547490(struct class_14662bf00 *a1, struct s_144547490_1 *a2)
{
    uint32_t v1, v12;
    struct s_144547490_32 *v2, *v13, *v53;
    struct s_1451fcd90_0 *v3;
    int32_t v4, v7, v8, v10, v14, v18, v19, v29, v39, v40, v73;
    uint64_t v5, v6, v9, v15, v16, v22, v30, v54, v57;
    void *v11, *v20, *v41, *v55, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85,
        *v86, *v88;
    struct s_144547490_33 *v17;
    struct s_144547d70_0 *v21, *v56;
    uint128_t v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v43, v44, v45, v46, v49,
        v50, v51, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    struct s_144547490_36 *v38;
    struct s_14026db50_1 *v42;
    float v47, v48;
    struct s_144547490_34 *v52;
    struct s_144547490_35 *v87;
    uint64_t local_4a0;
    uint8_t local_498[16];
    uint32_t local_488;
    uint32_t local_480;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[16];
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[752];
    uint8_t local_ae[38];

    v1 = a2->f0x10_32;
    if (!(v1 == -1)) {
        if (sub_144da31b0((void *)a1 + ((int64_t)v1 << 3) + 304) == 0) {
            return;
        }
        v55 = (void *)a1 + 304;
        local_468 = *(uint128_t *)(a2->f0x0_64 + 64);
        v56 = (struct s_144547d70_0 *)a1->f0x40_64;
        sub_144547d70(v56, local_458, &local_468);
        v57 = sub_140007d70(v56);
        v58 = *(uint32_u *)local_458;
        v59 = *(uint128_t *)(v57 + 112);
        v60 = *(uint32_u *)&local_458[4];
        v61 = *(uint32_u *)&local_458[8];
        v62 = *(uint128_t *)local_458;
        v63 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)(v57 + 96), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)(v57 + 80), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)(v57 + 64), v59)));
        v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v65 = v_shuffle32x4(v63, v59, 0, 1, 2, 7);
        v66 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v65));
        v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v66));
        v68 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v59), 0, 1, 2, 7);
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v70 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68);
        v71 = sub_144547dc0(a1->f0x20c_32, a1->f0x210_32, v_shuffle64x2(v70, v70, 1, 2));
        ((float (*)(FD_ANYARGS))sub_144547de0)(a1, local_458,   &v72);
        if (!(*(float_u *)(g_149e2fee0 + ((uint64_t)*(uint8_t *)&g_149e2feec << 2)) > as_f32((uint32_t)v71))) {
            v73 = 0;
        } else {
            v73 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(g_149e2fef0 + ((uint64_t)*(uint8_t *)&g_149e2fefc << 2)) > as_f32((uint32_t)v72));
        }
        v74 = (void *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        v75 = *(ptr_u *)v74;
        VTCALL(v75, 3)(v74, 0x50032cdc, v75);
        v76 = (void *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        v77 = *(ptr_u *)v76;
        VTCALL(v77, 3)(v76, 0xf997622b, v77);
        v78 = (void *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        v79 = *(ptr_u *)v78;
        VTCALL(v79, 3)(v78, 0x6ff3ad59, v79);
        v80 = (void *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        v81 = *(ptr_u *)v80;
        VTCALL(v81, 3)(v80, 0x24c6761a, v81);
        v82 = (void *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        v83 = *(ptr_u *)v82;
        VTCALL(v83, 3)(v82, 0xb277bbe3, v83);
        v84 = (void *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        v85 = *(ptr_u *)v84;
        VTCALL(v85, 3)(v84, 0xab67d0ad, v85);
        v86 = (void *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        VCALL(v86, 2)(v86, 0xbdf9b1f7, v73);
        v87 = (struct s_144547490_35 *)sub_144da31b0(v55 + ((int64_t)(int32_t)a2->f0x10_32 << 3));
        v88 = (void *)(v87->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v87->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_478 = v62;
        sub_1404a7f20(v88, &local_478);
    } else {
        v2 = (struct s_144547490_32 *)a2->f0x0_64;
        v3 = (struct s_1451fcd90_0 *)v2->f0xa8_64;
        v4 = (uint32_t)sub_1451fcdb0(v3);
        if (__builtin_expect(!!(v4 == 0), 0)) {
            local_4a0 = 0xffffffffffffffff;
        } else if (v3 == NULL) {
            local_4a0 = 0xffffffffffffffff;
        } else {
            v5 = 0;
            v6 = v4 - 1;
            do {
                v7 = (uint32_t)(v5 + v6) >> 1;
                v8 = (uint32_t)sub_1451fcd90(v3, v7);
                if (v8 < 0x864c6b03) {
                    v5 = v7 + 1;
                } else {
                    if (v8 == 0x864c6b03) {
                        sub_145213f90(&local_4a0, v3, v2->f0xb4_32, v7);
                        goto L_b14;
                    }
                    v6 = v7 - 1;
                }
            } while ((int32_t)v5 <= (int32_t)v6);
            local_4a0 = 0xffffffffffffffff;
        }
    L_b14:
        v9 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_4a0, local_428);
        if (*(uint32_u *)local_428 - 1 > 0xfffffffc) {
            return;
        }
        *(uint64_u *)local_428 = v9 | 0xffffffff00000000;
        sub_145213ee0(local_428, &local_480);
        v10 = local_480;
        sub_145213ee0(&local_4a0, &local_488);
        if (v10 == local_488) {
            return;
        }
        v11 = (void *)a1 + 304;
        v12 = (uint32_t)sub_144547cd0(v11);
        if (v12 < 0) {
            return;
        }
        v13 = (struct s_144547490_32 *)a2->f0x0_64;
        v14 = v13->f0x70_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = 0;
        } else {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                if (((v18 >> 17) & 0x3ff) != v14 >> 22) {
                    v16 = 0;
                } else {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) != v19) {
                        v16 = 0;
                    } else {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 == NULL) {
                            v16 = 0;
                        } else {
                            v16 = sub_1452ccf50(v20 + (uint32_t)v15 * v17->f0x8_32);
                            v13 = (struct s_144547490_32 *)a2->f0x0_64;
                        }
                    }
                }
            }
        }
        local_438 = *(uint128_t *)((void *)v13 + 64);
        v21 = (struct s_144547d70_0 *)a1->f0x40_64;
        sub_144547d70(v21, local_498, &local_438);
        v22 = sub_140007d70(v21);
        v23 = *(uint32_u *)local_498;
        v24 = *(uint128_t *)(v22 + 112);
        v25 = *(uint32_u *)&local_498[4];
        v26 = *(uint32_u *)&local_498[8];
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v22 + 96), v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)(v22 + 80), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v22 + 64), v24)));
        v29 = *(uint32_u *)(a2->f0x0_64 + 112);
        v30 = (uint64_t)v29 & 0x1ffff;
        v31 = v_shuffle32x4(v28, v24, 0, 1, 2, 7);
        v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v31));
        v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v24), 0, 1, 2, 7);
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        if (v30 == 0x1ffff) {
            v37 = 0x3f800000;
        } else {
            v38 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
            if (v38 == NULL) {
                v37 = 0x3f800000;
            } else {
                v39 = *(uint32_u *)(v38->f0x28_64 + (v30 << 2));
                if (((v39 >> 17) & 0x3ff) != v29 >> 22) {
                    v37 = 0x3f800000;
                } else {
                    v40 = v38->f0x30_32;
                    if ((v39 & v40) != v40) {
                        v37 = 0x3f800000;
                    } else {
                        v41 = (void *)v38->f0x0_64;
                        if (v41 == NULL) {
                            v37 = 0x3f800000;
                        } else {
                            v42 = *(ptr_u *)(v41 + (uint32_t)v30 * v38->f0x8_32 + 56);
                            if (v42 == NULL) {
                                v37 = 0x3f800000;
                            } else {
                                __unknown("unlifted vcvtps2ph",   -1.0f,   &v43);
                                sub_14026db50(&local_448, v42, (uint32_t)(uint16_t)v43 | 0x10000);
                                v44 = local_448;
                                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                                v48 = as_f32(rsqrtss(as_u32(v47)));
                                v37 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v47), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v48 * v48 * v47, -0.5f, 0.5f), v48, v48) * v47), 0, 32);
                            }
                        }
                    }
                }
            }
        }
        v49 = sub_144547dc0(a1->f0x20c_32, a1->f0x210_32, v_shuffle64x2(v36, v36, 1, 2));
        v50 = sub_144547de0(a1, local_498);
        if (!(*(float_u *)(g_149e2fee0 + ((uint64_t)*(uint8_t *)&g_149e2feec << 2)) > as_f32((uint32_t)v49))) {
            v51 = 0;
        } else {
            v51 = insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) < *(float_u *)(g_149e2fef0 + ((uint64_t)*(uint8_t *)&g_149e2fefc << 2))), 0, 32) & 0x3f800000;
        }
        sub_1452b3070(local_428);
        *(uint64_u *)&local_428[744] = v16;
        sub_14544b920(local_428, 0x3614d99c, v37, 1);
        v52 = (struct s_144547490_34 *)a2->f0x8_64;
        sub_14544b920(local_428, 0x50032cdc, v52->f0x7c_32, 1);
        sub_14544b920(local_428, 0xf997622b, v52->f0x8c_32, 1);
        sub_14544b920(local_428, 0x6ff3ad59, v52->f0x84_32, 1);
        v53 = (struct s_144547490_32 *)a2->f0x0_64;
        sub_14544b920(local_428, 0xf5f38f5c, v53->f0xc8_32, 1);
        sub_14544b920(local_428, 0x24c6761a, v53->f0xcc_32, 1);
        sub_14544b920(local_428, 0xa7c4587f, v53->f0xd0_32, 1);
        sub_14544b920(local_428, 0x8d88fb8, v53->f0xd4_32, 1);
        sub_14544b920(local_428, 0xcd2a0822, 0.0f, 1);
        sub_14544b920(local_428, 0xb277bbe3, v49, 1);
        sub_14544b920(local_428, 0xab67d0ad, v50, 1);
        sub_14544b920(local_428, 0xbdf9b1f7, v51, 1);
        v54 = local_4a0;
        *(uint128_t *)&local_428[32] = *(uint128_t *)local_498;
        sub_1404a7310(a1, v54, v11 + ((uint64_t)(uint32_t)v12 << 3), local_428, 1);
        a2->f0x10_32 = v12;
        sub_144de1380(local_ae);
    }
    return;
}

int32_t sub_144547cd0(struct s_144547cd0_0 *a1)
{
    uint32_t v1;
    uint64_t local_10;

    local_10 = a1->f0x0_64;
    if (sub_144da31b0(&local_10) == 0) {
        v1 = 0;
    } else {
        local_10 = a1->f0x8_64;
        if (sub_144da31b0(&local_10) == 0) {
            v1 = 1;
        } else {
            local_10 = a1->f0x10_64;
            if (sub_144da31b0(&local_10) == 0) {
                v1 = 2;
            } else {
                local_10 = a1->f0x18_64;
                if (sub_144da31b0(&local_10) == 0) {
                    v1 = 3;
                } else {
                    local_10 = a1->f0x20_64;
                    v1 = (uint32_t)-(int32_t)(sub_144da31b0(&local_10) != 0) | 4;
                }
            }
        }
    }
    return v1;
}

void sub_144547d70(struct s_144547d70_0 *a1, struct s_144547d70_1 *a2, struct s_144547d70_2 *a3)
{
    float v1;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    v1 = a3->f0x4_f32;
    a2->f0x4_f32 = as_f32((uint32_t)sub_144d9ff70(&g_149e2e9a0, a1->f0x5d8_32)) + v1;
    return;
}

float sub_144547dc0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    return (as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), as_f32((uint32_t)a3))), 0, 32))) - as_f32((uint32_t)a2)) / (as_f32((uint32_t)a1) - as_f32((uint32_t)a2));
}

float sub_144547de0(struct class_14662bf00 *a1, void *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21;
    uint16_t v4;
    float v11, v17;
    uint8_t local_88[32];

    class_1462e6510__vf70((struct class_1462e6510 *)sub_140007d70(a1->f0x40_64), local_88);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint128_t *)&local_88[16];
    v3 = *(uint128_t *)a2;
    v4 = *(uint16_u *)(a1->f0x40_64 + 162);
    v5 = v_shuffle32x4(v3, v3, 0, 2, 6, 7);
    v6 = v_shuffle32x4(v1, v1, 0, 2, 6, 7);
    v7 = v_shuffle32x4(v2, v2, 0, 2, 6, 7);
    v8 = v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v5, v6), v6, v_fmin_x86_32x4(v7, v5)), v6);
    v9 = v_fadd32x4(v_fdiv32x4(v_fadd32x4(v8, v8), v_fsub32x4(v7, v6)), u128(0xbf800000bf800000, 0xbf800000bf800000));
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v4, 0x3acd7836,   &v10);
    v11 = as_f32((uint32_t)v10 & 0x7fffffff);
    if (!(v11 > 60.0f) || !(120.0f > v11)) {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v4, 0x55b84f54,   &v12);
        v13 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
        v14 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        v15 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        v16 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < as_f32((uint32_t)v15)), 0, 32), v15, insert128(v14, as_u32(f32_min_x86(as_f32((uint32_t)v14), as_f32((uint32_t)v13))), 0, 32));
        v17 = as_f32((uint32_t)v16) - as_f32((uint32_t)v15);
        v18 = insert128(v16, as_u32((v17 + v17) / (as_f32((uint32_t)v14) - as_f32((uint32_t)v15)) + -1.0f), 0, 32);
        v19 = (uint32_t)v_fcmp_olt32x4(0x42700000, v12) & (uint32_t)v_fcmp_olt32x4(v12, 0x42f00000);
        v20 = v_shuffle32x4(v9, v18, 0, 4, 2, 3);
        v9 = v_select32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v9, v9, 1, 1, 3, 3), v18, 0, 4, 2, 3), v_shuffle32x4(v20, v20, 1, 0, 6, 7));
    }
    v21 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return f32_max_x86(as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 7, 7)), as_f32((uint32_t)v21));
}

int32_t sub_144547f80(struct s_144547f80_0 *a1)
{
    uint32_t v1;
    uint64_t local_10;

    local_10 = a1->f0x0_64;
    if (sub_144da31b0(&local_10) == 0) {
        v1 = 0;
    } else {
        local_10 = a1->f0x8_64;
        if (sub_144da31b0(&local_10) == 0) {
            v1 = 1;
        } else {
            local_10 = a1->f0x10_64;
            if (sub_144da31b0(&local_10) == 0) {
                v1 = 2;
            } else {
                local_10 = a1->f0x18_64;
                if (sub_144da31b0(&local_10) == 0) {
                    v1 = 3;
                } else {
                    local_10 = a1->f0x20_64;
                    if (sub_144da31b0(&local_10) == 0) {
                        v1 = 4;
                    } else {
                        local_10 = a1->f0x28_64;
                        if (sub_144da31b0(&local_10) == 0) {
                            v1 = 5;
                        } else {
                            local_10 = a1->f0x30_64;
                            if (sub_144da31b0(&local_10) == 0) {
                                v1 = 6;
                            } else {
                                local_10 = a1->f0x38_64;
                                if (sub_144da31b0(&local_10) == 0) {
                                    v1 = 7;
                                } else {
                                    local_10 = a1->f0x40_64;
                                    if (sub_144da31b0(&local_10) == 0) {
                                        v1 = 8;
                                    } else {
                                        local_10 = a1->f0x48_64;
                                        if (sub_144da31b0(&local_10) == 0) {
                                            v1 = 9;
                                        } else {
                                            local_10 = a1->f0x50_64;
                                            if (sub_144da31b0(&local_10) == 0) {
                                                v1 = 10;
                                            } else {
                                                local_10 = a1->f0x58_64;
                                                if (sub_144da31b0(&local_10) == 0) {
                                                    v1 = 11;
                                                } else {
                                                    local_10 = a1->f0x60_64;
                                                    if (sub_144da31b0(&local_10) == 0) {
                                                        v1 = 12;
                                                    } else {
                                                        local_10 = a1->f0x68_64;
                                                        if (sub_144da31b0(&local_10) == 0) {
                                                            v1 = 13;
                                                        } else {
                                                            local_10 = a1->f0x70_64;
                                                            if (sub_144da31b0(&local_10) == 0) {
                                                                v1 = 14;
                                                            } else {
                                                                local_10 = a1->f0x78_64;
                                                                if (sub_144da31b0(&local_10) == 0) {
                                                                    v1 = 15;
                                                                } else {
                                                                    local_10 = a1->f0x80_64;
                                                                    if (sub_144da31b0(&local_10) == 0) {
                                                                        v1 = 16;
                                                                    } else {
                                                                        local_10 = a1->f0x88_64;
                                                                        if (sub_144da31b0(&local_10) == 0) {
                                                                            v1 = 17;
                                                                        } else {
                                                                            local_10 = a1->f0x90_64;
                                                                            if (sub_144da31b0(&local_10) == 0) {
                                                                                v1 = 18;
                                                                            } else {
                                                                                local_10 = a1->f0x98_64;
                                                                                v1 = (uint32_t)-(int32_t)(sub_144da31b0(&local_10) != 0) | 0x13;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return v1;
}
