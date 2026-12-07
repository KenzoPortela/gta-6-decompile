#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140080290.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_1404c8cc0.h"
#include "americas/src/sub_story/game/network/network_1404c8f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404c8f60.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a905a0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/weapons/weapons_141d17900.h"
#include "americas/src/sub_story/game/camera/camera_142761770.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5650.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbec0.h"
#include "americas/src/sub_story/game/audio/audio_1451da110.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"

uint64_t sub_1452ca210(struct class_14655ce30 *a1, struct s_1452ca210_1 *a2, uint32_t a3)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v3, v6, v7;
    struct s_1452ca210_32 *v4;
    uint8_t v5;
    uint16_t v8;

    v1 = (void *)a1->f0x8_64;
    if (a1->f0x10_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = ((struct class_1462e68f0 *)(*(ptr_u *)(((char *)(v1)) + (v3 << 3))));
            if (v4 == NULL) goto continue_b8;
            v5 = v4->f0x30_8;
            if (__builtin_expect(!!((v5 & 0xfe) != 12), 0)) {
                v6 = (uint64_t)a1->vt->vf16__purecall;
                if (v6 != (uint64_t)class_14655ce30__vf16) {
                    v7 = ((fn_t)v6)(a1, v4);
                } else {
                    ((void (*)(FD_ANYARGS))class_14655ce30__vf16)((struct class_14655ce30 *)__noarg, v4,   &v7);
                }
                rax = (v7 & 0xffffffffffffff00) | v4->f0x30_8;
            } else {
                rax = (rax & 0xffffffffffffff00) | v5;
            }
            if ((uint8_t)rax == 12) {
                ((void (*)(FD_ANYARGS))sub_1452ca5b0)(v4,   &rax);
                if ((v4->f0x94_8 & 1) != 0) {
                    rax = sub_1452ca440(v4);
                }
            }
            if (v4->f0x30_8 == 4) {
                ((void (*)(FD_ANYARGS))sub_1452ca900)(v4,   &rax);
            }
        continue_b8:
            v2 = a1->f0x10_32;
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    sub_1452cad40(((struct s_140003340_34 *)(*(uint64_u *)&g_1498f14c0)), v1, v2);
    v8 = a2->f0x26_16;
    if (((uint32_t)v8 & 0x7f8) != 0) {
        return sub_142762720(a3);
    }
    return v8;
}

void class_14655ce30__vf16(uint64_t a1, struct s_1452ca300_1 *a2)
{
    struct s_1452ca300_32 *v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    if (a2->f0x92_16 == 0xffff) {
        return;
    }
    v1 = (struct s_1452ca300_32 *)a2->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x94_8 & 1) == 0) {
        return;
    }
    v2 = ((char *)((void *)a2)) + 112;
    v3 = *(uint128_t *)v2;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_1404c8cc0(a2);
    if (a2->f0x30_8 == 4) {
        if (__builtin_expect(!!((uint8_t)sub_1452ca400(7, a2) != 0), 0)) {
            sub_141363ea0(((struct class_1462e6510 *)(a2)), 0);
        }
    }
    v6 = *(uint128_t *)v2;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v5, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) != 0) {
        sub_141114ec0(((struct s_1400016d0_33 *)(a2)), 2048); return;
    }
    return;
}

int8_t sub_1452ca400(uint32_t a1, struct s_1452ca400_1 *a2)
{
    struct s_1452ca400_32 *v1;
    int16_t v2;
    uint64_t v3;

    v1 = (struct s_1452ca400_32 *)a2->f0x80_64;
    if (v1 != NULL) {
        if ((v1->f0x94_8 & 1) != 0) {
            v2 = a2->f0x92_16;
            if (v2 != -1) {
                v3 = sub_140080290(((struct s_140080290_0 *)(v1)), a1, (uint32_t)v2);
                return (uint8_t)v3 & 1;
            }
        }
    }
    v3 = a1;
    return (uint8_t)v3 & 0;
}

uint64_t sub_1452ca440(struct class_1462e68f0 *a1)
{
    struct s_1452cac70_1 *v1;
    uint128_t v2;
    uint32_t v3, v5, v6, v7, v14;
    void *v4, *v13;
    uint64_t v8, v9, v11, v12;
    struct s_1452ca440_32 *v10;
    uint128_t local_48;

    v1 = (struct s_1452cac70_1 *)((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_48)));
    v2 = local_48;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&g_147c1cc10;
    v4 = *(ptr_u *)&g_147c1cc18;
    v5 = v3 << 4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (__builtin_expect(!!(v5 == v7), 0)) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v1 = (struct s_1452cac70_1 *)(uint64_t)(v3 & 0xfffffff);
    v8 = (uint64_t)v1 * 1808;
    v9 = (uint64_t)(v6 >> 4) * 1808 + (v6 & 0xf) * 112;
    if (v9 == v8) {
        return (uint64_t)v1;
    }
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec948));
    v11 = v8 + 16;
    v12 = v9 + 16;
    do {
        v13 = ((char *)(v4)) + v12;
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v13)) + 88) == (uint64_t)v2), 0)) {
            v14 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            *(uint32_u *)(((char *)(v13)) + 96) = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        if (v6 == v5) {
            v1 = (struct s_1452cac70_1 *)(uint64_t)v5;
            goto continue_b16;
        }
        v1 = (struct s_1452cac70_1 *)(uint64_t)(v6 + 1);
        for (;;) {
            if ((uint32_t)(uint64_t)v1 >= v5) {
                if (__builtin_expect(!!((uint32_t)(uint64_t)v1 == v5), 1)) {
                    v1 = (struct s_1452cac70_1 *)(uint64_t)v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 1808 + ((uint32_t)(uint64_t)v1 & 0xf)))) break;
            v1 = (struct s_1452cac70_1 *)(uint64_t)((uint32_t)(uint64_t)v1 + 1);
        }
    continue_b16:
        v12 = (uint64_t)((uint32_t)(uint64_t)v1 >> 4) * 1808 + ((uint32_t)(uint64_t)v1 & 0xf) * 112 + 16;
        v6 = (uint32_t)(uint64_t)v1;
    } while (v12 != v11);
    return (uint64_t)v1;
}

void sub_1452ca5b0(struct s_1452ca5b0_0 *a1)
{
    struct s_1452ca5b0_32 *v1;
    struct s_1452ca5b0_33 *v2;
    uint64_t v3, v8;
    int16_t v4;
    struct s_1452ca5b0_34 *v5;
    uint128_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t local_e8[64];
    uint8_t local_a8[60];

    v1 = (struct s_1452ca5b0_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x94_8 & 2) == 0) {
        return;
    }
    v2 = (struct s_1452ca5b0_33 *)a1->f0x110_64;
    if (v2->f0x88_16 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint16_u *)(v2->f0x80_64 + (v3 << 1));
        if (v4 < 0) goto continue_b7;
        if ((uint8_t)sub_140080290(((struct s_140080290_0 *)(v1)), 8, (uint32_t)v4) == 0) goto continue_b7;
        sub_1451da110(((struct s_140068c00_37 *)(v1->f0x110_64)), ((struct s_140118050_0 *)(local_e8)), (uint32_t)v4);
        if (v1->f0x150_64 != 0) {
            v5 = (struct s_1452ca5b0_34 *)v1->f0x110_64;
            if (v5 != NULL && v5->f0x98_16 > (int32_t)v4) {
                sub_1451da110(((struct s_140068c00_37 *)(a1->f0x110_64)), ((struct s_140118050_0 *)(local_a8)), (uint32_t)v3);
                v6 = *(uint32_u *)&local_a8[24];
                v7 = *(uint32_u *)&local_a8[40];
                v8 = v1->f0x150_64 + ((uint64_t)(uint32_t)v4 << 6);
                v9 = *(uint128_t *)v8;
                v10 = *(uint128_t *)(v8 + 16);
                v11 = *(uint128_t *)(v8 + 32);
                v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v13 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                v14 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                v16 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                v17 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                v18 = v_fmuladd32x4(v_fneg32x4(v15), v14, v_fmul32x4(v13, v12));
                v19 = v_fmuladd32x4(v_fneg32x4(v12), v17, v_fmul32x4(v16, v14));
                v20 = v_fmuladd32x4(v_fneg32x4(v16), v13, v_fmul32x4(v17, v15));
                v21 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = rcpps(v23);
                v25 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
                v26 = *(uint32_u *)(v8 + 56);
                v27 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24);
                v28 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
                v29 = *(uint32_u *)(v8 + 52);
                v30 = v_fmul32x4(v27, v_shuffle32x4(v25, v28, 0, 4, 1, 5));
                v31 = v_fmul32x4(v27, v_shuffle32x4(v25, v28, 2, 6, 3, 7));
                v32 = *(uint32_u *)(v8 + 48);
                v33 = v_fmul32x4(v27, v_shuffle32x4(v_shuffle32x4(v20, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v34 = *(uint32_u *)local_a8;
                v35 = *(uint32_u *)&local_a8[4];
                v36 = *(uint32_u *)&local_a8[8];
                v37 = *(uint32_u *)&local_a8[16];
                v38 = v_fmuladd32x4(v33, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
                v39 = *(uint32_u *)&local_a8[20];
                v40 = *(uint32_u *)&local_a8[32];
                v41 = *(uint32_u *)&local_a8[48];
                v42 = v_fmuladd32x4(v33, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30)));
                v43 = *(uint32_u *)&local_a8[36];
                v44 = *(uint128_t *)local_e8;
                v45 = *(uint32_u *)&local_a8[52];
                v46 = v_fmuladd32x4(v33, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v30)));
                v47 = *(uint32_u *)&local_a8[56];
                v48 = *(uint128_t *)&local_e8[32];
                v49 = v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0))))))));
                v50 = (uint32_t)v38;
                v51 = *(uint128_t *)&local_e8[16];
                v52 = (uint32_t)v49;
                v53 = v_fmuladd32x4(v44, v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)&local_e8[48]);
                v54 = (uint32_t)v42;
                v55 = (uint32_t)v46;
                *(uint128_t *)local_e8 = v_fmuladd32x4(v48, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v44)));
                *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v44)));
                *(uint128_t *)&local_e8[32] = v_fmuladd32x4(v48, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v44)));
                *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v48, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v53));
            }
        }
        sub_144fbbec0(((struct s_1400016d0_33 *)(a1)), (uint32_t)v3, ((struct s_144f14830_1 *)(local_e8)));
        sub_1401ddd40(((struct s_1400016d0_33 *)(a1)), 8, (uint32_t)v3, 1, 1, 1);
    continue_b7:
        v2 = (struct s_1452ca5b0_33 *)a1->f0x110_64;
        v3 = v3 + 1;
    } while (v3 < v2->f0x88_16);
    return;
}

void sub_1452ca900(struct s_1452ca900_0 *a1)
{
    uint128_t v1, v6, v10, v28, v29, v30, v31, v33, v34, v35, v36, v38, v39, v40;
    uint32_t v2, v3, v7, v8, v11, v13, v14, v15, v17, v19, v20, v43;
    uint64_t v4, v16, v24, v32, v41;
    void *v5, *v9, *v12, *v21, *v22, *v23, *v26, *v42;
    struct s_1452ca900_32 *v18;
    uint8_t v25;
    struct s_1452ca900_33 *v27;
    v256_t v37;
    uint128_t local_88;
    uint8_t local_78[64];

    if (__builtin_expect(!!((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0), 1)) {
        return;
    }
    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)a1))->vf15(((struct s_1402452f0_33 *)(&local_88)));
    v1 = local_88;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147c1cc10;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = (uint32_t)v1 + ((uint64_t)(uint32_t)(v1 >> 32) << 32);
    v5 = *(ptr_u *)&g_147c1cc18;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = (uint32_t)v1 >> 7;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v5)) + (uint64_t)v8 * 1808;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v14 * 112) == v4) {
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) {
                        return;
                    }
                    v16 = (uint64_t)(v14 & 0xf) * 112 + ((uint64_t)v5 + (uint64_t)(v15 >> 4) * 1808);
                    v17 = *(uint32_u *)(v16 + 112);
                    if (v17 == 0x1ffff) {
                        return;
                    }
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec948));
                    v19 = v17 & 0x1ffff;
                    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                    if ((~v20 & v18->f0x30_32) != 0 || (v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                        return;
                    }
                    v21 = (void *)v18->f0x0_64;
                    if (v21 == NULL) {
                        return;
                    }
                    v22 = (void *)(v16 + 120);
                    v23 = ((char *)(v21)) + v19 * v18->f0x8_32;
                    v24 = sub_140080290(((struct s_140080290_0 *)(v23)), 8, (uint32_t)*(int16_u *)v22);
                    if (__builtin_expect(!!((uint8_t)sub_140080290(((struct s_140080290_0 *)(v23)), 7, (uint32_t)*(int16_u *)v22) == 0), 0)) {
                        if ((((uint8_t)v24 ^ 1) | ((*(uint8_t *)(v16 + 122) & 2) == 0)) != 0 || a1->f0x92_16 == 0xffff) goto L_b19;
                        if ((uint8_t)sub_1452ca400(8, a1) != 0) goto L_b19;
                    }
                    sub_141363ea0(((struct class_1462e6510 *)(a1)), 0);
                    sub_141400930(((struct class_1462e6510 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                L_b19:
                    v25 = *(uint8_t *)(v16 + 122);
                    if ((v25 & 2) != 0) {
                        return;
                    }
                    if (__builtin_expect(!!((v25 & 1) == 0), 0)) {
                        if (a1->f0x92_16 != 0xffff) {
                            if ((uint8_t)sub_1452ca400(8, a1) == 0 && (uint8_t)v24 == 1) goto L_1452cac3f;
                            return;
                        }
                    } else {
                        v26 = (void *)sub_144e3bfa0(a1);
                        v27 = (struct s_1452ca900_33 *)sub_144e8f430(v26, *(uint32_u *)&g_14925497c);
                        if (v27 != NULL) {
                            v28 = *(uint128_u *)(((char *)((void *)v27)) + 12);
                            v29 = v27->f0x8_32;
                            v30 = *(uint128_u *)(((char *)((void *)v27)) + 24);
                            v31 = *(uint128_u *)(((char *)((void *)v27)) + 36);
                            v32 = v27->f0x30_64;
                            v33 = v_shuffle32x4(insert128((uint128_t)v27->f0x14_32, (uint64_t)v30, 64, 64), v30, 0, 2, 5, 7);
                            v34 = v_shuffle32x4(insert128((uint128_t)v27->f0x20_32, (uint64_t)v31, 64, 64), v31, 0, 2, 5, 7);
                            v35 = v27->f0x2c_32;
                            v36 = v_shuffle32x4(insert128(v35, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7);
                            v37 = *(v256_u *)(((char *)((void *)a1)) + 64);
                            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a1)) + 96);
                            v38 = v_shuffle32x4(v36, v35, 0, 1, 2, 4);
                            *(v256_u *)local_78 = v37;
                            *(uint128_t *)local_78 = v_shuffle32x4(v_shuffle32x4(insert128(v29, (uint64_t)v28, 64, 64), v28, 0, 2, 5, 7), v29, 0, 1, 2, 4);
                            v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v38));
                            v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
                            *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
                            *(uint128_t *)&local_78[16] = v_shuffle32x4(v33, *(uint128_u *)&local_78[16], 0, 1, 2, 7);
                            *(uint128_t *)&local_78[32] = v_shuffle32x4(v34, *(uint128_u *)&local_78[32], 0, 1, 2, 7);
                            VCALL(a1, 46)(a1, local_78, 1, 1, 0);
                        }
                    }
                    if (__builtin_expect(!!((uint8_t)v24 == 0), 1)) {
                        return;
                    }
                L_1452cac3f:
                    v42 = (void *)(v16 + 32);
                    sub_1451da110(((struct s_140068c00_37 *)(*(uint64_u *)(((char *)(v23)) + 272))), ((struct s_140118050_0 *)(local_78)), (uint32_t)*(int16_u *)v22);
                    sub_141d17900(((struct class_1462e6510 *)(a1)), v42, local_78, __noarg);
                    return;
                }
                v43 = (v13 - 1) & v13;
                if (v43 == 0) break;
                v13 = v43;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

struct s_1402452f0_33 *class_1462e68f0::vf15(struct s_1402452f0_33 *a2)
{
    uint32_t v1, v4;
    struct s_1452cac70_32 *v2;
    struct s_1452cac70_33 *v3;
    struct s_1452cac70_34 *v5;
    uint16_t v6;
    uint64_t v7;

    *(uint128_u *)a2 = 0;
    if ((~this->f0x9c_32 & 0x1ffff) == 0) {
        return a2;
    }
    a2->f0x0_64 = this->f0xa8_64;
    v1 = (this->f0xb4_32 >> 1) & 0x1f;
    if (__builtin_expect(!!(v1 == 15), 0)) {
        v2 = (struct s_1452cac70_32 *)sub_144ee58e0(this->f0xd0_16);
        if (v2 == NULL) {
            return a2;
        }
        v3 = (struct s_1452cac70_33 *)v2->f0xc8_64;
        if (v3 == NULL) {
            return a2;
        }
        v4 = v3->f0xa8_32;
    } else {
        if (__builtin_expect(!!(v1 != 23), 1)) {
            return a2;
        }
        v5 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_14a9ec948));
        v6 = this->f0xd0_16;
        if (v5->f0xc_32 <= v6 || (~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) {
            return a2;
        }
        v7 = v5->f0x0_64;
        if (v7 == 0) {
            return a2;
        }
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)(v7 + v5->f0x8_32 * v6)))->vf15(a2);
        v4 = this->f0xd0_32 >> 18;
    }
    a2->f0xc_32 = v4;
    return a2;
}

void sub_1452cad40(struct s_1452cad40_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v15, *v23, *v24, *v38, *v56;
    uint64_t v2, v7, v9, v10, v20, v22, v30, v32, v33, v46, v48, v50, v51;
    struct s_1452cad40_32 *v3;
    uint8_t v4;
    uint32_t v5, v6, v8, v11, v13, v14, v17, v18, v19, v29, v31, v34, v36, v37, v40, v41, v42, v43, v44,
        v47, v49, v52, v54, v55, v58, v59, v60, v61;
    uint128_t v12, v16, v25, v27, v28, v35, v39, v53, v57;
    struct s_1452cad40_34 *v21;
    struct s_1452cad40_33 *v26, *v45;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[32];

    if (a3 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = 0;
    do {
        v3 = ((struct class_1462e68f0 *)(*(ptr_u *)(((char *)(a2)) + (v2 << 3))));
        if (v3 == NULL) goto L_b16;
        v4 = v3->f0x30_8;
        if (!(v4 == 12)) {
            if (v4 != 4) goto L_b16;
            v45 = (struct s_1452cad40_33 *)v3->f0x20_64;
            if (__builtin_expect(!!(v45 == NULL), 0)) {
                v46 = 0;
            } else {
                v46 = v45->f0x60_64;
            }
            if ((uint8_t)sub_1404c8f30(v46) != 0) goto L_b16;
            v47 = a1->f0x10_32;
            if (v47 == 0) goto L_b16;
            v48 = v3->f0xa8_64;
            v49 = v47 - 1;
            v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
            v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
            v52 = (v51 >> 33) ^ v51;
            v53 = (uint8_t)v52 & 0x7f;
            v54 = v52 >> 7;
            for (;;) {
                v55 = v54 & v49;
                v56 = ((char *)(v1)) + (uint64_t)v55 * 144;
                v57 = *(uint128_t *)v56;
                v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v58 != 0) {
                    v59 = (uint16_t)v58;
                    for (;;) {
                        v60 = ctz32(v59);
                        if (*(uint64_u *)(((char *)(v56)) + ((uint64_t)v60 << 3) + 16) == v48) {
                            if ((v60 | (v55 << 4)) == -1) goto L_b16;
                            if ((uint8_t)sub_1404c8f60(v3) == 0) goto L_b16;
                            sub_141363ea0(((struct class_1462e6510 *)(v3)), 0);
                            goto L_b16;
                        }
                        v61 = (v59 - 1) & v59;
                        if (v61 == 0) break;
                        v59 = v61;
                    }
                }
                if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                v54 = v55 + 1;
            }
        } else {
            if (v3->f0x20_64 == 0) goto L_b16;
            v5 = (uint32_t)v3->f0x96_16 & 0xf;
            if (v5 != 0 && v5 != 5) goto L_b16;
            if ((v3->f0x94_8 & 3) != 0) goto L_b16;
            v6 = a1->f0x10_32;
            if (v6 == 0) goto L_b16;
            v7 = v3->f0xa8_64;
            v8 = v6 - 1;
            v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = (v10 >> 33) ^ v10;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v8;
                v15 = ((char *)(v1)) + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    for (;;) {
                        v19 = ctz32(v18);
                        if (*(uint64_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) == v7) {
                            if ((v19 | (v14 << 4)) == -1) goto L_b16;
                            v20 = 0;
                            for (;;) {
                                v21 = (struct s_1452cad40_34 *)v3->f0x110_64;
                                if (__builtin_expect(!!(v21 == NULL), 0)) {
                                    v22 = 0;
                                } else {
                                    v22 = v21->f0x98_16;
                                }
                                if (v20 >= v22) goto L_b16;
                                v23 = (void *)v21->f0x90_64;
                                local_98 = v20;
                                v24 = ((char *)(v23)) + (v20 << 6);
                                v25 = *(uint32_u *)(((char *)(v24)) + 28);
                                v26 = (struct s_1452cad40_33 *)v3->f0x20_64;
                                v27 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)v24, *(uint128_u *)(((char *)(v24)) + 32), 3, 0, 7, 4), v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0, 5, 2, 7);
                                v28 = v_fadd32x4(v27, *(uint128_u *)(((char *)((void *)v26)) + 64));
                                *(uint128_t *)local_68 = v_fadd32x4(v27, *(uint128_u *)(((char *)((void *)v26)) + 48));
                                *(uint128_t *)&local_68[16] = v28;
                                ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v3))->vf15(((struct s_1402452f0_33 *)(local_88)));
                                local_78 = *(uint128_t *)local_88;
                                *(uint32_u *)&local_88[12] = local_98;
                                sub_145258940(&local_78, &local_90);
                                v29 = a1->f0x10_32;
                                if (v29 == 0) goto L_b45;
                                v30 = local_90;
                                v31 = v29 - 1;
                                v32 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
                                v33 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
                                v34 = (v33 >> 33) ^ v33;
                                v35 = (uint8_t)v34 & 0x7f;
                                v36 = v34 >> 7;
                                for (;;) {
                                    v37 = v36 & v31;
                                    v38 = ((char *)(v1)) + (uint64_t)v37 * 144;
                                    v39 = *(uint128_t *)v38;
                                    v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v40 != 0), 0)) {
                                        v41 = (uint16_t)v40;
                                        for (;;) {
                                            v42 = ctz32(v41);
                                            if (*(uint64_u *)(((char *)(v38)) + ((uint64_t)v42 << 3) + 16) == v30) {
                                                if ((v42 | (v37 << 4)) == -1) goto L_b45;
                                                if ((uint8_t)sub_143ae57f0(local_68) == 0) goto L_b45;
                                                sub_1401ddd40(((struct s_1400016d0_33 *)(v3)), 7, local_98, 1, 0, 1);
                                                goto L_b45;
                                            }
                                            v43 = (v41 - 1) & v41;
                                            if (v43 == 0) break;
                                            v41 = v43;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                                    v36 = v37 + 1;
                                }
                            L_b45:
                                v20 = local_98 + 1;
                            }
                        }
                        v44 = (v18 - 1) & v18;
                        if (v44 == 0) break;
                        v18 = v44;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    L_b16:
        v2 = v2 + 1;
    } while (v2 != a3);
    return;
}
