#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140174bd0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/camera/camera_142447700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_140174bd0(struct s_140174bd0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v14;
    uint64_t v2, v6, v7, v8, v9, v13, v16;
    void *v4, *v15;
    int32_t v10;
    struct s_140174bd0_32 *v11, *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v4 = (void *)sub_142447f50(v3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = a1->f0x8_64;
            memcpy(v4, v6 != 1 ? v6 + (uint64_t)a1 + 8 : 0, (uint64_t)v5 << 2);
        }
        v7 = a1->f0x8_64;
        v8 = v7 + (uint64_t)&a1->f0x8_64;
        if (((v8 == 0) | (v7 == 1)) == 0) {
            v9 = *(uint64_u *)&g_149e4ff18;
            if (((v9 <= v8) & (v9 != 0) & (v9 + 0x1000000 > v8)) == 0) {
                sub_144d9c130(v8);
            } else {
                v10 = *(uint32_u *)&g_149e4ff10;
                if (v10 != 0) {
                    v11 = *(ptr_u *)&g_149e4ff08;
                    v12 = v11;
                    v13 = ((uint64_t)(uint32_t)v10 << 3) + ((uint64_t)(uint32_t)v10 << 4);
                    for (;;) {
                        if (v12->f0x0_64 == v8) {
                            v12->f0x10_8 = 0;
                            break;
                        }
                        if (v13 == 24) break;
                        v12 = (void *)v12 + 24;
                        v13 = v13 - 24;
                    }
                    if (v10 >= 1) {
                        v14 = v10 - 1;
                        v15 = (void *)v11 + (uint64_t)v14 * 24;
                        if (*(uint64_u *)v15 == v8) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v15 + 8);
                            *(uint32_u *)&g_149e4ff10 = v14;
                        }
                    }
                }
            }
        }
        sub_1402a6d50((void *)a1 + 8, v4);
        a1->f0x0_32 = v3;
        v2 = a1->f0x4_32;
    }
    v16 = a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    *(uint32_u *)((v16 != 1 ? v16 + (uint64_t)a1 + 8 : 0) + ((uint64_t)(uint32_t)v2 << 2)) = *(uint32_u *)a2;
    return v2;
}
