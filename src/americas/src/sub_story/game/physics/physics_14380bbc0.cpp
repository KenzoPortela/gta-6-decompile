#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14380bbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/scene/scene_144a1a070.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/frontend/frontend_145318170.h"
#include "americas/src/sub_story/game/physics/physics_1457c1680.h"

void sub_14380bbc0(struct s_14380bbc0_0 *a1)
{
    struct s_14380bbc0_33 *v1;
    uint64_t v2, v4, v5, v9, v17, v21, v38, v46, v52, v53;
    int8_t v3, v6, v51;
    struct s_14380bbc0_36 *v7;
    struct s_14380bbc0_37 *v8;
    struct s_14380bbc0_34 *v10;
    struct s_144e98ae0_0 *v11;
    struct s_14380bbc0_32 *v12, *v49;
    int32_t v13;
    uint128_t v14, v15, v16, v22, v23, v24, v26, v28, v30, v31, v32, v33, v35, v39, v40, v41, v43, v45,
        v48;
    int16_t v18, v25, v42;
    struct s_14380bbc0_45 *v19;
    struct s_14380bbc0_47 *v20;
    void *v27;
    struct s_14380bbc0_49 *v29;
    float v34, v44, v47;
    struct s_14380bbc0_41 *v36;
    struct s_14380bbc0_43 *v37;
    struct s_14380bbc0_39 *v50;
    struct s_14380bbc0_44 *v54;
    uint32_t v55;
    uint32_t local_110;
    uint8_t local_10c[4];
    uint8_t local_108[32];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (!(a1->f0x20_f32 > 0.0f)) {
        return;
    }
    v1 = (struct s_14380bbc0_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    sub_144e25ab0(v1, ((struct s_1402c5990_0 *)(&local_e0)), *(uint32_u *)(a1->f0x8_64 + 48));
    v2 = local_e0;
    v3 = 255;
    v4 = (uint32_t)(uint16_t)v2 << 4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
        v6 = 255;
    } else {
        v7 = ((struct s_14380bbc0_36 *)(*(ptr_u *)v5));
        if (v7 == NULL) {
            v6 = 255;
        } else {
            v8 = (struct s_14380bbc0_37 *)v7->f0x20_64;
            if (v8 == NULL) {
                v6 = 255;
            } else if ((v8->f0x26e_8 & 2) == 0) {
                v6 = 255;
            } else {
                v9 = sub_145022fb0(((struct class_14667ad00 *)(v8)), v2);
                v3 = v9;
                v6 = (uint8_t)v9 != 255 ? (uint32_t)(uint8_t)((uint8_t)v9 + 1) : 255;
            }
        }
    }
    v10 = (struct s_14380bbc0_34 *)a1->f0x8_64;
    v11 = (struct s_144e98ae0_0 *)v1->f0x170_64;
    if ((uint8_t)sub_145318110(v11, v10->f0x30_32) == 0) {
        if (__builtin_expect(!!(v3 == 0 || v3 == v6), 1)) {
            return;
        }
        VCALL(v10, 1)(v10, &local_110, local_10c);
        v12 = (struct s_14380bbc0_32 *)a1->f0x10_64;
        v13 = a1->f0x18_32;
        v14 = *(uint128_t *)(((char *)((void *)v12)) + 64);
        v15 = *(uint128_t *)(((char *)((void *)v12)) + 80);
        v16 = *(uint128_t *)(((char *)((void *)v12)) + 96);
        v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v4;
        v18 = *(uint16_u *)(v17 + 8);
        if (__builtin_expect(!!(v13 > 3), 0)) {
            if (v18 == (uint16_t)(v2 >> 16)) {
                v19 = ((struct s_14380bbc0_45 *)(*(ptr_u *)v17));
                if (v19 != NULL) {
                    v20 = ((struct s_140039400_35 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
                    if (v20 != NULL) {
                        v21 = (uint64_t)(uint32_t)(v13 - 3) << 4;
                        v22 = *(uint32_u *)(g_146622d00 + v21);
                        v23 = *(uint32_u *)(g_146622d04 + v21);
                        v24 = *(uint32_u *)(g_146622d08 + v21);
                        if ((((uint16_t)(v2 >> 32) == 0xfffe) | (v20->f0x10_8 != 6)) == 0) {
                            v25 = (uint16_t)sub_1403dc2f0(v19, (uint16_t)(uint32_t)(v2 >> 32));
                            if (v25 == 0xffff || v25 >= v20->f0x9a_16 || *(uint64_u *)(v20->f0x70_64 + ((uint64_t)v25 << 3)) == 0) goto L_b12;
                        }
                        v26 = VCALL(v1, 7)(v1, v2, 0, 0, 0);
                        v27 = (void *)v1->f0x20_64;
                        if (v27 == NULL) {
                            v28 = *(uint128_t *)(((char *)((void *)v1)) + 128);
                            v29 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
                            v30 = v29->f0x54_32;
                            v31 = v29->f0x58_32;
                            v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v33 = v29->f0x50_32;
                            *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 112), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v28))));
                        } else {
                            VCALL(v27, 34)(v27, local_108, v2);
                        }
                        v34 = as_f32(local_110);
                        v35 = (uint128_t)as_u32(as_f32((uint32_t)v26) * a1->f0x20_f32 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v34 == 0.0f) & 0x3f800000)));
                        local_c8 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v16, v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15, v_fmul32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
                        local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                        local_d8 = *(uint128_t *)local_108;
                        sub_141707f00(((struct s_14002cd70_0 *)(v1)), v2, &local_d8, &local_c8, ((uint64_t)(&local_b8)));
                    }
                }
            }
        } else if (v18 == (uint16_t)(v2 >> 16)) {
            v36 = ((struct s_14380bbc0_41 *)(*(ptr_u *)v17));
            if (__builtin_expect(!!(v36 != NULL), 1)) {
                v37 = ((struct s_140039400_35 *)(*(ptr_u *)(v36->f0x8_64 + 32)));
                if (v37 != NULL) {
                    v38 = (int64_t)v13 << 4;
                    v39 = *(uint32_u *)(g_146622cf0 + v38);
                    v40 = *(uint32_u *)(g_146622cf4 + v38);
                    v41 = *(uint32_u *)(g_146622cf8 + v38);
                    if ((((uint16_t)(v2 >> 32) == 0xfffe) | (v37->f0x10_8 != 6)) == 0) {
                        v42 = (uint16_t)sub_1403dc2f0(v36, (uint16_t)(uint32_t)(v2 >> 32));
                        if (v42 == 0xffff || v42 >= v37->f0x9a_16 || *(uint64_u *)(v37->f0x70_64 + ((uint64_t)v42 << 3)) == 0) goto L_b12;
                    }
                    v43 = VCALL(v1, 7)(v1, v2, 0, 0, 0);
                    v44 = as_f32(local_110);
                    v45 = (uint128_t)as_u32(as_f32((uint32_t)v43) * a1->f0x20_f32 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v44 == 0.0f) & 0x3f800000)));
                    local_a8 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v16, v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v15, v_fmul32x4(v14, v_shuffle32x4(v39, v39, 0, 0, 0, 0)))));
                    sub_1417081a0(((struct s_14002cd70_0 *)(v1)), v2, &local_a8);
                }
            }
        }
    } else {
        v46 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 12));
        v47 = a1->f0x20_f32;
        if (__builtin_expect(!!((uint8_t)v46 == 0), 1)) {
            v48 = (uint128_t)as_u32(v47);
        } else {
            v48 = (uint128_t)as_u32(f32_min_x86(v47, 5.0f));
        }
        sub_14380c180(a1, v11, v48);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = 0;
    }
L_b12:
    a1->f0x58_32 = (a1->f0x58_32 & 0xfffdfff5) | 0x20008;
    v49 = (struct s_14380bbc0_32 *)a1->f0x10_64;
    v50 = (struct s_14380bbc0_39 *)sub_1400f7490(v49->f0x9c_32);
    if (!(v50 == NULL)) {
        if (v50->f0xf4c_32 != 1) {
            sub_140fc5030(v50, 11, 0, 0);
            sub_1405d24e0(((struct s_1405d24e0_0 *)(a1)), 1);
            v49 = (struct s_14380bbc0_32 *)a1->f0x10_64;
        }
        a1->f0x20_32 = 0;
        v51 = v50->f0x41_8 != 0;
    } else {
        a1->f0x20_32 = 0;
        v51 = 0;
    }
    v52 = sub_14506c670(((struct s_14006bfa0_0 *)(v49->f0x20_64)), v49->f0x9c_32);
    v53 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x0_64 + 12));
    if (v51 == 0 && (uint8_t)v52 == 0 && (uint8_t)v53 != 0) {
        v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v55 = (uint32_t)(((uint64_t)v49 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
        local_110 = (*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
        *(ptr_u *)local_108 = &local_110;
        *(ptr_u *)&local_108[8] = (void *)sub_14380c500;
        *(ptr_u *)&local_108[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_108)));
    }
    return;
}

void sub_14380c180(struct s_14380c180_0 *a1, struct s_144e98ae0_0 *a2, float a3)
{
    struct s_14380c180_32 *v1;
    struct s_1405d56d0_0 *v2;
    uint64_t v3, v5, v6, v9, v10, v13, v17, v21, v44, v49;
    uint32_t v4, v8, v16, v43, v50;
    uint128_t v7, v11, v18, v19, v20, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v40,
        v41, v42, v45, v46, v47, v48;
    uint8_t v12, v14, v15, v23, v24, v25;
    struct s_14380c180_33 *v35;
    float v36;
    void *v39;
    uint8_t local_e8[32];
    uint8_t local_c8[8];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14380c180_32 *)sub_144e98ae0(a2);
    v2 = (struct s_1405d56d0_0 *)v1->f0x78_64;
    v3 = sub_145318170(v2, *(uint32_u *)(a1->f0x8_64 + 48));
    sub_1405d5720(((void *)(a1->f0x0_64)), ((struct s_1405d5720_1 *)(local_c8)), v2, (uint32_t)v3);
    v4 = *(uint32_u *)&local_c8[4];
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 << 2;
    v6 = 0;
    do {
        sub_1457c1680(v1, (uint32_t)v3, *(uint32_u *)(local_e8 + v6 + 40));
        v6 = v6 + 4;
    } while (v5 != v6);
    if ((uint8_t)v4 == 0) {
        return;
    }
    if ((int32_t)a1->f0x18_32 > 3) {
        return;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        v8 = *(uint32_u *)&local_c8[4];
        if (v8 == 0) {
            return;
        }
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = (uint64_t)local_e8 + v10 + 40;
            sub_1457c1680(v1, (uint32_t)v3, *(uint32_u *)v13);
            v14 = (uint8_t)sub_1447f67c0(v1, (uint32_t)v3, *(uint32_u *)v13, ((uint64_t)(local_b8)));
            if (v14 != 0) {
                v11 = v_fadd32x4(v11, *(uint128_u *)local_b8);
            }
            v15 = v12 + v14;
            v10 = v10 + 4;
            v12 = v15;
        } while (v9 != v10);
        if (v15 == 0) {
            return;
        }
        sub_14380c680(((void *)(a1->f0x0_64)), ((struct s_14093c440_0 *)(local_b8)));
        v16 = *(uint32_u *)&local_b8[4];
        if (v16 == 0) {
            return;
        }
        v17 = (uint64_t)v16 << 2;
        v18 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v15);
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = rcpps(v19);
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            v24 = (uint8_t)sub_1447f67c0(v1, (uint32_t)v3, *(uint32_u *)(local_e8 + v21 + 56), ((uint64_t)(&local_a8)));
            if (v24 != 0) {
                v22 = v_fadd32x4(v22, local_a8);
            }
            v25 = v23 + v24;
            v21 = v21 + 4;
            v23 = v25;
        } while (v17 != v21);
        if (v25 == 0) {
            return;
        }
        v26 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v25);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rcpps(v27);
        v29 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v22, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20), v11));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, 0)) & 7) == 0) {
            return;
        }
        v35 = (struct s_14380c180_33 *)a1->f0x8_64;
        VCALL(v35, 1)(v35, local_b8, &local_a8, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
        v36 = *(float_u *)local_b8;
        v37 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v36 == 0.0f) & 0x3f800000);
        v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)(g_146622cf0 + ((int64_t)(int32_t)a1->f0x18_32 << 4)));
        v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7)), v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
    }
    v39 = (void *)a1->f0x10_64;
    v40 = (uint32_t)v7;
    v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6)), *(uint128_u *)(((char *)(v39)) + 96), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)(v39)) + 80), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(((char *)(v39)) + 64)))));
    ((void (*)(FD_ANYARGS))sub_1447f4a50)(v1->f0x78_64, (uint32_t)v3,   &v42);
    v43 = *(uint32_u *)&local_c8[4];
    if (v43 != 0) {
        v44 = (uint64_t)v43 << 2;
        v45 = (uint128_t)as_u32(as_f32((uint32_t)v42) * a3);
        v46 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v4);
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = rcpps(v47);
        v49 = 0;
        do {
            v50 = *(uint32_u *)(local_e8 + v49 + 40);
            local_98 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v48, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48))), v41);
            sub_1447f6f30(v1, (uint32_t)v3, v50, &local_98);
            v49 = v49 + 4;
        } while (v44 != v49);
    }
    return;
}

void sub_14380c500(void *a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v13, v15;
    struct s_14380c500_32 *v2;
    uint64_t v5, v12, v14, v16;
    struct s_141157e30_0 *v6;
    struct s_14380c500_33 *v7;
    struct s_14380c500_34 *v8;
    bool v17;
    uint8_t local_24[9];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_141157e30_0 *)sub_144fe39f0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    *(uint64_u *)local_24 = 0x3e800000024;
    *(uint8_t *)&local_24[8] = 0;
    v7 = (struct s_14380c500_33 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_24)), (v5 & 0xffffffffffffff00) | 3);
    v7->f0x29b_16 = 257;
    sub_144a1a070(((struct s_142104130_32 *)(v7)));
    if ((uint8_t)sub_141157e30(v6, ((struct class_1466a9750 *)(v7))) != 0) {
        return;
    }
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)v7))->dtor();
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, v7);
    }
    return;
}

void sub_14380c680(void *a1, struct s_14380c680_1 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = 2;
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 12)) == 0) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 13)) == 0) {
            return;
        }
        v1 = 0xa4e0f5204e99ba30;
    } else {
        v1 = 0xa21aa3ac6d59eb8c;
    }
    a2->f0x4_32 = 2;
    a2->f0x8_64 = v1;
    return;
}
