#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fcb220.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

int8_t sub_141fcb220(void *a1)
{
    uint32_t v1, v2, v3;
    uint32_t local_24;
    uint8_t local_20[4];
    uint32_t local_1c;

    v1 = *(uint32_u *)a1;
    v2 = v1 & 0x3fffff;
    if (v2 != 0x3fffff) {
        sub_144d9edb0(*(uint32_u *)&g_149251180, &local_24, v1);
        v3 = local_24 & 0xfffffff;
        sub_144da2320(((uint64_t)(v3 != 0xfffffff ? v3 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_20);
        if ((uint8_t)sub_144da2360(local_20) == 0) {
            sub_144d9edb0(*(uint32_u *)&g_149251180, &local_1c, *(uint32_u *)a1);
            sub_14044a6e0(local_1c, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
        }
    }
    return v2 != 0x3fffff;
}
