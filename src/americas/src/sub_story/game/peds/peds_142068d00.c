#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142068d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

void sub_142068d00(struct s_142068d00_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v10;
    struct s_142068d00_32 *v3;
    void *v6, *v7, *v9;
    struct s_142068d00_33 *v8;

    a1->f0x58_64 = 0;
    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(v7 + 48) == 3) {
                            v8 = (struct s_142068d00_33 *)sub_144dd30d0(*(uint32_u *)(v7 + 156));
                            if (v8 == NULL) {
                                return;
                            }
                            v9 = (void *)v8->f0x60_64;
                            if (v9 == NULL) {
                                v10 = 0;
                                a1->f0x58_64 = v10;
                                return;
                            }
                            v10 = sub_1450091b0(v9);
                            a1->f0x58_64 = v10;
                            return;
                        }
                    }
                }
            }
        }
    }
    v10 = a1->f0x50_64;
    if (v10 != 0) {
        a1->f0x58_64 = v10;
        return;
    }
    return;
}
