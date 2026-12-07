#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dafc90.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_1420942d0.h"
#include "americas/src/sub_story/game/scene/scene_143d34d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fbb0.h"

void *sub_145dafc90(struct s_1412b2e90_0 *a1, struct s_14179e3c0_0 *a2)
{
    struct s_145dafc90_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4, v8;
    struct s_145dafc90_33 *v5;
    void *v6;
    struct class_146546730 *v7;

    v1 = (struct s_145dafc90_32 *)sub_1412b2e90(a1, 195);
    v2 = v1->f0x24_32;
    if ((int32_t)v2 < 8) {
        v3 = v2 > 7;
        if (!v3) {
            if (v1->f0x20_32 <= 7) {
                sub_14166a740((void *)v1 + 32, 8);
                v1->f0x24_32 = 8;
                v4 = (int32_t)v2;
                goto L_b6;
            }
        }
        v1->f0x24_32 = 8;
        if (v3) goto L_b1;
        v4 = (int32_t)v2;
        do {
        L_b6:
            *(uint64_u *)(v1->f0x28_64 + (v4 << 3)) = 0;
            v4 = v4 + 1;
        } while (v4 != 8);
    }
L_b1:
    v5 = (struct s_145dafc90_33 *)v1->f0x28_64;
    v6 = (void *)v5->f0x38_64;
    if (v6 == NULL) {
        v7 = (struct class_146546730 *)sub_144f97130(56);
        if (v7 != NULL) {
            v8 = sub_145b3fc50(a1);
            v7->f0x8_64 = 0;
            v7->f0x10_32 = 0;
            v7->vt = (void *)&g_146546730;
            v7->f0x18_64 = v8;
            v7->f0x20_64 = (uint64_t)a2;
            v7->f0x28_64 = 0;
            v7->f0x30_32 = 0;
            sub_14179e3c0(a2, v7);
            v7->vt = (void *)&g_146546730;
            v5 = (struct s_145dafc90_33 *)v1->f0x28_64;
        }
        v5->f0x38_64 = (uint64_t)v7;
        v6 = *(ptr_u *)(v1->f0x28_64 + 56);
    }
    return v6;
}
