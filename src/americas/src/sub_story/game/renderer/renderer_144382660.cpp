#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382660.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

float class_1465ea5a0::vf8()
{
    void *v1, *v7, *v10, *v14, *v19, *v21, *v24;
    uint32_t v2, v9, v16, v20;
    float v3, v6, v13;
    uint64_t v4, v5, v11, v12, v17, v18, v22, v23;
    uint128_t v8, v15;

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!((this->f0x54_8 & 1) == 0), 0)) {
        if (v2 == 0) {
            v3 = 0.0f;
        } else {
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            v6 = 0.0f;
            do {
                v7 = *(ptr_u *)(((char *)(v1)) + v5);
                VCALL(v7, 8)(v7);
                v8 = VCALL(v7, 10)(v7);
                v6 = as_f32((uint32_t)v8) + v6;
                v3 = v6;
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        v9 = this->f0x3c_32;
        if (v9 != 0) {
            v10 = (void *)this->f0x40_64;
            v11 = (uint64_t)v9 << 3;
            v12 = 0;
            v13 = v3;
            do {
                v14 = *(ptr_u *)(((char *)(v10)) + v12);
                VCALL(v14, 8)(v14);
                v15 = VCALL(v14, 10)(v14);
                v13 = as_f32((uint32_t)v15) + v13;
                v12 = v12 + 8;
            } while (v11 != v12);
            v3 = v13;
        }
        v16 = as_u32(v3 * this->f0x50_f32);
    } else {
        if (v2 != 0) {
            v17 = (uint64_t)v2 << 3;
            v18 = 0;
            do {
                v19 = *(ptr_u *)(((char *)(v1)) + v18);
                VCALL(v19, 8)(v19);
                v18 = v18 + 8;
            } while (v17 != v18);
        }
        v20 = this->f0x3c_32;
        if (v20 != 0) {
            v21 = (void *)this->f0x40_64;
            v22 = (uint64_t)v20 << 3;
            v23 = 0;
            do {
                v24 = *(ptr_u *)(((char *)(v21)) + v23);
                VCALL(v24, 8)(v24);
                v23 = v23 + 8;
            } while (v22 != v23);
        }
        v16 = this->f0x50_32;
    }
    this->f0x18_32 = v16;
    return as_f32(v16);
}
