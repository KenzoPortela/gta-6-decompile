#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f600.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"

int32_t sub_144c0f600(uint32_t a1, uint32_t a2)
{
    *(uint64_u *)&g_14aad3cf8 = sub_141ade3c0();
    return sub_1448634d0(a1 < 4 ? (uint64_t)a1 * 72 + (uint64_t)g_14aa526a0 : (uint64_t)&g_14aa527c0, a2);
}
