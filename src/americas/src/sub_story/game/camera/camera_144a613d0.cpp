#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a613d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_144a61330.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1458b3bb0.h"

void class_1466cccc0::vf5()
{
    struct s_144a613d0_32 *v1;
    struct s_144a613d0_33 *v2;
    struct s_144a613d0_34 *v3;
    struct s_144e40a00_0 *v4;
    uint128_t v5, v6, v10, v11, v12;
    uint32_t v7, v9;
    struct s_144e40a00_0 *v8;
    uint64_t v13;
    uint64_t local_50;
    uint8_t local_48[16];

    local_50 = 0;
    if ((uint8_t)sub_1402f9920(((struct s_1400016d0_33 *)(this->f0x8_64)), ((uint64_t)(&local_50))) == 0) {
        sub_1458b3e00(((void *)(this->f0x10_64)));
    } else {
        v1 = (struct s_144a613d0_32 *)this->f0x8_64;
        v2 = (struct s_144a613d0_33 *)sub_144f4a2a0(v1->f0x30_8, v1->f0x9c_32);
        v3 = (struct s_144a613d0_34 *)local_50;
        v2->f0x150_64 = (uint64_t)v3;
        if (((v3 == NULL) | this->f0x30_8) != 0 || v2->f0x158_32 == -1) {
            return;
        }
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        sub_144e40a00(v4, local_48);
        v5 = *(uint128_t *)local_48;
        v6 = v_fmul32x4(v5, v5);
        if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return;
        }
        v7 = *(uint32_u *)(this->f0x8_64 + 156);
        v8 = (struct s_144e40a00_0 *)sub_1450bb780(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            sub_144e40a00(v8, local_48);
            v10 = *(uint128_t *)local_48;
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (!(16.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
                return;
            }
            v9 = *(uint32_u *)(this->f0x8_64 + 156);
        }
        v13 = sub_144e24670(v9);
        if (v13 != 0) {
            sub_14051f9f0(((struct s_14051f9f0_0 *)(local_48)));
            *(uint64_u *)local_48 = local_50;
            *(uint32_u *)&local_48[12] = 1;
            *(uint8_t *)&local_48[9] = *(uint8_t *)&local_48[9] | 0x20;
            sub_14051fcb0(((struct s_14051fcb0_0 *)(v13 + 7856)), ((struct s_14051fcb0_1 *)(local_48)), 0);
            this->f0x30_8 = 1;
        }
    }
    return;
}
