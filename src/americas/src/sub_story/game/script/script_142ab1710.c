#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab1710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/animation/animation_142971900.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_142ab1710(struct s_142ab1710_0 *a1, struct s_142ab1f00_3 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v8, v14;
    struct s_142ab1710_32 *v2;
    void *v5, *v9;
    uint64_t v6, v12, v13, v18;
    struct s_142ab1ac0_1 *v7;
    struct s_140e810f0_0 *v10;
    int32_t v11;
    int64_t v15, v16, v17;
    struct s_142aa7020_0 *v19;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[228];
    uint8_t local_f8[173];

    if ((uint8_t)sub_1452e9060(39) == 0) {
        return;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_220 = 0;
    local_22c = 0;
    sub_142ab1990(a1, &local_220, &local_22c);
    v7 = (struct s_142ab1ac0_1 *)local_220;
    if (v7 == NULL) {
        return;
    }
    local_228 = 0;
    local_230 = 0xffffffff;
    local_234 = 0;
    if ((uint8_t)sub_142ab1ac0(a1, v7, &local_228, &local_230, &local_234) == 0) {
        return;
    }
    v8 = local_230;
    if (v8 != a1->f0x18_32) {
        *(uint32_u *)&g_147bd11b0 = *(uint32_u *)&g_147bd11b0 - 1;
    }
    if ((uint8_t)sub_142ab1ca0(a1->f0x10_32, a1->f0x14_32, v8) == 0) {
        a1->f0x18_32 = v8;
        return;
    }
    sub_142ab1d00(&local_238, a2, a3, v7, local_228, v8, local_22c);
    if (local_238 == 0) {
        a1->f0x18_32 = v8;
        return;
    }
    v9 = v5 + v6;
    if ((uint8_t)sub_140ad67e0(v9) == 0) {
        if (sub_1451dc190(a1->f0x0_64) != 0) {
            a1->f0x18_32 = v8;
            return;
        }
        v10 = (struct s_140e810f0_0 *)sub_140a60af0(v9, 0);
        if (v10 == NULL) {
            a1->f0x18_32 = v8;
            return;
        }
        sub_1407d1e30(local_218);
        *(uint8_t *)&local_f8[172] = 1;
        if ((uint32_t)sub_142aaa570(v10, &local_238, a1, local_218) - 75 <= 4) {
            a1->f0x14_32 = v8;
            v11 = f32_to_i32_trunc(*(float_u *)(g_147bd11b4 + ((uint64_t)*(uint8_t *)&g_147bd11c0 << 2)));
            v12 = *(uint64_u *)&g_14ab7ef38;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            v14 = f32_to_i32_trunc(*(float_u *)(g_147bd11c4 + ((uint64_t)*(uint8_t *)&g_147bd11d0 << 2))) - v11;
            *(uint64_u *)&g_14ab7ef38 = v13;
            v15 = (uint32_t)v13 & 0x7fffffff;
            v16 = (int32_t)(v14 + 1);
            v17 = v15 / v16;
            if ((int32_t)v17 != v17) __trap("de");
            *(uint32_u *)&g_147bd11b0 = (uint32_t)(v15 % v16) + v11;
        }
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] != 0) {
            v18 = *(uint64_u *)&local_218[216];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        }
    } else {
        v19 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7ba0(local_218, v9, &local_238);
        sub_142aa7020(v19, local_218);
    }
    a1->f0x18_32 = v8;
    return;
}

void sub_142ab1990(struct s_142ab1990_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v6, v8, v11, v13;
    struct s_142ab1990_33 *v2;
    struct s_142ab1990_32 *v3;
    struct s_142ab1990_34 *v7;
    uint16_t v9;
    struct s_142ab1990_35 *v10;
    uint64_t v12, v15;
    struct s_142ab1990_36 *v14;

    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142ab1990_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = v2->f0x9c_32;
    v7 = (struct s_142ab1990_34 *)sub_144dd7540(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = v7->f0x10_32;
        v10 = (struct s_142ab1990_35 *)v7->f0x8e8_64;
        if (((v10 == NULL) | !((v9 >> 11) & 1)) == 0) {
            v11 = v10->f0x9c_32;
            if ((uint8_t)sub_144e23920(v11) == 0) {
                v12 = sub_144fa1860(v11);
                if (v12 != 0) {
                    v13 = 1;
                    goto L_b15;
                }
            }
        }
        v14 = (struct s_142ab1990_36 *)v7->f0x898_64;
        if (((v14 == NULL) | (((uint8_t)v9 & 0x20) == 0)) != 0) {
            v8 = v6;
        } else {
            v15 = sub_144f85630(v14->f0x9c_32);
            *(uint64_u *)a2 = v15;
            *(uint32_u *)a3 = 2;
            if (v15 != 0) {
                return;
            }
            v8 = v2->f0x9c_32;
        }
    }
    v12 = sub_144fa1860(v8);
    if (v12 == 0) {
        return;
    }
    v13 = 0;
L_b15:
    *(uint64_u *)a2 = sub_142971900(v12);
    *(uint32_u *)a3 = v13;
    return;
}

int32_t sub_142ab1ac0(struct s_142ab1ac0_0 *a1, struct s_142ab1ac0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v10, *v18;
    uint64_t v2, v4;
    int32_t v3, v19;
    uint32_t v5, v7;
    struct s_142ab1ac0_32 *v6;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a5;
    *(uint64_u *)a3 = 0;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0;
    v2 = sub_144eb6c10(a2);
    v3 = (int16_t)a2->f0x118_16;
    if ((int32_t)v2 <= v3) {
        v4 = 0;
    } else {
        v5 = a1->f0x10_32 & 0x1ffff;
        v6 = *(ptr_u *)&g_14abb6918;
        local_c8 = (uint64_t)a3;
        local_c0 = (uint64_t)a4;
        local_cc = v5;
        v7 = v3;
        v8 = NULL;
        v9 = 0;
        v4 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        do {
            v10 = (void *)sub_144eb7050(a2, v7);
            if (v10 == NULL) goto continue_b7;
            v11 = *(uint128_u *)v10;
            if (v8 == NULL) {
                local_b8 = *(uint128_t *)(v6->f0x0_64 + v6->f0x8_32 * local_cc + 112);
                sub_144dc3790(&local_b8, &local_a8);
                v12 = local_a8;
            } else {
                v12 = *(uint128_u *)v8;
            }
            v13 = v_fsub32x4(v12, v11);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v9 = v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16), v9);
            if (((uint8_t)(v11 >> 96) & 0x10) != 0) {
                v18 = (void *)local_c0;
                *(ptr_u *)local_c8 = v10;
                *(uint32_u *)v18 = *(uint32_u *)((void *)a2 + ((int64_t)(int32_t)v7 << 3));
                *(uint32_u *)a5 = v9;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        continue_b7:
            v19 = v7 + 1;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v19 < (int32_t)v2);
            v7 = v19;
            v8 = v10;
        } while (v7 != (uint32_t)v2);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_142ab1ca0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;

    if (((a3 == a2) | (*(int32_u *)&g_147bd11b0 > 0)) == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_142ab2110)(a1,   &v1);
        if (!(*(float_u *)(g_147bd11d4 + ((uint64_t)*(uint8_t *)&g_147bd11e0 << 2)) > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > *(float_u *)(g_147bd11e4 + ((uint64_t)*(uint8_t *)&g_147bd11f0 << 2)))) {
            return 0x147bd1101;
        }
    }
    return 0;
}

void sub_142ab1d00(void *a1, struct s_142ab1f00_3 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm0;
    uint32_t v1, v4, v25, v27, v28;
    uint64_t v2, v7;
    void *v3;
    uint8_t v5, v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v24;
    bool v26;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    *(uint32_u *)a1 = 0;
    if (a2 == NULL) {
        v1 = a6;
        v2 = *(uint8_t *)&g_147bd1200;
        *(uint128_t *)local_68 = v_eq32x4(xmm0, xmm0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_68[16] = a4;
        *(uint32_u *)&local_68[8] = v1;
        v3 = *(ptr_u *)&g_14a9e88c0;
        *(uint32_u *)&local_68[24] = *(uint32_u *)(g_147bd11f4 + (v2 << 2));
        v4 = (uint32_t)sub_1435ece00(v3, local_68);
        v5 = v4 == 2;
        v6 = v4 == 4;
    } else {
        v7 = a5;
        local_78 = 0;
        *(uint64_u *)local_68 = 0;
        local_70 = 0;
        if ((uint8_t)sub_142ab1f00(local_68, &local_70, &local_78, a2, a3, v7) == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v8 = *(uint128_t *)local_70;
            v9 = v_fsub32x4(v8, *(uint128_u *)*(uint64_u *)local_68);
            v10 = v_fsub32x4(*(uint128_t *)local_78, v8);
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9);
            v16 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v10);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v15), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if (*(float_u *)(g_147bd11f4 + ((uint64_t)*(uint8_t *)&g_147bd1200 << 2)) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) {
                v23 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
                v24 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
                v5 = !(v24 > 0.0f);
                v6 = v24 > 0.0f;
            } else {
                v5 = 0;
                v6 = 0;
            }
        }
    }
    if ((v5 | v6) != 1) {
        return;
    }
    v25 = a7;
    if (v25 == 2) {
        v26 = v6 == 0;
        v27 = 0xf2e0efbe;
        v28 = 0x1b6c85e1;
    } else {
        if (v25 != 1) {
            return;
        }
        v26 = v6 == 0;
        v27 = 0xd536fa57;
        v28 = 0x167f9e54;
    }
    *(uint32_u *)a1 = v26 ? v27 : v28;
    return;
}

int32_t sub_142ab1f00(void *a1, void *a2, void *a3, struct s_142ab1f00_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v8, *v13, *v18;
    uint32_t v2, v7, v28;
    uint16_t v4;
    uint64_t v5, v14, v15, v16, v17, v23;
    int32_t v6;
    uint128_t v9, v10, v12, v20, v21, v22, v24, v26, v27;
    float v11, v19, v25;
    uint128_t local_58;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (void *)a4->f0x0_64;
    v4 = a4->f0x8_16;
    local_58 = *(uint128_u *)v1;
    v5 = sub_1453532e0(v3, v4, &local_58, v2, 30);
    v6 = f32_to_i32_trunc(*(float_u *)(g_147bd1224 + ((uint64_t)*(uint8_t *)&g_147bd1230 << 2)));
    v7 = (uint32_t)v5 - v6;
    if ((((int32_t)v5 < (int32_t)(v4 - (uint32_t)v6)) & ((int32_t)v5 >= v6)) != 1) {
        return 0;
    }
    v8 = v3 + (uint64_t)(uint32_t)v5 * 80;
    *(ptr_u *)a2 = v8;
    v9 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v1);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = *(float_u *)(g_147bd1204 + ((uint64_t)*(uint8_t *)&g_147bd1210 << 2));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(v11 * v11 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        return 0;
    }
    v13 = *(ptr_u *)a1;
    if (v6 < 2) {
        v14 = (uint32_t)v6;
    } else {
        v15 = *(uint8_t *)&g_147bd1220;
        v14 = v6 + (uint32_t)v5;
        v16 = (uint64_t)(uint32_t)v6 + 1;
        v17 = 0;
        v18 = v13;
        for (;;) {
            if (v13 == NULL) {
                v19 = *(float_u *)(g_147bd1214 + (v15 << 2));
                v13 = (void *)(a4->f0x0_64 + (uint64_t)v7 * 80);
                v20 = v_fsub32x4(*(uint128_t *)*(uint64_u *)a2, *(uint128_u *)v13);
                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                if (!(v19 * v19 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))))) {
                    v13 = NULL;
                } else {
                    *(ptr_u *)a1 = v13;
                    v18 = v13;
                }
            }
            if (*(uint64_u *)a3 != 0) goto continue_b13;
            v23 = a4->f0x0_64 + (uint64_t)(uint32_t)(v14 + v17) * 80;
            v24 = v_fsub32x4(*(uint128_t *)*(uint64_u *)a2, *(uint128_u *)v23);
            v25 = *(float_u *)(g_147bd1214 + (v15 << 2));
            v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (v25 * v25 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))) {
                *(uint64_u *)a3 = v23;
                v13 = *(ptr_u *)a1;
                v18 = v13;
            }
        continue_b13:
            if ((int64_t)(v16 + v17 - 1) > 2) {
                v7 = v7 + 1;
                v17 = v17 - 1;
            } else {
                v13 = v18;
                break;
            }
        }
    }
    if (v13 == NULL) {
        v14 = (uint64_t)(uint32_t)(v5 - 1) * 80 + a4->f0x0_64;
        *(uint64_u *)a1 = v14;
    }
    v28 = (v14 & 0xffffffffffffff00) | 1;
    if (*(uint64_u *)a3 != 0) {
        return v28;
    }
    *(uint64_u *)a3 = (uint64_t)((uint32_t)v5 + 1) * 80 + a4->f0x0_64;
    return v28;
}

__regs_t sub_142ab2110(uint32_t a1)
{
    uint128_t xmm1;
    struct s_142ab2110_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8, v9;
    uint128_t local_28;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v2, &local_28,   &v2);
        v4 = local_28;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & insert128(xmm1, as_u32(as_f32((uint32_t)xmm1) / v9), 0, 32);
    }
    return __regs(  (uint64_t)v2,   v3);
}
