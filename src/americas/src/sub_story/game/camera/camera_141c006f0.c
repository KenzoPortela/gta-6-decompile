#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c006f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_141c006f0(struct s_141c006f0_0 *a1)
{
    uint16_t v1;
    struct s_141c006f0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_50[10];
    uint8_t local_40[32];

    v1 = a1->f0x10_32;
    if ((v1 >> 12) & 1) {
        if ((uint8_t)sub_14134cb70(a1) != 0) {
            return;
        }
    }
    if ((a1->f0x18_8 & 0x20) == 0) {
        return;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v2 = (struct s_141c006f0_32 *)a1->f0x28_64;
    } else {
        v2 = (struct s_141c006f0_32 *)sub_14134d000(a1);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v3) == 0) {
        return;
    }
    v4 = sub_1451cada0(v3);
    if (v4 == 0) {
        return;
    }
    if ((uint8_t)sub_142f8b710(a1, v3) == 0) {
        sub_1414f5970(v4 + 5136, 0);
        v5 = a1->f0x18_64;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 86))(a1, v2)   != 0) {
            v6 = VCALL(a1, 87)(a1);
            *(uint64_u *)local_50 = v4;
            *(uint8_t *)&local_50[8] = 0;
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_142f8b790;
            *(uint8_t *)&local_50[9] = v6;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
        v5 = a1->f0x18_64 | 0x1000000000;
    }
    a1->f0x18_64 = v5 & 0xffffffffffffffdf;
    return;
}
