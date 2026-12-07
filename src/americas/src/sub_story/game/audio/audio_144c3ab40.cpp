#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ab40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_143013920.h"
#include "americas/src/sub_story/game/audio/audio_144c3a1b0.h"
#include "americas/src/sub_story/game/audio/audio_144c3aa80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_146716f50::vf13()
{
    struct s_144c3ab40_32 *v1;

    if ((this->f0x88_8 & 8) != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab46570)));
        v1 = (struct s_144c3ab40_32 *)this->f0x8_64;
        sub_143013920(v1->f0x38_32, v1->f0x3c_32, 0);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab46570))); return;
    }
    return;
}
