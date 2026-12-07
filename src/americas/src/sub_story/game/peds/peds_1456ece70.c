#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ece70.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/peds/peds_1456ecf50.h"

void sub_1456ece70(struct s_1456ece70_0 *a1)
{
    float v1, v2, v9, v10;
    uint32_t v3, v6;
    uint16_t v4;
    struct s_1408b19b0_0 *v5, *v7, *v8;

    v1 = a1->f0x1dc_f32;
    if (v1 > 0.0f) {
        v2 = v1;
        a1->f0x1e0_32 = as_u32(v2);
        return;
    }
    if (a1->f0xf0_64 != 0) {
        return;
    }
    v3 = a1->f0x1e4_32;
    v4 = a1->f0x30_16;
    v5 = (struct s_1408b19b0_0 *)a1->f0x28_64;
    v6 = a1->f0x1c0_32;
    v7 = (struct s_1408b19b0_0 *)(v3 >= v4 ? 0 : (uint64_t)v3 * 224 + (uint64_t)v5);
    v8 = (struct s_1408b19b0_0 *)(v7 != NULL ? (uint64_t)v7 : (v4 == 0 ? 0 : (uint64_t)v5));
    if ((uint32_t)sub_1416cf780(v8, v6) == 0) {
        if ((uint32_t)sub_140add8c0(v8, v6) == 0) {
            return;
        }
    }
    v9 = (float)(int32_t)sub_1456ecf80(v8, v6);
    v10 = f32_min_x86(0.0f, (float)(int64_t)(uint64_t)(uint32_t)sub_1456ecf50(v8, v6) + v9);
    if (a1->f0xf8_64 == 0) {
        v2 = v10;
    } else {
        v2 = f32_max_x86(0.0f, v10);
    }
    a1->f0x1e0_32 = as_u32(v2);
    return;
}
