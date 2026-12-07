#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/script/script_1429e1010.h"
#include "americas/src/sub_story/game/renderer/renderer_143147120.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/script/script_145171f20.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_14179d200(struct class_1463cdd30 *a1, struct s_14179d200_1 *a2, uint32_t a3)
{
    uint8_t local_48[48];

    a2->f0x24_32 = 1;
    *(uint128_t *)local_48 = *(uint128_u *)a2;
    *(uint64_u *)&local_48[16] = a2->f0x10_64;
    *(uint64_u *)&local_48[40] = a2->f0x28_64;
    *(uint64_u *)&local_48[24] = a2->f0x18_64;
    *(uint32_u *)&local_48[32] = a2->f0x20_32;
    *(uint32_u *)&local_48[36] = a2->f0x24_32;
    ((struct class_14670d520 *)((struct class_14670d520 *)a1))->vf2(((struct s_14007d080_36 *)(local_48)));
    ((struct class_14670d520 *)(a1))->sub_14179d2d0(a3, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x2c_8); return;
}

void class_14670d520::vf2(struct s_14007d080_36 *a2, uint64_t x1)
{
    uint64_t v1;
    uint8_t local_48[48];

    if (this->f0x8_32 == 0) {
        *(uint128_t *)local_48 = *(uint128_u *)a2;
        *(uint64_u *)&local_48[16] = a2->f0x10_64;
        *(uint64_u *)&local_48[40] = a2->f0x28_64;
        *(uint128_u *)&local_48[24] = *(uint128_u *)(((char *)((void *)a2)) + 24);
        v1 = sub_143147240(((struct s_143147240_0 *)(local_48)));
        if ((uint8_t)sub_145171f20((uint32_t)v1) != 0) {
            this->f0x8_32 = v1;
        }
    }
    return;
}

void class_14670d520::sub_14179d2d0(uint32_t a2, uint32_t a3)
{
    struct s_14179d2d0_32 *v1;
    uint64_t local_28;

    if (this->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_28, this->f0x8_32, 1);
    v1 = (struct s_14179d2d0_32 *)local_28;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_1429e1010(v1, a2, a3);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}
