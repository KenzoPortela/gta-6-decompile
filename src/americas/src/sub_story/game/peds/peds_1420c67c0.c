#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420c67c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_1420c67c0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v1), 0x364a0f9d) != 0) {
            return 0x9fe65a43;
        }
    }
    return 0xb078e7db;
}
