#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814260.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a65f00.h"

int8_t class_1465f7020::vf1(uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    this->f0x10_8 = a2;
    this->f0x8_64 = *(uint64_u *)a3;
    this->f0x11_8 = 0;
    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if ((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v1 >> 6) << 3) + 8) >> (v1 & 0x3f)) & 1) {
                v3 = v2 + 1;
                this->f0x11_8 = v3;
                v2 = v3;
            }
            v4 = (uint32_t)v1 + 1;
            v1 = v4;
        } while (a2 != v4);
    }
    this->f0x634_64 = 0x3f8000003f004dce;
    sub_141a65ec0(this, 0.005f);
    sub_141a65f00(this, 0.12f);
    this->f0x628_32 = 0x3f000000;
    sub_145814320(this, 0.06f);
    this->f0x63c_32 = (uint32_t)as_u128(powf(this->f0x634_32, (uint128_t)this->f0x628_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
    return 1;
}

float sub_145814320(struct class_1465f7020 *a1, float a2)
{
    float v1;

    a1->f0x630_f32 = f32_fma(a2, 48000.0f, -1.0f);
    v1 = 2.0833333e-5f / a2;
    a1->f0x62c_f32 = v1;
    return v1;
}
