#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/physics/physics_14016b490.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b73f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5650.h"
#include "americas/src/sub_story/game/audio/audio_14339bd90.h"
#include "americas/src/sub_story/game/system/system_143b16040.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/system/system_1452e4470.h"
#include "americas/src/sub_story/game/renderer/renderer_1453321d0.h"

void sub_1400befc0(struct s_1400befc0_0 *a1)
{
    uint64_t v1, v8, v9, v13, v15;
    void *v2, *v11;
    struct s_14016a240_1 *v3;
    struct s_1400befc0_32 *v4;
    struct s_1453321d0_1 *v5;
    struct s_1400befc0_33 *v6;
    struct s_1400befc0_34 *v7;
    uint128_t v10, v17;
    uint32_t v12, v14, v16;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_88[40];

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_14016a240_1 *)sub_144dd1230(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1400befc0_32 *)sub_144e258f0(v2);
    if (v4 == NULL) {
        v4 = *(ptr_u *)(v2 + 56);
        if (v4 == NULL) {
            return;
        }
        v5 = (void *)a1 + 16;
        if ((uint8_t)sub_1453321d0(v1, v5, 0) == 0) {
            return;
        }
    } else {
        v5 = (void *)a1 + 16;
        if ((uint8_t)sub_1453321d0(v1, v5, v4) == 0) {
            return;
        }
        v6 = (struct s_1400befc0_33 *)v4->f0x170_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_143b16040(a1, v6->f0x460_32) != 0) {
                v7 = (struct s_1400befc0_34 *)v6->f0x450_64;
                v8 = 0;
                while (v7 != NULL) {
                    if ((uint8_t)sub_1453321d0(a1->f0x8_64, a1->f0x68_64 + v8, v7->f0x100_64) == 0) {
                        v9 = a1->f0x68_64 + v8;
                        *(uint8_t *)v9 = 0;
                        *(uint64_u *)(v9 + 48) = 0;
                    }
                    v7 = (struct s_1400befc0_34 *)v7->f0x438_64;
                    v8 = v8 + 80;
                }
            }
        }
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
    sub_14026db50(local_a8, v4, (uint32_t)(uint16_t)v10 | 0x10000);
    v11 = (void *)a1 + 112;
    sub_14016a240(v11, v3, local_a8);
    if (a1->f0x58_32 == 0) {
        sub_1452e4470(v11);
    }
    *(ptr_u *)local_d8 = v2;
    if ((uint8_t)sub_1412b73f0(a1->f0x8_64) == 0) {
        *(ptr_u *)&local_d8[8] = v5;
        a1->f0x48_32 = 0;
        sub_1415d5650(local_d8);
    }
    v12 = a1->f0x64_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = a1->f0x68_64 + v13 * 80;
            if (*(uint8_t *)v15 == 0) {
                v13 = v13 + 1;
            } else {
                v13 = v13 + 1;
                *(uint64_u *)&local_d8[8] = v15;
                *(uint32_u *)(v15 + 56) = v13;
                sub_1415d5650(local_d8);
                v14 = a1->f0x64_32;
            }
        } while (v13 < v14);
    }
    if ((uint8_t)sub_1412b73f0(a1->f0x8_64) == 0 && a1->f0x5c_32 <= 1) {
        if ((a1->f0x58_32 & 0xfffffffe) == 2) {
            v16 = *(uint32_u *)(*(uint64_u *)(v4->f0x8_64 + 32) + 20);
            local_c8 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_c8, local_b8);
            ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_b8, 0,   &v17);
            local_98 = (uint64_t)v2;
            sub_14016b490(v11, local_88);
            *(uint128_t *)&local_88[16] = *(uint128_t *)((void *)a1 + 48);
            *(uint32_u *)&local_88[32] = v17;
            *(uint32_u *)&local_88[36] = v16;
            sub_14339bd90(&local_98);
        }
    }
    return;
}
