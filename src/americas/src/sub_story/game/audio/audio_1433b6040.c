#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433b6040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

int32_t sub_1433b6040(uint64_t a1)
{
    struct s_1433b6040_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56668;
    v2 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = v1->f0x28_64 + ((uint64_t)v2 << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 + 0x20000;
    return v2;
}
