#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ae060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/audio/audio_1442adb00.h"
#include "americas/src/sub_story/game/audio/audio_1442adff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/animation/animation_145f06670.h"

uint64_t class_1465d9440::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442ae060_32 *v1;
    struct s_1442ae060_33 *v2;
    struct s_141777370_1 *v3;
    uint32_t v4, v5, v6, v7, v8;
    uint32_t local_1c;

    v1 = (struct s_1442ae060_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1442ae060_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_1442ae060_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1442ae060_32 *)sub_145f06670(((struct s_145f06670_0 *)(v2->f0x20_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_141777370_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v3 == NULL) {
        v4 = this->f0x18_32;
        v5 = v4;
    } else {
        sub_141777370(&local_1c, v3);
        v6 = local_1c;
        v7 = this->f0x18_32;
        v4 = v6 == 0 ? v7 : v6;
        v5 = v7;
    }
    v8 = v4 != 0 ? v4 : v5;
    *(uint32_u *)(((char *)((void *)v1)) + 92) = v8;
    return v8;
}
