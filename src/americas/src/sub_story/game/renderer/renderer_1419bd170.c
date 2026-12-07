#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419bd170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419bd170(struct s_1419bd170_0 *a1, uint8_t a2)
{
    a1->f0xce_8 = (a1->f0xce_8 & 0xfe) | a2;
    sub_1419bd190(a1->f0xa8_64); return;
}

void sub_1419bd190(struct s_1419bd190_0 *a1)
{
    struct s_1419bd190_34 *v1;
    uint64_t v2, v7, v12, v14, v16, v18, v20;
    uint16_t v3, v8;
    uint32_t v4;
    struct s_1419bd190_36 *v5, *v21;
    void *v6, *v13, *v17, *v19;
    struct s_1419bd190_37 *v9;
    uint8_t v10, v11, v22, v23, v24;
    struct s_1419bd190_38 *v15;
    uint8_t local_58[24];

    v1 = *(ptr_u *)(a1->f0x0_64 + 128);
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint8_t *)&local_58[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 == 0) {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        } else {
            v4 = v3;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_1419bd190_36 *)v1->f0x38_64;
        if (v5 != NULL) {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = *(uint16_u *)v7;
            v9 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            v11 = v10;
            if (v8 != 0) {
                v12 = v5->f0xa8_64;
                if (v10 == 0) {
                    v11 = 0;
                    v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v14 = 0;
                    for (;;) {
                        if (v11 == 0) {
                            sub_1455db994();
                            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v11 = v15->f0x8_8;
                        }
                        if (*(uint64_u *)v13 == v12) break;
                        v16 = *(uint16_u *)v7;
                        v14 = v14 + 1;
                        if (v14 >= v16) goto L_b19;
                        v13 = v13 + 16;
                    }
                } else {
                    v17 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v14 = 0;
                    while (*(uint64_u *)v17 != v12) {
                        v14 = v14 + 1;
                        if (v8 == v14) {
                            *(uint32_u *)local_58 = v8;
                            *(uint16_u *)v7 = v8 + 1;
                            v16 = v8;
                            goto L_b23;
                        }
                        v17 = v17 + 16;
                    }
                }
                *(uint32_u *)local_58 = (uint16_t)v14;
                v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v14 << 4) + 4856;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                goto L_b8;
            }
            v16 = 0;
        L_b19:
            *(uint16_u *)v7 = v16 + 1;
            *(uint32_u *)local_58 = (uint16_t)v16;
            if (v11 == 0) {
                sub_1455db994();
            }
        L_b23:
            v19 = (void *)v5->f0xa8_64;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v16 << 4);
            *(ptr_u *)(v20 + 4848) = v19;
            *(uint16_u *)(v20 + 4856) = 1;
            sub_1400716e0(v19 + 8);
        }
    }
L_b8:
    *(ptr_u *)&local_58[8] = v1;
    v21 = (struct s_1419bd190_36 *)v1->f0x38_64;
    *(ptr_u *)&local_58[16] = v21;
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = 0;
        for (;;) {
            v24 = v23 | v21->f0xce_8;
            v21 = (struct s_1419bd190_36 *)v21->f0xa0_64;
            if (v21 != NULL) {
                v23 = v24;
            } else {
                break;
            }
        }
        v22 = (v24 & 1) << 5;
    }
    sub_140735f40(local_58);
    a1->f0x52_8 = (a1->f0x52_8 & 0xdf) | v22;
    return;
}
