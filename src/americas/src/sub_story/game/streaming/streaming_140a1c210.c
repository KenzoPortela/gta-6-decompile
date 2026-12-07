#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c210.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140323890.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a40f0.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/system/system_140a1c290.h"
#include "americas/src/sub_story/game/physics/physics_141e04520.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140a1c210(void)
{
    sub_140004b40(&g_147451410);
    sub_140a1c240();
    sub_144d9dab0(&g_147451410); return;
}

void sub_140a1c240(void)
{
    sub_140a1c290(*(uint64_u *)&g_146cee300, 0, 0);
    sub_140a1c260(); return;
}

void sub_140a1c260(void)
{
    sub_1443a1c30();
    sub_141e04520();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149ab1bc0 + 16))(&g_149ab1bc0, 0);
    sub_1407a40f0();
    sub_140323890(); return;
}
