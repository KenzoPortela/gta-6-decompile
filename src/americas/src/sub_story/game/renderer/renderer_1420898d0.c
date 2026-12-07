#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420898d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1420898d0(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144e6ea40(v1);
        if (v2 != 0) {
            v3 = sub_140066b50(sub_144e6e9f0(v2), 0x1c08b2481);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
