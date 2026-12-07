#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435baa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435ba30.h"

int8_t class_1465ead20::vf2(uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4, v6;
    uint128_t v7, v8;

    v1 = (void *)a5;
    v2 = this->f0x10_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = a2 >> 6;
    v4 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
    v5 = (void *)this->f0x8_64;
    v6 = (uint64_t)((uint32_t)v2 << 3) * 3;
    while ((*(uint64_u *)(((char *)(v5)) + (v3 << 3)) & v4) == 0) {
        if (v6 == 24) {
            return 0;
        }
        v5 = ((char *)(v5)) + 24;
        v6 = v6 - 24;
    }
    v7 = v_fmul32x4(*(uint128_u *)(((char *)(a3)) + 8), *(uint128_u *)(((char *)(v5)) + 8));
    v8 = v_shuffle32x4(v7, insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), 0.0f)), 0, 32), 4, 1, 2, 3);
    *(uint128_u *)v1 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v8), v_fcmp_olt32x4(v8, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v8, u128(0x3a83126f, 0x3f800000));
    return 1;
}
