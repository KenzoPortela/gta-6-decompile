#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_1456cc390(struct s_1456cc390_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    sub_144ee7210();
    if (a2 == -1) {
        v1 = 0xffffffff;
        v2 = 0;
    } else {
        v1 = sub_1456cc3e0(a2, a3);
        v2 = *(uint32_u *)&g_14abbef40;
    }
    a1->f0xf58_32 = v1;
    a1->f0xf5c_32 = v2;
    return;
}

int32_t sub_1456cc3e0(uint32_t a1, uint8_t a2)
{
    return ((uint32_t)a2 << 15) | (a1 & 0xffff7fff);
}
