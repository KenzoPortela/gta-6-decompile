#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405daee0.h"
#include "unsorted/140317110.h"
#include "unsorted/14041aa80.h"

void class_1461dd1f0::vf9()
{
    uint128_t v1;
    uint64_t v2;

    this->vt->vf19(this);
    v1 = sub_1405dafb0(((void *)(this->f0x28_64)), this->f0x30_16);
    v2 = this->vt->vf5(this, v1);
    sub_1405daf30(((struct class_1461dcdf0 *)(this)), (uint16_t)v2, v1); return;
}

int32_t sub_1405daf30(struct s_1405daf30_0 *a1, uint64_t a2, float a3)
{
    uint64_t rsi;
    uint32_t v1;
    int16_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x20_8 == 0) {
        a1->f0x1c_32 = as_u32(a3);
        v2 = a1->f0x10_16;
        if (__builtin_expect(!!((uint16_t)a2 != (uint16_t)v2), 0)) {
            VCALL(a1, 4)(a1, a2, (uint32_t)v2);
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1405daf70(uint64_t a1, float a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0.66f), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(a2 >= 0.33f), 0)) {
        return 2;
    }
    if (a2 > 0.0f) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

float sub_1405dafb0(void *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v1 = as_u32(as_f32(v1) + *(float_u *)(((char *)(a1)) + v2 + 4));
            v2 = v2 + 16;
            if ((uint32_t)a2 << 4 == v2) break;
        }
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}
