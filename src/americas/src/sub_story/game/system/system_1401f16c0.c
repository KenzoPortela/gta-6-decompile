#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_1401f16c0(struct s_1401f16c0_0 *a1)
{
    uint32_t v1;
    struct s_1401f16c0_32 *v2;
    struct s_1401f16c0_33 *v3;
    uint64_t v4;
    struct s_1401f16c0_34 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1401f16c0_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143079080(v2, v1) == 0) {
        return 0;
    }
    v3 = (struct s_1401f16c0_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v3 != NULL && (v3->f0x234_8 & 0x40) != 0) {
        return 0;
    }
    v4 = sub_140551f80(v2->f0x1e0_64, v2->f0x3f0_64);
    if ((uint8_t)sub_140551fa0((uint32_t)v4) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1409cc8a0(v2, 0) != 0) {
        return 1;
    }
    if ((v2->f0x503_8 & 1) != 0) {
        v5 = (struct s_1401f16c0_34 *)v2->f0x3f0_64;
        if (v5 == NULL || (v5->f0x3a_8 & 0x18) == 0) {
            return 1;
        }
    }
    return 0;
}
