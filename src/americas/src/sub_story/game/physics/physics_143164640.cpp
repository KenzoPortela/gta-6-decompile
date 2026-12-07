#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143164640.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"

int32_t sub_143164640(struct class_1463cdd30 *a1)
{
    struct s_143164640_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_143164640_33 *v4;
    uint64_t v5, v6;
    uint64_t local_28;

    sub_144eda870(&local_28, a1->f0x8_32, 1);
    v1 = (struct s_143164640_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return 0;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        if ((v1->f0xb28_8 & 1) == 0) {
            v2 = 0;
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
            return v2;
        }
        v3 = ((char *)((void *)v1)) + 2848;
        for (;;) {
            v4 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v3));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0) {
                v3 = ((char *)((void *)v4)) + 8;
            } else {
                break;
            }
        }
        if (VCALL(&v4->f0x10_64, 7)(((char *)((void *)v4)) + 16)   != 0 && v1->f0xb19_8 == 0) {
            v5 = a1->f0x8_64;
            a1->vt->vf3(a1);
            a1->f0x8_64 = v5;
            v6 = sub_141fff0b0(a1);
            v2 = (v5 & 0xffffffffffffff00) | 1;
            ((struct class_14670d520 *)(a1))->sub_14179d2d0((__clobbered_rdx & 0xffffffffffffff00) | 1, (uint32_t)v6);
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
            return v2;
        }
        v2 = 0;
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        return v2;
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return 0;
}
