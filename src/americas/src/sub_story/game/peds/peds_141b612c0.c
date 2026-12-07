#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b612c0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_141b612c0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e72530(a1);
    return (~(uint8_t)v1 | *(uint8_t *)&g_14a9517f6) & 1;
}
