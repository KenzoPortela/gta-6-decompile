#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407379f0.h"
#include "unsorted/140737800.h"
#include "unsorted/140737990.h"
#include "unsorted/14501aca0.h"
#include "unsorted/1453af7f0.h"

int8_t class_1463d97e0::vf13()
{
    float v1, v4, v7;
    uint64_t v2, v5;
    uint8_t v3;
    uint128_t v6;

    class_1465adee0__vf13((struct class_1465adee0 *)this);
    v1 = this->f0x220_f32;
    v2 = sub_140737a90(this->f0x430_32, this->f0x436_8);
    v3 = (uint8_t)v2 << 6;
    this->f0x435_8 = (this->f0x435_8 & 0xbf) | v3;
    if (__builtin_expect(!!(*(uint8_t *)&g_149aa53b8 != 1), 0)) {
        v4 = 1.0f;
        v5 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x168ab7f1, 0.0f,   &v6);
        v4 = as_f32((uint32_t)v6);
    }
    v7 = f32_min_x86(v1, v4);
    this->f0x220_32 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, v7)), 0, 32);
    return v5;
}

int8_t sub_140737a90(int32_t a1, uint8_t a2)
{
    return ((a2 & 2) == 0) & ~a2 & (a1 < 1);
}
