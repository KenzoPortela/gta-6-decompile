#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b47f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_143695b60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t class_1464b0e00::vf50()
{
    struct s_1436b47f0_32 *v1;
    uint32_t v2, v4, v6, v9, v10;
    struct s_1436b47f0_33 *v3;
    struct s_1436b47f0_34 *v5;
    uint64_t v7;
    struct s_1436b47f0_35 *v8;
    void *v11, *v12;

    v1 = (struct s_1436b47f0_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return 33;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436b47f0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        v4 = 77;
    } else {
        v5 = (struct s_1436b47f0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 102);
        if (v5 == NULL) {
            v4 = 65;
        } else {
            if ((uint32_t)(((int32_t)(v5->f0xd0_32 << 7) >> 25) - 1) > 1) {
                return 325;
            }
            if ((uint8_t)sub_144da28f0(v2) == 0) {
                return 33;
            }
            if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
                return 407;
            }
            if (1.0f > v5->f0xd8_f32) {
                return 287;
            }
            v6 = v5->f0x158_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                return 419;
            }
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                return 419;
            }
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                v4 = 419;
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    v4 = 419;
                } else {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 == NULL) {
                        v4 = 419;
                    } else {
                        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
                        v4 = v12 == v1 ? ((uint32_t)(*(uint8_t *)(((char *)(v12)) + 48) == 3) << 5) + 1 : 1;
                    }
                }
            }
        }
    }
    return v4;
}
