#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420aa380.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14043ac70.h"
#include "americas/src/sub_story/game/network/network_1420aa150.h"

uint64_t class_14659da70::vf3(struct s_14000c2f0_35 *a2)
{
    this->f0x8_32 = a2->f0x20_32;
    this->f0xc_32 = a2->f0x24_32;
    return sub_14043ac70((void *)this + 16, (void *)a2 + 40);
}
