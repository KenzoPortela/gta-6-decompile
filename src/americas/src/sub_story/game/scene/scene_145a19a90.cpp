#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a19a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/system/system_141a267b0.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_145a19a90(struct s_145a19a90_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4;
    void *v3;
    struct s_145a19a90_32 *v5;
    struct class_146535450 *v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 2) {
        return sub_141cc8570(a1);
    }
    if (v1 != 3) {
        if (v1 == 4) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf124_off1(10.0f, 1, 0.0, 0, 0, 0, a2, 0, 0) != 0) {
                return v2;
            }
            v3 = (void *)sub_1450bb780(a1->f0x9c_32);
            if (v3 != NULL) {
                VCALL(v3, 59)(v3, 1, 2, 0);
                return 0;
            }
        }
    } else {
        v4 = a1->f0x9c_32;
        v5 = (struct s_145a19a90_32 *)sub_144e23bb0(v4);
        if (v5 == NULL || (v5->f0x10_8 & 3) == 0) {
            v6 = (struct class_146535450 *)sub_144e63d10(v4);
            if (v6 != NULL) {
                v2 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_141cc8640(((struct s_141cc8640_0 *)(v6)), 10.0f, 1, 0, 1) == 0) {
                    ((struct class_146535450 *)(v6))->vf59(1, 2, 0);
                    v2 = 0;
                }
                return v2;
            }
        }
    }
    return 0;
}
