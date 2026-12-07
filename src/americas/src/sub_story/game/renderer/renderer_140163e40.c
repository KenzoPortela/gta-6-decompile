#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140163ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145497400.h"

void sub_140163e40(struct s_140163e40_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v14, v16, v18;
    struct s_140163e40_32 *v5;
    uint32_t v6, v7, v11, v12, v13, v15, v17;
    struct s_140163e40_34 *v8;
    void *v9;
    struct s_140163e40_33 *v10;
    bool v19;
    uint8_t local_60[12];
    uint8_t local_50[16];

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 << 3;
        v5 = *(ptr_u *)(a1->f0x10_64 + v4);
        if (v5 == NULL) goto continue_b11;
        if (v5->f0x8_32 != -1) {
            sub_140004b40(&g_1499a7eb8);
            v6 = v5->f0x8_32;
            if (*(uint32_u *)&g_1499a7ef4 > v6) {
                v7 = *(uint32_u *)(*(uint64_u *)&g_1499a7ef8 + ((uint64_t)v6 << 2));
                if (v7 != -1) {
                    v8 = *(ptr_u *)&g_1499a7ee0;
                    v9 = (void *)v8 + (uint64_t)*(uint8_t *)&g_1499a7ee8 * 40;
                    if (*(uint32_u *)(*(uint16_u *)(v9 + 24) + (*(uint32_u *)(v9 + 20) * (uint64_t)v7 + *(uint64_u *)(v9 + 8))) == v6 && v7 != v8->f0x4_32) {
                        *(ptr_u *)local_60 = (void *)&g_1499a7ed8;
                        *(uint32_u *)&local_60[8] = v7;
                        sub_145497490(&g_1499a7ed8, local_50, local_60);
                    }
                }
            }
            v5->f0x8_64 = 0x1ffffffffffff;
            sub_144d9dab0(&g_1499a7eb8);
        }
        sub_140164010(v5->f0x0_64);
        v10 = *(ptr_u *)&g_1499a9f78;
        v11 = ((uint64_t)v5 - v10->f0x0_64) / v10->f0x8_32;
        v12 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0x7f000000) | v11) + 0x1000000;
        v13 = (v12 & 0x7f000000) != 0 ? v12 : (v11 & 0xffffff) | 0x1000000;
        v14 = v10->f0x20_64;
        v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        v16 = v13 & 0xffffff;
        v17 = v13 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v14 & 0xffffff) | v17;
            v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v14, ((v14 & 0xffffffff00000000) | v16) + 0x100000000);
            v19 = v14 == v18;
            if (v14 != v18) {
                v14 = v19 ? v14 : v18;
            } else {
                break;
            }
        }
        if (v10->f0x18_64 != 0) {
            sub_140189080(v10, v5);
        }
        *(uint64_u *)(a1->f0x10_64 + v4) = 0;
        v3 = a1->f0x18_16;
    continue_b11:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
