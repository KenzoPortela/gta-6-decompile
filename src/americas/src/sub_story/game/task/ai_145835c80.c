#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145835c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140319fd0.h"
#include "americas/src/sub_story/game/audio/audio_140d34500.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c80.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

void sub_145835c80(uint32_t a1, uint32_t a2)
{
    struct s_145835c80_32 *v1;
    struct s_145835c80_33 *v2;
    struct s_145835c80_34 *v3;
    struct s_145835c80_35 *v4;
    uint8_t v5;
    uint64_t v6, v8;
    void *v7;
    uint32_t local_2c;

    v1 = (struct s_145835c80_32 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145835c80_33 *)sub_141460980(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145835c80_34 *)sub_144fce000(v2->f0x14_32);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
        return;
    }
    v4 = (struct s_145835c80_35 *)sub_140d34590(v2);
    if (v4 == NULL || v4->f0x2b58_32 != 1) {
        return;
    }
    if ((uint8_t)sub_1410a7b00(v4, 0) == 0) {
        return;
    }
    v5 = v3->f0x340_16;
    v6 = sub_140319fd0(v1);
    v7 = (void *)sub_145009180(v1->f0x9c_32);
    if (v7 != NULL) {
        local_2c = 0x4a2bd7c6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 13))(v7, &local_2c, 0)   != 0) {
            if ((((uint8_t)v6 ^ 1) | ((v5 & 0x60) != 0)) != 0) {
                sub_14195f600(v2->f0x14_32, a2, 0);
                return;
            }
            v8 = *(uint64_u *)&g_146df5b88;
            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
            sub_14195f600(v2->f0x14_32, a2, 0);
            return;
        }
    }
    if ((uint8_t)v6 != 0) {
        sub_14195f600(v2->f0x14_32, a2, 0);
    }
    return;
}
