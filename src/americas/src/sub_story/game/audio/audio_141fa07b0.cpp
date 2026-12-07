#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa07b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

int8_t class_146215cb0::vf21(struct s_140001440_32 *a2)
{
    uint64_t rax;

    if (a2 != NULL) {
        if (this->f0xb0_8 == 0) {
            rax = sub_1453d8230(a2->f0x9c_32);
            if ((uint8_t)rax != 0) {
                return 0;
            }
        }
    }
    return 1;
}
