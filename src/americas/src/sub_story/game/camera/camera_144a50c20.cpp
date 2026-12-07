#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a50c20.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_14315d4d0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void class_1466cbc60::vf33(uint64_t a2, struct s_144a50c20_2 *a3)
{
    struct s_144a50c20_32 *v1;
    uint64_t v2;
    float v3;
    bool v4;
    uint8_t local_20[16];

    if (a3 == NULL || a3->f0x10_32 != 72) {
        return;
    }
    v1 = (struct s_144a50c20_32 *)a3->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xd0_32 & 0x7ff) != 1) {
        return;
    }
    v2 = v1->f0xa70_64;
    sub_140073530(((struct class_14670d520 *)(local_20)), v2, v2 >> 32);
    if ((v1->f0xb30_8 & 4) == 0) {
        return;
    }
    v3 = v1->f0xa94_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            if ((uint8_t)sub_14315d4d0(((struct s_140014c20_0 *)(local_20))) != 0) {
                this->f0x3d8_32 = 0;
            }
        }
    }
    return;
}
