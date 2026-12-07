#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0700.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1439d0860.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"

void sub_1439d0700(struct s_1439d0700_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11;
    float v5;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x38_32 + *(uint32_u *)&g_14abbef50;
    a1->f0x38_32 = v2;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        if (v2 >= 301) {
            sub_1439d0860(1); return;
        }
        v3 = insert128(xmm0, as_u32((float)(int32_t)v2 * 0.0033333334f), 0, 32);
        ((void (*)(FD_ANYARGS))sub_1439d0840)(29, v3,   &v4);
        v5 = a1->f0x2c_f32;
        a1->f0x20_f32 = v5 * as_f32((uint32_t)v4);
        a1->f0x24_f32 = v5;
        ((void (*)(FD_ANYARGS))sub_1439d0840)(33, v3,   &v6);
        a1->f0x30_f32 = f32_fma(-as_f32((uint32_t)v6), 0.3f, 0.3f);
        ((void (*)(FD_ANYARGS))sub_1439d0840)(33, v3,   &v7);
    } else {
        if (v1 != 1) {
            return;
        }
        if (v2 >= 301) {
            a1->f0x34_64 = 0x12c00000000;
            return;
        }
        v8 = insert128(xmm0, as_u32((float)(int32_t)v2 * 0.0033333334f), 0, 32);
        a1->f0x20_32 = 0;
        ((void (*)(FD_ANYARGS))sub_1439d0840)(30, v8,   &v9);
        a1->f0x24_f32 = as_f32((uint32_t)v9) * a1->f0x2c_f32;
        ((void (*)(FD_ANYARGS))sub_1439d0840)(32, v8,   &v10);
        a1->f0x30_f32 = as_f32((uint32_t)v10) * 0.3f;
        ((void (*)(FD_ANYARGS))sub_1439d0840)(32, v8,   &v11);
        v7 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v11)), 0, 32);
    }
    a1->f0x28_32 = v7;
    return;
}

void sub_1439d0840(int32_t a1, uint128_t a2)
{
    sub_145210e10((uint32_t)a1, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)); return;
}
