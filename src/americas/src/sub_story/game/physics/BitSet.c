#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/BitSet.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/physics/physics_1418e72e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145403670.h"

void sub_1440a35d0(void *a1, void *a2)
{
    struct s_1440a35d0_32 *v1;
    struct s_1440a35d0_33 *v2;
    uint64_t v3, v5, v6, v7, v11, v14, v15, v16, v20;
    void *v4, *v13, *v22;
    int32_t v8, v17;
    struct s_1440a35d0_34 *v9, *v10;
    uint32_t v12, v21;
    struct s_1440a35d0_35 *v18, *v19;
    uint64_t local_18;

    v1 = (struct s_1440a35d0_32 *)sub_14044fe00(a2, "BitSet", 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1440a35d0_33 *)sub_1418e72e0(v1, 0x8fac194d);
    v3 = atoi(v2->f0x8_64);
    if (v1->f0x58_32 == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)v1->f0x50_64;
    }
    sub_144096c20(&local_18, v4, (uint16_t)v3);
    v5 = *(uint64_u *)a1;
    v6 = v5 + (uint64_t)a1;
    if (((v6 == 0) | (v5 == 1)) == 0) {
        v7 = *(uint64_u *)&g_149e4ff18;
        if (((v7 <= v6) & (v7 != 0) & (v7 + 0x1000000 > v6)) == 0) {
            sub_144d9c130(v6);
        } else {
            v8 = *(uint32_u *)&g_149e4ff10;
            if (v8 != 0) {
                v9 = *(ptr_u *)&g_149e4ff08;
                v10 = v9;
                v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
                for (;;) {
                    if (v10->f0x0_64 == v6) {
                        v10->f0x10_8 = 0;
                        break;
                    }
                    if (v11 == 24) break;
                    v10 = (void *)v10 + 24;
                    v11 = v11 - 24;
                }
                if (v8 >= 1) {
                    v12 = v8 - 1;
                    v13 = (void *)v9 + (uint64_t)v12 * 24;
                    if (*(uint64_u *)v13 == v6) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v13 + 8);
                        *(uint32_u *)&g_149e4ff10 = v12;
                    }
                }
            }
        }
    }
    sub_145403670(a1, &local_18);
    sub_140194af0(&local_18);
    v14 = local_18;
    v15 = v14 + (uint64_t)&local_18;
    if (((v15 == 0) | (v14 == 1)) != 0) {
        return;
    }
    v16 = *(uint64_u *)&g_149e4ff18;
    if (((v16 <= v15) & (v16 != 0) & (v16 + 0x1000000 > v15)) == 0) {
        sub_144d9c130(v15);
    } else {
        v17 = *(uint32_u *)&g_149e4ff10;
        if (v17 == 0) {
            return;
        }
        v18 = *(ptr_u *)&g_149e4ff08;
        v19 = v18;
        v20 = ((uint64_t)(uint32_t)v17 << 3) + ((uint64_t)(uint32_t)v17 << 4);
        do {
            if (v19->f0x0_64 == v15) {
                v19->f0x10_8 = 0;
                break;
            }
            v19 = (void *)v19 + 24;
            v20 = v20 - 24;
        } while (v20 != 0);
        if (v17 >= 1) {
            v21 = v17 - 1;
            v22 = (void *)v18 + (uint64_t)v21 * 24;
            if (*(uint64_u *)v22 == v15) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v22 + 8);
                *(uint32_u *)&g_149e4ff10 = v21;
            }
        }
    }
    return;
}
