#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c02690.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57940.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"

int32_t sub_140c02690(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_14[4];

    sub_1451a1110(local_14);
    v1 = sub_144d9d7a0(*(uint16_u *)local_14, *(uint16_u *)&local_14[2]);
    if ((uint8_t)sub_144f57940(*(uint64_u *)&g_149e52030, *(uint64_u *)&g_1498e6410) == 0 && (uint8_t)v1 != 0) {
        v2 = ((uint64_t)local_14 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140c026f0() == 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_140c026f0(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_140c02720();
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (uint32_t)sub_144e5ffe0();
        v2 = *(uint8_t *)(g_1476aaafa + v3);
    }
    return v2;
}

int8_t sub_140c02720(void)
{
    return *(uint8_t *)&g_1476b44b8;
}
