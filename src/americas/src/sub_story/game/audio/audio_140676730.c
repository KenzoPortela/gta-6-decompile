#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676730.h"
#include "americas/src/sub_story/game/scene/scene_140554bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff7d0.h"

float sub_140676730(struct s_140676730_0 *a1, int32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    float v4;
    uint8_t local_11;

    if ((uint32_t)sub_1452ff7d0(a1, (uint32_t)a2, &local_11) == 2) {
        v1 = 0;
    } else {
        v2 = a1->f0x70_64;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = v2 + (local_11 != 0 ? (uint64_t)40 : 16);
            v4 = *(float_u *)(v3 + 8);
            if (__builtin_expect(!!(a3 != 0), 0)) {
                v1 = as_u32(v4 + *(float_u *)(v3 + 20));
            } else {
                v1 = as_u32(v4);
            }
        }
    }
    return as_f32(v1);
}
