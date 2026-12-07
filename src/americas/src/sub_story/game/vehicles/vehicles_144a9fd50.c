#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a9fd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_140447750.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a9ff10.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144a9fd50(struct s_144a9fd50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v13, v15;
    struct s_144a9fd50_32 *v3;
    uint32_t v4, v6, v8, v9, v11, v12;
    struct s_144a9fd50_35 *v5;
    struct s_144a9fd50_33 *v7;
    struct s_144a9fd50_34 *v10;
    struct s_144a9fd50_36 *v14;
    void *v16;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9fd50_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (a2 == 0) {
        v5 = (struct s_144a9fd50_35 *)sub_14520f7a0(v4);
        if (v5 != NULL) {
            v6 = v5->f0x14_32;
            if ((v6 >> 8) & 1) {
                v5->f0x14_32 = v6 & 0xfffffeff;
                if ((v5->f0x28_64 | v5->f0x18_64) != 0) {
                    ((fn_t)v5->f0x30_64)((void *)v5 + 24, 40); return;
                }
            }
        }
    } else {
        if ((uint8_t)sub_140447750(v4) != 0) {
            v7 = (struct s_144a9fd50_33 *)sub_14520f7a0(v4);
            v8 = v7->f0x14_32;
            if (!((v8 >> 8) & 1)) {
                v7->f0x14_32 = v8 | 0x100;
                if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                    ((fn_t)v7->f0x30_64)((void *)v7 + 24, 40);
                }
            }
            v9 = v7->f0x3d8_32;
            if (v9 != 0x1ffff) {
                v10 = *(ptr_u *)&g_14abbe2e8;
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0) {
                    if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                        v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
                        sub_142da4250(v7, v13); return;
                    }
                }
            }
            v13 = 0;
            sub_142da4250(v7, v13); return;
        }
        v14 = (struct s_144a9fd50_36 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v3, 0x20043, 0, 1, 5);
        if (v14 == NULL) {
            return;
        }
        v15 = v14->f0x70_64;
        v16 = (void *)(((uint64_t)v14 + 31) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16);
        }
        if (v16 != NULL) {
            *(ptr_u *)(v16 + 8) = v3;
        }
        v14->f0x60_64 = (uint64_t)sub_144a9ff10;
        v14->f0x68_64 = (uint64_t)sub_1408d04c0;
        v14->f0x70_64 = (uint64_t)sub_140004380;
    }
    return;
}
