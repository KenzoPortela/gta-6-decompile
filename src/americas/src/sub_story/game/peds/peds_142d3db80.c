#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3db80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_1452a2ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142d3db80(struct class_146369b70 *a1, struct s_142d3db80_1 *a2, struct s_1408b0940_1 *a3)
{
    uint64_t v1, v4, v5, v6, v7, v10, v15, v16, v17, v18, v21;
    struct s_1408b0940_0 *v2, *v13;
    struct s_142d3db80_35 *v3;
    bool v8, v19;
    uint32_t v9, v20;
    void *v11, *v12, *v22, *v23;
    struct s_142d3db80_37 *v14;
    uint32_t local_2c;

    if (sub_144f20050(a2->f0x9c_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        local_2c = 0;
    }
    v2 = (struct s_1408b0940_0 *)a1->f0x110_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_14a02df88;
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v2 = v11 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                *(uint64_u *)v2 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v1 == 0) {
                    *(uint32_u *)((void *)v2 + 8) = 0;
                }
                *(uint64_u *)((void *)v2 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)((void *)v2 + 20) = 0x1ffff;
                v12 = (void *)v2 + 24;
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfc;
                a1->f0x110_64 = (uint64_t)v2;
                goto L_b18;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b18:
    sub_1452a2ca0(v2, &local_2c);
    v13 = (struct s_1408b0940_0 *)a1->f0x110_64;
    if (v13 != NULL) {
        sub_14048b180(v13, a3, a2->f0x9c_32, 7);
        return;
    }
    v14 = *(ptr_u *)&g_14a02df88;
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) break;
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
        v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
        v19 = v15 == v18;
        if (v15 == v18) {
            v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
            v21 = v14->f0x28_64 + v16;
            *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
            v22 = (void *)v14->f0x0_64;
            if (v22 == NULL) break;
            v13 = v22 + v14->f0x8_32 * (uint32_t)v15;
            if (v14->f0x18_64 != 0) {
                sub_14004c030(v14, v13);
            }
            *(uint64_u *)v13 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v1 == 0) {
                *(uint32_u *)((void *)v13 + 8) = 0;
            }
            *(uint64_u *)((void *)v13 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)((void *)v13 + 20) = 0x1ffff;
            v23 = (void *)v13 + 24;
            *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfc;
            a1->f0x110_64 = (uint64_t)v13;
            sub_14048b180(v13, a3, a2->f0x9c_32, 7);
            return;
        }
        v15 = v19 ? v15 : v18;
    }
    __trap("bp");
}
