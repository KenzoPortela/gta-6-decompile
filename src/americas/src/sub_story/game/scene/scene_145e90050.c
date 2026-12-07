#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e90050.h"
#include "americas/src/sub_story/game/scene/scene_140a7df00.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_142146870.h"
#include "americas/src/sub_story/game/task/ai_144bf02b0.h"

void sub_145e90050(uint32_t a1)
{
    *(uint64_u *)&g_14aad3ce8 = sub_141ade3c0();
    sub_140a7df00(a1 < 40 ? (uint64_t)a1 * 104 + (uint64_t)g_14aa4d770 : (uint64_t)&g_14aa4e7b0); return;
}
