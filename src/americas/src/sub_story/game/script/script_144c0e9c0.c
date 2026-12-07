#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e9c0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_142146870.h"
#include "americas/src/sub_story/game/script/script_144862a20.h"
#include "americas/src/sub_story/game/task/ai_144bf02b0.h"

int32_t sub_144c0e9c0(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint64_u *)&g_14aad3ce8 = sub_141ade3c0();
    return sub_144862a20(a1 < 40 ? (uint64_t)a1 * 104 + (uint64_t)g_14aa4d770 : (uint64_t)&g_14aa4e7b0, a2, *(uint64_u *)a3 + 8);
}
