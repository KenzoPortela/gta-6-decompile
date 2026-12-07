#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b280a0.h"
#include "americas/src/sub_story/game/animation/animation_141d5c7c0.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t sub_145b280a0(void *a1)
{
    struct class_14659dba0 *v1;

    if (sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ecc4) == 0) {
        v1 = (struct class_14659dba0 *)sub_141d5c7c0();
        if (v1 != NULL) {
            v1->f0x18_64 = 0;
            *(uint128_u *)&v1->f0x8_8 = 0;
            v1->vt = (void *)&g_14659dba0;
            v1->f0x8_8 = 1;
            sub_145290d80(sub_144e3bfa0(a1), v1);
            return (uint64_t)v1;
        }
    }
    return 0;
}
