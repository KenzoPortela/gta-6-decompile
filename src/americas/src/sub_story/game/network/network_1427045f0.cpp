#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427045f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

int8_t class_146246900::vf2(struct s_1427045f0_1 *a2)
{
    if (a2->f0x10_32 == this->f0x10_32 && this->f0xc8_32 == a2->f0xc8_32) {
        if (this->f0xcc_32 == a2->f0xcc_32) {
            return this->f0xd0_8 == a2->f0xd0_8;
        }
    }
    return 0;
}
