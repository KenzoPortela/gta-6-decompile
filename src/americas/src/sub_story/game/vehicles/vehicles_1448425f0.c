#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448425f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"

int8_t sub_1448425f0(struct s_1448425f0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL || *(uint8_t *)&g_149ed84c0 == 0) {
        v1 = 0;
    } else {
        v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x2f_8);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}
