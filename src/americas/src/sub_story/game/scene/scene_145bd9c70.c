#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd9c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145bd9c70(struct s_145bd9c70_0 *a1, struct s_145bd9c70_1 *a2)
{
    uint64_t v1, v3, v5, v6, v12, v13;
    struct s_145bd9c70_1 *v2;
    uint32_t v4, v7, v9, v10;
    uint128_t v8;
    struct s_145bd9c70_36 *v11;
    uint8_t local_118[36];
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[8];

    if (a2 != NULL) {
        v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x8_64);
        if (-v1 == 0) {
            v2 = (struct s_145bd9c70_1 *)a1->f0x10_64;
            if (v2 != NULL) {
                v2->f0x10_64 = (uint64_t)a2;
                a2->f0x18_64 = a1->f0x10_64;
                a1->f0x10_64 = (uint64_t)a2;
                if (a1->f0x8_64 != 0) goto L_145bd9cce;
            } else {
                a1->f0x10_64 = (uint64_t)a2;
            }
            a1->f0x8_64 = (uint64_t)a2;
        L_145bd9cce:
            a1->f0x18_64 = a1->f0x18_64 + 1;
        }
    }
    *(uint64_u *)local_e0 = 32;
    VCALL(a1, 8)(a1, local_e0);
    if (*(uint32_u *)&local_e0[4] == 0) {
        return;
    }
    v3 = sub_1454579f0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_f4 = 0;
    }
    v4 = *(uint32_u *)&local_e0[4];
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)v4 << 2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(local_118 + v6 + 64);
        v8 = VCALL(a1, 9)(a1, v7, &local_f4);
        v9 = (v7 << 8) | (uint8_t)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = local_f4;
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)local_f0 = v9;
            if (v11->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            v10 = local_f4;
            *(uint32_u *)local_f0 = v9;
        }
        *(uint32_u *)&local_f0[4] = v10;
        *(uint32_u *)&local_f0[8] = 0;
        *(uint32_u *)&local_f0[12] = v8;
        v12 = a2->f0x0_64;
        v13 = a2->f0x8_64;
        if (v12 == 0) {
            ((fn_t)v13)(local_f0);
        } else {
            ((fn_t)v13)(v12, local_f0);
        }
        v6 = v6 + 4;
    } while (v5 != v6);
    return;
}
