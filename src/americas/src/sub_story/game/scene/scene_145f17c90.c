#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f17c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140133fe0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145f17c90(void *a1, struct s_145f17c90_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v5, v7, v10, v11, v13, v17;
    uint16_t v3;
    uint32_t v4, v15;
    void *v6, *v16;
    struct s_145f17c90_37 *v8;
    uint8_t v9;
    struct s_145f17c90_39 *v12;
    struct s_145f17c90_40 *v14;
    struct s_145f17c90_34 *v18, *v22;
    uint128_t v19;
    struct s_145f17c90_35 *v20, *v21;
    struct s_145f17c90_1 *v23;
    uint64_t local_88;
    uint8_t local_80[24];
    uint128_t local_68;

    *(ptr_u *)a4 = a2;
    *(uint128_t *)a1 = 0;
    if (a2->f0x156_8 != 2) {
        return;
    }
    v1 = a5;
    sub_140133fe0(a2, a1, a3, v1);
    *(uint32_u *)local_80 = 0xffffffff;
    *(uint8_t *)&local_80[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = a2->f0x38_64;
        local_88 = v5;
        if (v5 != 0) {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v8->f0x8_8;
            if (*(uint16_u *)v7 == 0) {
                v10 = 0;
            } else {
                v11 = *(uint64_u *)(local_88 + 168);
                v12 = (struct s_145f17c90_39 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v13 = 0;
                do {
                    if (v9 == 0) {
                        sub_1455db994();
                        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v9 = v14->f0x8_8;
                    }
                    if (v12->f0x0_64 == v11) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        *(uint32_u *)local_80 = v13;
                        goto L_b3;
                    }
                    v10 = *(uint16_u *)v7;
                    v13 = v13 + 1;
                    v12 = (void *)v12 + 16;
                } while (v13 < v10);
            }
            v15 = (uint16_t)v10;
            *(uint16_u *)v7 = v10 + 1;
            *(uint32_u *)local_80 = v15;
            if (v9 == 0) {
                sub_1455db994();
            }
            v16 = *(ptr_u *)(local_88 + 168);
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4);
            *(ptr_u *)(v17 + 4848) = v16;
            *(uint16_u *)(v17 + 4856) = 1;
            sub_1400716e0(v16 + 8);
        }
    }
L_b3:
    *(ptr_u *)&local_80[8] = a2;
    v18 = (struct s_145f17c90_34 *)a2->f0x38_64;
    *(ptr_u *)&local_80[16] = v18;
    if (v18 == NULL) {
        v19 = *(uint128_t *)a1;
    } else {
        v19 = *(uint128_t *)a1;
        v20 = *(ptr_u *)v18->f0xa8_64;
        v21 = (*(uint8_t *)(v20->f0x80_64 + 26) & 0x20) == 0 ? v20 : NULL;
        while ((void *)v18 != v21) {
            v22 = (struct s_145f17c90_34 *)v18->f0x88_64;
            if (v22 == NULL) {
                v18 = NULL;
            } else {
                v23 = (struct s_145f17c90_1 *)v22->f0x80_64;
                sub_140133fe0(v23, &local_68, v18->f0xb0_64, v1);
                v19 = v_fadd32x4(v19, local_68);
                *(ptr_u *)a4 = v23;
                v18 = (struct s_145f17c90_34 *)v18->f0x88_64;
            }
        }
    }
    *(uint128_t *)a1 = v19;
    sub_140735f40(local_80);
    return;
}
