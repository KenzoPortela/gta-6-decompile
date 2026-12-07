#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14013d370.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140734620.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140be5180.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vfx/vfx_14185d330.h"
#include "americas/src/sub_story/game/audio/audio_1420ce770.h"
#include "americas/src/sub_story/game/stats/stats_143600df0.h"
#include "americas/src/sub_story/game/camera/camera_1440f24c0.h"
#include "americas/src/sub_story/game/camera/camera_1440f2500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f80780.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/peds/peds_1453a9180.h"
#include "americas/src/sub_story/game/peds/peds_1453a92a0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145b94aa0.h"

void sub_140733450(struct s_140733450_0 *a1)
{
    uint8_t local_2cc0[11436];

    __chkstk();
    *(uint32_u *)&local_2cc0[512] = 0;
    *(uint32_u *)&local_2cc0[1032] = 0;
    *(uint32_u *)&local_2cc0[1552] = 0;
    *(uint32_u *)&local_2cc0[2072] = 0;
    *(uint32_u *)&local_2cc0[2592] = 0;
    *(uint32_u *)&local_2cc0[3112] = 0;
    *(uint32_u *)&local_2cc0[3632] = 0;
    *(uint32_u *)&local_2cc0[4152] = 0;
    *(uint32_u *)&local_2cc0[4672] = 0;
    *(uint32_u *)&local_2cc0[5192] = 0;
    *(uint32_u *)&local_2cc0[5712] = 0;
    *(uint32_u *)&local_2cc0[6232] = 0;
    *(uint32_u *)&local_2cc0[6752] = 0;
    *(uint32_u *)&local_2cc0[7272] = 0;
    *(uint32_u *)&local_2cc0[7792] = 0;
    *(uint32_u *)&local_2cc0[8312] = 0;
    *(uint32_u *)&local_2cc0[8832] = 0;
    *(uint32_u *)&local_2cc0[9352] = 0;
    *(uint32_u *)&local_2cc0[9872] = 0;
    *(uint32_u *)&local_2cc0[10392] = 0;
    *(uint32_u *)&local_2cc0[10912] = 0;
    *(uint32_u *)&local_2cc0[11432] = 0;
    sub_140733bb0(a1, local_2cc0);
    sub_140733540(a1);
    sub_140733880(a1->f0x8_64, a1->f0x14c_8);
    sub_1407335a0(a1);
    sub_140733e70(a1);
    sub_1407336c0(a1, local_2cc0);
    sub_140733a00(a1);
    return;
}

void sub_140733540(struct s_140733540_0 *a1)
{
    struct s_140733540_32 *v1;
    struct s_140733540_33 *v2;

    v1 = (struct s_140733540_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140733540_33 *)sub_144eda820(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x13_8 & 0x10) == 0), 1)) {
        a1->f0x170_f32 = a1->f0x170_f32 + *(float_u *)&g_14abbef4c;
    } else {
        a1->f0x170_32 = 0;
    }
    return;
}

void sub_1407335a0(struct s_1407335a0_0 *a1)
{
    float v1, v3, v4, v6, v7, v9, v13, v14;
    uint32_t v2, v5, v10, v11, v12, v15;
    bool v8;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = *(float_u *)&g_14abbef4c;
    v2 = a1->f0x18c_32;
    if (v2 == 0) {
        v3 = 0.0f;
    } else {
        v3 = v1 + a1->f0x154_f32;
    }
    a1->f0x154_f32 = v3;
    v4 = a1->f0x158_f32;
    v5 = a1->f0x194_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = v4 + v1;
        a1->f0x158_f32 = v6;
    } else if (v4 > 2.0f) {
        v7 = 2.0f;
        a1->f0x158_f32 = v7;
    } else {
        v8 = v4 > 0.0f;
        if (v4 > 0.0f) {
            v4 = v4 - v1;
        }
        if (((0.0f > v4) | v8) == 1) {
            v9 = f32_max_x86(0.0f, v4);
            a1->f0x158_f32 = v9;
        }
    }
    v11 = a1->f0x1a0_32;
    v10 = -a1->f0x1ac_32;
    v12 = a1->f0x1a4_32;
    if (v11 == v10) {
        v13 = 0.0f;
    } else {
        v13 = v1 + a1->f0x150_f32;
    }
    a1->f0x150_f32 = v13;
    if (v12 != v10) {
        v14 = a1->f0x15c_f32;
        v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v14), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v14 + v1));
    } else {
        v15 = 0xbf800000;
    }
    a1->f0x15c_32 = v15;
    if ((v5 | (v11 ^ v10) | v2) != 0) {
        a1->f0x174_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_1407336c0(struct s_1407336c0_0 *a1, struct s_1407336c0_1 *a2)
{
    struct s_1407336c0_32 *v1;
    uint64_t v2, v5, v6, v9;
    uint32_t v3, v4, v7, v8;
    uint64_t local_38;

    v1 = (struct s_1407336c0_32 *)a1->f0x8_64;
    v2 = sub_144fca250(sub_145073c10());
    a1->f0x140_64 = 0x1ffff;
    if (v2 == 0) {
        a1->f0x144_8 = 4;
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)(sub_145073c10() + 2320) != v2), 1)) {
        a1->f0x144_8 = 4;
        return;
    }
    v3 = v1->f0x9c_32;
    if ((int32_t)a2->f0x200_32 <= 0) {
        sub_140733830(v3, 3, 1);
        a1->f0x144_8 = 1;
        return;
    }
    sub_140733830(v3, 3, 0);
    v4 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140676c50)(v4, 0, 0)   != 0), 0)) {
        a1->f0x144_8 = 6;
        return;
    }
    if (sub_144e58980(v4) != 0) {
        a1->f0x144_8 = 5;
        return;
    }
    v5 = sub_144e6ea40(v4);
    if (v5 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(sub_144e6e9f0(v5), 0x85f13c30) != 0), 0)) {
            a1->f0x144_8 = 3;
            return;
        }
    }
    v6 = sub_140734620();
    if (v6 == 0) {
        a1->f0x144_8 = 2;
        return;
    }
    v7 = v1->f0x9c_32;
    v8 = *(uint32_u *)sub_140c23ef0(*(uint64_u *)(sub_144da6540(v7) + 4200));
    v9 = sub_140fe0d70(v7, v8);
    sub_1453a9440(&local_38, v1, a2, v6, v9);
    a1->f0x140_64 = local_38;
    return;
}

void sub_140733830(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v6;

    v1 = sub_144fa1860(a1);
    if (v1 != 0) {
        v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v3 = v1 + ((uint64_t)(a2 >> 5) << 2) + 5464;
            v4 = atomic_or32(v3, v2);
        } else {
            v5 = v1 + ((uint64_t)(a2 >> 5) << 2) + 5464;
            v6 = atomic_and32(v5, ~v2);
        }
    }
    return;
}

void sub_140733880(struct s_140733880_0 *a1, uint8_t a2)
{
    uint32_t v1, v8;
    uint64_t v2, v9, v10;
    struct s_140733880_32 *v3;
    struct s_144ef6ee0_0 *v4;
    struct s_140733880_34 *v5;
    struct s_140733880_35 *v6;
    struct s_140733880_36 *v7;
    uint128_t local_68;
    uint8_t local_58[12];
    uint8_t local_48[24];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144fa1860(v1);
    v3 = (struct s_140733880_32 *)sub_144da10f0(v1);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144f80780(v1) == 0) {
        return;
    }
    if ((a2 & 1) == 0) {
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        local_68 = 0;
        if ((uint32_t)sub_144ef66d0(v4, a1, 0x20400080006, 0, __unset(stack_28), __unset(stack_30)) == 0) {
            if (sub_144eda700(a1->f0x9c_32) == 0) {
                return;
            }
            v5 = (struct s_140733880_34 *)sub_1452f0240(v3->f0x650_64);
            if (v5 == NULL) {
                return;
            }
            v6 = (struct s_140733880_35 *)v5->f0x128_64;
            if (v6 == NULL || (v6->f0xb4_32 & 0x800020) != 0) {
                return;
            }
            v7 = (struct s_140733880_36 *)sub_14185d330(v5->f0x220_32, v5->f0x270_8);
            if (v7 == NULL) {
                return;
            }
            if ((uint8_t)sub_144db7b20(v7->f0x9c_32) != 0) {
                return;
            }
            *(ptr_u *)local_58 = a1;
            v8 = *(uint32_u *)&g_14a9ae180;
            *(ptr_u *)local_48 = local_58;
            *(ptr_u *)&local_48[8] = (void *)sub_1440f2500;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_58[8] = v8;
            v9 = (uint64_t)sub_140004380;
            v10 = (uint64_t)local_48;
            goto L_b7;
        }
    }
    *(ptr_u *)local_58 = a1;
    *(ptr_u *)local_48 = local_58;
    *(uint32_u *)&local_58[8] = 0x40a00000;
    *(ptr_u *)&local_48[8] = (void *)sub_1440f24c0;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    v9 = (uint64_t)sub_140004380;
    v10 = (uint64_t)local_48;
L_b7:
    *(uint64_u *)(v10 + 24) = v9;
    sub_1402e5b80(4, v10);
    return;
}

void sub_140733a00(struct s_140733a00_0 *a1)
{
    struct s_140733a00_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v9, v10, v11, v12, v13;
    float v5, v6;
    bool v7;
    void *v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140733a00_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f47310(v1->f0x9c_32, 0) != 0), 0)) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_145268800)(v1, 0);
        v3 = *(uint32_u *)&g_14abbef4c;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        a1->f0x168_64 = v_fadd32x4((uint128_t)a1->f0x168_64, v4);
        a1->f0x178_32 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)v2 == 0) {
            v5 = a1->f0x164_f32;
            for (;;) {
                v6 = as_f32(atomic_cas32((uint64_t)&a1->f0x164_32, as_u32(v5), as_u32(v5 + as_f32((uint32_t)v4))));
                v7 = as_u32(v5) == as_u32(v6);
                if (as_u32(v5) != as_u32(v6)) {
                    v5 = as_f32((uint32_t)(v7 ? (uint64_t)as_u32(v5) : (uint64_t)as_u32(v6)));
                } else {
                    break;
                }
            }
            a1->f0x160_32 = 0;
        } else {
            a1->f0x160_f32 = as_f32((uint32_t)v4) + a1->f0x160_f32;
            a1->f0x164_32 = 0;
        }
        v8 = (void *)a1 + 304;
        v9 = *(uint128_t *)v8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
            local_48 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_48, &local_68);
            v10 = *(uint32_u *)&g_14a9ae08c;
            v11 = v_fsub32x4(local_68, v9);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)v8 = local_68;
                a1->f0x16c_32 = *(uint32_u *)&g_14abbef4c;
            }
        } else {
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, &local_68);
            *(uint128_t *)v8 = local_68;
        }
    } else {
        a1->f0x168_32 = 0;
        a1->f0x164_32 = 0;
        a1->f0x160_32 = 0;
        a1->f0x16c_32 = 0;
        *(uint128_t *)((void *)a1 + 304) = 0;
    }
    return;
}

void sub_140733bb0(struct s_140733bb0_0 *a1, void *a2)
{
    struct s_140733bb0_33 *v1;
    uint64_t v2, v4, v8;
    struct s_140733bb0_34 *v3, *v14, *v16;
    uint32_t v5, v7, v9, v11, v15;
    struct s_140733bb0_35 *v6;
    struct s_140733bb0_36 *v10;
    v256_t v12, v13;
    uint128_t local_90;
    uint8_t local_78[88];

    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x8_32 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 != v2), 0)) {
                    local_90 = 0;
                    sub_144ef6ee0(v1, v2, &g_1499aa910, local_78, a2, __unset(stack_30), __unset(stack_38), 0);
                } else {
                    sub_1453a92a0(v1, v2, local_78, a2);
                }
                v3 = (struct s_140733bb0_34 *)a1->f0x8_64;
                v4 = sub_1453a9180(v3, a2, 12);
                if (v4 == 0) {
                    v5 = 0x1ffff;
                } else {
                    v6 = *(ptr_u *)&g_14abb6918;
                    v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                    v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                }
                a1->f0x1e4_32 = v5;
                v8 = sub_1453a9180(v3, a2, 2);
                if (v8 == 0) {
                    v9 = 0x1ffff;
                } else {
                    v10 = *(ptr_u *)&g_14abb6918;
                    v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                }
                a1->f0x1e8_32 = v9;
                v12 = *(v256_u *)local_78;
                v13 = *(v256_u *)&local_78[56];
                *(v256_u *)((void *)a1 + 428) = *(v256_u *)&local_78[32];
                *(v256_u *)((void *)a1 + 396) = v12;
                *(v256_u *)((void *)a1 + 452) = v13;
                goto L_b3;
            }
        }
    }
    a1->f0x1e4_64 = 0x1ffff0001ffff;
    *(v256_u *)((void *)a1 + 428) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 396) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 452) = v256(0, 0, 0, 0);
    v3 = (struct s_140733bb0_34 *)a1->f0x8_64;
L_b3:
    if (__builtin_expect(!!((uint8_t)sub_144efb010(v3->f0x9c_32) == 0), 1)) {
        return;
    }
    v14 = (struct s_140733bb0_34 *)a1->f0x8_64;
    if (a1->f0x194_32 == 0) {
        v15 = v14->f0x9c_32;
        sub_140733da0(v15, 74, v15, 0); return;
    }
    if ((uint32_t)sub_140082c90(v14, 74, v14) == 0) {
        v16 = (struct s_140733bb0_34 *)a1->f0x8_64;
        sub_1414029f0(v16, 74, v16); return;
    }
    return;
}

void sub_140733da0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 1192);
        sub_1453aaed0(&local_29, a3);
        sub_140733e00(v2, a2, local_29, a4);
    }
    return;
}

void sub_140733e00(struct s_140733e00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1->f0x8_16 > a3) {
        v1 = a3;
        v2 = a1->f0x0_64 + v1 * 604;
        if (*(uint32_u *)(v2 + 600) > a2) {
            v3 = a2;
            v4 = (void *)(v2 + (v3 << 2));
            (void)(atomic_xchg32((uint64_t)v4, a4));
            if (__builtin_expect(!!(*(uint8_t *)(v3 + (v1 * 156 + a1->f0x10_64)) == 1), 0)) {
                sub_143600df0(a1->f0x20_64, a3, a2); return;
            }
        }
    }
    return;
}

void *sub_140733e50(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fa1860(a1);
    return (void *)(v1 != 0 ? v1 + 3704 : v1);
}

void sub_140733e70(struct s_140733e70_0 *a1)
{
    void *v1, *v4, *v10, *v17, *v20, *v28, *v29, *v30, *v32, *v35, *v40;
    uint128_t v2, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v25, v33,
        v34, v41;
    struct s_140733e70_33 *v3;
    float v21;
    uint64_t v26, v27, v37, v38, v42;
    uint8_t v31, v39;
    struct s_140733e70_34 *v36;
    uint32_t v43;
    uint64_t local_9a8;
    uint64_t local_9a0;
    uint8_t local_998[16];
    uint8_t local_988[16];
    uint128_t local_978;
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[1584];
    uint8_t local_2d8[572];

    v1 = (void *)a1 + 288;
    v2 = *(uint128_t *)v1;
    if (__builtin_expect(!!(a1->f0x1a0_32 + a1->f0x1ac_32 == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
            sub_145b94ae0(a1); return;
        }
        return;
    }
    if (__builtin_expect(!!(!(a1->f0x168_f32 > 0.0f)), 1)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
            sub_145b94ae0(a1); return;
        }
        return;
    }
    local_9a8 = a1->f0x8_64;
    local_9a0 = (uint64_t)v1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0), 1)) {
        if (local_9a8 == 0) {
            return;
        }
        v3 = (struct s_140733e70_33 *)sub_1450bd950(*(uint32_u *)(local_9a8 + 156));
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x2b0_8 != 1) {
            return;
        }
        v4 = (void *)v3 + 672;
        sub_140be5a10(v4, local_908);
        sub_14013d370(v4, local_988);
        v5 = *(uint128_t *)local_908;
        v6 = *(uint32_u *)&g_14a9ad770;
        v7 = v_fneg32x4(v5);
        v8 = v_fmuladd32x4(v7, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_988);
        local_948 = *(uint128_t *)(local_9a8 + 112);
        sub_144dc3790(&local_948, local_998);
        *(uint128_t *)local_9a0 = *(uint128_t *)local_998;
        v9 = *(uint32_u *)&g_14a9ad778;
        v10 = (void *)a1 + 80;
        *(uint128_t *)v10 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8);
        v11 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)), v5);
        v12 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v5);
        v13 = v_shuffle32x4(v11, v11, 1, 0, 7, 7);
        v14 = v_fadd32x4(v12, v13);
        v15 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v13, v12), v14, 0, 4, 1, 5), v_shuffle32x4(v5, v14, 2, 1, 5, 7), 2, 1, 4, 6);
        v16 = *(uint32_u *)&g_14a9ad774;
        v17 = (void *)a1 + 16;
        *(uint128_t *)v17 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8);
        v18 = *(uint32_u *)&g_14a9ad774;
        v19 = *(uint32_u *)&g_14a9ad77c;
        v20 = (void *)a1 + 48;
        *(uint128_t *)v20 = v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v8);
        local_918 = *(uint128_t *)v17;
        sub_140b8fe90((void *)a1 + 112, &local_918, v19, 7, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
        a1->f0x20_8 = 1;
        local_918 = *(uint128_t *)v20;
        sub_140b8fe90((void *)a1 + 120, &local_918, v19, 7, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
        a1->f0x40_8 = 1;
        local_918 = *(uint128_t *)v10;
        sub_140b8fe90((void *)a1 + 128, &local_918, v19, 7, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
        a1->f0x60_8 = 1;
        return;
    }
    v21 = *(float_u *)&g_14a9ad780;
    v22 = (uint128_t)as_u32(v21 * v21);
    local_938 = *(uint128_t *)(local_9a8 + 112);
    sub_144dc3790(&local_938, &local_928);
    v23 = v_fsub32x4(local_928, v2);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
            sub_145b94ae0(a1); return;
        }
        return;
    }
    v26 = 112;
    v27 = 136;
    do {
        v28 = (void *)a1 + (v26 << 2);
        v29 = v28 - 432;
        v30 = v28 - 416;
        v31 = *(uint8_t *)v30;
        if (__builtin_expect(!!(v31 == 2), 0)) {
            v32 = (void *)a1 + v27;
            if (*(uint8_t *)v32 != 1) {
                *(uint32_u *)&local_908[1552] = 0;
                *(uint128_u *)&local_908[1560] = 0;
                *(ptr_u *)&local_908[1576] = local_2d8;
                *(uint32_u *)&local_908[1568] = 6;
                *(uint64_u *)&local_2d8[48] = 128;
                *(uint32_u *)&local_2d8[568] = 0;
                sub_1409893b0(local_908);
                v33 = *(uint128_t *)v29;
                v34 = *(uint128_t *)local_9a0;
                v35 = (void *)sub_144febb80(local_908);
                local_978 = v34;
                local_968 = v33;
                sub_1451ae4b0(v35, &local_968, &local_978);
                sub_144f64030(local_908, local_9a8, 0);
                *(uint64_u *)&local_908[1136] = 0x20020c4;
                *(uint32_u *)&local_2d8[568] = 2;
                v36 = *(ptr_u *)local_908;
                v36->f0x1f_8 = v36->f0x1f_8 & 0xfc;
                v36->f0x8_64 = sub_1452b3730(2);
                sub_14544d320(v32, local_908);
                *(uint64_u *)&local_2d8[48] = 128;
                *(uint32_u *)&local_908[1572] = 0;
                v37 = *(uint64_u *)&local_908[1576];
                if (__builtin_expect(!!((uint64_t)local_2d8 != v37 && v37 != 0), 1)) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)&local_908[1568] = 6;
                *(uint64_u *)&local_908[1576] = 0;
                sub_144f67c80(local_908);
                goto continue_b27;
            }
            v38 = sub_140d4ede0(v32, local_908);
            if ((uint8_t)v38 == 0) goto continue_b27;
            v39 = (*(uint32_u *)local_908 == 1) + 3;
        } else {
            if (v31 != 1) goto continue_b27;
            v40 = (void *)a1 + v26;
            if (*(uint8_t *)v40 != 1) {
                v41 = *(uint32_u *)&g_14a9ad77c;
                local_958 = *(uint128_t *)v29;
                sub_140b8fe90(v40, &local_958, v41, 7, 0x3f800000, 0x3f800000, 0, 0, 0, 16, 0xbf800000, 0xbf800000, 0, 0xbf800000, 0xbf800000, 0xbf800000, 0);
                goto continue_b27;
            }
            v42 = sub_1420ce770(v40, local_988, local_998, local_908, 1);
            if ((uint8_t)v42 == 0) goto continue_b27;
            v43 = *(uint32_u *)local_988;
            v39 = 3;
            if (v43 != 2 && (v43 != 1 || *(int32_u *)local_998 >= 1)) {
                *(uint128_t *)v29 = *(uint128_t *)local_908;
                v39 = 2;
            }
        }
        *(uint8_t *)v30 = v39;
    continue_b27:
        v26 = v26 + 8;
        v27 = v27 + 48;
    } while (v26 != 136);
    return;
}
