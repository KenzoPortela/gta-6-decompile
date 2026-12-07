#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_14094e5d0(uint64_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1402648b0(sub_144e6e9f0(v1), 0x6e2a4a53);
        v2 = (uint32_t)v3 == 8192;
    }
    return v2;
}
