#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433f0660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f07a0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_1433f0660(struct s_1433f0660_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v12, v13, v14;
    struct s_1433f0660_32 *v2;
    uint64_t v8, v9;
    struct s_1433f0660_33 *v10;
    struct s_1433f0660_34 *v11;
    struct s_1433f0660_35 *v15;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if ((a1->f0xfc_8 & 1) == 0) {
        if ((uint8_t)sub_14526dfb0(a1) == 0) {
            return;
        }
    }
    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v5 = ~v4 & v2->f0x30_32;
        if (v5 == 0) {
            v6 = v1 & 0xfffe0000;
            v7 = v4 & 0x7fe0000;
            if (v7 == v6) {
                v8 = v2->f0x0_64;
                if (v8 != 0) {
                    v9 = v8 + v3 * v2->f0x8_32;
                    VCALL(a1, 1)(a1, v6, v7, v5);
                    v10 = *(ptr_u *)&g_14abb6918;
                    v11 = *(ptr_u *)&g_14abbe2e8;
                    v12 = (uint32_t)((a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v13 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                    v14 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000;
                    *(uint32_u *)local_48 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
                    *(ptr_u *)local_38 = local_48;
                    *(uint32_u *)&local_48[4] = v14 | v13;
                    *(ptr_u *)&local_48[8] = a1;
                    *(ptr_u *)&local_38[8] = (void *)sub_1433f07a0;
                    *(ptr_u *)&local_38[16] = (void *)sub_1426b1170;
                    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_38);
                    return;
                }
            }
        }
    }
    v15 = (struct s_1433f0660_35 *)a1->f0x18_64;
    if (v15 == NULL) {
        return;
    }
    v15->f0x20_32 = 0;
    return;
}
