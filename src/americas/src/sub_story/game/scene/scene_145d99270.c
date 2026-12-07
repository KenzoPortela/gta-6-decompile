#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d99270.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_142066220.h"
#include "americas/src/sub_story/game/system/system_14393a140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3f870.h"

void *sub_145d99270(struct s_1412b2e90_0 *a1, struct s_14179e3c0_0 *a2)
{
    struct s_145d99270_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4, v8;
    struct s_145d99270_33 *v5;
    void *v6;
    struct class_14651dfa0 *v7;

    v1 = (struct s_145d99270_32 *)sub_1412b2e90(a1, 187);
    v2 = v1->f0x24_32;
    if ((int32_t)v2 <= 4) {
        v3 = v2 > 4;
        if (!v3) {
            if (v1->f0x20_32 <= 4) {
                sub_14166a740((void *)v1 + 32, 5);
                v1->f0x24_32 = 5;
                v4 = (int32_t)v2;
                goto L_b4;
            }
        }
        v1->f0x24_32 = 5;
        if (v3) goto L_b5;
        v4 = (int32_t)v2;
        do {
        L_b4:
            *(uint64_u *)(v1->f0x28_64 + (v4 << 3)) = 0;
            v4 = v4 + 1;
        } while (v4 != 5);
    }
L_b5:
    v5 = (struct s_145d99270_33 *)v1->f0x28_64;
    v6 = (void *)v5->f0x20_64;
    if (v6 == NULL) {
        v7 = (struct class_14651dfa0 *)sub_144f97130(56);
        if (v7 != NULL) {
            v8 = sub_145b3f910(a1);
            v7->f0x8_64 = 0;
            v7->f0x10_32 = 0;
            v7->vt = (void *)&g_14651dfa0;
            v7->f0x18_64 = v8;
            v7->f0x20_64 = (uint64_t)a2;
            v7->f0x28_64 = 0;
            v7->f0x30_32 = 0;
            sub_14179e3c0(a2, v7);
            v7->vt = (void *)&g_14651dfa0;
            v5 = (struct s_145d99270_33 *)v1->f0x28_64;
        }
        v5->f0x20_64 = (uint64_t)v7;
        v6 = *(ptr_u *)(v1->f0x28_64 + 32);
    }
    return v6;
}
