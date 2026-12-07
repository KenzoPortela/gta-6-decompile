#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ecc9b0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

uint64_t class_1465bcb70::vf3()
{
    uint8_t v1, v2, v3, v4, v5;
    uint128_t v6;
    uint64_t v7, v10, v11;
    uint32_t v8;
    void *v9, *v12;

    v1 = this->f0x50_8;
    v2 = v1 & 3;
    v3 = (v1 & 0xfd) | ((v2 != 0) << 1);
    v4 = v3;
    this->f0x50_8 = v3;
    if (v2 == 0) {
        v5 = 0;
    } else {
        v6 = this->vt->vf7(this);
        v4 = this->f0x50_8;
        v5 = !(1e-6f >= f32_max_x86(as_f32((uint32_t)(v6 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v6))) << 2;
    }
    this->f0x50_8 = (v4 & 0xfb) | v5;
    this->f0x44_32 = this->f0x40_32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf29)(this)   != 0) {
        this->vt->vf9(this, 1.0f);
    }
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_8 = this->f0x50_8 & 0x8e;
    this->sub_140ecca80((uint64_t)(&v7));
    v8 = this->f0x14_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v9)) + v11);
            v7 = VCALL(v12, 2)(v12);
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    return v7;
}

void class_1465bcb70::sub_140ecca80(uint64_t x1)
{
    this->f0x88_64 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    this->f0x90_32 = 0;
    this->f0x94_8 = 0;
    return;
}
