#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315da00.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_141b552f0.h"
#include "americas/src/sub_story/game/animation/animation_14315d700.h"
#include "americas/src/sub_story/game/animation/animation_14315dbd0.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_14315da00(struct s_14315da00_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14315da00_32 *v2;
    struct s_14315da00_33 *v3;
    struct class_1463cde78 *v4;
    void *v5, *v6;
    uint64_t local_50;

    if (a1->f0x8_32 == 0) {
        return;
    }
    v1 = a5;
    sub_144eda870(&local_50, a1->f0x8_32, 1);
    v2 = (struct s_14315da00_32 *)local_50;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v2->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
    if ((v2->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
    }
    v2->f0xe48_32 = (uint32_t)sub_145228e90(v2->f0x497_8);
    if ((v2->f0x494_8 & 1) != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v2)), &local_50, a2, 1, 0);
        v3 = (struct s_14315da00_33 *)local_50;
        if (v3 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 9) {
                v3->f0x100_8 = 1;
                sub_141b55370(((struct class_146688110 *)(v3)), a3, a4, 1);
                if (v1 == 0) {
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
                }
                sub_14487bb30(((struct s_14487bb30_0 *)(v3)));
                sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
            }
        }
    }
    if ((v2->f0xb28_8 & 2) == 0) {
        v4 = (struct class_1463cde78 *)sub_144f97130(56);
        ((struct class_1463cde78 *)(v4))->ctor(v2);
        if (((uint32_t (*)(FD_ANYARGS))v4->vt->vf1)(v4)   != 1) {
            v4->vt->vf0(v4, 1);
        } else {
            v4->f0x8_64 = v2->f0xb20_64;
            v2->f0xb20_64 = (uint64_t)v4;
            v2->f0xb28_8 = v2->f0xb28_8 | 2;
        }
    }
    v5 = ((char *)((void *)v2)) + 2848;
    for (;;) {
        v6 = *(ptr_u *)v5;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 1) {
            v5 = ((char *)(v6)) + 8;
        } else {
            break;
        }
    }
    sub_14315dbd0(((struct s_140ac4790_0 *)(((char *)(v6)) + 16)), a2, a3, v1);
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
}
