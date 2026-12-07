#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a67f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930b60.h"
#include "americas/src/sub_story/game/scene/scene_142e515c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

int32_t sub_144a67f20(struct class_1466cd9d0 *a1, struct s_144a67f20_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    struct s_144a67f20_33 *v2;
    struct s_144a67f20_32 *v3;
    struct s_144a67f20_34 *v6;
    uint64_t v7, v13;
    uint8_t v9;
    struct s_144a67f20_35 *v10;
    struct s_145224ba0_1 *v11, *v12;
    uint128_t local_438;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe8c8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144a67f20_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_144a67f20_34 *)sub_144eb3750(v2->f0x9c_32);
    if (v6 == NULL) {
        v7 = sub_1405dcbb0(a1->f0x14_32);
        v8 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 < a2->f0x30_32);
    } else {
        v9 = a1->f0x34_8;
        if ((v9 & 1) != 0) {
            v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            if (a2->f0x2e_8 == 1) {
                sub_14541a710(v6->f0x9c_32, (void *)a1 + 68, 0);
            }
        } else {
            a1->f0x34_8 = v9 | 1;
            v10 = (struct s_144a67f20_35 *)sub_144e24670(v2->f0x9c_32);
            if (v10 == NULL) {
                v8 = 0;
            } else {
                sub_1452a2590(local_428);
                v11 = (struct s_145224ba0_1 *)sub_142e515c0(v10->f0x1edc_32, v10->f0x1ee0_32);
                if (v11 != NULL) {
                    sub_145224ba0(local_428, v11, 0);
                } else {
                    v12 = (struct s_145224ba0_1 *)sub_140008bd0((void *)v10 + 96, 17);
                    if (v12 == NULL) {
                        local_438 = v_fmul32x4(u128(0x4120000041200000, 0x4120000041200000), *(uint128_u *)((void *)v2 + 80));
                        sub_14096b6e0(local_428, v2, &local_438, 1);
                    } else {
                        sub_145224ba0(local_428, v12, 0);
                    }
                }
                v13 = sub_145311e80(local_428);
                if ((uint8_t)v13 != 0) {
                    *(uint32_u *)&local_428[144] = 0xd8d3800;
                    sub_140908a10(local_288, 0, 89, f32_to_i64_trunc(a1->f0x3c_f32 * 1000.0f), local_428, 1, 1);
                    sub_1452a2530(v6, (void *)a1 + 68, local_288, 1);
                    sub_1452a2430(local_100);
                }
                sub_1452a2430(local_2a0);
                v8 = v13;
            }
        }
    }
    return v8;
}
