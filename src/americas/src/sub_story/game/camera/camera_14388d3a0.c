#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388d3a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

float sub_14388d3a0(uint32_t a1)
{
    struct s_14388d3a0_32 *v1;
    struct s_14388d3a0_33 *v2;
    int32_t v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v8;
    float v7, v9;

    v1 = (struct s_14388d3a0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (struct s_14388d3a0_33 *)v1->f0xd8_64;
    if (v2 == NULL) {
        return 1.0f;
    }
    v3 = v2->f0x1c4_32;
    if (v3 < 1) {
        v4 = 0x3f800000;
    } else {
        v5 = (void *)v2->f0x1c8_64;
        v6 = (int64_t)v3 * 656;
        v7 = 0.0f;
        v8 = 0;
        for (;;) {
            v9 = v7 + *(float_u *)(v5 + v8 + 328);
            v8 = v8 + 656;
            if (v6 != v8) {
                v7 = v9;
            } else {
                break;
            }
        }
        v4 = as_u32(v9 / (float)v3);
    }
    return as_f32(v4);
}
