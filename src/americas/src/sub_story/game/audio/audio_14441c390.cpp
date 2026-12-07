#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14441c390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466091d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140a319b0_0 *v1;
    bool v2;

    v1 = (struct s_140a319b0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = sub_140a319b0(v1, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x14_8, this->f0x15_8) != 0;
    return v2;
}
