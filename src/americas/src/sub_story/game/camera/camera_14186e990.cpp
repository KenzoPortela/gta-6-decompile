#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14186e990.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71cf0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

uint64_t class_1465bcc70::vf2()
{
    uint8_t v1, v2, v3, v4, v7;
    uint128_t v5;
    float v6;
    uint64_t v8, v11, v12;
    uint32_t v9;
    void *v10, *v13;

    v1 = this->f0x50_8;
    v2 = ((~v1 << 1) & 2) | v1;
    v3 = v2;
    this->f0x50_8 = v2;
    if (__builtin_expect(!!((v2 & 2) == 0), 0)) {
        v4 = 0;
    } else {
        v5 = this->vt->vf7(this);
        v6 = as_f32((uint32_t)v5) + -1.0f;
        v3 = this->f0x50_8;
        v4 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) << 2;
    }
    this->f0x50_8 = (v3 & 0xfb) | v4;
    this->f0x44_32 = this->f0x40_32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   != 0) {
        this->vt->vf9(this, 0.0);
    }
    v7 = this->f0x50_8;
    this->f0x4c_32 = 0;
    this->f0x50_8 = (v7 & 0x86) | 0x21;
    this->sub_14186eaa0((uint64_t)(&v8));
    v9 = this->f0x14_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)this->f0x18_64;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            v8 = VCALL(v13, 1)(v13);
            v12 = v12 + 8;
            if (v11 == v12) break;
        }
    }
    return v8;
}

struct s_14186ea70_16 *sub_14186ea70(struct s_14186ea70_0 *a1, float a2)
{
    struct s_14186ea70_16 *v1;

    a1->f0x3c_f32 = a2;
    if (0.999999f >= a2) {
        a1->f0x50_8 = a1->f0x50_8 & 0xbf;
    }
    v1 = (struct s_14186ea70_16 *)a1->f0x8_64;
    a1->f0x58_f32 = a2 * v1->f0x30_f32;
    return v1;
}

void class_1465bcc70::sub_14186eaa0(uint64_t x1)
{
    this->f0x58_32 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x70_64 = 0;
    return;
}
