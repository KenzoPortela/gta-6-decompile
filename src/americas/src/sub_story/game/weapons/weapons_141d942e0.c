#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d942e0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b810c0.h"

void *sub_141d942e0(struct s_141d942e0_0 *a1, uint32_t a2, struct s_14179e3c0_0 *a3)
{
    uint32_t v1, v2, v6, v7;
    uint64_t v3, v9, v10, v13;
    struct s_141d942e0_33 *v4, *v5;
    bool v8;
    void *v11;
    struct class_146567580 *v12;

    v1 = a1->f0x4_32;
    if ((int32_t)v1 < 151) {
        if (v1 <= 158 && a1->f0x0_32 <= 158) {
            sub_145761eb0(a1, 159);
        }
        a1->f0x4_32 = 159;
        v2 = v1;
        do {
            *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v2 != 159);
    }
    v3 = a1->f0x8_64 + 1200;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = (struct s_141d942e0_33 *)sub_144f97130(48);
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_32 = 0;
            *(v256_u *)((void *)v5 + 16) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)v3 = v5;
        v4 = *(ptr_u *)(a1->f0x8_64 + 1200);
    }
    v6 = v4->f0x24_32;
    if ((int32_t)v6 <= (int32_t)a2) {
        v7 = a2 + 1;
        v8 = v6 > a2;
        if (!v8) {
            if (v4->f0x20_32 <= a2) {
                sub_14166a740((void *)v4 + 32, v7);
            }
        }
        v4->f0x24_32 = v7;
        if (!v8) {
            v9 = v6;
            for (;;) {
                *(uint64_u *)(v4->f0x28_64 + (v9 << 3)) = 0;
                v9 = v9 + 1;
                if (v7 == v9) break;
            }
        }
    }
    v10 = (uint64_t)a2 << 3;
    v11 = *(ptr_u *)(v4->f0x28_64 + v10);
    if (v11 == NULL) {
        v12 = (struct class_146567580 *)sub_144f97130(56);
        if (v12 != NULL) {
            v13 = sub_145b810c0(a1);
            v12->f0x8_64 = 0;
            v12->f0x10_32 = 0;
            v12->vt = (void *)&g_146567580;
            v12->f0x18_64 = v13;
            v12->f0x20_64 = (uint64_t)a3;
            v12->f0x28_64 = 0;
            v12->f0x30_32 = 0;
            sub_14179e3c0(a3, v12);
            v12->vt = (void *)&g_146567580;
        }
        *(ptr_u *)(v4->f0x28_64 + v10) = v12;
        v11 = *(ptr_u *)(v4->f0x28_64 + v10);
    }
    return v11;
}
