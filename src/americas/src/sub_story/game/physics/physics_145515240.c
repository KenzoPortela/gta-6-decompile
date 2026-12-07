#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/stats/stats_140e81b00.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"

void sub_145515240(void)
{
    struct s_145515240_32 *v1;
    uint32_t v2, v5, v6, v11, v12, v14, v15, v17, v20, v21, v22, v23, v24;
    uint64_t v3, v13, v16, v18;
    void *v4, *v7, *v8;
    struct s_140e81b00_0 *v9;
    struct s_145515240_33 *v10;
    bool v19;

    v1 = *(ptr_u *)&g_149099ad0;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    do {
        v7 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v8 = v7 + 129;
        if (*(uint8_t *)v8 == 0) {
            v9 = *(ptr_u *)&g_14ab56e38;
            if (v9 != NULL) {
                *(uint32_u *)(v7 + 108) = (uint32_t)sub_140e81b00(v9);
            }
            *(uint8_t *)v8 = 1;
        }
        if (*(uint8_t *)(v7 + 128) == 1) {
            sub_1413c9d70(v7);
            v10 = *(ptr_u *)&g_149099ad0;
            v11 = ((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v10->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v7);
            }
        }
        v20 = v1->f0xc_32;
        v21 = v3 + 1;
        v22 = v20 > v21 ? v20 : v21;
        v23 = v22 - 1;
        for (;;) {
            if (v23 == (uint32_t)v3) {
                v3 = v22;
                break;
            }
            v24 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v24;
                break;
            }
            v3 = v24;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
