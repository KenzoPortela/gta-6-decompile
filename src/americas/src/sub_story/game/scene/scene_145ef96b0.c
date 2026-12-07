#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ef96b0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/audio/audio_1443ba8b0.h"
#include "americas/src/sub_story/game/audio/audio_1443bb6b0.h"

int8_t sub_145ef96b0(struct class_14652e0f0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v9;
    float v6, v7, v10;
    bool v8;
    uint128_t local_28;

    v1 = a1->f0x898_32;
    if (v1 == 5) {
        if (a1->f0x305_8 != 0) {
            return 1;
        }
        return a1->f0x304_8 ^ 1;
    }
    v2 = v1 - 1;
    if (v2 > 6) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        if (a1->f0x305_8 != 1) {
            return 0;
        }
        local_28 = 0;
        ((void (*)(FD_ANYARGS))sub_1443bad40)((void *)a1 + 640, &local_28, 172);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = 1.8225001f;
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v8 = !(v6 > v7);
        break;
    case 1:
        rax = 0;
        if (a1->f0x305_8 != 0) {
            return 1;
        }
        return a1->f0x304_8 ^ 1;
    case 2:
        if (a1->f0x305_8 != 1) {
            return 0;
        }
        v8 = !(a1->f0x320_f32 > 1.5f);
        break;
    case 3:
        if (a1->f0x305_8 != 1) {
            return 0;
        }
        v8 = !(2.0f > a1->f0x320_f32);
        break;
    case 4:
        return 0;
    case 5: case 6:
        if (a1->f0x305_8 != 1) {
            return 0;
        }
        v9 = ((uint64_t (*)(FD_ANYARGS))sub_1443bb6b0)((void *)a1 + 640);
        v10 = 2.0f;
        v8 = !(v10 > as_f32((uint32_t)v9));
        break;
    default:
        __unreachable();
    }
    return v8;
}
