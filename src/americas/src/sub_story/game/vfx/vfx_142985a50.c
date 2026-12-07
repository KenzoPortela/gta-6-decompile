#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985a50.h"

float sub_142985a50(struct s_142985a50_0 *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    int32_t v2;
    uint32_t v3;
    uint16_t v4;
    uint64_t v5, v6;
    float v7, v8;

    v1 = (a1->f0x0_8 & 1) == 0;
    v2 = v1 ? a3 : a2;
    v3 = v1 ? a2 : a3;
    v4 = a1->f0x8_16;
    if (v2 < v4) {
        return a1->f0xc_f32;
    }
    if (v2 >= a1->f0xa_16) {
        return a1->f0xc_f32;
    }
    v5 = a1->f0x20_64 + ((v2 - (uint64_t)v4) << 4);
    if ((int32_t)v3 < *(uint16_u *)v5) {
        return a1->f0xc_f32;
    }
    if (v3 < *(uint16_u *)(v5 + 2)) {
        v6 = 4;
        v7 = (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x28_64 + ((int32_t)v3 + (int64_t)*(int32_u *)(v5 + v6))) * 0.003921569f;
        v8 = a1->f0xc_f32;
        return f32_fma(v7, a1->f0x10_f32 - v8, v8);
    }
    if (v3 < *(uint16_u *)(v5 + 8)) {
        return a1->f0x10_f32;
    }
    if (v3 >= *(uint16_u *)(v5 + 10)) {
        v7 = 0.0f;
        v8 = a1->f0xc_f32;
        return f32_fma(v7, a1->f0x10_f32 - v8, v8);
    }
    v6 = 12;
    v7 = (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x28_64 + ((int32_t)v3 + (int64_t)*(int32_u *)(v5 + v6))) * 0.003921569f;
    v8 = a1->f0xc_f32;
    return f32_fma(v7, a1->f0x10_f32 - v8, v8);
}
