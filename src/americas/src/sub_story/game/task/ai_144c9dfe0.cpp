#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c9dfe0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/animation/animation_143149260.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66b10.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_146706290::sub_144c9dfe0()
{
    struct s_144c9dfe0_33 *v1;
    struct s_144c9dfe0_34 *v2;
    uint32_t v3, v6;
    uint8_t v4, v5;
    struct s_144c9dfe0_35 *v7;
    uint64_t local_28;

    v1 = ((struct s_140242ce0_33 *)(*(ptr_u *)(this->f0x8_64 + 104)));
    if (v1 == NULL) {
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_28);
    v2 = (struct s_144c9dfe0_34 *)local_28;
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40)));
    this->f0xb8_8 = 1;
    v3 = v1->f0x0_32;
    if (((uint8_t)v3 & 4) != 0) {
        v4 = v2->f0x80_64;
        if ((v4 & 0x10) == 0 || ((v4 & 4) == 0 && (int8_t)v2->f0x494_8 >= 0 && (int32_t)v2->f0x43c_32 <= 5)) {
            v2->f0x495_8 = v2->f0x495_8 | 1;
        } else {
            v5 = v2->f0x495_8;
            if ((v5 & 8) == 0) {
                v2->f0x495_8 = (v5 & 0x47) | 0x10;
            }
        }
    } else if (((uint8_t)v3 & 1) != 0) {
        sub_143149260(v2, this, 1, (uint8_t)((v3 & 2) >> 1));
    }
    v6 = v1->f0x10_32;
    if (v6 != 0) {
        sub_1402499a0(((struct class_1463cd830 *)(v2)), &local_28, v6, 1, 0);
        v7 = (struct s_144c9dfe0_35 *)local_28;
        if (v7 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 6))(v7)   == 5) {
                sub_145228090(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
            }
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v2->f0xe24_8 * 40))); return;
}
