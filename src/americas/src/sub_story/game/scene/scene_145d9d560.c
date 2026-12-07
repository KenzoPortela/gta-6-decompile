#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9d560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int32_t sub_145d9d560(struct class_146523ca0 *a1, struct s_145d9d560_1 *a2, struct s_145d9d560_2 *a3)
{
    struct s_145d9d560_33 *v1;
    uint32_t v2;
    struct s_145d9d560_32 *v3;
    struct s_145d9d560_34 *v4;
    uint64_t v5;
    float v6;
    uint64_t local_30;

    if ((*(uint8_t *)(a1->f0x498_64 + 872) & 1) != 0) {
        return 0;
    }
    v1 = (struct s_145d9d560_33 *)sub_1450718b0(a1->f0x10_64, 1);
    if (v1 != NULL) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b14_16, v1->f0x2b16_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        if ((uint8_t)sub_140be9b10(sub_14501bc50(local_30), 0, 500, 0.5f, v2, 1) == 0) {
            return 0;
        }
    }
    v3 = (struct s_145d9d560_32 *)a1->f0x498_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x40_32 - 1 > 1 || (int32_t)a1->f0x9a0_32 <= 2) {
        return 0;
    }
    v4 = (struct s_145d9d560_34 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        if ((uint8_t)sub_143a54740(a1, a2, v4->f0x70_32, a3->f0x8_f32 - a3->f0x48_f32) != 0) {
            return 1;
        }
        v5 = 1;
    }
    if ((a3->f0x50_8 & 1) != 0) {
        v6 = a3->f0x8_f32 - a3->f0x48_f32;
        if (v6 >= 1.0f) {
            if (v6 - a3->f0x28_f32 + a3->f0x18_f32 >= 1.0f) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
