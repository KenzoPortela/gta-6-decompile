#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150b3d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_14150b3d0(uint64_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e92640(sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 848, 402) != -1;
    return v1;
}
