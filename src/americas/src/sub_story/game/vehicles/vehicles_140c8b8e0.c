#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c8b8e0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_140c8b8e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t local_2c;

    v1 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0;
    sub_144dde7c0(&local_2c, a1);
    v2 = (void *)(v1 + 0x8aca);
    *(uint16_u *)(v1 + ((uint64_t)a2 << 1) + 0x60a0) = *(uint16_u *)v2;
    *(uint16_u *)v2 = a2;
    v3 = (void *)(v1 + 0x8ab0);
    *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
    sub_144dde7b0(local_2c);
    return;
}
