#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa52e0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/peds/peds_1401a2360.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_141fa52e0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_145044500(&g_14aa56540);
    sub_144e529a0(local_1038);
    return 1;
}
