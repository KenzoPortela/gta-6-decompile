#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142004b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"

uint128_t sub_142004b90(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        v2 = sub_144e6ea40(v1);
        if (v2 != 0) {
            if ((uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x1a9787bfa) != 0) {
                return 0x3f19999a;
            }
        }
    }
    return sub_1453453d0(a1, a2, a3, a4);
}
