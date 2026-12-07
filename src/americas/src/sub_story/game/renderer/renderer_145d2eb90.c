#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2eb90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403db170.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ca840.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d2eb90(struct s_145d2eb90_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v4, *v5, *v7, *v14, *v15, *v16, *v17;
    uint32_t v2, v18;
    uint64_t v3, v6, v8, v9, v10, v11, v12, v13, v19;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(local_48, 2);
    if (a3 == 0) {
        sub_140644920(local_48);
        return;
    }
    v1 = (void *)a1->f0x90_64;
    v2 = (uint32_t)sub_1406ca840(a1->f0x88_32, v1, a2);
    if (v2 == -1) {
        sub_140644920(local_48);
        return;
    }
    *(ptr_u *)&local_60[8] = (void *)a1 + 136;
    v3 = (uint64_t)v1 + (uint64_t)(v2 >> 4) * 400 + (uint64_t)(v2 & 0xf) * 24;
    v4 = (void *)(v3 + 16);
    v5 = (void *)(v3 + 28);
    v6 = (uint64_t)*(uint32_u *)v5 - 1;
    do {
        if ((int32_t)v6 < 0) {
            sub_140644920(local_48);
            return;
        }
        v7 = (void *)(v3 + 32);
        v8 = (uint64_t)((uint32_t)v6 & 0x7fffffff) << 3;
        v9 = *(uint64_u *)v7 + v8;
        sub_1403db170(*(uint32_u *)*(uint64_u *)v9, &local_50);
        v10 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_60 = a3;
        if (((v10 + 0x1fffff >= a3) & (v10 <= a3)) != 1) {
            v11 = a3;
            goto continue_b8;
        }
        v12 = *(uint64_u *)&g_14abce1e8;
        v13 = (uint64_t)local_60 - v12;
        if (((v13 > 0xffffff) | ((uint64_t)local_60 < v12)) != 0) {
            v11 = a3;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
            v11 = *(uint64_u *)local_60;
        }
    continue_b8:
        v6 = v6 - 1;
    } while (local_50 != v11);
    v14 = *(ptr_u *)v9;
    if (v14 != NULL) {
        sub_14131d9d0(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 8);
    }
    *(uint64_u *)v9 = 0;
    v15 = *(ptr_u *)v7;
    v16 = v15 + v8;
    v17 = v16 + 8;
    memmove(v16, v17, v15 + ((uint64_t)*(uint32_u *)v5 << 3) - (uint64_t)v17);
    v18 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v18 - 1;
    if (v18 == 1) {
        v19 = sub_1406ca840(a1->f0x88_32, a1->f0x90_64, *(uint32_u *)v4);
        if ((uint32_t)v19 != -1) {
            sub_14084bd50(*(uint64_u *)&local_60[8], (uint32_t)v19);
        }
    }
    sub_140644920(local_48);
    return;
}
