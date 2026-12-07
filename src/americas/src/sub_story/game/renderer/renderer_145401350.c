#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145401350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2530.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145401350(struct s_145401350_0 *a1, struct s_1455ba040_0 *a2, void *a3)
{
    uint64_t rbp;
    uint8_t v1, v7, v9, v10, v13, v14;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_145401350_34 *v6;
    struct s_145401350_35 *v8;
    struct s_145401350_36 *v11;
    uint32_t v12;
    uint8_t local_41;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xf5_8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)v1 << 3;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v6->f0x8_8 == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)(v2 + v5 + 4);
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v8->f0x8_8;
            if (v9 != 0) {
                v10 = v9;
            } else {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = v11->f0x8_8;
            }
        } else {
            v10 = 1;
            v7 = *(uint32_u *)(v2 + v5 + 4);
        }
        v12 = *(uint64_u *)v4 == 0 ? 0 : (uint32_t)(uint8_t)rbp;
        if (v10 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        v13 = (uint8_t)v12 ^ v7;
        v14 = (v13 & 0x80) ^ ((v13 & 0x40) ^ ((v13 & 0x20) ^ (v13 & 0x10)) ^ ((v13 & 8) ^ (v13 & 4) ^ ((v13 & 2) ^ (((uint8_t)v12 & 0xfe) | (v7 & 1)))));
        rbp = ((uint64_t)v12 & 0xffffffffffffff00) | v14;
        local_41 = v14;
        sub_1400b2530(a2, *(uint32_u *)(v2 + v5), sub_14046e690, a3, &local_41);
        v5 = v5 + 8;
    } while (v3 != v5);
    return;
}
