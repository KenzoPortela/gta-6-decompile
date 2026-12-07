#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e890.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f210.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_1448628c0.h"
#include "americas/src/sub_story/game/script/script_144862a20.h"

void sub_144c0e890(uint32_t a1, void *a2)
{
    uint128_t local_28;

    *(uint64_u *)&g_14aad3cf0 = sub_141ade3c0();
    local_28 = *(uint128_t *)a2;
    sub_1448628c0(a1 < 100 ? (uint64_t)a1 * 160 + (uint64_t)g_14aa4e820 : (uint64_t)&g_14aa4d570, &local_28);
    return;
}
