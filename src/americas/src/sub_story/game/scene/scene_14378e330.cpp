#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14378e330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_14378e270.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t class_14650e7f0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14378e330_32 *v1;
    uint32_t v2;
    struct s_14378e330_33 *v3;
    int32_t v4, v5;

    v1 = (struct s_14378e330_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_14378e330_33 *)sub_144e59150(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x148_32;
            if (v4 >= (int32_t)this->f0x10_32) {
                v5 = this->f0x14_32;
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(((v4 > v5) & (v5 > 0)) + 1);
            }
        }
    }
    return v2;
}
