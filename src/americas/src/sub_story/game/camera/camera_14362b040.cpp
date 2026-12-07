#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362b040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14362b040(uint32_t a1, float a2)
{
    void *v1;

    if (a1 == 1) {
        v1 = (void *)sub_144f97130(24);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)(v1)) + 8) = 1;
            *(float_u *)(((char *)(v1)) + 12) = a2;
            *(ptr_u *)v1 = (void *)&g_14647b1d8;
            *(uint32_u *)(((char *)(v1)) + 16) = 0;
            return (uint64_t)v1;
        }
    } else if (a1 == 0) {
        v1 = (void *)sub_144f97130(16);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)(v1)) + 8) = 0;
            *(float_u *)(((char *)(v1)) + 12) = a2;
            *(ptr_u *)v1 = (void *)&g_14647b1c8;
            return (uint64_t)v1;
        }
    }
    return 0;
}

uint128_t class_14647b1d8::vf1(float a2, uint128_t a3, float a4)
{
    float v1, v2, v4, v5, v6;
    uint128_t v3;

    v1 = this->f0xc_f32;
    if (!(0.0f > v1)) {
        v2 = 2.0f / v1;
        v3 = expf(v2 * as_f32(as_u32(a4) ^ 0x80000000));
        v4 = this->f0x10_f32;
        v5 = a2 - as_f32((uint32_t)a3);
        v6 = a4 * f32_fma(v2, v5, v4);
        this->f0x10_f32 = f32_fma(-v6, v2, v4) * as_f32((uint32_t)v3);
        a3 = insert128(a3, as_u32(f32_fma(as_f32((uint32_t)v3), v6 + v5, as_f32((uint32_t)a3))), 0, 32);
    }
    return a3;
}

uint128_t class_14647b1c8::vf1(uint128_t a2, uint128_t a3, float a4)
{
    float v1, v2, v4;
    uint128_t v3, v5;

    v1 = this->f0xc_f32;
    if (__builtin_expect(!!(0.0f > v1), 1)) {
        return a3;
    }
    if (!(as_f32((uint32_t)a3) > as_f32((uint32_t)a2))) {
        if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a3))) {
            a3 = a2;
            return a3;
        }
        v2 = f32_fma(-v1, a4, as_f32((uint32_t)a2));
        v3 = insert128(a2, as_u32(v2), 0, 32);
        if (!(as_f32((uint32_t)a3) > v2)) {
            a3 = v3;
            return a3;
        }
    } else {
        v4 = f32_fma(v1, a4, as_f32((uint32_t)a2));
        v5 = insert128(a2, as_u32(v4), 0, 32);
        if (!(v4 > as_f32((uint32_t)a3))) {
            a3 = v5;
            return a3;
        }
    }
    return a3;
}

uint64_t sub_14362b1b0(uint32_t a1, uint128_t a2)
{
    return sub_14362b040(a1, a2);
}
