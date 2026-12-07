#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa09c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"

uint64_t class_146216120::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3;
    struct s_141fa09c0_32 *v2;
    uint64_t v4;

    if (this->f0xfa_8 == 1) {
        if ((uint8_t)sub_144f8be40(a2->f0x9c_32, 1, 0) != 0) {
            return 22;
        }
    }
    v1 = a2->f0x9c_32;
    if (this->f0xa8_32 == 4) {
        v2 = (struct s_141fa09c0_32 *)sub_140de5ee0(v1);
        if (v2 != NULL) {
            v3 = v2->f0x1714_32;
            if (v3 != 0) {
                if ((uint8_t)sub_144e3f250(this->f0x90_32, v3) != 0) {
                    return 525;
                }
            }
        }
    }
    if ((uint8_t)sub_144e23920(v1) != 0) {
        v4 = ((uint64_t)((uint32_t)this->f0xf8_8 ^ 1) << 3) + 1;
    } else {
        v4 = 1;
    }
    return v4;
}
