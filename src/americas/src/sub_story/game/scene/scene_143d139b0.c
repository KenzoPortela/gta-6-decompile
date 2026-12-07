#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d139b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/scene/scene_145b11e20.h"

int32_t sub_143d139b0(struct s_143d139b0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    sub_145b11e20(a1, 0x128d4135, 1, 0, 0);
    a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_14ab7ef38;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v2;
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = v3 + (uint32_t)((v3 * 0x4180d4e3) >> 41) * 0xfffff82f + 2000;
    a1->f0x40_32 = v4;
    return v4;
}
