#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14586dfb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/stats/SendRetryCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14586dfb0(struct s_14586dfb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v12, v14;
    void *v2, *v8, *v9, *v10, *v11;
    struct s_14586dfb0_32 *v13;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                v10 = v9 + 8;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v10;
                v11 = v9 + 16;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
            }
            v7 = v7 + 24;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v12 = (v5 << 3) + (v5 << 4);
        v13 = (struct s_14586dfb0_32 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_32 = 0;
                v13->f0x8_64 = 0;
                v13->f0x10_32 = 0;
            }
            v13 = (void *)v13 + 24;
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    sub_141b6a960(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
