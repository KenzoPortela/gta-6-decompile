#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/physics/physics_14006adc0.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_140076db0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b50.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_140488640.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f170.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c530.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/audio/audio_14207c380.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f920.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4c7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_14509de40.h"
#include "americas/src/sub_story/game/physics/physics_14517db20.h"
#include "americas/src/sub_story/game/script/script_1451a26b0.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"
#include "americas/src/sub_story/game/control/control_1453575b0.h"
#include "americas/src/sub_story/game/physics/physics_1453807b0.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8fc0.h"

void sub_144eb9380(void)
{
    struct s_144eb9380_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    struct s_144eb9380_33 *v14;

    if (*(uint32_u *)&g_14927f8ec == 0) {
        return;
    }
    v1 = ((struct s_143b2dd90_0 *)(*(ptr_u *)*(uint64_u *)&g_14927f8f0));
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = atomic_add32((uint64_t)&g_146c133b0, 1);
        v6 = v4 - v2 + 1;
        v5 = v1->f0x104_32;
        if (__builtin_expect(!!(v6 >= v5), 0)) {
            v7 = *(uint32_u *)&g_14927f8ec;
            v8 = v5;
            v9 = v6;
            for (;;) {
                v10 = v3 + 1;
                if (v10 >= v7) {
                    return;
                }
                v2 = v2 + v8;
                v11 = v9 - v8;
                v1 = ((struct s_143b2dd90_0 *)(*(ptr_u *)(*(uint64_u *)&g_14927f8f0 + ((uint64_t)v10 << 3))));
                v12 = v1->f0x104_32;
                if (v11 < v12) {
                    v13 = v11;
                    v3 = v10;
                    break;
                }
                v3 = v10;
                v8 = v12;
                v9 = v11;
            }
        } else {
            v13 = v6;
        }
        v14 = ((struct s_144eb9380_33 *)(*(ptr_u *)(v1->f0x108_64 + ((uint64_t)v13 << 3))));
        if (v14 == NULL) continue;
        v15 = *(uint32_u *)&g_14abbef40;
        if (v15 < v14->f0x190_32) continue;
        sub_144eb9480(v14, v15);
        v14->f0x34_32 = (uint32_t)sub_144eb94c0(((struct s_1400f4b50_32 *)(v1)), ((struct class_14652c990 *)(v14)));
        v14->f0x38_32 = (uint32_t)sub_144eb97d0(((char *)((void *)v14)) + 64);
        if ((uint8_t)sub_144eb94a0(((struct s_14051a380_32 *)(v14->f0x28_64)), v14->f0xcc_32) != 0) {
            v14->f0x168_8 = 1;
        } else if ((v14->f0x168_8 & 1) == 0) continue;
        sub_144eba1e0(v14);
    }
}

int32_t sub_144eb9480(struct s_144eb9480_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a2 + 50;
    a1->f0x190_32 = a1->f0x180_8 == 0 ? v1 : (uint32_t)a2 + 200;
    return v1;
}

int8_t sub_144eb94a0(struct s_144eb94a0_0 *a1, uint32_t a2)
{
    return (a1->f0x58_32 > a2) | ((a1->f0x5c_32 > a2) | (a1->f0x60_32 > a2));
}

float sub_144eb94c0(struct s_144eb94c0_0 *a1, struct s_144eb94c0_1 *a2)
{
    uint128_t v1, v3, v4, v9, v10, v11, v12;
    uint32_t v2;
    float v5, v6, v7, v8;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 224);
    local_58 = a2->f0x40_64;
    local_48 = v1;
    if (__builtin_expect(!!((uint8_t)sub_144eb95f0(((struct s_140004550_0 *)(&local_48)), &local_58) != 0), 0)) {
        v2 = 0x3f800000;
    } else {
        sub_144eb96a0(((struct s_144eb96a0_0 *)(local_38)), a2, ((char *)((void *)a1)) + 128);
        v3 = sub_144eb9720(((struct s_144eb9720_0 *)(a1)), ((struct s_140d5cda0_32 *)(local_38)));
        if (as_f32((uint32_t)v3) >= 1.0f) {
            return 1.0f;
        }
        v4 = sub_144eb9ba0(((struct s_144eb9ba0_0 *)(a1)), ((struct s_144eb9ba0_1 *)(local_38)));
        if (as_f32((uint32_t)v4) >= 1.0f) {
            v2 = 0x3f800000;
        } else {
            v5 = a1->f0x28_f32;
            v6 = a1->f0x2c_f32;
            v7 = a1->f0x30_f32;
            v8 = v6 + v5 + v7;
            if (__builtin_expect(!!(v8 > 1.01f), 0)) {
                v6 = v6 / v8;
            }
            v9 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v7), 0, 4, 2, 3);
            v10 = v8 > 1.01f;
            v11 = (uint128_t)as_u32(1.0f / v8);
            v12 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_fmul32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v9), v_shuffle32x4(0, v3, 4, 1, 2, 3));
            v2 = as_u32(f32_fma(v6, as_f32((uint32_t)v4), as_f32((uint32_t)v12)) + as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)));
        }
    }
    return as_f32(v2);
}

int8_t sub_144eb95f0(struct s_144eb95f0_0 *a1, void *a2)
{
    float v1;
    bool v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1->f0xc_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = *(uint128_t *)a1;
        v4 = v_shl32x4(*(uint128_t *)a2, 5);
        v5 = v_sitof32x4(v_add32x4(v4, u128(0x2000000020, 0x2000000020)));
        v6 = v_fmul32x4(v3, v3);
        v7 = insert128(v_sitof32x4(v4) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v5, 64, 64);
        v8 = v_shuffle32x4(v5, v5, 0, 1, 5, 5);
        v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v8, v7), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v7, v8), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v10 = v_fmul32x4(v9, v9);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

struct s_144eb96a0_0 *sub_144eb96a0(struct s_144eb96a0_0 *a1, struct s_144eb96a0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    a1->f0x4_16 = 0;
    a1->f0x8_64 = (uint64_t)a2;
    v1 = v_shl32x4((uint128_t)a2->f0x40_64, 5);
    v2 = v_sitof32x4(v_add32x4(v1, u128(0x2000000020, 0x2000000020)));
    v3 = insert128(v_sitof32x4(v1) ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v2, 64, 64);
    v4 = v_shuffle32x4(v2, v2, 0, 1, 5, 5);
    v5 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v4, v3), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v3, v4), *(uint128_u *)a3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v6 = v_fmul32x4(v5, v5);
    a1->f0x0_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return a1;
}

float sub_144eb9720(struct s_144eb9720_0 *a1, struct s_144eb9720_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a2->f0x0_f32;
    v2 = *(float_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x6d_8 << 3) + 24);
    if (__builtin_expect(!!(!(v2 * v2 >= v1)), 1)) {
        v3 = (float)(int32_t)a1->f0x154_32;
        if (__builtin_expect(!!(v1 >= v3 * v3), 0)) {
            return 0.0f;
        }
        v4 = (v2 - f32_sqrt(v1)) / (v3 - v2) + 1.0f;
        if (__builtin_expect(!!(v4 >= 1.0f), 0)) {
            if ((uint8_t)sub_144eb9f30(((struct s_144eb9ba0_1 *)(a2))) == 0) {
                return 0.99f;
            }
        }
        if (v4 > 0.0f) {
            return v4;
        }
        return 0.0f;
    }
    if ((uint8_t)sub_144eb9f30(((struct s_144eb9ba0_1 *)(a2))) != 0) {
        return 1.0f;
    }
    return 0.99f;
}

float sub_144eb97d0(void *a1)
{
    uint128_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v2, v3;
    float v8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ebabe0(&local_68);
    v1 = local_68;
    v2 = *(uint64_u *)a1;
    local_98 = v1;
    v3 = sub_144eb99d0(v2, v2 >> 32, &local_98);
    v4 = v_shl32x4((uint128_t)v2, 5);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v5 = v_sitof32x4(v4);
        v6 = v_sitof32x4(v_add32x4(v4, u128(0x2000000020, 0x2000000020)));
        v7 = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
        v8 = 0.5f;
    } else {
        v9 = v_sitof32x4(v4);
        v10 = v_sitof32x4(v_add32x4(v4, u128(0x2000000020, 0x2000000020)));
        v7 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
        v6 = v_shuffle32x4(v10, v10, 0, 1, 4, 4);
        sub_144eb9a00(&local_78);
        sub_144eb99c0(&local_88);
        v11 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v7, v6), v_fneg32x4(local_88));
        v12 = local_78;
        v13 = v_fmul32x4(v11, v11);
        v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = rsqrtps(v15);
        v17 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), v12), v12);
        v8 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))), 0.25f, 0.25f);
    }
    v18 = v_shuffle32x4(v6, v6, 0, 1, 5, 5);
    v19 = rcpps(u128(0x461c4000461c4000, 0x461c4000461c4000));
    v20 = insert128(v7 ^ u128(0x8000000080000000, 0x8000000080000000), (uint64_t)v6, 64, 64);
    v21 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v18, v20), v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v18), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v22 = v_fmul32x4(v21, v21);
    return f32_fma(f32_min_x86(f32_max_x86((10000.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) * f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v19), u128(0x461c4000461c4000, 0x461c4000461c4000), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v19), as_f32((uint32_t)v19)), 0.0f), 1.0f), 0.5f, v8);
}

void sub_144eb99c0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_14926e860;
    return;
}

uint64_t sub_144eb99d0(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)a3;
    if (__builtin_expect(!!((uint32_t)((int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v1))) >> 5) == a1), 0)) {
        v2 = (int32_t)f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)))) >> 5;
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 == a2);
    }
    return 0;
}

void sub_144eb9a00(void *a1)
{
    float v1, v2;
    uint128_t v3, v4, v5, v6;

    v1 = *(float_u *)&g_14926e828;
    if (__builtin_expect(!!((uint8_t)sub_144eb9ab0(((struct class_1465b6020 *)(sub_145073c10()))) != 0), 0)) {
        v2 = v1 + 3.1415927f;
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= 3.1415927f), (uint128_t)as_u32(v2), (uint128_t)as_u32(v1 + -3.1415927f));
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + 3.1415927f), v3, insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32));
    } else {
        v4 = (uint128_t)as_u32(v1);
    }
    v5 = cosf(v4);
    v6 = as_u128(sinf(v4)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, -1, -1), v6, 0, 1, 4, 4);
    return;
}

int32_t sub_144eb9ab0(struct s_144eb9ab0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0), 0)) {
            v2 = (void *)a1->f0x910_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa2e92989)   == 0) {
                return 0;
            }
        }
        v3 = (*(uint8_t *)(sub_144eb9b00() + 36) & 2) >> 1;
        return v3;
    }
    return 0;
}

uint64_t sub_144eb9b00(void)
{
    return sub_144eb9b10();
}

uint64_t sub_144eb9b10(void)
{
    void *v1, *v5, *v7;
    uint32_t v2, v3, v4, v6, v8, v9, v10;

    v1 = *(ptr_u *)&g_14ab83cc0;
    v2 = *(uint32_u *)&g_14ab83cb8 - 1;
    v3 = 0xa1f7c5;
    for (;;) {
        v4 = v3 & v2;
        v5 = ((char *)(v1)) + (uint64_t)v4 * 272;
        v6 = movemask8x16(v_eq8x16(*(uint128_u *)v5, u128(0x6c6c6c6c6c6c6c6c, 0x6c6c6c6c6c6c6c6c)));
        if (v6 == 0) goto continue_144eb9b30;
        v7 = ((char *)(v5)) + 16;
        v8 = (uint16_t)v6;
        do {
            v9 = ctz32(v8);
            if (*(uint32_u *)(((char *)(v7)) + (v9 << 4)) == 0x50fbe2ec) {
                return *(uint64_u *)(((char *)(v1)) + (uint64_t)(((v4 << 4) | v9) >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
            }
            v10 = (v8 - 1) & v8;
            v8 = v10;
        } while (v8 != 0);
    continue_144eb9b30:
        v3 = v4 + 1;
    }
}

float sub_144eb9ba0(struct s_144eb9ba0_0 *a1, struct s_144eb9ba0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    float v5, v6, v29, v30, v32, v33, v34, v35, v37;
    uint32_t v31, v36;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v3 = v_shl32x4((uint128_t)*(uint64_u *)(a2->f0x8_64 + 64), 5);
    v4 = v_fadd32x4(v_sitof32x4(v_add32x4(v3, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v3));
    v5 = as_f32((uint32_t)sub_144eb9ef0(a1->f0xa0_32));
    if (v5 != 0.0f) {
        v6 = as_f32((uint32_t)as_u128(atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3)))) + v5;
        v7 = (uint128_t)as_u32(v6 * 0.63661975f);
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
        v11 = v_sitof32x4(v10);
        v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
        v15 = v10 & u128(0x100000001, 0x100000001);
        v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
        v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
        v19 = v_fmul32x4(v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f80000000000000, 0x3f80000000000000));
        v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
        v21 = v_fmul32x4(v_shuffle32x4(v20, v20, 1, 0, 7, 7), u128(0x3f8000003f800000, 0x3f800000));
        v22 = v_fadd32x4(v19, v21);
        v2 = v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 5), v_fsub32x4(v21, v19), 5, 1, -1, 3);
    }
    v23 = v_fsub32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v1);
    v24 = v_fmul32x4(v23, v23);
    v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rsqrtps(v26);
    v28 = v_fmul32x4(v2, v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    if (!(v29 > 0.0f)) {
        v30 = f32_fma(v29, 0.5f, 0.5f);
        v31 = as_u32(v30);
        if (__builtin_expect(!!(v30 != 1.0f), 1)) {
            return as_f32(v31);
        }
        return 0.99f;
    }
    if ((uint8_t)sub_144eb9f30(a2) != 0) {
        v32 = a1->f0x18_f32;
        v33 = a2->f0x0_f32;
        v34 = v32 * v32;
        if (__builtin_expect(!!(v34 >= v33), 0)) {
            return 1.0f;
        }
        v35 = a1->f0x1c_f32;
        v36 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 32);
        v37 = (v34 - v33) / f32_fma(-v35, v35, v34);
        if (v29 > as_f32((uint32_t)as_u128(cosf(f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v37)), 0, 32))), (float)(int64_t)(uint64_t)(90 - v36), (float)(int64_t)(uint64_t)v36) * 0.017453292f)))) {
            return 1.0f;
        }
    }
    v30 = f32_fma(v29, 0.5f, 0.5f);
    v31 = as_u32(v30);
    if (v30 != 1.0f) {
        return as_f32(v31);
    }
    return 0.99f;
}

uint128_t sub_144eb9ef0(uint128_t a1)
{
    uint128_t v1;

    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a1), 0.0f) || f32_unordered(as_f32((uint32_t)a1), 0.0f)), 0)) {
        v1 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < -0.5235988f), 0, 32), u128(0xbf060a92bf060a92, 0xbf060a92bf060a92), insert128(0x3f060a92, as_u32(f32_min_x86(0.5235988f, as_f32((uint32_t)a1))), 0, 32));
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_144eb9f30(struct s_144eb9f30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v8, v11, v13, v14, v15, v19;
    struct s_144eb9f30_32 *v4;
    struct s_144eb9f30_33 *v5;
    struct s_144eb9f30_34 *v6;
    struct s_144eb9f30_35 *v7;
    uint16_t v9;
    uint128_t v10, v18;
    int32_t v12;
    uint64_t v16, v17;
    uint8_t local_138[56];
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint32_t local_98;

    if (__builtin_expect(!!(a1->f0x4_8 == 1), 1)) {
        v1 = (rsi & 0xffffffffffffff00) | a1->f0x5_8;
    } else {
        a1->f0x4_16 = 257;
        v1 = (rsi & 0xffffffffffffff00) | 1;
        v2 = *(uint32_u *)&g_14926e83c;
        if (v2 == 0) {
            return v1;
        }
        sub_144eba160(((struct s_1401decb0_0 *)(&local_fc)), 1);
        v3 = local_fc;
        v4 = (struct s_144eb9f30_32 *)sub_144f57850(v3);
        if (v4 == NULL) {
            return v1;
        }
        v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        v6 = (struct s_144eb9f30_34 *)a1->f0x8_64;
        v7 = (struct s_144eb9f30_35 *)v6->f0x28_64;
        v8 = (v4->f0x188_64 - v5->f0x0_64) / v5->f0x8_32;
        if ((uint8_t)sub_144eba100(v7->f0x48_32, ((void *)(v7->f0x50_64)), v8) != 0) {
            return v1;
        }
        if (__builtin_expect(!!(v2 != 1), 1)) {
            a1->f0x5_8 = 0;
            return 0;
        }
        v9 = v3 >> 16;
        v10 = sub_14006adc0();
        *(uint64_u *)local_e8 = 0x400000004;
        sub_1453575b0(v6->f0x40_32, v6->f0x44_32, local_e8);
        sub_144d9d8a0(v9, &local_100);
        v11 = local_100;
        v12 = (uint32_t)sub_14509de40(((struct s_140040120_33 *)(*(uint64_u *)(v4->f0x20_64 + 216))), v11);
        if (v12 < 1) {
            a1->f0x5_8 = 0;
            return 0;
        }
        *(uint32_u *)&local_138[52] = v12;
        v13 = 0;
        v14 = v12;
        do {
            sub_144eba120(((void *)(v4->f0x118_64)), ((void *)(v4->f0x168_64)), &local_98, v11, v13, 0);
            if (local_98 != 0) goto continue_b10;
            sub_1451a26b0(v4, &local_98, v11, v13);
            v15 = *(uint32_u *)&local_e8[4];
            if (v15 != 0) {
                v16 = (uint64_t)v15 << 4;
                v17 = 0;
                do {
                    v18 = *(uint128_t *)(local_138 + v17 + 96);
                    local_f8 = v_shuffle32x4(v_shuffle32x4(v18, v10, 0, 1, 4, 3), v18, 0, 1, 2, 4);
                    if ((uint8_t)sub_145241cc0(&local_98, &local_f8) == 0) {
                        return v1;
                    }
                    v17 = v17 + 16;
                } while (v16 != v17);
            }
            v14 = *(uint32_u *)&local_138[52];
        continue_b10:
            v19 = v13 + 1;
            v13 = v19;
        } while (v13 != v14);
        a1->f0x5_8 = 0;
        v1 = 0;
    }
    return v1;
}

int8_t sub_144eba100(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_144eba100_32 *v1;
    uint8_t v2;

    v1 = (struct s_144eba100_32 *)sub_144eba870(a1, a2, a3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (int32_t)v1->f0x4_32 > 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144eba120(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a5;
    if (a6 == 0) {
        v1 = *(uint32_u *)(*(uint64_u *)(((char *)(a1)) + (uint64_t)a4 * 80 + 48) + (v1 << 2));
    }
    v2 = ((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 3);
    v3 = ((char *)(v2)) + 4;
    *(uint32_u *)a3 = *(uint16_u *)(*(uint16_u *)v3 != a4 ? (uint64_t)v3 : (uint64_t)v2 + 6);
    return;
}

void sub_144eba160(struct s_144eba160_0 *a1, uint8_t a2)
{
    struct s_144eba160_32 *v1;
    uint32_t v2;
    uint8_t local_28[16];

    if (*(uint32_u *)&g_14926e83c == 0) {
        a1->f0x0_32 = 0xfffcffff;
    } else {
        v1 = (struct s_144eba160_32 *)sub_144f8c620();
        if (v1 == NULL) {
            if (a2 != 0) {
                if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_149276d38, *(uint16_u *)&g_149276d3a) != 0) {
                    v2 = *(uint32_u *)&g_149276d38;
                    a1->f0x0_32 = v2;
                    return;
                }
            }
            sub_144ebabe0(local_28);
            sub_144dece80(a1, local_28, 0);
            return;
        }
        v2 = v1->f0xa0_32;
        a1->f0x0_32 = v2;
    }
    return;
}

void sub_144eba1e0(struct s_144eba1e0_0 *a1)
{
    uint64_t r12;
    uint64_t r8;
    uint32_t v1, v2, v6, v7, v13, v19, v22, v26, v32;
    uint64_t v3, v4, v9, v10, v14, v15, v16, v17, v18, v20, v21, v23, v24, v27, v28, v29, v31, v33;
    uint8_t v5, v11;
    void *v8, *v30;
    struct s_144eba1e0_32 *v12;
    struct s_144eba1e0_33 *v25;

    v1 = a1->f0x8_32;
    if ((uint8_t)sub_144eba530(v1) != 0) {
        v2 = 0;
        v3 = v2;
        v4 = (r8 & 0xffffffffffffff00) | 1;
        v5 = 1;
    } else if ((uint8_t)sub_14517dd70(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x161_8) != 0) {
        v6 = 0;
        v3 = v6;
        v4 = (r8 & 0xffffffffffffff00) | 1;
        v5 = 1;
    } else {
        v7 = a1->f0x5c_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (void *)a1->f0x60_64;
            if ((int32_t)a1->f0xd0_32 > 0) {
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                v11 = 0;
                for (;;) {
                    v12 = ((struct class_14652ba50 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (__builtin_expect(!!((uint8_t)sub_144eba570(v12) != 0), 1)) {
                        if (__builtin_expect(!!((uint8_t)sub_144eba550(v12) == 0), 0)) {
                            v13 = 0;
                            v14 = __clobbered_r8;
                            v3 = v13;
                            v4 = (v14 & 0xffffffffffffff00) | 1;
                            v5 = 1;
                            goto L_b35;
                        }
                        if ((uint8_t)sub_144eba540(v12->f0x70_32) != 0) {
                            v15 = *(uint64_u *)(v12->f0x0_64 + 96);
                            if (__builtin_expect(!!(v15 != (uint64_t)class_14652ba50__vf12), 0)) {
                                v16 = ((fn_t)v15)(v12);
                            } else {
                                v16 = class_14652ba50__vf12((struct class_14652ba50 *)v12);
                            }
                            if ((uint8_t)v16 != 0) break;
                        }
                    } else if ((v11 & 1) == 0) {
                        v11 = (uint8_t)sub_144eba550(v12) == 0 ? 1 : (uint32_t)v11;
                    }
                    v17 = *(uint64_u *)(v12->f0x0_64 + 40);
                    if (v17 != (uint64_t)class_14652ba50__vf5) {
                        if (v17 == (uint64_t)class_14652baf0__vf5) {
                            v18 = class_14652baf0__vf5((struct class_14652baf0 *)v12);
                        } else if (v17 != (uint64_t)class_14652b910__vf5) {
                            v18 = ((fn_t)v17)(v12);
                        } else {
                            v18 = class_14652b910__vf5((struct class_14652b910 *)v12);
                        }
                    } else {
                        v18 = class_14652ba50__vf5((struct class_14652ba50 *)v12);
                    }
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v18 == 0) {
                        if ((v11 & 1) != 0) goto continue_b26;
                        r12 = 0;
                    }
                    v19 = a1->f0xc0_32;
                    if (v19 != 0) {
                        if ((uint8_t)sub_144f4ca60(v12->f0x98_32, v12->f0x9c_32, v19) == 0) {
                            if ((uint8_t)r12 != 0) {
                                v20 = v19;
                                goto L_b31;
                            }
                            v11 = 1;
                            goto continue_b26;
                        }
                    }
                    v21 = *(uint64_u *)(v12->f0x0_64 + 128);
                    if (v21 != (uint64_t)class_14652ba50__vf16) {
                        if (v21 == (uint64_t)sub_1456b1090) goto continue_b26;
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v21))(v12, __noarg, v19)   == 0) goto continue_b26;
                        v20 = __clobbered_r8;
                    } else {
                        if (v12->f0xf3_8 != 1) goto continue_b26;
                        v20 = v19;
                    }
                    v11 = 1;
                    if ((uint8_t)r12 == 0) goto continue_b26;
                L_b31:
                    v11 = 1;
                    if (a1->f0x31_8 == 1) goto continue_b26;
                    v22 = 4;
                    v3 = v22;
                    v4 = (v20 & 0xffffffffffffff00) | 1;
                    v5 = 1;
                    goto L_b35;
                continue_b26:
                    v10 = v10 + 8;
                    if (v9 == v10) goto L_b34;
                }
            } else {
                v23 = (uint64_t)v7 << 3;
                v24 = 0;
                v11 = 0;
                for (;;) {
                    v25 = ((struct class_14652ba50 *)(*(ptr_u *)(((char *)(v8)) + v24)));
                    if ((uint8_t)sub_144eba570(v25) != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_144eba550(v25) == 0), 1)) {
                            v26 = 0;
                            v27 = __clobbered_r8;
                            v3 = v26;
                            v4 = (v27 & 0xffffffffffffff00) | 1;
                            v5 = 1;
                            goto L_b35;
                        }
                        if ((uint8_t)sub_144eba540(v25->f0x70_32) != 0) {
                            v28 = *(uint64_u *)(v25->f0x0_64 + 96);
                            if (v28 != (uint64_t)class_14652ba50__vf12) {
                                v29 = ((fn_t)v28)(v25);
                            } else {
                                v29 = class_14652ba50__vf12((struct class_14652ba50 *)v25);
                            }
                            if ((uint8_t)v29 != 0) break;
                        }
                    } else if ((v11 & 1) == 0) {
                        v11 = (uint8_t)sub_144eba550(v25) == 0 ? 1 : (uint32_t)v11;
                    }
                    v30 = (void *)v25->f0x0_64;
                    v31 = *(uint64_u *)(((char *)(v30)) + 120);
                    if (v31 == (uint64_t)sub_1456b1090) goto continue_b43;
                    if (__builtin_expect(!!(v31 != (uint64_t)class_14652ba50__vf15), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v31))(v25)   == 0) goto continue_b43;
                        v30 = (void *)v25->f0x0_64;
                    } else if (v25->f0xf2_8 != 1) goto continue_b43;
                    ((fn_t)*(uint64_u *)(((char *)(v30)) + 136))(v25);
                continue_b43:
                    v24 = v24 + 8;
                    if (v23 == v24) goto L_b34;
                }
            }
            v32 = 5;
            v33 = __clobbered_r8;
            v3 = v32;
            v4 = (v33 & 0xffffffffffffff00) | 1;
            v5 = 1;
            goto L_b35;
        }
        v11 = 0;
    L_b34:
        v5 = v11 & 1;
        sub_14006add0(((struct class_14652c990 *)(a1)), 0, 0);
        sub_14006add0(((struct class_14652c990 *)(a1)), 4, 0);
        v3 = 5;
        v4 = 0;
    }
L_b35:
    sub_14006add0(((struct class_14652c990 *)(a1)), v3, v4);
    a1->f0x168_8 = v5;
    return;
}

int32_t class_14652ba50__vf12(struct class_14652ba50 *self)
{
    return sub_144eba780(self);
}

int8_t sub_144eba530(int32_t a1)
{
    return a1 < 4;
}

int8_t sub_144eba540(uint32_t a1)
{
    return (a1 == 6) | (a1 == 0);
}

int8_t sub_144eba550(struct s_144eba550_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    return *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 80 : (uint64_t)a1 + 108) != 0;
}

uint64_t sub_144eba570(struct s_144eba570_0 *a1)
{
    struct s_144eba640_0 *v1;
    int64_t v2;

    v1 = (struct s_144eba640_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144eba640(v1) == 0) {
            return 0;
        }
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v2 == (uint64_t)class_14652ba50__vf5) {
        return class_14652ba50__vf5((struct class_14652ba50 *)a1);
    }
    if (__builtin_expect(!!(v2 == (uint64_t)class_14652b910__vf5), 1)) {
        return class_14652b910__vf5((struct class_14652b910 *)a1);
    }
    if (v2 == (uint64_t)class_14652bb90__vf5) {
        return class_14652bb90__vf5((struct class_14652bb90 *)a1);
    }
    return ((fn_t)v2)(a1);
}

int8_t class_14652ba50__vf5(struct class_14652ba50 *self)
{
    uint64_t v1;

    v1 = ((struct class_14652b870 *)((struct class_14652b870 *)self))->vf5();
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (*(uint8_t *)&g_146dd58ae != 1) {
        return 0;
    }
    if (*(uint8_t *)&g_146dd58b0 == 0) {
        v1 = self->f0x18_64;
        if (v1 != 0) {
            v1 = sub_1453807b0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v1 + 8) + 80) + 88));
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_144eba640(struct s_144eba640_0 *a1)
{
    struct s_144ebacc0_0 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[96];

    v1 = (struct s_144ebacc0_0 *)a1->f0x58_64;
    if (v1 == NULL) {
        return sub_144eba940(a1);
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9ec598 != 0), 0)) {
        sub_144ebabe0(&local_88);
        v2 = v_shuffle32x4(local_88, 0x42480000, 0, 1, 2, 4);
        *(uint128_t *)local_78 = v_fadd32x4(v2, u128(0xc2480000c2480000, 0xc2480000c2480000));
        *(uint128_t *)&local_78[16] = v_fadd32x4(v2, u128(0x4248000042480000, 0x4248000042480000));
        *(uint128_t *)&local_78[32] = v2;
        *(uint64_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[88] = 0x100000000;
        v1 = (struct s_144ebacc0_0 *)a1->f0x58_64;
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        local_98 = v4;
        local_b8 = v3;
        if ((uint8_t)sub_144f45cd0(((struct s_1404af9f0_34 *)(local_78)), &local_98, &local_a8, &local_b8, 0) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ee63d0(v1) != 0) {
        return sub_144eba940(a1);
    }
    v5 = *(uint32_u *)&g_149276d38;
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0), 0)) {
        v6 = sub_144eba840(v1);
        if ((uint32_t)v6 == (uint32_t)(int16_t)v5) {
            return sub_144eba940(a1);
        }
        v7 = sub_140076db0((uint32_t)v6);
    } else {
        v7 = sub_144ebacc0(v1);
    }
    if ((uint8_t)v7 == 0) {
        return 0;
    }
    return sub_144eba940(a1);
}

int32_t sub_144eba780(struct s_144eba780_0 *a1)
{
    uint64_t rsi;
    struct s_144eba780_32 *v1;
    struct s_144eba780_33 *v2;
    uint64_t v3, v4;
    struct s_144eba780_34 *v5;
    uint32_t v6, v7, v9;
    uint32_t v8;

    v1 = (struct s_144eba780_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144eba780_33 *)a1->f0x18_64;
    v3 = v2->f0x58_64;
    v4 = sub_144eba840(((void *)(v3)));
    v5 = (struct s_144eba780_34 *)sub_144eba870(v1->f0x48_32, ((void *)(v1->f0x50_64)), (uint32_t)v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x10_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0xf0_8 != 0) {
        return v7;
    }
    v8 = a1->f0x108_32;
    if (v8 >= 0 && *(uint32_u *)&g_14ab5cdd0 != (uint32_t)v8) {
        return v7;
    }
    v9 = v2->f0x50_32;
    if (v9 == 0) {
        return v7;
    }
    if ((uint8_t)sub_144e3f230(v9, v6) == 0) {
        return v7;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3f230(v9, *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(v3 != 0) << 2) + 88)) == 0), 1)) {
        return v7;
    }
    if (v2->f0x9c_8 == 1) {
        if ((uint8_t)sub_144e3f230(v9, *(uint32_u *)&g_14928d7b8) == 0) {
            return v7;
        }
    }
    return 0;
}

uint64_t sub_144eba840(void *a1)
{
    struct s_144eba840_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149e576c8));
        return ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    }
    return 0xffffffff;
}

void *sub_144eba870(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a3) goto continue_144eba917;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(a2)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
            continue_144eba917:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}

int8_t sub_144eba940(struct s_144eba940_0 *a1)
{
    float v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v20;
    void *v4, *v14, *v19;
    struct s_144eba940_32 *v13, *v18;
    uint64_t v21, v23;
    uint32_t v22;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ebabe0(&local_f8);
    v1 = a1->f0x78_f32;
    if (v1 >= 0.0f) {
        v2 = (uint128_t)as_u32(v1 * v1);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x0_64 + 8) + 16) + 16);
        if (v4 == NULL) {
            local_d8 = 0;
            v5 = 0;
        } else {
            VCALL(v4, 4)(v4, &local_d8);
            v5 = local_d8;
        }
        v6 = v_fsub32x4(local_f8, v5);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v3, v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = *(uint128_t *)(((char *)(sub_14501bc70(((void *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x0_64 + 8) + 24)))))) + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v9)) & 7) == 0) {
                return 0;
            }
            v10 = v_fsub32x4(v9, v5);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                return 0;
            }
        }
    }
    v13 = (struct s_144eba940_32 *)a1->f0x70_64;
    if (v13 != NULL) {
        local_108 = local_f8;
        v14 = (void *)v13->f0x18_64;
        if (v14 != NULL) {
            v15 = *(uint128_t *)(((char *)((void *)v13)) + 144);
            v16 = local_108;
            local_68 = *(uint128_t *)(((char *)((void *)v13)) + 160);
            local_58 = v15;
            local_78 = v16;
            local_88 = v16;
            if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, &local_108, &local_78, &local_88)   != 0) goto L_b2;
            }
        }
        v17 = *(uint128_t *)(((char *)(sub_14501bc70(((void *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x0_64 + 8) + 24)))))) + 16);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0), 1)) {
            return 0;
        }
        v18 = (struct s_144eba940_32 *)a1->f0x70_64;
        local_e8 = v17;
        v19 = (void *)v18->f0x18_64;
        if (v19 == NULL) {
            return 0;
        }
        v20 = *(uint128_t *)(((char *)((void *)v18)) + 144);
        local_a8 = *(uint128_t *)(((char *)((void *)v18)) + 160);
        local_98 = v20;
        local_b8 = v17;
        local_c8 = v17;
        if ((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) == 0) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, &local_e8, &local_b8, &local_c8)   == 0) {
            return 0;
        }
    }
L_b2:
    v21 = sub_144ebabf0(((struct class_14652d3e0 *)(*(uint64_u *)(a1->f0x0_64 + 16))));
    if ((uint32_t)v21 == 4) {
        v22 = *(uint32_u *)(a1->f0x0_64 + 76);
        v23 = sub_144ebac60();
        v21 = sub_144ebac70((uint32_t)v23, v22);
        if ((uint8_t)v21 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_144ebabe0(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_14926e810;
    return;
}

uint64_t sub_144ebabf0(struct class_14652d3e0 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf6;
    if (v1 == (uint64_t)class_14652d320__vf6) {
        return a1->f0x18_8 == 0 ? (uint32_t)0 : 6;
    }
    if (v1 == (uint64_t)class_14652d3e0__vf6) {
        return class_14652d3e0__vf6(a1);
    }
    if (__builtin_expect(!!(v1 != (uint64_t)sub_140426320), 0)) {
        return ((fn_t)v1)(a1);
    }
    return 1;
}

int32_t class_14652d3e0__vf6(struct class_14652d3e0 *self)
{
    uint32_t v1;

    v1 = self->f0x8_32;
    return v1 != 2 ? (uint32_t)(((uint64_t)(v1 == 1) << 1) + 3) : 4;
}

int32_t sub_144ebac60(void)
{
    return *(uint32_u *)&g_146c0eff4;
}

uint64_t sub_144ebac70(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t v2;

    v1 = a2 - a1;
    v2 = v1 < 0 ? a1 - a2 : (uint32_t)v1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 < 2);
}

int8_t class_14652bb90__vf5(struct class_14652bb90 *self)
{
    struct s_144ebac80_32 *v1;
    uint64_t v2;

    if ((uint8_t)((struct class_14652b870 *)((struct class_14652b870 *)self))->vf5() != 0) {
        v1 = ((struct s_1400548c0_40 *)(*(ptr_u *)&g_14927f7a8));
        v2 = sub_144ed50f0(v1->f0xcc_32, ((void *)(v1->f0xd0_64)));
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            return *(uint8_t *)&g_146dd58af;
        }
    }
    return 0;
}

int32_t sub_144ebacc0(struct s_144ebacc0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14927f948 != 0) {
        return v1;
    }
    v2 = (uint32_t)sub_144ebadd0(a1);
    if (v2 == 4) {
        return v1;
    }
    if (v2 > a1->f0xc1_8) {
        return v1;
    }
    if (a1->f0xc8_64 != 0) {
        if ((uint8_t)sub_144ebad10() == 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_144ebad10(void)
{
    return sub_144e3f230(*(uint32_u *)&g_14928d7e4, *(uint32_u *)&g_14928d7e0);
}

int8_t class_1463246b0__vf8(struct class_1463246b0 *self, struct s_144ea8860_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6, v7;
    struct class_146324a90 *v5;

    v1 = self->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)self->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_146324a90 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b6;
        v6 = (uint64_t)v5->vt->vf8;
        if (__builtin_expect(!!(v6 != (uint64_t)class_146324a90__vf8), 0)) {
            if (__builtin_expect(!!(v6 != (uint64_t)class_1465368d0__vf8), 0)) {
                if (v6 != (uint64_t)class_1465369b0__vf8) {
                    v7 = ((fn_t)v6)(v5, a2);
                } else {
                    v7 = class_1465369b0__vf8((struct class_1465369b0 *)v5, a2);
                }
            } else {
                v7 = class_1465368d0__vf8((struct class_1465368d0 *)v5, a2);
            }
        } else {
            v7 = class_146324a90__vf8(v5, a2);
        }
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    continue_b6:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}

int32_t sub_144ebadd0(void *a1)
{
    uint64_t rsi;
    uint64_t rax;
    uint8_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v2, v17;
    uint128_t v16;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = *(uint8_t *)(((char *)(a1)) + 178);
    v2 = (rsi & 0xffffffffffffff00) | v1;
    if (v1 == 16) {
        return 4;
    }
    v3 = *(uint8_t *)(((char *)(a1)) + 179);
    if (v3 == 16) {
        return 4;
    }
    v4 = *(uint8_t *)(((char *)(a1)) + 180);
    if (v4 == 16) {
        return 4;
    }
    v5 = *(uint8_t *)(((char *)(a1)) + 181);
    if (v5 == 16) {
        return 4;
    }
    v6 = *(uint8_t *)(((char *)(a1)) + 182);
    if (v6 == 16) {
        return 4;
    }
    v7 = *(uint8_t *)(((char *)(a1)) + 183);
    if (v7 == 16) {
        return 4;
    }
    v8 = *(uint8_t *)(((char *)(a1)) + 184);
    if (v8 == 16) {
        return 4;
    }
    v9 = *(uint8_t *)(((char *)(a1)) + 185);
    if (v9 == 16) {
        return 4;
    }
    v10 = *(uint8_t *)(((char *)(a1)) + 186);
    *(uint8_t *)&local_48[7] = v10;
    if (v10 == 16) {
        return 4;
    }
    v11 = *(uint8_t *)(((char *)(a1)) + 187);
    if (v11 == 16) {
        return 4;
    }
    v12 = *(uint8_t *)(((char *)(a1)) + 188);
    if (v12 == 16) {
        return 4;
    }
    v13 = *(uint8_t *)(((char *)(a1)) + 189);
    if (v13 == 16) {
        return 4;
    }
    v14 = *(uint8_t *)(((char *)(a1)) + 190);
    if (v14 == 16) {
        return 4;
    }
    v15 = *(uint8_t *)(((char *)(a1)) + 191);
    if (v15 == 16) {
        return 4;
    }
    v16 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)v2, v3, 8, 8), v4, 16, 8), v5, 24, 8), v6, 32, 8), v7, 40, 8), v8, 48, 8), v9, 56, 8);
    if ((uint8_t)movemask8x16(v_eq8x16(v16, u128(0x808080808080808, 0x808080808080808))) != 0) {
        return 3;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_48[7] == 8 || v11 == 8 || v12 == 8 || v13 == 8 || v14 == 8 || v15 == 8), 0)) {
        return 3;
    }
    if ((uint8_t)movemask8x16(v_eq8x16(v16, u128(0x404040404040404, 0x404040404040404))) != 0) {
        return 2;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_48[7] == 4 || v11 == 4 || v12 == 4 || v13 == 4 || v14 == 4 || v15 == 4), 0)) {
        return 2;
    }
    if ((uint8_t)movemask8x16(v_eq8x16(v16, u128(0x202020202020202, 0x202020202020202))) != 0) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_48[7] == 2 || v11 == 2 || v12 == 2 || v13 == 2 || v14 == 2 || v15 == 2), 0)) {
        v17 = 1;
    } else {
        v17 = (uint8_t)movemask8x16(v_eq8x16(v16, u128(0x101010101010101, 0x101010101010101))) != 0 ? 0 : (*(uint8_t *)&local_48[7] == 1 ? 0 : (v11 == 1 ? 0 : (v12 == 1 ? 0 : (v13 == 1 ? 0 : (v14 == 1 ? 0 : (v15 == 1 ? 0 : (uint32_t)*(uint8_t *)(((char *)(a1)) + 193)))))));
    }
    return v17;
}
