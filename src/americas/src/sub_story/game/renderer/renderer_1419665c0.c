#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419665c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/network/network_141966870.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_1419665c0(struct s_1419665c0_0 *a1)
{
    uint32_t v1, v9, v11, v12, v16, v18, v19;
    uint64_t v2, v3, v14, v21;
    void *v4, *v13;
    struct s_1419665c0_32 *v5, *v6, *v7;
    struct s_1419665c0_33 *v8;
    struct s_1419665c0_34 *v10;
    struct s_1419665c0_36 *v15;
    struct s_1419665c0_37 *v17;
    struct s_1419665c0_35 *v20;
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_1450e1520(v1);
    v3 = sub_1451cada0(v1);
    if (v2 == 0 || v3 == 0) {
        return;
    }
    v4 = (void *)(v2 + 88);
    v5 = (struct s_1419665c0_32 *)sub_140216ca0(v4, 0x6378d9b9, 1);
    v6 = (struct s_1419665c0_32 *)sub_140216ca0(v4, 0x6378d9b9, 0);
    v7 = v5->f0x20_32 != -1 ? v5 : v6;
    if (v7->f0x20_32 == -1) {
        return;
    }
    v8 = (struct s_1419665c0_33 *)v7->f0x0_64;
    if (v8 == NULL) {
        if (v7->f0x10_32 == 0) {
            return;
        }
    } else {
        if (v8->f0x30_32 == v7->f0x10_32) {
            return;
        }
        v9 = v8->f0x18_32;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abbe2e8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v11 * v10->f0x8_32;
                        if (sub_144eaa5a0(*(uint32_u *)(v13 + v14 + 156)) != 0) goto L_b12;
                    }
                }
            }
        }
    }
    v15 = (struct s_1419665c0_36 *)v7->f0x8_64;
    if (v15 == NULL) {
        return;
    }
    v16 = v15->f0x18_32;
    if (v16 == 0x1ffff) {
        return;
    }
    v17 = *(ptr_u *)&g_14abbe2e8;
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0) {
        return;
    }
    if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return;
    }
    v13 = (void *)v17->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = v18 * v17->f0x8_32;
L_b12:
    v20 = (struct s_1419665c0_35 *)sub_144eaa5a0(*(uint32_u *)(v13 + v14 + 156));
    if (v20 != NULL) {
        v21 = v20->f0x340_64;
        if (v21 != 0) {
            local_2c = 0;
            local_30 = 0;
            if ((uint8_t)sub_1419667b0(a1, v21, &local_2c, &local_30, 1) != 0) {
                sub_141966870(a1, v3 + 1864, local_2c, local_30);
            }
        }
    }
    return;
}
