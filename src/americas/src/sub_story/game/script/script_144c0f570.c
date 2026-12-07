#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_144862b70.h"
#include "americas/src/sub_story/game/scene/scene_144862c40.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"

void sub_144c0f570(uint32_t a1, struct s_144862b70_1 *a2)
{
    *(uint64_u *)&g_14aad3d00 = sub_141ade3c0();
    sub_144862b70(a1 < 16 ? ((uint64_t)a1 << 7) + (uint64_t)g_14aa52808 : (uint64_t)&g_14aa4d4f0, a2); return;
}
