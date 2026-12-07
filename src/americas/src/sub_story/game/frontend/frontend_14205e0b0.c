#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e0b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t sub_14205e0b0(struct class_1462e6510 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v6;
    struct s_14205e0b0_32 *v3;
    uint8_t v4;

    if (a1->f0x30_8 != 2) {
        v1 = 0x2a44;
    } else {
        if ((a1->f0xfa_8 & 0xfe) == 10) {
            v2 = (uint8_t)sub_14062d540(a2, a1, (a3 & 0xffffffffffffff00) | 1, 0) != 0 ? (uint64_t)0x2000003e44 : 0x2a44;
        } else {
            v2 = 0x2a44;
        }
        v3 = (struct s_14205e0b0_32 *)sub_144ecd470(a1->f0x38_64);
        if (v3 != NULL) {
            v4 = v3->f0x30_8 == 2;
        } else {
            v4 = 0;
        }
        v5 = sub_14510e7b0(a1->f0x9c_32);
        v6 = (v2 & 0x2000003e04) | 0x80;
        v1 = v4 != 0 ? v6 : ((uint8_t)v5 != 0 ? v6 : v2);
    }
    return v1;
}
