#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fd13e0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/system/system_145750940.h"

void sub_141fd13e0(struct class_1463445a0 *a1, struct s_141fd13e0_1 *a2, struct s_141fd13e0_2 *a3, struct s_141fd13e0_3 *a4)
{
    struct s_141fd13e0_2 *v1, *v3, *v8, *v9, *v10, *v12, *v14, *v16;
    uint8_t v2, v6, v11, v22;
    uint64_t v4, v5, v7, v17, v19, v23, v24;
    uint32_t v13, v15, v18;
    struct s_140692b50_0 *v20;
    void *v21;
    uint8_t local_55;
    uint8_t local_54[4];
    uint64_t local_50;
    uint8_t local_41[1];

    v1 = (struct s_141fd13e0_2 *)a3->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141fd13e0_2 *)v1->f0x28_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (*(uint8_t *)(v3->f0x10_64 + 865) & 4) >> 2;
        }
    }
    v4 = a1->f0x10_64;
    v5 = sub_1405fdc00(a2->f0x10_64);
    v6 = 1;
    v7 = 1 - (int64_t)(int32_t)a1->f0x384_32;
    if ((uint8_t)v5 != 0) {
        local_55 = v5;
        v8 = (struct s_141fd13e0_2 *)sub_1404e8910(a1, (uint32_t)v7);
        if (v8 != NULL) {
            v9 = (struct s_141fd13e0_2 *)v8->f0x28_64;
            if (v9 != NULL) {
                v9 = (struct s_141fd13e0_2 *)v9->f0x28_64;
                if (v9 != NULL) {
                    v10 = (struct s_141fd13e0_2 *)v9->f0x10_64;
                    v11 = (v10->f0x361_8 & 4) >> 2;
                    v6 = 0;
                    v5 = ((uint64_t)v10 & 0xffffffffffffff00) | local_55;
                    v12 = v8;
                    goto L_b5;
                }
            }
            v6 = 0;
            v11 = 0;
            v12 = v8;
            v8 = v9;
        } else {
            v12 = NULL;
            v11 = 0;
        }
        v5 = ((uint64_t)v8 & 0xffffffffffffff00) | local_55;
    } else {
        v11 = 0;
        v12 = NULL;
    }
L_b5:
    if (v2 != 0) {
        local_55 = v5;
        if (v11 == 0) {
            local_50 = 0;
            v13 = (v5 & 0xffffffffffffff00) | 1;
            v14 = a3;
            *(uint32_u *)local_54 = v13;
            goto L_b27;
        }
        v15 = a1->f0x384_32;
        v16 = v15 == 0 ? v12 : a3;
        local_50 = (uint64_t)v16;
        v5 = ((uint64_t)v16 & 0xffffffffffffff00) | local_55;
        if (v15 == 0) {
            v14 = a3;
            goto L_b16;
        }
    } else {
        if (v11 == 0) {
            a4->f0x32_16 = 0;
            return;
        }
        local_50 = 0;
    }
    if (v12 == NULL) {
        a4->f0x32_16 = 0;
        return;
    }
    v14 = v12;
L_b16:
    v17 = local_50;
    local_55 = v5;
    if (v17 == 0) {
        local_50 = 0;
        v18 = (v5 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_54 = v18;
    } else {
        *(uint8_t *)local_54 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_140004810)(v14->f0x28_64);
        v19 = ((int32_t (*)(FD_ANYARGS))sub_140004810)(*(uint64_u *)(local_50 + 40));
        if (*(uint8_t *)local_54 != (uint8_t)v19) {
            v20 = (struct s_140692b50_0 *)local_50;
            local_50 = (uint64_t)v20;
            sub_140692b50(v20);
            sub_145750940(local_50, v4);
            sub_142524eb0(local_50, v4);
        }
        *(uint32_u *)local_54 = 0;
    }
L_b27:
    if ((uint8_t)sub_142c3bef0(a1, local_41) != 0) {
        if (a4->f0x10_8 == 1) {
            v21 = (void *)v14->f0x348_64;
            if (v21 != NULL) {
                VCALL(v21, 11)(v21);
            }
            v22 = local_55 | ((int8_t)v14->f0x11c9_8 < 0);
            local_55 = v22;
            if (v22 == 0) {
                sub_140692b50(v14);
                sub_145750940(v14, v4);
            }
        }
        sub_142524eb0(v14, v4);
        if (*(uint8_t *)local_54 == 0) {
            sub_142524eb0(local_50, v4);
        }
    }
    v23 = ((int32_t (*)(FD_ANYARGS))sub_140004810)(a3->f0x28_64);
    *(uint8_t *)((void *)a4 + (int32_t)a1->f0x384_32 + 50) = v23;
    if (v6 == 0) {
        v24 = ((int32_t (*)(FD_ANYARGS))sub_140004810)(v12->f0x28_64);
    } else {
        v24 = 0;
    }
    *(uint8_t *)((void *)a4 + v7 + 50) = v24;
    return;
}
