#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e930.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f210.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_144862a20.h"

uint64_t sub_144c0e930(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    *(uint64_u *)&g_14aad3cf0 = sub_141ade3c0();
    v1 = (uint64_t)a1 * 160 + (uint64_t)g_14aa4e820;
    v2 = (void *)(a1 < 100 ? v1 : (uint64_t)&g_14aa4d570);
    return VCALL(v2, 4)(v2, v1);
}
