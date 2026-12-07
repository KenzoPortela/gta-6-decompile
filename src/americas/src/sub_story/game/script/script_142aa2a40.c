#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa2a40.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/peds/peds_1456ecdc0.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce04d0.h"

void sub_142aa2a40(struct s_142aa2a40_0 *a1)
{
    float v1, v2, v7;
    bool v3;
    uint64_t v4, v5, v11;
    void *v6;
    uint16_t v8;
    uint32_t v9;
    struct s_1408b19b0_0 *v10;

    v1 = a1->f0x1dc_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = a1->f0x1e0_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        return;
    }
    if (a1->f0x30_16 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            sub_145ce04d0(a1->f0x28_64 + v4);
            v5 = v5 + 1;
            v4 = v4 + 224;
        } while (v5 < a1->f0x30_16);
    }
    sub_1456ece00(a1);
    v6 = (void *)a1->f0x108_64;
    if (v6 == NULL || (*(uint8_t *)(v6 + 69) == 0 && *(uint8_t *)(v6 + 70) != 1)) {
        a1->f0x1e4_32 = 0xffffffff;
        v7 = a1->f0x1dc_f32;
        v8 = a1->f0x30_16;
        if (v8 == 0) {
            a1->f0x1e0_f32 = v7;
            return;
        }
        v9 = a1->f0x1c0_32;
        v10 = (struct s_1408b19b0_0 *)a1->f0x28_64;
        v11 = 0;
        do {
            if ((uint32_t)sub_1416cf780(v10, v9) == 0) {
                if ((uint32_t)sub_140add8c0(v10, v9) == 0) goto continue_b16;
            }
            if (!(v7 > (float)(int32_t)sub_1456ecf80(v10, v9))) goto continue_b16;
            if ((float)(int64_t)(uint64_t)(uint32_t)sub_140add8c0(v10, v9) > v7) {
                a1->f0x219_8 = a1->f0x219_8 | 1;
                a1->f0x1e0_f32 = v7;
                return;
            }
            a1->f0x1e4_32 = v11;
        continue_b16:
            v11 = v11 + 1;
            v10 = (void *)v10 + 224;
        } while (v8 != v11);
    } else {
        a1->f0x1e4_32 = 0;
        a1->f0x219_8 = a1->f0x219_8 | 1;
        v7 = a1->f0x1dc_f32;
    }
    a1->f0x1e0_f32 = v7;
    return;
}
