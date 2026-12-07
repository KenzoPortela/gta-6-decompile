#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141632f60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/network/network_141633150.h"
#include "americas/src/sub_story/game/scene/scene_145e87c50.h"

void sub_141632f60(struct class_1466c03b0 *a1, struct s_141632f60_1 *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v6;
    struct s_141632f60_32 *v2;
    int32_t v3;
    uint8_t v4;
    void *v5;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x60_64;
    }
    v2 = (struct s_141632f60_32 *)sub_141633150(v1);
    if (v2 == NULL) {
        ((uint128_t (*)(FD_ANYARGS))sub_145e87c50)(a3); return;
    }
    v3 = v2->f0x4_32;
    if (v3 <= a1->f0x59c_8) {
        ((uint128_t (*)(FD_ANYARGS))sub_145e87c50)(a3); return;
    }
    sub_141633030(a1, (uint32_t)v3, v2->f0x8_64, a3);
    v4 = a1->f0x59c_8;
    v5 = (void *)v2->f0x8_64;
    v6 = (uint32_t)v4 << 4;
    if (v4 != 0 || !(as_f32((uint32_t)a3) > *(float_u *)(v5 + v6))) {
        sub_141633070(v5 + v6, __noarg, a4); return;
    }
    return;
}

void sub_141633030(struct class_1466c03b0 *a1, uint32_t a2, void *a3, float a4)
{
    uint8_t v1, v3, v4;
    uint32_t v2;

    v1 = a1->f0x59c_8;
    v2 = a2 - 1;
    if ((int32_t)v2 > v1) {
        v3 = v1;
        for (;;) {
            if (!(*(float_u *)(a3 + ((uint32_t)v3 << 4) + 4) >= a4)) break;
            v4 = v3 + 1;
            v3 = v4;
            a1->f0x59c_8 = v4;
            if (v2 <= v4) break;
        }
    }
    return;
}

float sub_141633070(struct s_141633070_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm1;
    float v1, v2, v3, v4, v8;
    uint128_t v5, v6, v7, v10, v11;
    uint64_t v9;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = v1 - v2;
    if (__builtin_expect(!!(!(v4 >= 1e-6f)), 0)) {
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(v1 <= as_f32((uint32_t)xmm1)) & 0x3f800000;
        v6 = 0x3f800000;
        v7 = (uint128_t)as_u32(v4);
    } else {
        v8 = (as_f32((uint32_t)xmm1) - v2) / v4;
        v5 = v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v8 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v8), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v8), 0, 32));
        v6 = 0;
        v7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v9 = sub_14061b860(1, 3);
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), a3, (uint128_t)as_u32(v3));
    v11 = ((fn_t)v9)(v5, 3, v6, v7);
    return f32_fma(a1->f0xc_f32 - as_f32((uint32_t)v10), as_f32((uint32_t)v11), as_f32((uint32_t)v10));
}
