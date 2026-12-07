#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145177080.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"

void sub_145177080(struct s_145177080_0 *a1, uint32_t a2)
{
    struct s_1402a6fc0_0 *v1, *v6;
    uint32_t v2, v16;
    uint64_t v3, v5, v8, v9, v10, v11, v15;
    struct s_1402a6fc0_1 *v4, *v7;
    int32_t v12;
    struct s_145177080_32 *v13, *v14;
    void *v17;

    v1 = (struct s_1402a6fc0_0 *)sub_1402a6d70(a2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64;
        v4 = (struct s_1402a6fc0_1 *)(v3 != 1 ? v3 + (uint64_t)a1 + 8 : 0);
        v5 = (uint64_t)v2 << 5;
        v6 = v1;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_1402a6fc0(v6, v7);
            }
            v6 = (void *)v6 + 32;
            v7 = (void *)v7 + 32;
            v8 = v8 - 32;
        } while (v8 != 0);
        do {
            sub_14504dbc0(v4);
            v4 = (void *)v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    v10 = v9 + (uint64_t)&a1->f0x8_64;
    if (((v10 == 0) | (v9 == 1)) == 0) {
        v11 = *(uint64_u *)&g_149e4ff18;
        if (((v11 <= v10) & (v11 != 0) & (v11 + 0x1000000 > v10)) != 0) {
            v12 = *(uint32_u *)&g_149e4ff10;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_149e4ff08;
                v14 = v13;
                v15 = ((uint64_t)(uint32_t)v12 << 3) + ((uint64_t)(uint32_t)v12 << 4);
                for (;;) {
                    if (v14->f0x0_64 == v10) {
                        v14->f0x10_8 = 0;
                        break;
                    }
                    if (v15 == 24) break;
                    v14 = (void *)v14 + 24;
                    v15 = v15 - 24;
                }
                if (v12 >= 1) {
                    v16 = v12 - 1;
                    v17 = (void *)v13 + (uint64_t)v16 * 24;
                    if (*(uint64_u *)v17 == v10) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v17 + 8);
                        *(uint32_u *)&g_149e4ff10 = v16;
                    }
                }
            }
        } else {
            sub_144d9c130(v10);
        }
    }
    sub_1402a6d50((void *)a1 + 8, v1);
    a1->f0x0_32 = a2;
    return;
}
