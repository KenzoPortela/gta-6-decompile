#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eed250.h"
#include "americas/src/sub_story/game/physics/physics_140c12640.h"

int32_t sub_144eed250(uint64_t a1, void *a2, int32_t a3)
{
    uint32_t v1, v2, v3, v4;

    if (a3 < 1) {
        return a1;
    }
    v1 = a1;
    v2 = a3 + 1;
    do {
        v3 = v2 - 1;
        v4 = (v1 >> 8) ^ *(uint32_u *)(g_146306d00 + ((uint64_t)((uint8_t)a1 ^ (uint32_t)*(uint8_t *)a2) << 2));
        a2 = a2 + 1;
        a1 = v4;
        v1 = v4;
        v2 = v3;
    } while (v2 > 1);
    return v4;
}
