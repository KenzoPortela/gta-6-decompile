#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143609ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143609ac0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149fefb14 = 0;
    v1 = *(uint64_u *)&g_149fefb18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149fefb10 = 0;
    *(uint64_u *)&g_149fefb18 = 0;
    return;
}
