#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bb6a0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"

int32_t sub_1455bb6a0(uint16_t a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)&g_14840647c;
    v2 = a1 + (uint32_t)v1;
    if (__builtin_expect(!!(v2 > 0x8000), 0)) {
        return 0xffff;
    }
    *(uint16_u *)&g_14840647c = v2;
    return v1;
}
