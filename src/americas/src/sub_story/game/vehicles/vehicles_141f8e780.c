#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8e780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b8cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f8e780(struct s_141f8e780_0 *a1, struct s_141f8e780_1 *a2, void *a3)
{
    struct s_141f8e780_33 *v1;
    uint16_t v2, v9, v10;
    uint64_t v3, v4, v6, v13, v16, v18, v19;
    struct s_141f8e780_35 *v5, *v15;
    struct s_141f8e780_36 *v7, *v17;
    uint8_t v8, v11;
    void *v12, *v14;

    v1 = (struct s_141f8e780_33 *)a2->f0xa0_64;
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_149f361d0;
    }
    v2 = a1->f0x3e_16;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x28_64;
    }
    if (v2 != 0) {
        v4 = (uint32_t)v2 >> 2;
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v6 = (uint64_t)v5 + (v4 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v5, v2, 0,   &v3);
            *(uint16_u *)((void *)v5 + (v4 << 1) + 0x6200) = 0;
        }
    }
    if (a2->f0x9c_32 != 0) {
        return;
    }
    v7 = (struct s_141f8e780_36 *)a2->f0x90_64;
    v8 = v7->f0x3e_8;
    if (v8 == 3) {
        v9 = 1;
    } else {
        v9 = v7->f0x3c_16;
    }
    v10 = v9 / (uint16_t)((uint64_t)(v8 == 2) * 5 + 1);
    *(uint32_u *)a3 = v10 > 1;
    v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v10 < 2) {
        if (v11 == 0) {
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = a1->f0x2a_16;
            goto L_b23;
        }
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = a1->f0x2a_16;
    } else {
        if (v11 == 0) {
            sub_1455db994();
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = a1->f0x2e_16;
            goto L_b23;
        }
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = a1->f0x2e_16;
    }
    v15 = *(ptr_u *)(*(uint64_u *)v14 + 4776);
    v16 = v7->f0x28_64;
    goto L_b14;
L_b23:
    v17 = (struct s_141f8e780_36 *)a2->f0x90_64;
    v15 = *(ptr_u *)(*(uint64_u *)v12 + 4776);
    if (v17 != NULL) {
        v16 = v17->f0x28_64;
    } else {
        v16 = 0;
    }
L_b14:
    if ((uint16_t)v13 != 0) {
        v18 = (uint32_t)(uint16_t)v13 >> 2;
        v19 = (uint64_t)v15 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v16) {
            *(uint64_u *)v19 = v16;
            v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
            sub_144d9dcb0(v15, v13, 0);
            *(uint16_u *)((void *)v15 + (v18 << 1) + 0x6200) = 0;
        }
    }
    return;
}
