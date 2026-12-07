#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142029870.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/peds/peds_145b61a70.h"

void *sub_142029870(struct s_142029870_0 *a1, struct s_14179e3c0_0 *a2)
{
    uint32_t v1, v2, v4, v5, v6;
    int32_t v3, v11;
    void *v7, *v12;
    struct s_142029870_32 *v8;
    struct s_142029870_33 *v9;
    uint64_t v10, v14;
    struct class_146567660 *v13;

    v1 = a1->f0x4_32;
    v2 = *(uint8_t *)&g_1499aac7c != 0 ? (uint32_t)12 : 0x1ffff;
    v3 = v2 + 330;
    if ((int32_t)v1 <= v3) {
        v4 = v2 + 339;
        if (v1 < v4 && a1->f0x0_32 < v4) {
            sub_145761eb0(a1, v4);
        }
        a1->f0x4_32 = v4;
        v5 = v1;
        do {
            v6 = v5 + 1;
            *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v5 << 3)) = 0;
            v5 = v6;
        } while (v4 != v5);
    }
    v7 = (void *)a1->f0x8_64;
    v8 = *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v3 << 3));
    if (v8 == NULL) {
        v9 = (struct s_142029870_33 *)sub_144f97130(48);
        if (v9 != NULL) {
            v9->f0x0_64 = 0;
            v9->f0x8_32 = 0;
            *(v256_u *)((void *)v9 + 16) = v256(0, 0, 0, 0);
        }
        v10 = (uint32_t)(v3 << 3);
        *(ptr_u *)(v7 + v10) = v9;
        v8 = *(ptr_u *)(a1->f0x8_64 + v10);
    }
    v11 = v8->f0x24_32;
    if (v11 < 1) {
        if ((v8->f0x20_32 | v11) != 0) {
            v8->f0x24_32 = 1;
            if (v11 == 0) {
                *(uint64_u *)v8->f0x28_64 = 0;
            }
        } else {
            sub_14166a740((void *)v8 + 32, 1);
            v8->f0x24_32 = 1;
            *(uint64_u *)v8->f0x28_64 = 0;
        }
    }
    v12 = *(ptr_u *)v8->f0x28_64;
    if (v12 == NULL) {
        v13 = (struct class_146567660 *)sub_144f97130(56);
        if (v13 != NULL) {
            v14 = sub_145b61a70(a1, *(uint8_t *)&g_1499aac7c != 0 ? (uint32_t)342 : 0x20149);
            v13->f0x8_64 = 0;
            v13->f0x10_32 = 0;
            v13->vt = (void *)&g_146567660;
            v13->f0x18_64 = v14;
            v13->f0x20_64 = (uint64_t)a2;
            v13->f0x28_64 = 0;
            v13->f0x30_32 = 0;
            sub_14179e3c0(a2, v13);
            v13->vt = (void *)&g_146567660;
        }
        *(ptr_u *)v8->f0x28_64 = v13;
        v12 = *(ptr_u *)v8->f0x28_64;
    }
    return v12;
}
