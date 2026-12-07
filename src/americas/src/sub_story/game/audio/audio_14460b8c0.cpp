#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14460b8c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14460b830.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"

int8_t class_146643f10::vf4()
{
    struct s_14460b8c0_32 *v1;

    v1 = (struct s_14460b8c0_32 *)sub_144eb9b00();
    return v1->f0x20_32 - 1 < this->f0x10_32;
}
