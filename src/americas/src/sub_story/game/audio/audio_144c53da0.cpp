#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c53da0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/renderer/renderer_144c49e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1458235d0.h"

void class_146714000::sub_144c53da0()
{
    if (this->f0x1d8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab440e0)));
        sub_145823680(this->f0x1d8_64);
        this->f0x1d8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab440e0))); return;
    }
    return;
}
