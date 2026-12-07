#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315e000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/animation/animation_14315d700.h"
#include "americas/src/sub_story/game/animation/animation_14315e1b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_14315e000(struct s_14315e000_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14315e000_32 *v1;
    struct s_14315e000_33 *v2;
    struct class_1463cde78 *v3;
    void *v4, *v5;
    uint64_t local_38;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_14315e000_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((v1->f0x494_8 & 1) != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_38, a2, 1, 0);
        v2 = (struct s_14315e000_33 *)local_38;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 17) {
                v2->f0x100_8 = 1;
                sub_141422130(v2, a3, 1, 1, 1);
                if (a4 == 0) {
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                }
                v2->f0x10c_8 = 1;
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
            }
        }
    }
    if ((v1->f0xb28_8 & 2) == 0) {
        v3 = (struct class_1463cde78 *)sub_144f97130(56);
        ((struct class_1463cde78 *)(v3))->ctor(v1);
        if (((uint32_t (*)(FD_ANYARGS))v3->vt->vf1)(v3)   != 1) {
            v3->vt->vf0(v3, 1);
        } else {
            v3->f0x8_64 = v1->f0xb20_64;
            v1->f0xb20_64 = (uint64_t)v3;
            v1->f0xb28_8 = v1->f0xb28_8 | 2;
        }
    }
    v4 = ((char *)((void *)v1)) + 2848;
    for (;;) {
        v5 = *(ptr_u *)v4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 1) {
            v4 = ((char *)(v5)) + 8;
        } else {
            break;
        }
    }
    sub_14315e1b0(((struct s_140ac4790_0 *)(((char *)(v5)) + 16)), a2, a3, a4);
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}
