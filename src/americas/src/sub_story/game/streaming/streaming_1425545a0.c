#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1425545a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"

void sub_1425545a0(struct s_1425545a0_0 *a1, struct s_1413b7360_1 *a2)
{
    struct s_1425545a0_32 *v1;
    struct s_1412f1610_0 *v2;
    uint32_t v3, v5, v6, v9, v11, v12;
    struct s_1425545a0_33 *v4;
    void *v7, *v13;
    struct s_1412f1610_0 *v8;
    struct s_1425545a0_34 *v10;
    struct s_1412f1610_0 *v14;

    v1 = (struct s_1425545a0_32 *)sub_142525be0(a1->f0x20_64);
    if (v1 != NULL) {
        v2 = (struct s_1412f1610_0 *)sub_144dd11e0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (a2 == NULL) {
                sub_1412f1610(v2, 0xf8c4fcf4);
            } else {
                sub_1413b7360(v2, a2, 0, 0xf8c4fcf4);
            }
        }
    }
    v3 = a1->f0x4c_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    v8 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
                    if (v8 != NULL) {
                        if (a2 == NULL) {
                            sub_1412f1610(v8, 0xf8c4fcf4);
                        } else {
                            sub_1413b7360(v8, a2, 0, 0xf8c4fcf4);
                        }
                    }
                }
            }
        }
    }
    v9 = a1->f0x48_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = *(ptr_u *)&g_14abbe2e8;
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) != 0) {
        return;
    }
    if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
        return;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(v13 + v11 * v10->f0x8_32 + 156));
    if (v14 != NULL) {
        if (a2 == NULL) {
            sub_1412f1610(v14, 0xf8c4fcf4); return;
        }
        sub_1413b7360(v14, a2, 0, 0xf8c4fcf4); return;
    }
    return;
}
