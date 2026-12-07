#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b86b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1403db0c0.h"
#include "americas/src/sub_story/game/network/network_1403db170.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14524bf50.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_1456b86b0(struct class_1463cdd30 *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v2, *v3;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_14524bf50(&local_30, a1);
    v1 = (void *)local_30;
    if (v1 == NULL) {
        return;
    }
    if ((*(uint8_t *)(v1 + 2856) & 1) != 0) {
        v2 = v1 + 2848;
        for (;;) {
            v3 = *(ptr_u *)v2;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   != 0) {
                v2 = v3 + 8;
            } else {
                break;
            }
        }
        sub_1456b8750(v3, a2, a3, a4);
        v1 = (void *)local_30;
        if (v1 == NULL) {
            return;
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)*(int8_t *)(v1 + 3620) * 40);
    return;
}

void sub_1456b8750(void *a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v6, v15, v16, v17, v18, v22;
    void *v2, *v3, *v4, *v7, *v9, *v10, *v12, *v13, *v19, *v20;
    uint32_t v5, v8, v11, v14, v21;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    v1 = ((uint32_t)a4 << 4) + (uint64_t)a1;
    v2 = (void *)(v1 + 152);
    v3 = *(ptr_u *)v2;
    v4 = (void *)(v1 + 144);
    v5 = (uint32_t)sub_1403db0c0(*(uint32_u *)v4, v3, a3);
    if (v5 == -1) {
        sub_140644920(local_48);
        return;
    }
    v6 = (uint64_t)v3 + (uint64_t)(v5 >> 4) * 400 + (uint64_t)(v5 & 0xf) * 24;
    v7 = (void *)(v6 + 28);
    v8 = *(uint32_u *)v7;
    if (v8 == 0) {
        sub_140644920(local_48);
        return;
    }
    v9 = (void *)(v6 + 32);
    v10 = *(ptr_u *)v9;
    v11 = v8;
    v12 = v10;
    do {
        v13 = *(ptr_u *)v10;
        if (v13 == NULL) goto continue_b10;
        v14 = *(uint32_u *)v13;
        if (v14 == 0) goto continue_b10;
        sub_1403db170(v14, &local_50);
        v15 = *(uint64_u *)&g_14abce178;
        local_58 = a2;
        if (v15 > a2 || v15 + 0x1fffff < a2) {
            v16 = a2;
        } else {
            v17 = *(uint64_u *)&g_14abce1e8;
            v18 = (uint64_t)&local_58 - v17;
            if (((v18 > 0xffffff) | ((uint64_t)&local_58 < v17)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v18 >> 9)) = 1;
                v16 = local_58;
            } else {
                v16 = a2;
            }
        }
        if (local_50 == v16) {
            v19 = *(ptr_u *)v10;
            if (v19 != NULL) {
                sub_14131d9d0(v19);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 8);
            }
            *(uint64_u *)v10 = 0;
            v20 = v10 + 8;
            memmove(v10, v20, ((uint64_t)*(uint32_u *)v7 << 3) + *(uint64_u *)v9 - (uint64_t)v20);
            v21 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v21 - 1;
            if (v21 != 1) break;
            v22 = sub_1403db0c0(*(uint32_u *)v4, *(uint64_u *)v2, a3);
            if ((uint32_t)v22 == -1) break;
            sub_1413c8120(v4, (uint32_t)v22);
            break;
        }
        v11 = *(uint32_u *)v7;
        v12 = *(ptr_u *)v9;
    continue_b10:
        v10 = v10 + 8;
    } while ((uint64_t)v10 != (uint64_t)v12 + ((uint64_t)v11 << 3));
    sub_140644920(local_48);
    return;
}
