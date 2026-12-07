#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cd8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"

void sub_1453cd8d0(struct class_146528920 *a1, struct s_1453cd8d0_1 *a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1, v2, v9;
    uint8_t v3;
    bool v4;
    float v5, v6, v7, v8, v10;

    v1 = a1->f0x250_32;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = a3 ^ 1;
    v4 = v1 == 0;
    if (v4) {
        v5 = 0.0f;
    } else {
        v5 = (float)(int64_t)(uint64_t)(v2 - v1) * 0.001f;
    }
    v6 = f32_min_x86(1.0f, v5);
    v7 = f32_fma(v6, 900.0f, 100.0f);
    v8 = v6 * 2500.0f;
    if ((((a1->f0x224_8 & 0x30) == 0) | v3) == 0) {
        a2->f0xe4_f32 = v7;
        a2->f0xe8_f32 = v8;
        a2->f0xec_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a4)), a4, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        if (__builtin_expect(!!(v4), 0)) {
            a1->f0x250_32 = v2;
        }
        a1->f0x24c_32 = v2;
        return;
    }
    v9 = a1->f0x24c_32;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        return;
    }
    v10 = f32_fma((float)(int64_t)(uint64_t)(v2 - v9), -0.0005f, 1.0f) * as_f32((uint32_t)a4);
    if (!(v10 > 0.0f)) {
        a1->f0x24c_64 = 0;
    } else if (a3 != 0) {
        a2->f0xe4_f32 = v7;
        a2->f0xe8_f32 = v8;
        a2->f0xec_f32 = v10;
        return;
    }
    return;
}
