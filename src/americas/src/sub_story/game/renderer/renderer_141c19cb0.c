#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/network/network_145903220.h"
#include "americas/src/sub_story/game/network/network_145903270.h"

void sub_141c19cb0(void *a1, void *a2, uint32_t a3)
{
    struct s_141c19cb0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v10, v12, v15, v18, v19;
    void *v4, *v14, *v16;
    uint64_t v8, v9, v11, v13, v17;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint128_t local_48;
    uint8_t local_30[16];

    local_5c = a3;
    local_58 = (uint64_t)a1;
    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_1492dfab0;
    v4 = *(ptr_u *)&g_1492dfab8;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 != v8) {
        v10 = v2 & 0x1ffff;
        v11 = v8 + 16;
        v12 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        v13 = v9 + 16;
        do {
            v14 = v4 + v13;
            v15 = *(uint32_u *)(v14 + 12);
            if (v15 != 0) {
                v16 = *(ptr_u *)(v14 + 16);
                v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
                do {
                    if (*(uint32_u *)v16 == v12) {
                        *(uint32_u *)v16 = 0x1ffff;
                        goto break_b20;
                    }
                    v16 = v16 + 24;
                    v17 = v17 - 24;
                } while (v17 != 0);
            }
            if (v6 == v5) {
                v18 = v5;
                goto continue_b19;
            }
            v18 = v6 + 1;
            for (;;) {
                if (v18 >= v5) {
                    if (v18 == v5) {
                        v18 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) break;
                v18 = v18 + 1;
            }
        continue_b19:
            v13 = (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf) * 24 + 16;
            v6 = v18;
        } while (v13 != v11);
    }
break_b20:
    local_48 = *(uint128_u *)a2;
    sub_145258940(&local_48, local_50);
    sub_145903220(local_30, local_50);
    v19 = *(uint32_u *)&local_30[12];
    sub_145903270((uint64_t)(v19 >> 4) * 400 + *(uint64_u *)local_30 + (uint64_t)(v19 & 0xf) * 24 + 24, &local_58, a2, &local_5c);
    return;
}
