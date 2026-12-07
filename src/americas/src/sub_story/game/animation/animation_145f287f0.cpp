#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f287f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"

int8_t class_146659960::vf2(struct s_145f287f0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a2->f0x10_32 == this->f0x10_32 && this->f0xa0_32 == a2->f0xa0_32 && this->f0xa4_32 == a2->f0xa4_32 && this->f0xa8_32 == a2->f0xa8_32 && this->f0xac_32 == a2->f0xac_32 && this->f0xb0_32 == a2->f0xb0_32 && this->f0xb4_32 == a2->f0xb4_32 && this->f0xb8_32 == a2->f0xb8_32) {
        v1 = this->f0xbc_32;
        v2 = v1 == a2->f0xbc_32;
    } else {
        v2 = 0;
    }
    return v2;
}
