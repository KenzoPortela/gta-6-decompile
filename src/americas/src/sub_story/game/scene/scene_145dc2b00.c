#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145dc2b00.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a0180.h"
#include "americas/src/sub_story/game/control/control_143e78c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145b4ae10.h"

void *sub_145dc2b00(struct s_1412b2e90_0 *a1, struct s_14179e3c0_0 *a2)
{
    struct s_145dc2b00_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4, v8;
    struct s_145dc2b00_33 *v5;
    void *v6;
    struct class_1465680c0 *v7;

    v1 = (struct s_145dc2b00_32 *)sub_1412b2e90(a1, 166);
    v2 = v1->f0x24_32;
    if ((int32_t)v2 < 2) {
        v3 = v2 > 1;
        if (!v3) {
            if (v1->f0x20_32 <= 1) {
                sub_14166a740((void *)v1 + 32, 2);
                v1->f0x24_32 = 2;
                v4 = (int32_t)v2;
                goto L_b6;
            }
        }
        v1->f0x24_32 = 2;
        if (v3) goto L_b1;
        v4 = (int32_t)v2;
        do {
        L_b6:
            *(uint64_u *)(v1->f0x28_64 + (v4 << 3)) = 0;
            v4 = v4 + 1;
        } while (v4 != 2);
    }
L_b1:
    v5 = (struct s_145dc2b00_33 *)v1->f0x28_64;
    v6 = (void *)v5->f0x8_64;
    if (v6 == NULL) {
        v7 = (struct class_1465680c0 *)sub_144f97130(56);
        if (v7 != NULL) {
            v8 = sub_145b4ae10(a1);
            v7->f0x8_64 = 0;
            v7->f0x10_32 = 0;
            v7->vt = (void *)&g_1465680c0;
            v7->f0x18_64 = v8;
            v7->f0x20_64 = (uint64_t)a2;
            v7->f0x28_64 = 0;
            v7->f0x30_32 = 0;
            sub_14179e3c0(a2, v7);
            v7->vt = (void *)&g_1465680c0;
            v5 = (struct s_145dc2b00_33 *)v1->f0x28_64;
        }
        v5->f0x8_64 = (uint64_t)v7;
        v6 = *(ptr_u *)(v1->f0x28_64 + 8);
    }
    return v6;
}
