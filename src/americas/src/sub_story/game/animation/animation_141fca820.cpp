#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fca820.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int32_t sub_141fca820(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_18;
    uint8_t local_14[4];

    sub_144d9edb0(*(uint32_u *)&g_14a955180, &local_18, a1);
    v1 = local_18 & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_14);
    if ((uint8_t)sub_144da2360(local_14) == 0) {
        return 0;
    }
    return ((struct class_1461d0fe0 *)((struct class_1461d0fe0 *)&g_14a955178))->vf38(a1);
}
