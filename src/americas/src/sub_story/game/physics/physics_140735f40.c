#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140735f40(struct s_140735f40_0 *a1)
{
    uint32_t v1, v5;
    struct s_140735f40_35 *v2;
    uint8_t v3, v4, v18;
    struct s_140735f40_33 *v6, *v12, *v15, *v23;
    void *v7, *v8;
    uint16_t v9, v19;
    struct s_140735f40_36 *v10;
    uint64_t v11, v13, v14, v16, v20, v22, v24;
    uint32_t v17, v21;

    if (a1->f0x4_8 != 1) {
        return;
    }
    a1->f0x4_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v3 = v2->f0x8_8;
    if (v1 < 0) {
        v4 = v3;
    } else {
        if (v3 != 0) {
            v5 = v1;
        } else {
            sub_1455db994();
            v5 = a1->f0x0_32;
        }
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7 = (void *)v6 + ((int64_t)v5 << 4);
        v8 = v7 + 4856;
        v9 = *(uint16_u *)v8;
        *(uint16_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)(v7 + 4848);
            v11 = v10->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v12->f0x1440_8 = 1;
                v13 = sub_1400063f0();
                v12->f0x1438_64 = v13;
            } else {
                v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v13 != v11) {
                sub_1402c59f0((void *)v10 + 8);
            }
            v6 = (struct s_140735f40_33 *)*(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)((void *)v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = (struct s_140735f40_33 *)__clobbered_rdx;
            }
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v14 = *(uint16_u *)v14 - 1;
        }
        a1->f0x0_32 = 0xffffffff;
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v4 == 0) {
        sub_1455db994();
        v15 = (struct s_140735f40_33 *)*(uint64_t __seg_gs *)0x58;
        v16 = v15->f0x0_64 + 4976;
        v17 = (uint32_t)*(uint16_u *)v16 - 1;
        v18 = *(uint8_t *)(*(uint64_u *)((void *)v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v16 = v17;
        if (v18 != 0) {
            v19 = v17;
        } else {
            sub_1455db994();
            v19 = *(uint16_u *)v16;
        }
    } else {
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v21 = (uint32_t)*(uint16_u *)v20 - 1;
        *(uint16_u *)v20 = v21;
        v19 = v21;
    }
    if (v19 != 0) {
        return;
    }
    v22 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v23->f0x1440_8 = 1;
        v24 = sub_1400063f0();
        v23->f0x1438_64 = v24;
    } else {
        v24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v24 != v22), 1)) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
