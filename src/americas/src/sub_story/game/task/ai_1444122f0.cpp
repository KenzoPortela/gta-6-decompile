#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444122f0.h"
#include "americas/src/sub_story/game/task/ai_1420e6740.h"

uint64_t class_14660d9d0::sub_1444122f0(void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v9;
    uint32_t v2;
    void *v5;
    uint128_t v6, v7, v8;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 == NULL) {
        return 0;
    }
    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 7) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 42))(a3)   != 0) {
        v1 = VCALL(a3, 29)(a3, a2);
        v2 = this->f0x20_32;
        if (v2 == 1) {
            return v1;
        }
        if (v2 == 2) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
        }
    }
    v3 = a5;
    v4 = VCALL(a3, 44)(a3);
    v5 = *(ptr_u *)a3;
    if ((uint8_t)v4 == 0) {
        VTCALL(v5, 5)(a3, &local_48);
    } else {
        VTCALL(v5, 28)(a3, a2, &local_48);
    }
    v6 = v_fsub32x4(*(uint128_t *)a2, local_48);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    local_38 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v9 = sub_144412400(this->f0x2c_32, this->f0x30_32, &local_38, a4, v3);
    return (v9 & 0xffffffffffffff00) | ((this->f0x20_32 == 2) ^ (uint8_t)v9);
}

int8_t sub_144412400(float a1, float a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;

    v1 = (void *)a5;
    if (a4 == NULL) {
        if (v1 != NULL) {
            v2 = VCALL(v1, 22)(v1);
            v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2));
            return (v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
        if (a1 >= 0.0f) {
            v4 = (uint128_t)as_u32(a1 * a1);
            if ((v_fcmp_uge32x4(*(uint128_t *)a3, v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
        if (__builtin_expect(!!(!(a2 >= 0.0f)), 1)) {
            return 1;
        }
        v5 = (uint128_t)as_u32(a2 * a2);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
        return 1;
    }
    v6 = VCALL(a4, 22)(a4,   &rax);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v6) * as_f32((uint32_t)v6));
    if (__builtin_expect(!!((v_fcmp_uge32x4(*(uint128_t *)a3, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        return 0;
    }
    if (v1 == NULL) {
        return 1;
    }
    v2 = VCALL(v1, 22)(v1);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2));
    return (v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a3) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
