#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/script/script_1421468b0.h"
#include "americas/src/sub_story/game/script/script_144864ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_144c0f890(uint32_t a1, struct s_145302dc0_1 *a2)
{
    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    sub_144864ce0(a1 < 32 ? (uint64_t)a1 * 96 + (uint64_t)g_14aa53888 : (uint64_t)&g_14aa4d490, a2); return;
}
