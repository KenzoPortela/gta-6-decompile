#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141365230.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint128_t class_146262dd0::vf75(void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t v3;
    float v4, v5;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)(((char *)(a2)) + 112);
    v3 = sub_141365290(((struct class_1467149b0 *)(this)), &local_18, a4, a3, v1, v2);
    v4 = this->f0x150_f32;
    v5 = as_f32((uint32_t)v3) - v4;
    return ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v4), 0, 32) & insert128(v3, as_u32(v5 * v5), 0, 32);
}

uint128_t sub_141365290(struct class_1467149b0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7;
    float v8, v9;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a5;
    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, local_58);
    a1->vt->vf72(a1, local_68);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        a1->vt->vf73(a1, local_48);
        v2 = (uint64_t)local_48;
        *(uint128_t *)local_68 = *(uint128_t *)v2;
    } else if (a6 != 0) {
        a1->vt->vf59(a1, local_48);
        v3 = (uint64_t)local_48;
        *(uint128_t *)local_68 = *(uint128_t *)v3;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v4 = v_shuffle32x4(0, *(uint128_u *)local_68, 0, 1, 6, 7);
        *(uint128_t *)local_58 = v_shuffle32x4(0, *(uint128_u *)local_58, 0, 1, 6, 7);
        *(uint128_t *)local_68 = v4;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        *(uint32_u *)&local_58[8] = 0;
        *(uint32_u *)&local_68[8] = 0;
    }
    v5 = v_fsub32x4(*(uint128_t *)local_68, *(uint128_u *)local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
}
