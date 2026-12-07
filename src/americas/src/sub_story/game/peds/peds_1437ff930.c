#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437ff930.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_14015c760.h"
#include "americas/src/sub_story/game/peds/peds_1437fe7e0.h"

void sub_1437ff930(uint64_t a1)
{
    struct s_1437ff930_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v11, v12, v13;
    uint64_t v3;
    void *v4, *v8;
    struct s_1437ff930_33 *v9;

    v1 = *(ptr_u *)&g_1499aae90;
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
    v7 = v2;
    do {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3);
        v9 = *(ptr_u *)(v8 + 152);
        if (v9 != NULL) {
            if (v9->f0x348_32 == (uint32_t)a1) {
                sub_1437fe7e0(v8);
                v7 = v1->f0xc_32;
                a1 = (uint32_t)a1;
            }
        }
        v10 = v3 + 1;
        v11 = v7 > v10 ? v7 : v10;
        v12 = v11 - 1;
        for (;;) {
            if (v12 == (uint32_t)v3) {
                v3 = v11;
                break;
            }
            v13 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v13;
                break;
            }
            v3 = v13;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
