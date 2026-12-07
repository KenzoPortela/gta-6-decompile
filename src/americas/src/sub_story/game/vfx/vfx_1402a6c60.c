#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6c60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/camera/camera_142447700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1402a6c60(struct s_1402a6c60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_1402a6c60_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) == 0) {
            sub_144d9c130(v2);
        } else {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_149e4ff08;
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = (void *)v6 + 24;
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = (void *)v5 + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        }
    }
    sub_140194af0((void *)a1 + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 == 1) {
        sub_1402a6d50((void *)a1 + 8, sub_142447f50(a2));
    }
    a1->f0x0_32 = a2;
    return;
}
