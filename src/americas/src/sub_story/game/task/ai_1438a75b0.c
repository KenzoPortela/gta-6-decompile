#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a75b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"

void sub_1438a75b0(struct s_1438a75b0_0 *a1)
{
    uint32_t v1, v3, v4, v8, v10, v11, v13, v14;
    struct s_1438a75b0_32 *v2;
    void *v5, *v6, *v15, *v16;
    struct s_144153090_1 *v7;
    uint64_t v9;
    struct s_1438a75b0_33 *v12;
    uint8_t local_30[16];

    if (a1->f0x8_32 < 2) {
        return;
    }
    v1 = *(uint32_u *)a1->f0x0_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    sub_144f92f10(local_30, v6);
    v7 = (struct s_144153090_1 *)sub_140d885d0(local_30);
    if (v7 == NULL) {
        sub_1450422a0(local_30);
        return;
    }
    v8 = a1->f0x8_32;
    if (v8 == 0) {
        sub_1450422a0(local_30);
        return;
    }
    v9 = 0;
    v10 = v8;
    do {
        v11 = *(uint32_u *)(a1->f0x0_64 + (v9 << 2));
        if (v11 == 0x1ffff) goto continue_b14;
        v12 = *(ptr_u *)&g_14abb6918;
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_b14;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) goto continue_b14;
        v16 = v15 + v13 * v12->f0x8_32;
        if (v16 != v6) {
            sub_140f94b30(v7, v16);
            v10 = a1->f0x8_32;
        }
    continue_b14:
        v9 = v9 + 1;
    } while (v9 < v10);
    sub_1450422a0(local_30);
    return;
}
