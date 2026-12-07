#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2130.h"

int32_t sub_1457c2130(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v4;
    uint8_t v5;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 7);
    v2 = a1 + (a2 >> 3);
    v3 = v2 + 646;
    *(uint8_t *)v3 = *(uint8_t *)v3 | (uint8_t)v1;
    v4 = v2 + 648;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = ((-a3 ^ v5) & (uint8_t)v1) ^ v5;
    return v1;
}
