#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420c4820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c6fc0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14092e600_0 *v1;

    v1 = (struct s_14092e600_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14092e600(v1, this->f0x10_8, (__clobbered_r8 & 0xffffffffffffff00) | this->f0x11_8, this->f0x14_32);
}
