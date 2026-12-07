#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140091f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"

int8_t sub_140091f90(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140091fb0(a1);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int32_t sub_140091fb0(uint32_t a1)
{
    return sub_144db7780(a1, *(uint32_u *)&g_14abbef40);
}
