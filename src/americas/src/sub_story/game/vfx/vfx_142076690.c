#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142076690.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"

void sub_142076690(struct class_146528920 *a1, void *a2, struct s_142076690_2 *a3, struct s_142076690_3 *a4)
{
    struct s_142076690_32 *v1;
    uint128_t v2, v3, v4, v5;
    uint8_t local_50[18];
    uint128_t local_38;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x156_8 != 1 || *(uint8_t *)(a2 + 48) != 3) {
        return;
    }
    if ((*(uint8_t *)(a2 + 238) & 8) != 0) {
        if (!(as_f32((uint32_t)((uint128_t)a4->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.8f)) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
            sub_14026db50(&local_38, a3, (uint32_t)(uint16_t)v2 | 0x10000);
            v3 = local_38;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 0.05f) {
                *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)a4;
                a1->f0x290_32 = a3->f0x10_32;
            }
        }
    } else {
        if (a3->f0x155_8 != 13 || a3->f0x156_8 != 2) {
            return;
        }
        *(ptr_u *)local_50 = v1;
        *(uint64_u *)&local_50[8] = 0xffffffff00000000;
        *(uint16_u *)&local_50[16] = 1;
        if ((a3->f0x18_8 & 0x20) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 97))(a3, local_50)   != 0) {
                return;
            }
        }
        if (!(a4->f0x8_f32 > -0.8f)) {
            *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)a4;
            a1->f0x290_32 = a3->f0x10_32;
        }
    }
    return;
}
