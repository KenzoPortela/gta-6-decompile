#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140006ef0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d3bc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404e2740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd5d0.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_1409f0200.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f5a0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088340.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/camera/camera_141221fe0.h"
#include "americas/src/sub_story/game/audio/audio_14205f750.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ef3230.h"
#include "americas/src/sub_story/game/network/network_144f51a90.h"
#include "americas/src/sub_story/game/network/network_144f51ae0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14127ae20(struct s_14127ae20_0 *a1)
{
    struct s_14127ae20_32 *v1;
    uint8_t v2;
    uint32_t v3, v6;
    struct s_1453fb7b0_0 *v4;
    struct s_14127ae20_33 *v5;

    v1 = (struct s_14127ae20_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        v2 = 0;
    L_b10:
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144ef3230(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501cbf0(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403d3bc0(v3) == 0) {
        return 0;
    }
    v4 = (struct s_1453fb7b0_0 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14127ae20_33 *)sub_1453fb7b0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x9c_32;
    if ((uint8_t)sub_144f51a90(v6) != 0) {
        if ((uint8_t)sub_144e67180(v6) != 0) {
            if ((uint8_t)sub_144f51af0(v6) != 0) {
                sub_14127aed0(a1, v1, v5);
                v2 = 1;
                goto L_b10;
            }
        }
    }
    return 0;
}

void sub_14127aed0(void *a1, struct s_14127aed0_1 *a2, struct s_14127aed0_2 *a3)
{
    uint32_t v1, v4, v7, v8, v15, v26, v28, v29, v30, v32;
    struct s_140066b50_0 *v2;
    uint64_t v3, v17, v18, v27, v31, v36;
    struct s_14127aed0_33 *v5;
    struct s_144e40a00_0 *v6;
    uint128_t v9, v10, v11, v14;
    float v12, v13, v24;
    struct s_14127aed0_38 *v16;
    uint8_t v19, v21, v23, v25, v35;
    struct s_14127aed0_37 *v20;
    bool v22, v33, v34, v37;
    uint8_t local_8d;
    uint8_t local_8c[28];
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    *(ptr_u *)&local_8c[12] = a1;
    sub_14127b440(a2, a3);
    v1 = a2->f0x9c_32;
    *(ptr_u *)&local_8c[20] = a2;
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    v3 = sub_144d9f7c0(v1);
    v4 = a3->f0x9c_32;
    v5 = (struct s_14127aed0_33 *)sub_144ec2d10(v4);
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v4);
    v7 = *(uint32_u *)(sub_144edcaf0(v3) + 12);
    *(uint32_u *)&local_8c[8] = v7;
    v8 = 2 - (uint32_t)(v7 < 3);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        local_68 = 0;
        v9 = 0;
    } else {
        sub_144e40a00(v6, &local_68);
        v9 = local_68;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32));
    v15 = v5->f0xe8_32;
    if (v15 == 0) {
        v16 = *(ptr_u *)&local_8c[12];
        *(uint32_u *)&local_8c[4] = 750;
        v17 = v8;
    } else {
        *(uint32_u *)local_8c = 0;
        v18 = sub_14027f120(v2, 0xc822bf3b, local_8c);
        local_70 = 0;
        sub_140140130(v2, 0x3675d22a0, &local_70);
        local_8d = (uint8_t)sub_140066b50(v2, 0x976abf4e);
        if (__builtin_expect(!!(as_f32((uint32_t)sub_14127b380(v5)) > 0.1f), 0)) {
            v19 = (uint8_t)sub_140bd27a0(*(uint64_u *)&local_8c[20], a3, 0x61fc0caf);
        } else {
            v19 = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v20 = (struct s_14127aed0_37 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)&local_8c[20] + 156));
        if (__builtin_expect(!!(v20 == NULL), 0)) {
            v21 = 0;
        } else {
            v21 = (v20->f0x840_8 & 8) >> 3;
        }
        *(uint32_u *)&local_8c[4] = 750;
        v22 = !(as_f32((uint32_t)v14) >= 5.0f);
        if (__builtin_expect(!!(v22), 0)) {
            v17 = v8;
            v23 = 0;
        } else if (((uint8_t)v18 & (uint8_t)sub_14127b3b0(a3->f0x30_8, a3->f0x9c_32)) != 1) {
            v17 = v8;
            v23 = 0;
        } else {
            v24 = *(float_u *)local_8c;
            *(uint32_u *)&local_8c[4] = 250;
            if (-0.17453292f > v24) {
                v17 = 4;
                v23 = 1;
            } else {
                v25 = (v24 > 0.34906584f) & (*(uint32_u *)&local_8c[8] > 1);
                v17 = v25 != 0 ? 4 : v8;
                v23 = v25;
            }
        }
        if (!((uint32_t)sub_144dc06c0(local_70) < 251)) {
            v27 = VCALL(a3, 144)(a3, 1);
            v16 = *(ptr_u *)&local_8c[12];
            if (__builtin_expect(!!((v19 | (v21 | local_8d | (uint8_t)v27)) != 0), 1)) {
                v28 = 4;
                v16->f0x60_32 = *(uint32_u *)&g_14abbef40;
                v17 = v28;
                goto L_b17;
            }
        } else {
            v16 = *(ptr_u *)&local_8c[12];
            if (__builtin_expect(!!((v19 | (v21 | local_8d | (uint8_t)v27)) != 0), 1)) {
                v26 = 4;
                v16->f0x60_32 = *(uint32_u *)&g_14abbef40;
                v17 = v26;
                goto L_b17;
            }
        }
        if (!v22 && v15 == 3) {
            local_6c = 0;
            if ((uint8_t)sub_14027f120(v2, 0x853987cf, &local_6c) != 0) {
                if (as_f32((uint32_t)((uint128_t)local_6c & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 0.1f) {
                    v29 = 4 - (uint32_t)(*(uint32_u *)&local_8c[8] < 3);
                    v16->f0x60_32 = *(uint32_u *)&g_14abbef40;
                    v17 = v29;
                    goto L_b17;
                }
            }
        }
        if (v23 != 0) {
            v30 = v17;
            v16->f0x60_32 = *(uint32_u *)&g_14abbef40;
            v17 = v30;
        }
    }
L_b17:
    if ((uint8_t)sub_14127b350(a3->f0x9c_32) != 0) {
        *(uint32_u *)local_8c = ((uint64_t)((uint32_t)v17 - 3 < 2) << 1) + 1;
        v31 = (uint64_t)local_8c;
    } else {
        *(uint32_u *)local_8c = 0;
        sub_140140130(v2, 0xed9a9404, local_8c);
        v32 = *(uint32_u *)local_8c;
        v33 = v32 == 1;
        v34 = (uint32_t)(v17 - 3) < 2;
        if (__builtin_expect(!!(v32 != 4 || (uint32_t)v17 != 3), 0)) {
            v35 = (((uint32_t)v17 ^ 4) | (v32 ^ 3)) == 0;
        } else {
            v35 = 1;
        }
        if (!(as_f32((uint32_t)v14) >= 5.0f)) {
            *(uint32_u *)local_8c = v17;
            v31 = (uint64_t)local_8c;
        } else {
            v36 = sub_144dc06c0(v16->f0x60_32);
            v37 = (uint32_t)v36 >= *(uint32_u *)&local_8c[4];
            if (v32 - 5 < 0xfffffffe) {
                *(uint32_u *)local_8c = v17;
                v31 = (uint64_t)local_8c;
            } else if (((v37 | v35 | (v33 & v34)) & 1) == 0) {
                *(uint32_u *)local_8c = v32;
                v31 = (uint64_t)local_8c;
            } else {
                *(uint32_u *)local_8c = v17;
                v31 = (uint64_t)local_8c;
            }
        }
    }
    sub_1404b8950(v2, 0x4251e263, v31, 0x8000);
    sub_14127b980(v16, *(uint64_u *)&local_8c[20], a3);
    return;
}

float sub_14127b340(float a1)
{
    return a1 * 2.237f;
}

int32_t sub_14127b350(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144db6340(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_1401a2a90(v1 + 1664, 0xfa032743);
}

uint128_t sub_14127b380(struct s_144ec2da0_0 *a1)
{
    uint8_t local_10[8];

    sub_144ec2da0(a1, local_10, 0x67b210b400000000);
    return sub_144ec2d90(__noarg, *(uint32_u *)&local_10[4]);
}

int32_t sub_14127b3b0(uint8_t a1, uint32_t a2)
{
    struct s_1452eb880_0 *v1;
    struct s_14127b3b0_32 *v2;
    struct s_14127b3b0_33 *v3;

    if (a1 != 2) {
        return 0;
    }
    if (sub_144eb3750(a2) == 0) {
        return 0;
    }
    v1 = (struct s_1452eb880_0 *)sub_14515d910(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14127b3b0_32 *)sub_1452eb880(v1, 30);
    v3 = (struct s_14127b3b0_33 *)sub_1452eb880(v1, 32);
    if (__builtin_expect(!!(v2 != NULL && v3 != NULL), 1)) {
        if ((uint8_t)sub_144fbcfc0(v2->f0xa0_32, v2->f0x110_64, 0) != 0) {
            return sub_144fbcfc0(v3->f0xa0_32, v3->f0x110_64, 0);
        }
    }
    return 0;
}

void sub_14127b440(struct s_14127b440_0 *a1, struct s_14127b440_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v23, v62;
    struct s_14127b440_32 *v3;
    struct s_1451289a0_0 *v4;
    struct s_14127b440_33 *v5;
    void *v12, *v16;
    uint128_t v13, v17, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v53, v54;
    struct s_14127b440_35 *v22;
    float v24, v25, v26, v27, v28, v29, v30, v45, v46, v47, v48, v49, v50, v51, v52, v55, v56, v57, v59;
    bool v58, v61;
    uint8_t v60;
    uint8_t local_b0[8];

    v1 = sub_144d9f7c0(a1->f0x9c_32);
    v2 = a2->f0x9c_32;
    v3 = (struct s_14127b440_32 *)sub_144ec2d10(v2);
    if (__builtin_expect(!!(v1 == 0 || v3 == NULL), 0)) {
        return;
    }
    v4 = (struct s_1451289a0_0 *)sub_144edcaf0(v1);
    v5 = (struct s_14127b440_33 *)sub_144fe37f0(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = v6 - 1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v5->f0x38_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_14127b55b;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                if (v22 == NULL) {
                    return;
                }
                v23 = v3->f0xe8_32;
                if (v23 - 1 > 1) {
                    v24 = 0.0f;
                } else {
                    v25 = v22->f0x8_f32;
                    v26 = v22->f0xc_f32;
                    v27 = v22->f0x10_f32;
                    v28 = v22->f0x14_f32;
                    v29 = v22->f0x18_f32;
                    v24 = v22->f0x1c_f32;
                    v30 = as_f32((uint32_t)sub_1451289a0(v4, a1, 0));
                    if (!(v30 >= 3.0f)) {
                        if (v30 >= 2.0f) {
                            v24 = v29;
                        } else if (v30 >= 1.5f) {
                            v24 = v28;
                        } else if (v30 >= 1.25f) {
                            v24 = f32_fma((v30 + -1.25f) * (v28 - v27), 4.0f, v27);
                        } else if (!(v30 > 0.0f)) {
                            v24 = 0.0f;
                        } else {
                            v24 = f32_fma(v30, v26 - v25, v25);
                        }
                    }
                }
                v31 = *(uint128_t *)((void *)a2 + 80);
                v32 = v_fmul32x4(v31, v31);
                v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = rsqrtps(v34);
                v36 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v37 = v_fcmp_olt32x4(*(uint128_t *)((void *)a2 + 96), 0);
                v38 = v_select32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v36 ^ u128(0x8000000080000000, 0x8000000080000000), v36);
                v39 = a2->f0x58_32;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = rcpps(v38);
                v42 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41), v40);
                v43 = rcpps(v42);
                v44 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v45 = as_f32((uint32_t)v_select32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v42));
                v46 = v45 * v45;
                v47 = v46 * v46;
                v48 = f32_fma(v47 * v47 * v45, f32_fma(v46, f32_fma(v46, f32_fma(v46, f32_fma(v46, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v46 * v45, f32_fma(v46, f32_fma(v46, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v44 & (((uint32_t)v42 & 0x80000000) | 0x3fc90fdb)) + v45));
                v49 = v22->f0x3c_f32;
                v50 = v22->f0x38_f32 * 0.017453292f;
                v51 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v40)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v48 + as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v48), 0, 32)))));
                if (__builtin_expect(!!(v51 >= v49), 0)) {
                    v52 = v22->f0x40_f32;
                    v53 = v_fmul32x4((uint128_t)v22->f0x30_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                    v54 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
                    v55 = as_f32((uint32_t)v54) - as_f32((uint32_t)v53);
                    if (v55 >= 1e-6f) {
                        v56 = (v51 - as_f32((uint32_t)v53)) / v55;
                        v57 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56))), v52 - v49, v49);
                    } else {
                        v57 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(as_f32((uint32_t)v54) <= v51), 0, 32), (uint128_t)as_u32(v52), (uint128_t)as_u32(v49)));
                    }
                    v24 = f32_max_x86(0.0f, 1.0f - v57) * v24;
                }
                v58 = !(v51 > v50);
                sub_144ec2da0(v3, local_b0, 0xaec0682700000000);
                v59 = f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)sub_144ec2d90(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]) & 0x7fffffff)), v24 * 0.2f, v24);
                v60 = (v59 > 0.0f) & (uint8_t)sub_1452cd3a0(a1->f0x9c_32) & v58;
                v61 = v60 != 0;
                if (!v61 && v23 == 1) {
                    return;
                }
                if (!v61) {
                    v59 = 0.0f;
                }
                v3->f0xec_f32 = v59;
                v3->f0xf0_8 = 0;
                v3->f0xf1_8 = v60;
                return;
            continue_14127b55b:
                v62 = (v19 - 1) & v19;
                v19 = v62;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}

void sub_14127b980(struct s_14127b980_0 *a1, struct s_14127b980_1 *a2, struct s_14127b980_2 *a3)
{
    uint32_t v1, v4, v7, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v28, v33, v55, v57,
        v60, v61, v77, v79, v86, v90, v95, v96;
    struct s_14004d4a0_0 *v2;
    uint64_t v3, v26, v30, v31, v38, v44, v51, v53, v54, v63, v76, v89, v91, v94;
    struct s_14127b980_32 *v5;
    struct s_14127b980_33 *v6;
    struct s_14127b980_34 *v8;
    void *v14, *v18, *v29, *v83;
    uint128_t v15, v19, v36, v37, v42, v43, v73, v82, v85;
    struct s_14127b980_35 *v25;
    struct s_14127b980_36 *v27;
    struct s_14127b980_37 *v32;
    struct s_14127b980_38 *v34;
    struct s_144e40a00_0 *v35;
    uint8_t v39, v40, v47, v48, v56, v59, v67, v68, v70, v81, v84, v92, v93, v99;
    struct s_14127b980_39 *v41;
    struct s_14127b980_40 *v45;
    float v46, v49, v50, v52, v64, v65, v66, v69, v72, v80;
    int32_t v58;
    bool v62, v71, v75, v87, v88, v98;
    double v74;
    struct s_144e40a00_0 *v78;
    struct s_14127b980_43 *v97;
    uint8_t local_e1;
    uint8_t local_e0;
    uint8_t local_df;
    uint8_t local_de;
    uint8_t local_dd[45];
    uint8_t local_ae;
    uint8_t local_ad[5];
    uint8_t local_a8[32];
    uint8_t local_88[16];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    v3 = sub_144d9f7c0(v1);
    v4 = a3->f0x9c_32;
    v5 = (struct s_14127b980_32 *)sub_144ec2d10(v4);
    *(uint64_u *)&local_a8[24] = sub_144db7a10(v4);
    v6 = (struct s_14127b980_33 *)sub_144fe37f0(v4);
    *(ptr_u *)&local_dd[5] = a1;
    if (v6 == NULL) {
        *(uint64_u *)&local_dd[29] = 0;
    } else {
        v7 = v6->f0x30_32;
        if (v7 == 0) {
            *(uint64_u *)&local_dd[29] = 0;
            a1 = *(ptr_u *)&local_dd[5];
        } else {
            v8 = *(ptr_u *)&g_146cd9680;
            v9 = v7 - 1;
            *(uint64_u *)&local_dd[29] = 0;
            v10 = v8->f0x68_32;
            v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (void *)v6->f0x38_64;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v9;
                v18 = v14 + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v20 != 0), 1)) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14127baa3;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) {
                            *(uint64_u *)&local_dd[29] = 0;
                            a1 = *(ptr_u *)&local_dd[5];
                            goto L_b14;
                        }
                        *(uint64_u *)&local_dd[29] = *(uint64_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3));
                        a1 = *(ptr_u *)&local_dd[5];
                        goto L_b14;
                    continue_14127baa3:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            a1 = *(ptr_u *)&local_dd[5];
        }
    }
L_b14:
    v25 = (struct s_14127b980_35 *)a1->f0x10_64;
    *(ptr_u *)&local_dd[13] = a3;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v27 = (struct s_14127b980_36 *)v25->f0x20_64;
        *(ptr_u *)&local_dd[21] = v5;
        for (;;) {
            v28 = v27->f0xc_32;
            if (v28 != 0) {
                v29 = (void *)v27->f0x10_64;
                v30 = (uint64_t)v28 << 3;
                v31 = 0;
                do {
                    v32 = *(ptr_u *)(v29 + v31);
                    if (v32 == NULL) goto continue_b20;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 0))(v32, 0x645ca269)   != 0) {
                        v5 = *(ptr_u *)&local_dd[21];
                        v26 = v32->f0x20_32;
                        a3 = *(ptr_u *)&local_dd[13];
                        goto break_b24;
                    }
                continue_b20:
                    v31 = v31 + 8;
                } while (v30 != v31);
            }
            v27 = (struct s_14127b980_36 *)v27->f0x28_64;
            if (__builtin_expect(!!(v27 == NULL), 1)) {
                v5 = *(ptr_u *)&local_dd[21];
                v26 = 0;
                a3 = *(ptr_u *)&local_dd[13];
                break;
            }
        }
    }
break_b24:
    v33 = v5->f0xe8_32;
    *(uint64_u *)&local_a8[16] = v26;
    v34 = (struct s_14127b980_38 *)sub_144edcaf0(v3);
    v35 = *(ptr_u *)&local_a8[24];
    *(uint32_u *)&local_dd[1] = v34->f0xc_32;
    sub_144e40a00(v35, local_a8);
    v36 = *(uint128_t *)local_a8;
    v37 = v_fmul32x4(v36, v36);
    *(uint8_t *)&local_dd[21] = (uint8_t)sub_144da28f0(a2->f0x9c_32);
    v38 = sub_141222680(a2, a3, local_ad, local_dd);
    local_de = 0;
    sub_14004d4a0(v2, 0x343f8edce, &local_de);
    local_df = 0;
    sub_14004d4a0(v2, 0x3e33e438c, &local_df);
    local_e0 = 0;
    sub_14004d4a0(v2, 0x34cd0af81, &local_e0);
    local_ae = 0;
    sub_14004d4a0(v2, 0x32b6d5379, &local_ae);
    v39 = local_ae;
    v40 = v39;
    v41 = *(ptr_u *)&local_dd[5];
    if (v39 == 1) {
        v41->f0x64_32 = *(uint32_u *)&g_14abbef40;
    }
    v42 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(a3,   &v43);
    if (*(uint8_t *)&local_dd[21] != 0) {
        v44 = sub_144dc06c0(v41->f0x64_32);
        if (as_f32((uint32_t)v43) > -2.0f) {
            if (-0.5f > as_f32((uint32_t)v43) && (uint32_t)v44 <= 499) {
                *(uint8_t *)local_a8 = 1;
                sub_140264ac0(v2, 0x32456c4e8, local_a8, 3);
                v40 = 1;
            }
        }
    }
    sub_1404b8950(v2, 0xcc6e02ef, (uint32_t)sub_140e0f600(a2->f0x9c_32, 0.5f) == 0 ? (uint64_t)&g_1465c8738 : (uint64_t)&g_1465c873c, 2);
    v45 = *(ptr_u *)&local_dd[29];
    if (v45 != NULL) {
        v46 = v45->f0x18_f32;
        v47 = v41->f0x57_8;
        v48 = v47;
        v49 = v46 * v46;
        if (__builtin_expect(!!(v47 == 0), 1)) {
            v50 = v45->f0x1c_f32;
            if (as_f32((uint32_t)v42) >= f32_fma(f32_fma(-v50, v50, v49), -0.5f, v49)) {
                v51 = sub_14127b350(a3->f0x9c_32);
                v48 = (uint8_t)v51 ^ 1;
            } else {
                v48 = 0;
            }
            v41->f0x57_8 = v48;
        } else if (*(uint32_u *)&local_dd[1] < 3 || v49 >= as_f32((uint32_t)v42)) {
            v41->f0x57_8 = 0;
            goto L_b42;
        }
        if (v48 != 0) {
            *(uint8_t *)local_a8 = 1;
            sub_140264ac0(v2, 0x2208ff35, local_a8, 2);
        }
    }
L_b42:
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
        v52 = 0.5f;
    } else {
        sub_144e523e0(local_a8, a3->f0xf8_16);
        v53 = *(uint64_u *)local_a8;
        v52 = f32_fma((float)(int32_t)(((uint32_t)(v53 >> 32) + (uint32_t)v53 * 0x5cfaa7) & 0x7fffff), 8.940697e-8f, 0.125f);
    }
    v54 = sub_144eb3550(a3->f0x9c_32);
    *(uint32_u *)&local_ad[1] = v33;
    if (v54 == 0) {
        *(uint32_u *)&local_dd[41] = 0;
    } else {
        *(uint32_u *)&local_dd[41] = (uint32_t)sub_140603590(v54 + 128, 16);
    }
    if (v40 != 0) {
        v55 = 0;
        v41->f0x56_8 = 0;
    } else {
        v56 = *(uint32_u *)&local_dd[1] != 0;
        if (local_de != 0) {
            v55 = 0;
            v41->f0x56_8 = 0;
        } else if (*(int8_t *)(*(uint64_u *)&local_a8[24] + 1233) < 0) {
            v55 = 0;
            v41->f0x56_8 = 0;
        } else {
            v57 = *(uint64_u *)&local_a8[16];
            v58 = *(uint32_u *)&local_ad[1];
            v59 = (uint8_t)v38 & ~local_df & v56;
            if (v59 == 0) {
                v60 = 0;
            } else {
                if (*(uint8_t *)local_dd == 0) {
                    if (v58 >= 2) {
                        if (*(uint64_u *)&local_dd[29] != 0) {
                            v61 = *(uint32_u *)&local_dd[1];
                            v62 = v61 == 3;
                            if (v61 > 3) {
                                v63 = 28;
                            } else if (v62) {
                                v63 = 24;
                            } else {
                                if (*(uint32_u *)&local_dd[1] < 2) {
                                    v60 = 0;
                                    goto L_b88;
                                }
                                v63 = 20;
                            }
                            v64 = *(float_u *)(*(uint64_u *)&local_dd[29] + v63);
                            v65 = v64 * v64;
                            if (v58 == 3) {
                                v66 = v65 * 0.9f;
                            } else {
                                if (v58 != 2) {
                                    v60 = 0;
                                    goto L_b88;
                                }
                                v66 = v65 * 1.05f;
                            }
                            v60 = (uint32_t)(v66 > as_f32((uint32_t)v42)) ^ 3;
                            goto L_b88;
                        }
                        if (*(uint8_t *)&local_dd[21] == 0) {
                            v60 = v41->f0x55_8 != 0 ? v58 : 3;
                            goto L_b89;
                        }
                        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v41->f0x58_32) < 251), 0)) {
                            v67 = v41->f0x54_8;
                        } else {
                            v68 = as_f32((uint32_t)v42) > v41->f0x48_f32;
                            v67 = v68;
                            if (v41->f0x54_8 != v68) {
                                v41->f0x4c_32 = v42;
                            }
                            v41->f0x54_8 = v68;
                            v41->f0x48_32 = v42;
                            v41->f0x58_32 = *(uint32_u *)&g_14abbef40;
                        }
                        v69 = v41->f0x4c_f32;
                        v70 = v67 & 1;
                        v71 = v70 != 0;
                        if (v71) {
                            v72 = as_f32((uint32_t)v42) - v69;
                        } else {
                            v72 = v69 - as_f32((uint32_t)v42);
                        }
                        v41->f0x50_f32 = v72;
                        if (v71) {
                            v73 = 0x3fe66666;
                        } else {
                            v73 = 0x3f000000;
                        }
                        v74 = (double)v72;
                        v75 = !(v74 > as_f64((uint64_t)sub_141088340(v73, 2)));
                        v60 = v75 ? v58 : 3;
                        if (v75) {
                            a3 = *(ptr_u *)&local_dd[13];
                            goto L_b94;
                        }
                        a3 = *(ptr_u *)&local_dd[13];
                        if (v70 == 0) goto L_b94;
                        v76 = sub_1404e2740();
                        v77 = *(uint32_u *)&local_dd[1];
                        v60 = (uint32_t)(((v77 < 4) & (uint8_t)v76) | (v77 < 2)) ^ 3;
                        goto L_b94;
                    }
                }
                v41->f0x48_32 = 0;
                v41->f0x50_32 = 0;
                v41->f0x54_8 = 0;
                v41->f0x58_32 = *(uint32_u *)&g_14abbef40;
                v78 = (struct s_144e40a00_0 *)sub_1450bb780(a3->f0x9c_32);
                if (__builtin_expect(!!(v78 == NULL || v57 == 2 || v58 != 0), 0)) {
                    v60 = 2;
                } else {
                    sub_144e40a00(v78, local_88);
                    if ((uint8_t)sub_1411deb20(a3) == 0) {
                        v60 = 2;
                    } else {
                        local_e0 = 1;
                        v60 = 0;
                    }
                }
            L_b88:
                if (*(uint8_t *)&local_dd[21] != 0) goto L_b94;
            L_b89:
                v79 = v41->f0x5c_32;
                if (v79 != 0) {
                    if ((uint32_t)sub_144dc06c0(*(uint32_u *)&local_dd[41]) > v79) goto L_14127c125;
                }
                if (v60 != 2) {
                    v41 = *(ptr_u *)&local_dd[5];
                    goto L_b94;
                }
            L_14127c125:
                v41 = *(ptr_u *)&local_dd[5];
                v41->f0x55_8 = 0;
                v41->f0x5c_32 = 0;
            }
        L_b94:
            v80 = v52 * v52;
            *(uint8_t *)local_a8 = 1;
            local_e1 = 1;
            sub_141222b40(a3->f0x9c_32, local_a8, &local_e1);
            if (local_e0 != 0 || v41->f0x56_8 == 1) {
                if (v58 != 0) {
                    v55 = 1;
                } else {
                    v41->f0x56_8 = 1;
                    v55 = 1;
                }
            } else {
                if (*(uint8_t *)local_a8 != 0 || !(as_f32((uint32_t)v42) > v80)) {
                    v81 = 0;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_140e0f5a0)(*(uint64_u *)&local_dd[13],   &v82);
                    v81 = as_f32((uint32_t)v82) > 0.25f;
                }
                v83 = *(ptr_u *)&local_dd[13];
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v83, 144))(v83, 1)   == 0 || local_e1 != 0) {
                    v84 = 0;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_14205f750)(*(uint64_u *)&local_dd[13],   &v85);
                    v84 = f32_max_x86(as_f32((uint32_t)(v85 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v85)) > 0.25f;
                }
                v86 = v59 != 0 ? v60 : 3;
                v55 = v81 != 0 ? v86 : (v84 != 0 ? v86 : v60);
                a3 = *(ptr_u *)&local_dd[13];
            }
            v87 = v57 != 2;
            v88 = !(as_f32((uint32_t)v42) > v80);
            if (a3->f0xfa_8 != 8 || (v87 | v88) == 0) {
                v41->f0x56_8 = 0;
            } else if ((uint8_t)sub_14004d4a0(v2, 0x3ea0ee5eb, &local_e1) != 0) {
                v41->f0x56_8 = 0;
            }
        }
    }
    *(uint32_u *)local_a8 = 0;
    v89 = sub_140140130(v2, 0x42da9210, local_a8);
    v90 = *(uint32_u *)local_a8;
    *(uint32_u *)local_a8 = 0;
    v91 = sub_140140130(v2, 0x779de490, local_a8);
    v92 = 1;
    v93 = 1;
    if ((uint8_t)v89 != 0 && (uint8_t)v91 != 0) {
        v93 = *(uint32_u *)local_a8 != v90;
    }
    v94 = sub_144dc06c0(*(uint32_u *)&local_dd[41]);
    v95 = *(uint64_u *)&local_a8[16];
    v96 = *(uint32_u *)&local_ad[1];
    if ((*(uint8_t *)&local_dd[21] & ((uint32_t)v94 > 250)) == 0) {
        if (v55 == 3) {
            if (*(uint8_t *)(*(uint64_u *)&local_dd[5] + 85) == 0) {
                v97 = *(ptr_u *)&local_dd[5];
                v97->f0x5c_32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3c5b6db8, as_u32(f32_fma(f32_min_x86(225.0f, as_f32((uint32_t)v42)), 0.013392858f, 0.98660713f)), 0, 32)))) * 1000;
                v97->f0x55_8 = 1;
            }
        }
        v92 = (v95 != 0) | (v55 < 2) | ((uint32_t)v94 > 500);
    }
    if (((((v55 != v96) & v92) | v93) & 1) != 0) {
        v98 = (uint32_t)v94 < 501;
        sub_1409f03f0(a2, *(uint32_u *)(*(uint64_u *)&local_dd[13] + 156), v55);
        v99 = *(uint8_t *)&local_dd[21] | v98;
        *(uint8_t *)&local_dd[21] = v99;
        if (v99 == 0) {
            *(uint8_t *)(sub_144e371c0(a2->f0x9c_32) + 98) = 1;
        }
    }
    return;
}
