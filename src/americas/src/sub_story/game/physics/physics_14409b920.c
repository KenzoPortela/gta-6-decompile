#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409b920.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14409b920(struct s_14409b920_0 *a1, uint32_t a2)
{
    void *v1, *v12;
    uint32_t v2, v11;
    uint64_t v3, v4, v5, v6, v10;
    int32_t v7;
    struct s_14409b920_32 *v8, *v9;

    v1 = (void *)sub_14408b380(a2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64;
        memcpy(v1, v3 != 1 ? v3 + (uint64_t)a1 + 8 : 0, (uint64_t)v2 << 4);
    }
    v4 = a1->f0x8_64;
    v5 = v4 + (uint64_t)&a1->f0x8_64;
    if (((v5 == 0) | (v4 == 1)) == 0) {
        v6 = *(uint64_u *)&g_149e4ff18;
        if (((v6 <= v5) & (v6 != 0) & (v6 + 0x1000000 > v5)) == 0) {
            sub_144d9c130(v5);
        } else {
            v7 = *(uint32_u *)&g_149e4ff10;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_149e4ff08;
                v9 = v8;
                v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
                for (;;) {
                    if (v9->f0x0_64 == v5) {
                        v9->f0x10_8 = 0;
                        break;
                    }
                    if (v10 == 24) break;
                    v9 = (void *)v9 + 24;
                    v10 = v10 - 24;
                }
                if (v7 >= 1) {
                    v11 = v7 - 1;
                    v12 = (void *)v8 + (uint64_t)v11 * 24;
                    if (*(uint64_u *)v12 == v5) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v12 + 8);
                        *(uint32_u *)&g_149e4ff10 = v11;
                    }
                }
            }
        }
    }
    sub_1402a6d50((void *)a1 + 8, v1);
    a1->f0x0_32 = a2;
    return;
}
