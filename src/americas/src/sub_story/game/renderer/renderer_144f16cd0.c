#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"

int8_t sub_144f16cd0(struct s_144f16cd0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    struct s_144f16cd0_32 *v2;
    uint8_t v6, v13, v14, v15, v16, v17, v18, v19;
    struct s_144f16cd0_33 *v7;
    struct s_144f16cd0_34 *v9, *v10, *v20;
    uint64_t v11;
    void *v12;

    v1 = a1->f0x48_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        v6 = 0;
    } else {
        v6 = v5 == 0;
    }
    if (v6 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144f16cd0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    v8 = v7->f0x9c_32;
    if ((uint8_t)sub_144f16df0(v8) == 0) {
        return 1;
    }
    v9 = (struct s_144f16cd0_34 *)sub_144da0df0(v8);
    if (__builtin_expect(!!(v9 == NULL || (v9->f0x28_8 & 6) != 0), 1)) {
        return 1;
    }
    v10 = (struct s_144f16cd0_34 *)a1->f0x40_64;
    v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v12 = (void *)v10 + v11;
    v13 = *(uint8_t *)(v12 + 24);
    if (__builtin_expect(!!(v13 == 30), 0)) {
        v14 = *(uint8_t *)(v12 + 25);
        if (v14 != 30) {
            v15 = v14;
        } else {
            v16 = *(uint8_t *)(v12 + 26);
            if (v16 != 30) {
                v15 = v16;
            } else {
                v17 = *(uint8_t *)(v12 + 27);
                if (v17 != 30) {
                    v15 = v17;
                } else {
                    v18 = *(uint8_t *)(v12 + 28);
                    if (v18 != 30) {
                        v15 = v18;
                    } else {
                        v19 = *(uint8_t *)(v12 + 29);
                        if (v19 == 30) {
                            return 1;
                        }
                        v15 = v19;
                    }
                }
            }
        }
    } else {
        v15 = v13;
    }
    v20 = *(ptr_u *)((void *)v10 + ((uint64_t)v15 << 3) + 160);
    if (v20 != NULL) {
        v20->f0x9a_8 = 2;
        v20->f0xa0_32 = 0x3f800000;
        v20->f0xe2_8 = v20->f0xe2_8 | 4;
        v20->f0x119_8 = v20->f0x119_8 | 0x40;
    }
    return 1;
}
