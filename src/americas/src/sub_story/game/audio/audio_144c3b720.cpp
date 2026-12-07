#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3b720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141cb3070.h"
#include "americas/src/sub_story/game/audio/audio_143c43ee0.h"
#include "americas/src/sub_story/game/audio/audio_144c3b660.h"

void class_146716aa0::vf40()
{
    struct s_141cb3070_0 *v1;

    if (*(uint32_u *)(this->f0x8_64 + 56) != 0) {
        v1 = (struct s_141cb3070_0 *)sub_143c43ee0(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            sub_141cb3070(v1, *(uint32_u *)(this->f0x8_64 + 56), (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
