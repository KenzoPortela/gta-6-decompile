#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f8e0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/script/script_1421468b0.h"
#include "americas/src/sub_story/game/script/script_144864d70.h"

void sub_144c0f8e0(uint32_t a1)
{
    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    ((void (*)(FD_ANYARGS))sub_144864d70)(*(uint64_u *)((a1 < 32 ? (uint64_t)a1 * 96 + (uint64_t)g_14aa53888 : (uint64_t)&g_14aa4d490) + 40), __noarg, __noarg); return;
}
