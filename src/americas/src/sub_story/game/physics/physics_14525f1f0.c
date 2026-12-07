#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"

uint64_t sub_14525f1f0(struct s_14525f1f0_0 *a1, struct s_14525f1f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v8, v10, v11;
    uint128_t v6, v7;
    uint32_t v9;

    if (__builtin_expect(!!(a1->f0x20_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x0_f32;
        v3 = a1->f0x4_f32;
        v4 = a1->f0x8_f32;
        v5 = a1->f0xc_f32;
        if (__builtin_expect(!!(a3 > 3), 0)) {
            v6 = (uint128_t)as_u32(v2);
            v7 = (uint128_t)as_u32(v4);
            v8 = v3;
            v9 = (uint32_t)v_fcmp_uge32x4((uint128_t)a2->f0x8_32, v6) & (uint32_t)v_fcmp_uge32x4(v7, (uint128_t)a2->f0x0_32);
            return ((uint64_t)v9 & 0xffffffffffffff00) | (!(a2->f0xc_f32 > v8) & (!(v5 > a2->f0x4_f32) & (uint8_t)v9));
        }
        switch ((uint64_t)a3) {
        case 0:
            v10 = 0.5f;
            v6 = (uint128_t)as_u32(v2);
            v7 = (uint128_t)as_u32((v4 + v2) * 0.5f);
            v5 = (v5 + v3) * v10;
            v8 = v3;
            v9 = (uint32_t)v_fcmp_uge32x4((uint128_t)a2->f0x8_32, v6) & (uint32_t)v_fcmp_uge32x4(v7, (uint128_t)a2->f0x0_32);
            return ((uint64_t)v9 & 0xffffffffffffff00) | (!(a2->f0xc_f32 > v8) & (!(v5 > a2->f0x4_f32) & (uint8_t)v9));
        case 1:
            v10 = 0.5f;
            v6 = (uint128_t)as_u32((v4 + v2) * 0.5f);
            v7 = (uint128_t)as_u32(v4);
            v5 = (v5 + v3) * v10;
            v8 = v3;
            v9 = (uint32_t)v_fcmp_uge32x4((uint128_t)a2->f0x8_32, v6) & (uint32_t)v_fcmp_uge32x4(v7, (uint128_t)a2->f0x0_32);
            return ((uint64_t)v9 & 0xffffffffffffff00) | (!(a2->f0xc_f32 > v8) & (!(v5 > a2->f0x4_f32) & (uint8_t)v9));
        case 2:
            v11 = 0.5f;
            v6 = (uint128_t)as_u32(v2);
            v7 = (uint128_t)as_u32((v4 + v2) * 0.5f);
            break;
        case 3:
            v11 = 0.5f;
            v6 = (uint128_t)as_u32((v4 + v2) * 0.5f);
            v7 = (uint128_t)as_u32(v4);
            break;
        default:
            __unreachable();
        }
        v8 = (v5 + v3) * v11;
        v9 = (uint32_t)v_fcmp_uge32x4((uint128_t)a2->f0x8_32, v6) & (uint32_t)v_fcmp_uge32x4(v7, (uint128_t)a2->f0x0_32);
        v1 = ((uint64_t)v9 & 0xffffffffffffff00) | (!(a2->f0xc_f32 > v8) & (!(v5 > a2->f0x4_f32) & (uint8_t)v9));
    }
    return v1;
}
