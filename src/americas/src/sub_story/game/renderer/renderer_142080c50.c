#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080c50.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"

int8_t sub_142080c50(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144f662d0(v1) != 0 || (a2 & 0x20) != 0) {
        v2 = 0;
    } else {
        v3 = sub_144dd11b0(*(uint32_u *)(v1 + 156));
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
