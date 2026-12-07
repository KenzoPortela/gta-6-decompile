#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac740.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_1425ac740(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_14;

    sub_144dde7c0(&local_14, a1);
    v1 = *(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8acc;
    v2 = *(uint16_u *)v1;
    v3 = v2 + (a1 << 8) + 1;
    *(uint16_u *)v1 = v2 + 1;
    sub_144dde7b0(local_14);
    return v3;
}
