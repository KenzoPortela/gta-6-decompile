#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b7970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_1455b7970(struct s_1455b7970_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x14_32 & *(uint32_u *)&g_147c32c74;
    a1->f0x14_32 = v1;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
        v2 = a1->f0x8_64;
        if ((uint8_t)sub_144ead4e0(v2, a1->f0x28_64) == 0) {
            a1->f0x14_32 = v1 & 0xffffffdf;
        }
    }
    return;
}
