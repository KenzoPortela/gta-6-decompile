#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142119c40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

uint64_t sub_142119c40(void *a1, struct s_142119c40_1 *a2, struct s_142119c40_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v14, *v18;
    uint64_t v3, v7, v10, v15, v17, v21;
    struct class_14667dec0 *v5;
    uint32_t v6, v9, v12, v13, v16, v19, v20;

    v1 = a2->f0x4_32;
    if (v1 > 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + (v3 << 3);
            if (*(uint64_u *)v4 == 0) {
                *(uint32_u *)a1 = v3;
                v5 = (struct class_14667dec0 *)sub_144f97130(56);
                if (v5 != NULL) {
                    v5->f0x8_64 = 0;
                    v5->f0x10_32 = 0;
                    *(uint128_u *)((void *)v5 + 32) = 0;
                    v5->vt = (void *)&g_14667dec0;
                    v5->f0x30_64 = 0;
                }
                *(ptr_u *)v4 = v5;
                v6 = a3->f0x4_32;
                if (v6 != a3->f0x0_32) {
                    v7 = v6;
                } else {
                    sub_145791040(a3, (v6 > 1 ? v6 >> 1 : 1) + v6);
                    v7 = a3->f0x4_32;
                }
                v8 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v7 + 1;
                *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5;
                return (uint64_t)v5;
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667dec0 *)sub_144f97130(56);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(uint128_u *)((void *)v5 + 32) = 0;
        v5->vt = (void *)&g_14667dec0;
        v5->f0x30_64 = 0;
    }
    v9 = a2->f0x4_32;
    if (v9 != a2->f0x0_32) {
        v10 = v9;
        v11 = (void *)a2->f0x8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a2->f0x4_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            if (v13 != 1) {
                memcpy(v11, v14, (uint64_t)v13 << 3);
            } else {
                *(uint64_u *)v11 = *(uint64_u *)v14;
            }
        }
        v15 = a2->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a2->f0x8_64 = (uint64_t)v11;
        a2->f0x0_32 = v12;
        v10 = a2->f0x4_32;
    }
    a2->f0x4_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v5;
    v16 = a3->f0x4_32;
    if (v16 != a3->f0x0_32) {
        v17 = v16;
        v18 = (void *)a3->f0x8_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v20 = a3->f0x4_32;
        if (v20 != 0) {
            memcpy(v18, a3->f0x8_64, (uint64_t)v20 << 3);
        }
        v21 = a3->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a3->f0x8_64 = (uint64_t)v18;
        a3->f0x0_32 = v19;
        v17 = a3->f0x4_32;
    }
    a3->f0x4_32 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v5;
    return (uint64_t)v5;
}
