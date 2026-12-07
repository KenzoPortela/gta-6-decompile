#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452bde40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/system/system_1404b7180.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/system/system_140f29e00.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1452bde40(struct s_1452bde40_0 *a1)
{
    uint32_t v1, v5, v8, v9;
    struct s_1452bde40_32 *v2;
    uint64_t v3, v4, v6, v15;
    struct s_1452bde40_33 *v7;
    float v10, v11;
    struct s_140092760_0 *v12;
    struct s_1404b7280_0 *v13;
    uint128_t v14;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a1->f0x24_32;
    v2 = (struct s_1452bde40_32 *)a1->f0x10_64;
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = v1;
    for (;;) {
        v6 = a1->f0x28_64 + v3;
        v7 = *(ptr_u *)v6;
        v8 = *(uint32_u *)(v6 + 12);
        v9 = v7->f0x40_32;
        if (v9 == 0xeea25b57 || v9 == 0xa7e2d0e9) {
            v10 = v7->f0x48_f32;
            v11 = v7->f0x4c_f32;
            if (v10 != v11) {
                sub_140092750(&local_48, sub_144d9e2f0(v7, 0xba06594));
                v12 = (struct s_140092760_0 *)local_48;
                local_4c = 0;
                sub_140092760(v12, &local_4c);
                v13 = (struct s_1404b7280_0 *)sub_1404b7120(local_4c, v8, v2);
                if (v13 == NULL) {
                    v13 = *(ptr_u *)*(uint64_u *)(v2->f0x1d0_64 + 8);
                }
                v14 = *(uint32_u *)(a1->f0x28_64 + v3 + 8);
                v15 = *(uint64_u *)(*(uint64_u *)&g_146b15f98 + 16);
                if (v15 != (uint64_t)sub_1452bdf70) {
                    ((fn_t)v15)(*(uint64_u *)&g_1485702c0, v7, v15, v13);
                } else {
                    sub_1452bdf70(__noarg, v7, v14, v13);
                }
                v5 = a1->f0x24_32;
            }
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
        if (v4 >= v5) break;
    }
    return;
}

void sub_1452bdf70(uint64_t a1, struct s_1452bdf70_1 *a2, uint128_t a3, struct s_1404b7280_0 *a4)
{
    struct s_1452bdf70_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t local_90;

    if (a2 != NULL && a4 != NULL) {
        v1 = (struct s_1452bdf70_32 *)sub_144d9e2f0(a2, 0xab95f43a);
        if (v1 != NULL && v1->f0x4_8 == 12) {
            v2 = v1->f0x8_32;
            v3 = a2->f0x4c_f32 == a2->f0x48_f32;
            local_90 = 10;
            sub_1404b7180(a2, a3, &local_90);
            sub_1404b7280(a4, v2, v3, &local_90, a2);
        }
    }
    return;
}
