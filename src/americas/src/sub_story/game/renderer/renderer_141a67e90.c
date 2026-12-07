#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a67e90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void sub_141a67e90(struct s_141a67e90_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2;
    struct s_141a67e90_32 *v4;
    int32_t v5;

    v1 = a1->f0x80_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)v2 << 3));
        if (v4->f0x30_64 != 0 && v4->f0x38_64 != 0) goto continue_b4;
        if ((uint8_t)sub_144fc2ca0(v4->f0x40_32) != 0 && (v4->f0x8_64 == 0 || v4->f0x10_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(v4->f0x18_32) != 0) {
                sub_141a67f20(a1, v2);
                v2 = v2 - 1;
                v3 = a1->f0x80_16;
                goto continue_b4;
            }
        }
    continue_b4:
        v5 = v2 + 1;
        v2 = v5;
    } while ((int32_t)v2 < v3);
    return;
}

void sub_141a67f20(struct s_141a67f20_0 *a1, int32_t a2)
{
    uint64_t v1, v4, v13, v17, v19;
    struct s_141a67f20_32 *v2;
    uint32_t v3, v6, v7, v9, v12, v14, v15, v16, v18;
    struct s_141a67f20_33 *v5;
    void *v8;
    int32_t v10;
    struct s_141a67f20_35 *v11;
    bool v20;

    v1 = (uint64_t)(uint32_t)a2 << 3;
    v2 = *(ptr_u *)(a1->f0x78_64 + v1);
    v3 = v2->f0xa0_32;
    *(uint8_t *)((void *)a1 + (int32_t)v3 + 136) = 255;
    if ((int32_t)v3 <= 1) {
        v4 = v3 < 2 ? (uint64_t)a1 + ((int64_t)(int32_t)v3 << 4) + 24 : (uint64_t)&g_14abb6900;
        if (*(uint64_u *)(v4 + 8) == v2->f0x10_64 && *(uint64_u *)v4 == v2->f0x8_64) {
            sub_142562710((void *)a1 + 24, v3);
        }
    }
    v5 = (struct s_141a67f20_33 *)sub_140e0a070(v2);
    if (v5 != NULL) {
        if (v5->f0x330_16 != 0) {
            v6 = 0;
            do {
                sub_140dfa360(v5, 0, v6);
                v7 = v6 + 1;
                v6 = v7;
            } while (v6 < v5->f0x330_16);
        }
    }
    v8 = (void *)a1->f0x78_64;
    v9 = a1->f0x80_32 - 1;
    a1->f0x80_16 = v9;
    v10 = v9 & 0xffff;
    *(uint64_u *)(v8 + ((uint64_t)((uint32_t)a2 & 0xffff) << 3)) = *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v10 << 3));
    if (v10 > a2) {
        *(uint8_t *)((void *)a1 + *(int32_u *)(*(uint64_u *)(a1->f0x78_64 + v1) + 160) + 136) = a2;
    }
    sub_1414f5920(v2);
    v11 = *(ptr_u *)&g_147647da0;
    v12 = ((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32;
    v13 = v11->f0x20_64;
    v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
    v15 = (v14 & 0x7f000000) != 0 ? v14 : (v12 & 0xffffff) | 0x1000000;
    v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
    v17 = v15 & 0xffffff;
    v18 = v15 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v13 & 0xffffff) | v18;
        v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v17) + 0x100000000);
        v20 = v13 == v19;
        if (v13 != v19) {
            v13 = v20 ? v13 : v19;
        } else {
            break;
        }
    }
    if (v11->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v11, v2); return;
}
