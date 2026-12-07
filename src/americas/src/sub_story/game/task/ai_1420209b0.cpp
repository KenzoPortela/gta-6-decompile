#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420209b0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"

void class_146401850::vf6()
{
    if (this->f0x17e_8 != 0) {
        if (!((sub_1451c36f0(this, 0) >> 8) & 1)) {
            if ((*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f12500)(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156), 0)))   + 532) & 0x20) == 0) {
                this->f0x17e_8 = 0;
            }
        }
    }
    if (this->f0x17f_8 != 0) {
        if (!((sub_1451c36f0(this, 1) >> 8) & 1)) {
            if ((*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f12500)(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156), 1)))   + 532) & 0x20) == 0) {
                this->f0x17f_8 = 0;
            }
        }
    }
    return;
}
