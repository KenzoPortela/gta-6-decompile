#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14315f350.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_14314e210.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"

void sub_14315f350(struct s_14315f350_0 *a1, struct s_14315f350_1 *a2, uint32_t a3)
{
    struct s_14315f350_32 *v1;
    struct s_14315f350_33 *v2;
    void *v3, *v4;
    uint64_t local_30;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_30, a1->f0x8_32, 1);
        v1 = (struct s_14315f350_32 *)local_30;
        if (v1 != NULL) {
            sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            if ((v1->f0x49_8 & 0x18) == 0 && (int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
                sub_140240750(v1, &local_30, a3, 1, 0);
                v2 = (struct s_14315f350_33 *)local_30;
                if (v2 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 24) {
                        v2->f0x100_8 = 1;
                        sub_140659390(v2, a2, 0);
                        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                    }
                }
                if ((v1->f0xb28_8 & 2) != 0) {
                    v3 = (void *)v1 + 2848;
                    for (;;) {
                        v4 = *(ptr_u *)v3;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 1) {
                            v3 = v4 + 8;
                        } else {
                            break;
                        }
                    }
                    *(v256_u *)a2 = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
                    a2->f0x0_32 = 0x3f800000;
                    a2->f0x14_32 = 0x3f800000;
                    a2->f0x28_32 = 0x3f800000;
                    if ((uint8_t)sub_14314e210(v4 + 16, a3, a2, &local_30) != 0) {
                        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                    }
                }
            }
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        }
    }
    a2->f0x0_32 = 0x3f800000;
    *(uint128_u *)((void *)a2 + 4) = 0;
    a2->f0x14_32 = 0x3f800000;
    *(uint128_u *)((void *)a2 + 24) = 0;
    a2->f0x28_32 = 0x3f800000;
    *(uint128_u *)((void *)a2 + 44) = 0;
    a2->f0x3c_32 = 0;
    return;
}
