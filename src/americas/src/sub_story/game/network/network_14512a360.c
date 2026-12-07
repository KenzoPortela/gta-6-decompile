#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512a360.h"

uint64_t sub_14512a360(uint32_t a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1, v2, v5;
    float v3, v6;
    bool v4;
    uint32_t v7;

    if (__builtin_expect(!!(a1 <= 5), 1)) {
        v1 = a1;
        v2 = *(int32_u *)(g_14674f440 + (v1 << 2)) + (uint64_t)g_14674f440;
        switch (v1) {
        case 0:
            v3 = as_f32((uint32_t)a3) + -0.0001f;
            v4 = !(v3 > as_f32((uint32_t)a2));
            v5 = (v2 & 0xffffffffffffff00) | (uint8_t)!v4;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 1:
            v3 = as_f32((uint32_t)a3) + 0.0001f;
            v4 = !(v3 > as_f32((uint32_t)a2));
            v5 = (v2 & 0xffffffffffffff00) | (uint8_t)!v4;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 2:
            v6 = as_f32((uint32_t)a3) + 0.0001f;
            v4 = !(as_f32((uint32_t)a2) > v6);
            v5 = (v2 & 0xffffffffffffff00) | (uint8_t)!v4;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 3:
            v6 = as_f32((uint32_t)a3) + -0.0001f;
            v4 = !(as_f32((uint32_t)a2) > v6);
            v5 = (v2 & 0xffffffffffffff00) | (uint8_t)!v4;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        case 4:
            v7 = v_fcmp_olt32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) + -0.0001f), 0, 32), a2) & v_fcmp_olt32x4(a2, insert128(a3, as_u32(as_f32((uint32_t)a3) + 0.0001f), 0, 32));
            break;
        case 5:
            v7 = v_fcmp_uge32x4(insert128(a3, as_u32(as_f32((uint32_t)a3) + -0.0001f), 0, 32), a2) | v_fcmp_uge32x4(a2, insert128(a3, as_u32(as_f32((uint32_t)a3) + 0.0001f), 0, 32));
            break;
        default:
            __unreachable();
        }
        return ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
