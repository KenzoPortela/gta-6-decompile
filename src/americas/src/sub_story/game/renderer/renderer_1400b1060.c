#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"

float sub_1400b1060(struct s_1400b1060_0 *a1, struct class_146300e48 *a2)
{
    void *v1, *v9;
    float v2, v5, v7, v12, v14;
    bool v3, v6, v8;
    uint128_t v4, v11;
    struct s_1401e85f0_0 *v10;
    uint64_t v13;

    v1 = (void *)a2->f0x8_64;
    v2 = *(float_u *)(v1 + 104);
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        v4 = (uint128_t)as_u32(v2);
    } else {
        v5 = *(float_u *)(v1 + 108);
        v6 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v6) {
            v4 = (uint128_t)as_u32(v5);
        } else {
            v7 = *(float_u *)(v1 + 112);
            v8 = f32_unordered(v7, 0.0f);
            if (!f32_lessgreater(v7, 0.0f) && !v8) {
                return *(float_u *)(v1 + 100);
            }
            v4 = 0;
        }
    }
    if (a1 == NULL) {
        return *(float_u *)(v1 + 100);
    }
    v9 = (void *)a1->f0x348_64;
    if (v9 == NULL) {
        return *(float_u *)(v1 + 100);
    }
    v10 = (struct s_1401e85f0_0 *)VCALL(v9, 11)(v9, v4);
    if (v10 == NULL) {
        v1 = (void *)a2->f0x8_64;
        return *(float_u *)(v1 + 100);
    }
    v11 = sub_1401e85f0(v10);
    v12 = as_f32((uint32_t)v11) + as_f32((uint32_t)v11);
    v13 = a2->f0x8_64 + ((uint64_t)(as_f32((uint32_t)v11) >= 0.5f) << 2);
    v14 = *(float_u *)(v13 + 104);
    return f32_fma(as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)!(0.5f <= as_f32((uint32_t)v11)), 0, 32), insert128(v11, as_u32(v12), 0, 32), insert128(v11, as_u32(v12 + -1.0f), 0, 32))), *(float_u *)(v13 + 108) - v14, v14);
}
