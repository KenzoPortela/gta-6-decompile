#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431cc420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc390.h"

uint64_t sub_1431cc420(uint16_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1431cc420_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1431cc420_32 *)sub_144ee71a0(a1);
    if ((int32_t)(uint64_t)v1 < 0) {
        return (uint64_t)v1;
    }
    sub_144ee7210();
    v1 = (struct s_1431cc420_32 *)sub_144ee7160((uint16_t)(uint64_t)v1);
    if (a2 != -1) {
        v2 = (uint32_t)sub_1456cc3e0(a2, a3);
        v3 = *(uint32_u *)&g_14abbef40;
    } else {
        v2 = 0xffffffff;
        v3 = 0;
    }
    v1->f0xf58_32 = v2;
    v1->f0xf5c_32 = v3;
    return (uint64_t)v1;
}
