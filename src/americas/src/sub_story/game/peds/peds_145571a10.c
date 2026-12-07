#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145571a10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

int32_t sub_145571a10(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint8_t *)(sub_144d9f7c0(a1) + 0x62be) < 2 ? a2 + 50 : a2 + 100;
    return sub_144db7770(v1);
}
