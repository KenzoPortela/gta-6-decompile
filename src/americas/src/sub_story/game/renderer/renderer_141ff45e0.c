#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff45e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_141ff45e0(uint64_t a1)
{
    uint64_t r9;
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_140066b50_0 *v3;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return v2;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
    v4 = sub_1450dbe50(v1);
    if (v4 != 0) {
        local_1c = *(uint32_u *)(sub_144df8430(v4) + 64);
        v5 = 0xc0b78f38;
        v6 = (uint64_t)&local_1c;
        v7 = (r9 & 0xffffffffffff0000) | 1;
    } else {
        v2 = sub_140066b50(v3, 0xb6b85df6);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v7 = (__clobbered_r9 & 0xffffffffffff0000) | 2;
        local_20 = 0x41700000;
        local_24 = 0x3f000000;
        sub_14017c310(v3, 0xc0b78f38, &local_20, 2);
        v5 = 0xd54389cf;
        v6 = (uint64_t)&local_24;
    }
    v2 = sub_14017c310(v3, v5, v6, v7);
    return v2;
}
