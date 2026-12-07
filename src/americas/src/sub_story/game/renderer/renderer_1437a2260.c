#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437a2260.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

void *sub_1437a2260(void *a1, void *a2)
{
    sub_1437a23f0(a1, *(uint64_u *)&g_148fe3c70 + 80, a2);
    return a1;
}

uint64_t sub_1437a2290(uint32_t a1)
{
    struct s_1437a2290_32 *v1;
    uint16_t v2;
    void *v3, *v7, *v9, *v12;
    uint64_t v4, v5, v6, v10, v11;
    uint32_t v8, v13;

    v1 = *(ptr_u *)&g_148fe3c70;
    v2 = v1->f0x78_16;
    if (a1 == 0) {
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x70_64;
        v4 = v2;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + (v6 << 7));
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0x35e3657c ? v6 : ~v6 + v4;
            v5 = v8 < 0x35e3657d ? (uint64_t)v7 + 128 : v5;
        } while ((int64_t)v4 > 0);
        if (v5 == (uint64_t)v3 + ((uint32_t)v2 << 7) || *(uint32_u *)v5 != 0x35e3657d) {
            return 0;
        }
    } else {
        if (v2 == 0) {
            return 0;
        }
        v9 = (void *)v1->f0x70_64;
        v10 = v2;
        v5 = (uint64_t)v9;
        do {
            v11 = v10 >> 1;
            v12 = (void *)(v5 + (v11 << 7));
            v13 = *(uint32_u *)v12;
            v10 = v13 >= a1 ? v11 : ~v11 + v10;
            v5 = v13 < a1 ? (uint64_t)v12 + 128 : v5;
        } while ((int64_t)v10 > 0);
        if (v5 == (uint64_t)v9 + ((uint32_t)v2 << 7) || *(uint32_u *)v5 != a1) {
            return 0;
        }
    }
    return v5 + 16;
}

void *sub_1437a2360(void *a1, void *a2)
{
    sub_1437a2390(a1, *(uint64_u *)&g_148fe3c70 + 104, a2);
    return a1;
}

void sub_1437a2390(void *a1, struct s_1437a2390_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4, v6;
    bool v5;

    if (a3 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a2->f0x10_16 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = a2->f0x8_64 + ((uint64_t)v2 << 7);
        if (v3 + 16 == (uint64_t)a3) break;
        v4 = v2 + 1;
        v5 = v4 >= a2->f0x10_16;
        v6 = v5 ? 0 : v4;
        a2 = v5 ? NULL : a2;
        if (((v6 == 0) & (a2 == NULL)) != 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = v6;
    }
    v1 = *(uint32_u *)v3;
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1437a23f0(void *a1, struct s_1437a23f0_1 *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4, v6;
    bool v5;

    if (a3 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a2->f0x10_16 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = a2->f0x8_64 + (uint64_t)v2 * 432;
        if (v3 + 16 == (uint64_t)a3) break;
        v4 = v2 + 1;
        v5 = v4 >= a2->f0x10_16;
        v6 = v5 ? 0 : v4;
        a2 = v5 ? NULL : a2;
        if (((v6 == 0) & (a2 == NULL)) != 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v2 = v6;
    }
    v1 = *(uint32_u *)v3;
    *(uint32_u *)a1 = v1;
    return;
}
