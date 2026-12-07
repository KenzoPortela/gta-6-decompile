#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f3e0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_142146870.h"
#include "americas/src/sub_story/game/scene/scene_1448629c0.h"
#include "americas/src/sub_story/game/task/ai_144bf02b0.h"

int8_t sub_144c0f3e0(uint32_t a1, uint32_t a2)
{
    *(uint64_u *)&g_14aad3ce8 = sub_141ade3c0();
    return sub_1448629c0(*(uint64_u *)((a1 < 40 ? (uint64_t)a1 * 104 + (uint64_t)g_14aa4d770 : (uint64_t)&g_14aa4e7b0) + 40), a2);
}
