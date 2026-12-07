#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e90000.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183e0.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_141ade3c0.h"
#include "americas/src/sub_story/game/script/script_144862a20.h"

void sub_145e90000(uint32_t a1)
{
    uint64_t v1;

    *(uint64_u *)&g_14aad3cf0 = sub_141ade3c0();
    if (a1 <= 99) {
        v1 = (uint64_t)a1 * 160;
        if (*(uint32_u *)(g_14aa4e830 + v1) != 0) {
            sub_1415183e0(g_14aa4e820 + v1); return;
        }
    }
    return;
}
