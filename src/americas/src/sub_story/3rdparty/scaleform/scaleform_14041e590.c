#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"

float sub_14041e590(struct s_14041e590_0 *a1, void *a2)
{
    struct s_14041e590_32 *v1;
    uint128_t v2, v8;
    struct s_14041e590_33 *v3;
    uint64_t v4, v5, v6;
    struct s_14041e590_34 *v7;
    uint32_t v9;

    v1 = (struct s_14041e590_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return as_f32((uint32_t)0);
    }
    if (v1->f0x8_32 != 0) {
        return as_f32((uint32_t)0);
    }
    v2 = sub_14041e640(v1, a2);
    v3 = (struct s_14041e590_33 *)a1->f0x20_64;
    if (v3 == NULL) {
        return as_f32((uint32_t)v2);
    }
    if (v3->f0x8_16 == 0) {
        return as_f32((uint32_t)v2);
    }
    v4 = 8;
    v5 = 0;
    do {
        v6 = v3->f0x0_64 + v4;
        v7 = *(ptr_u *)(v6 - 8);
        if (v7 == NULL || v7->f0x8_32 != 0) goto continue_b12;
        v8 = sub_14041e640(v7, a2);
        v9 = *(uint32_u *)v6;
        if (v9 == 1) {
            v2 = insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v2)), 0, 32);
        } else if (v9 == 0) {
            v2 = insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v2)), 0, 32);
        }
    continue_b12:
        v5 = v5 + 1;
        v4 = v4 + 16;
    } while (v5 < v3->f0x8_16);
    return as_f32((uint32_t)v2);
}

float sub_14041e640(struct s_14041e640_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;

    v1 = *(uint64_u *)(a2 + ((int64_t)(int32_t)a1->f0xc_32 << 3) + 48);
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v3 = (void *)a1->f0x10_64;
        if (v3 == NULL) {
            v2 = 0x3f800000;
        } else {
            v4 = VCALL(v3, 2)(v3, v1);
            v2 = as_u32(as_f32((uint32_t)v4) * a1->f0x1c_f32);
        }
    }
    return as_f32(v2);
}
