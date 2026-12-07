#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ca1380.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

uint64_t class_1462fd480::vf103()
{
    struct s_141ca1380_32 *v1;
    uint64_t v2;

    v1 = (struct s_141ca1380_32 *)this->f0x8_64;
    v2 = v1->f0x38_64;
    return (int8_t)v1->f0x47_8 < 0 ? (uint64_t)&v1->f0x38_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb);
}
