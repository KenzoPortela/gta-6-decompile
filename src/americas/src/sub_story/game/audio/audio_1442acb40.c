#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442acb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/animation/animation_145f06530.h"

uint64_t class_1465d96a0__vf1(uint64_t a1, struct s_1442acb40_1 *a2)
{
    uint64_t v1;
    struct s_1442acb40_32 *v2;

    v1 = sub_144e6ea00(a2, 0);
    v2 = (struct s_1442acb40_32 *)sub_144f96a30(a2->f0x80_64);
    if (((v2 == NULL) | (v1 == 0)) == 0) {
        v2 = (struct s_1442acb40_32 *)sub_145f06530(v2->f0x10_64, v2->f0x18_64);
        if (v2 != NULL) {
            *(uint8_t *)((void *)v2 + 32) = 0;
        }
    }
    return (uint64_t)v2;
}
