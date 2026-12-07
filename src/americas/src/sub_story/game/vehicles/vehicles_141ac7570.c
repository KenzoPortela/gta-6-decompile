#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"

void sub_141ac7570(struct s_141ac7570_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v3;
    a1->f0x44_32 = v2 + ((uint32_t)v3 & 0x7fffffff) % 0xea61 + 0x7530;
    return;
}
