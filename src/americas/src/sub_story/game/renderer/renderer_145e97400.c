#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e97400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/physics/physics_145974990.h"

void sub_145e97400(struct s_145e97400_0 *a1)
{
    struct s_145e97400_32 *v1;
    struct s_145e97400_33 *v2;
    uint32_t v3, v5, v7, v8, v13, v14, v15, v19, v23, v25;
    struct s_145e97400_37 *v4;
    struct s_145e97400_38 *v6;
    void *v9, *v16;
    struct s_145e97400_39 *v10;
    uint64_t v11, v12;
    struct s_145e97400_40 *v17;
    struct s_145e97400_41 *v18;
    struct s_145e97400_34 *v20;
    struct s_144f3ea40_0 *v21;
    struct s_145e97400_35 *v22;
    struct s_145e97400_36 *v24;
    struct s_145e97400_42 *v26;
    uint8_t local_54[12];
    uint64_t local_48;

    sub_1453588a0(a1->f0x48_64, &local_48);
    v1 = (struct s_145e97400_32 *)local_48;
    if (v1 == NULL) {
        a1->f0xa0_32 = a1->f0xa0_32 & 0xfff87fff;
        return;
    }
    v2 = (struct s_145e97400_33 *)sub_141741680(a1);
    if (v2 == NULL) {
        a1->f0xa0_32 = a1->f0xa0_32 & 0xfff87fff;
        return;
    }
    v3 = a1->f0xa0_32;
    if ((int16_t)v3 < 0) {
        v4 = (struct s_145e97400_37 *)sub_144da10f0(v2->f0x9c_32);
        if (v4 == NULL) {
            v5 = v3;
        } else {
            v6 = (struct s_145e97400_38 *)sub_144eb7510(v4->f0x650_64, 114);
            if (v6 == NULL || v6->f0x9b8_64 == 0) {
                v5 = v3;
            } else {
                v7 = v6->f0x9c0_32;
                sub_1454f86a0(local_54, v1->f0x60_32, 0);
                if (*(uint32_u *)local_54 != v7) {
                    v5 = v3;
                } else {
                    sub_1459750f0(a1, v6, v1);
                    v5 = a1->f0xa0_32;
                }
            }
        }
    } else {
        v5 = v3;
    }
    if ((v5 >> 16) & 1) {
        v8 = a1->f0x13c_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x140_64;
            v10 = *(ptr_u *)&g_14abbe2e8;
            v11 = (uint64_t)v8 << 2;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(v9 + v12);
                if (v13 == 0x1ffff) goto continue_b28;
                v14 = v13 & 0x1ffff;
                v15 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v10->f0x30_32) != 0) goto continue_b28;
                if ((v15 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b28;
                v16 = (void *)v10->f0x0_64;
                if (v16 == NULL) goto continue_b28;
                v17 = (struct s_145e97400_40 *)sub_1452feab0(*(uint32_u *)(v16 + v14 * v10->f0x8_32 + 156));
                if (v17 == NULL) goto continue_b28;
                v18 = (struct s_145e97400_41 *)sub_144eb7520(v17->f0x70_64, 1, 0);
                if (v18 == NULL) goto continue_b28;
                v19 = v1->f0x60_32;
                *(uint32_u *)&local_54[8] = v18->f0xa70_32;
                sub_1454f86a0(local_54, v19, 0);
                if (*(uint32_u *)local_54 == *(uint32_u *)&local_54[8]) {
                    v18->f0xb2b_8 = v18->f0xb2b_8 | 0x10;
                }
            continue_b28:
                v12 = v12 + 4;
            } while (v11 != v12);
            v5 = a1->f0xa0_32;
        }
        a1->f0x13c_32 = 0;
    }
    if (!((v5 >> 17) & 1)) {
        a1->f0xa0_32 = a1->f0xa0_32 & 0xfff87fff;
        return;
    }
    v20 = (struct s_145e97400_34 *)sub_144da10f0(v2->f0x9c_32);
    if (v20 != NULL) {
        v21 = (struct s_144f3ea40_0 *)v20->f0x650_64;
        v22 = (struct s_145e97400_35 *)sub_144eb7510(v21, 1);
        if (v22 != NULL) {
            v23 = v22->f0xa70_32;
            sub_1454f86a0(local_54, v1->f0x60_32, 0);
            if (*(uint32_u *)local_54 == v23) {
                sub_1413f1060(v22, 0, 0, 0);
            }
        } else {
            v24 = (struct s_145e97400_36 *)sub_144eb7510(v21, 141);
            if (v24 != NULL) {
                v25 = v24->f0x190_32;
                sub_1454f86a0(local_54, v1->f0x60_32, 0);
                if (*(uint32_u *)local_54 == v25) {
                    v24->f0x254_16 = 1;
                }
            }
        }
    }
    if (v1->f0x50_8 == 1) {
        v26 = (struct s_145e97400_42 *)sub_144f12500(v2->f0x9c_32);
        if (v26 != NULL) {
            v26->f0x21b_8 = v26->f0x21b_8 | 4;
        }
    }
    a1->f0xa0_32 = a1->f0xa0_32 & 0xfff87fff;
    return;
}
