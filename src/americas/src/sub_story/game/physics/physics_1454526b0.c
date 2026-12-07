#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_140234900.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1454526b0_0 *sub_1454526b0(struct s_1454526b0_0 *a1, struct s_1454526b0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v15;
    struct s_1454526b0_37 *v2;
    void *v3, *v14;
    struct s_1454526b0_34 *v5;
    struct s_1454526b0_38 *v6;
    uint8_t v7, v12, v17;
    struct s_1454526b0_39 *v9;
    uint16_t v10, v11;
    int32_t v13;
    struct s_1454526b0_41 *v16;
    struct s_1454526b0_42 *v18;

    a1->f0x8_8 = 0;
    a1->f0xc_32 = 0xffffffff;
    a1->f0x14_8 = 1;
    a1->f0x15_8 = a3;
    a1->f0x10_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v1 == 0) {
            sub_1400716e0(&g_14a95deb8);
            a3 = (uint32_t)a3;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
        *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
        v2 = (struct s_1454526b0_37 *)a2->f0x38_64;
        if (v2 != NULL) {
            v3 = (void *)*(uint64_t __seg_gs *)0x58;
            v4 = v2->f0xa8_64;
            v5 = *(ptr_u *)v3;
            v6 = *(ptr_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v6->f0x8_8;
            v8 = 0;
            v9 = (void *)v5 + 4848;
            for (;;) {
                if (v7 == 0) {
                    sub_1455db994();
                    a3 = (uint32_t)a3;
                }
                v10 = v5->f0x12ea_16;
                if (v8 >= v10) {
                    a1->f0xc_32 = 0xffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        a3 = (uint32_t)a3;
                        sub_1455db994();
                        v11 = v5->f0x12ea_16;
                        v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v5->f0x12ea_16 = (uint64_t)v11 + 1;
                        a1->f0xc_32 = v11;
                        if (v12 != 0) {
                            v13 = v11;
                        } else {
                            sub_1455db994();
                            v13 = a1->f0xc_32;
                        }
                    } else {
                        v5->f0x12ea_16 = v10 + 1;
                        a1->f0xc_32 = v10;
                        v13 = v10;
                        a3 = (uint32_t)a3;
                    }
                    v14 = (void *)v2->f0xa8_64;
                    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v13 << 4);
                    *(ptr_u *)(v15 + 4848) = v14;
                    *(uint16_u *)(v15 + 4856) = 1;
                    sub_1400716e0(v14 + 8);
                    break;
                }
                a3 = (uint32_t)a3;
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v17 = v16->f0x8_8;
                if (v17 != 0) {
                    v7 = v17;
                } else {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = v18->f0x8_8;
                }
                if (v9->f0x0_64 == v4) {
                    a1->f0xc_32 = v8;
                    v9->f0x8_16 = v9->f0x8_16 + 1;
                    break;
                }
                v8 = v8 + 1;
                v9 = (void *)v9 + 16;
            }
            a3 = (uint32_t)a3;
        }
    }
    if ((uint8_t)a3 != 0) {
        a2 = (struct s_1454526b0_1 *)sub_1402c4ea0(a2);
    }
    a1->f0x0_64 = (uint64_t)a2;
    sub_145452990(a1);
    return a1;
}
