#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420464e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

uint64_t class_1464f92f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420464e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420464e0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        v2 = v1->f0xfa_8;
        if (v2 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1) {
                return 0;
            }
        }
    }
    return VCALL(v1, 144)(v1, this->f0x15_8);
}
