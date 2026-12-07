#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0f9f0.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/script/script_1421468b0.h"

uint64_t sub_144c0f9f0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    *(uint64_u *)&g_14aad3d10 = sub_141ade3c0();
    v1 = (uint64_t)a1 * 96 + (uint64_t)g_14aa53888;
    v2 = (void *)(a1 < 32 ? v1 : (uint64_t)&g_14aa4d490);
    return VCALL(v2, 5)(v2, v1);
}
