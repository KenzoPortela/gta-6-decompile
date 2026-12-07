#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b7a50.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"

int8_t class_14668baa0::vf2(struct s_140004550_0 *a2)
{
    uint32_t v1, v8, v12, v14;
    float v2, v6, v7;
    void *v3, *v5, *v11;
    int32_t v4;
    uint8_t v9, v10;
    uint64_t v13;
    uint16_t v15, v16;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
    v2 = a2->f0xc_f32;
    v3 = ((char *)((void *)this)) + 64;
    v4 = 0;
    while (v1 != (uint32_t)v4) {
        v5 = ((char *)(v3)) + (int64_t)v4 * 24;
        v6 = *(float_u *)(((char *)(v5)) + 4);
        if (!(1e-6f > f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6))) {
            v7 = f32_fma(v2, v6, *(float_u *)v5);
            *(uint32_u *)v5 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        }
        v8 = v4 + 1;
        v4 = v8;
    }
    v9 = this->f0x108_8;
    v10 = v9 ^ 1;
    if (v1 > v9) {
        v11 = ((char *)((void *)this)) + 64;
        v12 = v9;
        do {
            if (__builtin_expect(!!(0.001f >= *(float_u *)(((char *)(v11)) + (int64_t)(int32_t)v12 * 24)), 0)) {
                v13 = this->vt->vf10(this, v12)   + 8;
                *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            } else {
                v10 = 0;
            }
            v14 = v12 + 1;
            v12 = v14;
        } while (v1 != v12);
    }
    v15 = this->f0x8_16;
    if (__builtin_expect(!!((v10 & 1) != 0), 0)) {
        v16 = (uint32_t)v15 | 8;
    } else {
        v16 = (uint32_t)v15 & 0xfff7;
    }
    this->f0x8_16 = v16;
    return 1;
}
