#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145592290.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"

void sub_145592290(struct s_145592290_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2, v3, v4, v8;
    struct s_145592290_32 *v6, *v7;
    uint32_t v9;
    void *v10;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = (uint32_t)v1 & 0x80000000;
    if (v1 < 0) {
        sub_1402a6d50((void *)a1 + 8, 0);
        a1->f0x4_32 = 0;
    } else {
        v2 = a1->f0x8_64;
        v3 = v2 + (uint64_t)&a1->f0x8_64;
        if (((v3 == 0) | (v2 == 1)) == 0) {
            v4 = *(uint64_u *)&g_149e4ff18;
            if (((v4 <= v3) & (v4 != 0) & (v4 + 0x1000000 > v3)) != 0) {
                v5 = *(uint32_u *)&g_149e4ff10;
                if (v5 != 0) {
                    v6 = *(ptr_u *)&g_149e4ff08;
                    v7 = v6;
                    v8 = ((uint64_t)(uint32_t)v5 << 3) + ((uint64_t)(uint32_t)v5 << 4);
                    for (;;) {
                        if (v7->f0x0_64 == v3) {
                            v7->f0x10_8 = 0;
                            break;
                        }
                        if (v8 == 24) break;
                        v7 = (void *)v7 + 24;
                        v8 = v8 - 24;
                    }
                    if (v5 >= 1) {
                        v9 = v5 - 1;
                        v10 = (void *)v6 + (uint64_t)v9 * 24;
                        if (*(uint64_u *)v10 == v3) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v10 + 8);
                            *(uint32_u *)&g_149e4ff10 = v9;
                        }
                    }
                }
            } else {
                sub_144d9c130(v3);
            }
        }
        sub_14504d8b0((void *)a1 + 8);
    }
    a1->f0x0_32 = 0;
    return;
}
