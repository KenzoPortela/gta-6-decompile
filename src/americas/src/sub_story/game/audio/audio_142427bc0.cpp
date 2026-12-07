#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142427bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_142427950.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

struct s_142427bc0_16 *class_1461d7a30::vf29()
{
    struct s_142427bc0_16 *v1;
    struct s_142427bc0_32 *v2;

    v1 = (struct s_142427bc0_16 *)this->f0x48_64;
    v2 = (struct s_142427bc0_32 *)v1->f0x10_64;
    if (v2 != NULL) {
        sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 104)), v2->f0x10_64);
        v1 = (struct s_142427bc0_16 *)this->f0x48_64;
    }
    v1->f0x1f_8 = v1->f0x1f_8 | 2;
    return v1;
}
