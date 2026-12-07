#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e063a0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_140e063a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v1 = sub_1404b8950(sub_144e6e9f0(v1), 0xfc5358de, &local_4, 10);
    }
    return v1;
}
