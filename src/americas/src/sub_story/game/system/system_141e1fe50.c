#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1fe50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/system/system_141e1ff30.h"
#include "americas/src/sub_story/game/system/system_145917f30.h"

void sub_141e1fe50(struct s_141e1fe50_0 *a1, void *a2, struct s_145917f70_1 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2, v6, v7;
    void *v3, *v8;
    uint64_t v4;
    struct s_141e1fe50_32 *v5;
    int64_t v9, v10;

    v1 = a5;
    v2 = a1->f0x3a0_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)a1->f0x398_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return;
        }
    }
    for (;;) {
        if (*(uint8_t *)&g_148efebac == 1) {
            v5->f0x12_8 = v5->f0x12_8 | 0x20;
        }
        sub_141e1ff30((void *)v5 + 16, a2, a3, a4, v1);
        v5 = (struct s_141e1fe50_32 *)v5->f0x230_64;
        if (v5 == NULL) {
            v6 = a1->f0x3a0_32;
            v7 = v4 + 1;
            if (v7 < v6) {
                v8 = (void *)a1->f0x398_64;
                v9 = (int64_t)v7 + 1;
                for (;;) {
                    v5 = *(ptr_u *)(v8 + (v9 << 3) - 8);
                    if (v5 != NULL) break;
                    v10 = v9 + 1;
                    if (v9 >= v6) break;
                    v9 = v10;
                }
                v4 = v9 - 1;
            }
        }
        if (v5 == NULL) break;
    }
    return;
}
