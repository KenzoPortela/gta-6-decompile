#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3ddf0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"

void sub_142d3ddf0(struct class_146369b70 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    a1->f0x138_64 = v_add32x4(v_ftosi_rtz32x4(v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)(uint32_t)v3, (uint16_t)v2, 16, 16) & 0x7fff7fff7fff7fff)), 0x3d9c40003dbb8000)), 0x9c400000bb8);
    return;
}
