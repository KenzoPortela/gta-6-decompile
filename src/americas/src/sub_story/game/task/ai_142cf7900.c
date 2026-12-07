#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf7900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_142cf7600.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142cf7900(struct s_142cf7900_0 *a1, struct s_142cf7900_1 *a2)
{
    void *v1, *v11, *v12, *v13, *v14, *v15;
    struct s_14048cb70_1 *v2;
    struct s_142cf7900_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    uint8_t local_a8[32];
    uint8_t local_88[21];
    uint8_t local_70[32];
    uint64_t local_48;

    v1 = (void *)a1 + 32;
    *(v256_u *)local_a8 = *(v256_u *)a1;
    sub_145072400(local_88, v1);
    local_48 = 0;
    v2 = (struct s_14048cb70_1 *)a1->f0x60_64;
    if (v2 != NULL) {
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
                v12 = v11 + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                *(uint64_u *)v12 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(v12 + 8) = 0;
                }
                *(uint64_u *)(v12 + 12) = 0x1ffff0001ffff;
                *(uint32_u *)(v12 + 20) = 0x1ffff;
                v13 = v12 + 24;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfc;
                local_48 = (uint64_t)v12;
                sub_14048cb70(v12, v2);
                goto L_b12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b12:
    *(v256_u *)a1 = *(v256_u *)a2;
    a1->f0x2d_64 = a2->f0x2d_64;
    v14 = (void *)a2 + 32;
    *(uint128_t *)v1 = *(uint128_t *)v14;
    v15 = (void *)a2 + 56;
    sub_1453c60b0((void *)a1 + 56, v15);
    a1->f0x50_64 = a2->f0x50_64;
    sub_1452a3c20((void *)a1 + 96, a2->f0x60_64);
    *(v256_u *)a2 = *(v256_u *)local_a8;
    *(uint128_t *)v14 = *(uint128_t *)local_88;
    a2->f0x2d_64 = *(uint64_u *)&local_88[13];
    sub_1453c60b0(v15, local_70);
    a2->f0x50_64 = *(uint64_u *)&local_70[24];
    sub_1452a3c20((void *)a2 + 96, local_48);
    sub_1452a2430(&local_48);
    return;
}
