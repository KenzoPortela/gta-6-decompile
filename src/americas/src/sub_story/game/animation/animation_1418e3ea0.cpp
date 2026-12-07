#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e3ea0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_142124de0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void class_1466dd400::vf135(uint8_t a2)
{
    uint32_t v1;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x118_32, this->f0x11c_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_28[8]) != 0) {
        sub_1418e3f50(*(uint64_u *)&local_28[8], this->f0x2b8_64, this->f0x148_32, a2);
    }
    v1 = this->f0x168_32;
    if (v1 != 0 && v1 != this->f0x118_32) {
        sub_140073530(((struct class_14670d520 *)(local_38)), v1, this->f0x16c_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
            sub_1418e3f50(*(uint64_u *)&local_38[8], this->f0x2b8_64, this->f0x170_32, a2);
        }
    }
    return;
}

void sub_1418e3f50(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1418e3f50_32 *v1;
    struct s_1418e3f50_33 *v2;
    uint64_t local_38;

    sub_144eda870(&local_38, a1, 1);
    v1 = (struct s_1418e3f50_32 *)local_38;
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
    if ((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), &local_38, a3, 1, 0);
        v2 = (struct s_1418e3f50_33 *)local_38;
        if (v2 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
                v2->f0x100_8 = 1;
                sub_142124de0(((struct s_14023dde0_0 *)(v2)), a2, a4);
            }
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}
