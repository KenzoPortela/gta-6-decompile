#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145f179e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145f179e0(void *a1, struct s_145f179e0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v8, *v18;
    uint32_t v2, v6, v17;
    uint128_t v3, v21;
    uint64_t v4, v7, v9, v12, v13, v15, v19;
    uint16_t v5;
    struct s_145f179e0_37 *v10;
    uint8_t v11;
    struct s_145f179e0_39 *v14;
    struct s_145f179e0_40 *v16;
    struct s_145f179e0_34 *v20, *v24;
    struct s_145f179e0_35 *v22, *v23;
    struct s_145f179e0_1 *v25;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (void *)a5;
    *(uint128_t *)a1 = 0;
    if (a2->f0x156_8 == 2) {
        *(ptr_u *)v1 = a2;
        v2 = a6;
        v3 = *(uint128_t *)a4;
        local_b0 = (uint64_t)a1;
        local_68 = v3;
        sub_140038650(a2, a1, a3, &local_68, v2);
        *(uint32_u *)local_a0 = 0xffffffff;
        *(uint8_t *)&local_a0[4] = 1;
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v5 = *(uint16_u *)v4;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v6 = *(uint16_u *)v4;
            }
            *(uint16_u *)v4 = v6 + 1;
            v7 = a2->f0x38_64;
            local_a8 = v7;
            if (v7 != 0) {
                v8 = (void *)*(uint64_t __seg_gs *)0x58;
                v9 = *(uint64_u *)v8 + 4842;
                v10 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v10->f0x8_8;
                if (*(uint16_u *)v9 == 0) {
                    v12 = 0;
                } else {
                    v13 = *(uint64_u *)(local_a8 + 168);
                    v14 = (struct s_145f179e0_39 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    do {
                        if (v11 == 0) {
                            sub_1455db994();
                            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v11 = v16->f0x8_8;
                        }
                        if (v14->f0x0_64 == v13) {
                            v14->f0x8_16 = v14->f0x8_16 + 1;
                            *(uint32_u *)local_a0 = v15;
                            goto L_b4;
                        }
                        v12 = *(uint16_u *)v9;
                        v15 = v15 + 1;
                        v14 = (void *)v14 + 16;
                    } while (v15 < v12);
                }
                v17 = (uint16_t)v12;
                *(uint16_u *)v9 = v12 + 1;
                *(uint32_u *)local_a0 = v17;
                if (v11 == 0) {
                    sub_1455db994();
                }
                v18 = *(ptr_u *)(local_a8 + 168);
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v17 << 4);
                *(ptr_u *)(v19 + 4848) = v18;
                *(uint16_u *)(v19 + 4856) = 1;
                sub_1400716e0(v18 + 8);
            }
        }
    L_b4:
        *(ptr_u *)&local_a0[8] = a2;
        v20 = (struct s_145f179e0_34 *)a2->f0x38_64;
        *(ptr_u *)&local_a0[16] = v20;
        if (v20 == NULL) {
            v21 = *(uint128_t *)local_b0;
        } else {
            v22 = *(ptr_u *)v20->f0xa8_64;
            v21 = *(uint128_t *)local_b0;
            v23 = (*(uint8_t *)(v22->f0x80_64 + 26) & 0x20) == 0 ? v22 : NULL;
            while ((void *)v20 != v23) {
                v24 = (struct s_145f179e0_34 *)v20->f0x88_64;
                if (v24 == NULL) {
                    v20 = NULL;
                } else {
                    v25 = (struct s_145f179e0_1 *)v24->f0x80_64;
                    local_88 = *(uint128_t *)a4;
                    sub_140038650(v25, &local_78, v20->f0xb0_64, &local_88, v2);
                    v21 = v_fadd32x4(v21, local_78);
                    *(ptr_u *)v1 = v25;
                    v20 = (struct s_145f179e0_34 *)v20->f0x88_64;
                }
            }
        }
        *(uint128_t *)local_b0 = v21;
        sub_140735f40(local_a0);
    } else {
        *(uint64_u *)v1 = sub_1402c4ea0(a2);
    }
    return;
}
