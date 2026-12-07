#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c0a4c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_141c0a4c0(void *a1)
{
    void *v1, *v5, *v7, *v10, *v16, *v18;
    uint32_t v2, v3, v6, v8, v9, v11, v12, v13, v14, v17, v19, v20;
    uint64_t v4, v15;
    uint32_t local_128;

    v1 = a1 + 328;
    v2 = *(uint32_u *)&g_14abcc4c4;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x684571bb % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
    if (v3 == -1) {
        v4 = 0x3fffff;
    } else {
        v5 = *(ptr_u *)&g_14abcc538;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == 0x684571bb) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = 0x3fffff;
                goto L_b7;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = 0x3fffff;
        } else {
            v4 = ((v2 & 0x3f) << 22) | (v9 & 0x3fffff);
        }
    }
L_b7:
    sub_1451d0a60(&local_128, v4, v2);
    sub_144fefc40(v1, local_128, (__clobbered_r8 & 0xffffffffffff0000) | 20);
    v10 = a1 + 280;
    v11 = 0;
    do {
        sub_144e4cc20(&local_128, "navmeshes_manifest%i", v11);
        v12 = *(uint32_u *)&g_14abcc4c4;
        v13 = (uint32_t)sub_144fc21d0(&local_128, 0);
        v14 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v13 % *(uint32_u *)&g_14abcc550) << 2));
        if (v14 == -1) {
            v15 = 0x3fffff;
            goto continue_b15;
        }
        v16 = *(ptr_u *)&g_14abcc538;
        v17 = v14;
        for (;;) {
            v18 = v16 + (uint64_t)v17 * 12;
            if (*(uint32_u *)v18 == v13) break;
            v19 = *(uint32_u *)(v18 + 8);
            if (v19 == -1) {
                v15 = 0x3fffff;
                goto continue_b15;
            }
            v17 = v19;
        }
        v20 = *(uint32_u *)(v18 + 4);
        if (v20 == -1) {
            v15 = 0x3fffff;
        } else {
            v15 = ((v12 & 0x3f) << 22) | (v20 & 0x3fffff);
        }
    continue_b15:
        sub_141c0a610(v10, v15, v12, (__clobbered_r9 & 0xffffffffffff0000) | 20);
        v11 = v11 + 1;
    } while (v11 != 10);
    return;
}

void sub_141c0a610(struct s_141c0a610_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint32_t local_1c;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = (void *)a1 + ((uint64_t)v1 << 2) + 8;
        a1->f0x4_32 = v1 + 1;
        *(uint32_u *)v2 = 0xfffffff;
        sub_1451d0a60(&local_1c, a2, a3);
        sub_144fefc40(v2, local_1c, a4);
    }
    return;
}

void sub_141c0a660(struct class_1461fd4e0 *a1)
{
    void *v1, *v7, *v9;
    uint32_t v2, v3, v4, v5, v8, v10, v11;
    uint64_t v6;
    uint8_t local_128[256];

    v1 = (void *)a1 + 240;
    v2 = 0;
    do {
        sub_144e4cc20(local_128, "spatial_manifest%i", v2);
        v3 = *(uint32_u *)&g_14abcc4c4;
        v4 = (uint32_t)sub_144fc21d0(local_128, 0);
        v5 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v4 % *(uint32_u *)&g_14abcc550) << 2));
        if (v5 == -1) {
            v6 = 0x3fffff;
            goto continue_b8;
        }
        v7 = *(ptr_u *)&g_14abcc538;
        v8 = v5;
        for (;;) {
            v9 = v7 + (uint64_t)v8 * 12;
            if (*(uint32_u *)v9 == v4) break;
            v10 = *(uint32_u *)(v9 + 8);
            if (v10 == -1) {
                v6 = 0x3fffff;
                goto continue_b8;
            }
            v8 = v10;
        }
        v11 = *(uint32_u *)(v9 + 4);
        if (v11 == -1) {
            v6 = 0x3fffff;
        } else {
            v6 = ((v3 & 0x3f) << 22) | (v11 & 0x3fffff);
        }
    continue_b8:
        sub_141c0a610(v1, v6, v3, (__clobbered_r9 & 0xffffffffffff0000) | 23);
        v2 = v2 + 1;
    } while (v2 != 10);
    return;
}
