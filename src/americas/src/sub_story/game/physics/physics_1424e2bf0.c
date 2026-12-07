#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2bf0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_1424e2bf0(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(uint8_t *)(sub_144e929d0(a1) + 1031) & 8) >> 3;
    return v1;
}

int8_t sub_1424e2c10(uint32_t a1)
{
    return sub_1424e2bf0(a1);
}
