#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d230.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_14670d9f0::vf5(uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_144c9d230_33 *v3;
    uint32_t v4;
    struct s_144c9d230_34 *v5;
    struct s_144c9d230_35 *v6;

    if (a4 != 0) {
        return;
    }
    v1 = this->f0x18_64 + 32;
    if (!(*(float_u *)v1 >= 0.0f)) {
        return;
    }
    v2 = ((char *)(a3)) + 80;
    v3 = (struct s_144c9d230_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (sub_144f3a1d0(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_140e07e90(((struct class_1463e5de0 *)(v3->f0x20_64)), v4) != 0) {
        v5 = (struct s_144c9d230_34 *)sub_144d9f7c0(v4);
        if (v5 != NULL) {
            v6 = (struct s_144c9d230_35 *)v5->f0x1eb0_64;
            if (v6 != NULL) {
                v6->f0x3d4_32 = *(uint32_u *)v1;
                v6->f0x489_8 = 1;
            }
        }
    }
    return;
}
