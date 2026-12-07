#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/system/system_14156c190.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/renderer/renderer_145cabe50.h"

void sub_141a0ddb0(void)
{
    uint64_t v1, v2, v4, v5, v6, v8, v14, v15, v16, v17, v18, v19;
    uint32_t v3, v11;
    struct s_141a0ddb0_32 *v7;
    uint8_t v9, v10, v12;
    uint16_t v13;
    struct s_1415e6800_0 *v20;

    *(uint16_u *)&g_147651170 = (uint16_t)sub_1408e8930(0x48742c, 0);
    sub_145520620(&g_147651178, 62);
    v1 = sub_141a0e040(g_1461ffaa0);
    sub_141a0e030((uint32_t)v1);
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_1461ffaa0 + (v2 << 2));
        v4 = sub_141a0df50(v3);
        v5 = v2 << 4;
        v6 = v5 + (uint64_t)g_147650d90;
        *(uint64_u *)v6 = v4;
        *(uint64_u *)(g_147650d98 + v5) = sub_141a0df50(v3);
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b9;
        v8 = v7->f0x8_64 & 0xfffffffffffffffc;
        v9 = *(uint8_t *)(v8 + 11);
        v10 = *(uint8_t *)(v8 + 10);
        v11 = v9 + (uint32_t)v10;
        if (__builtin_expect(!!(v11 == 0), 0)) {
            v12 = 0;
        } else {
            v14 = *(uint32_u *)v8 & 3;
            v13 = *(uint16_u *)&g_147651170;
            if (__builtin_expect(!!(v13 == (uint16_t)(v14 + ((uint64_t)(*(uint32_u *)(v8 + 24) & 0x7ff) << 2))), 0)) {
                v12 = 1;
            } else {
                v15 = v9 + (uint64_t)v10 - 1;
                v16 = 0;
                for (;;) {
                    if (__builtin_expect(!!(v15 == v16), 0)) {
                        v17 = v11;
                        break;
                    }
                    v17 = v16 + 1;
                    if (v13 != (uint16_t)(v14 + ((uint64_t)(*(uint32_u *)(v8 + (v16 << 2) + 28) & 0x7ff) << 2))) {
                        v16 = v17;
                    } else {
                        break;
                    }
                }
                v12 = v17 < v11;
            }
        }
        v18 = *(uint64_u *)&g_147651178 + ((uint64_t)((uint32_t)v2 >> 5) << 2);
        *(uint32_u *)v18 = (*(uint32_u *)v18 & ~((uint32_t)1 << ((uint32_t)v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(uint32_t)v12);
    continue_b9:
        v2 = v2 + 1;
    } while (v2 != 62);
    v19 = *(uint64_u *)&g_1476511d0;
    *(uint8_t *)&g_14765118c = 1;
    if (v19 == 0) {
        v20 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v20);
        *(ptr_u *)&g_1476511d0 = v20;
        sub_141d20d40(v20, 0, 1, 2044, 0, 0);
    }
    return;
}

uint64_t sub_141a0df50(uint32_t a1)
{
    int32_t v1, v3, v4, v5, v7, v10, v12, v14;
    uint64_t v2, v6;
    bool v8, v11;
    void *v9, *v13;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14760e0b0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14760e0b8;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v1 - 1;
    v6 = ((v4 >> 16) ^ v4) & v5;
    v7 = *(uint32_u *)(v2 + (v6 << 3));
    v8 = v7 == 0;
    if (__builtin_expect(!!(((v7 == a1) | v8) == 0), 0)) {
        v9 = (void *)(v2 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - v2) >> 3) & v5;
            v10 = *(uint32_u *)(v2 + (v6 << 3));
            v11 = v10 != 0;
        } while ((v11 & (v10 != a1)) != 0);
        if (!v11) {
            return 0;
        }
    } else if (v8) {
        return 0;
    }
    v12 = v6;
    for (;;) {
        if (v1 == v12) break;
        v13 = (void *)(v2 + ((uint64_t)v12 << 3));
        if (*(uint32_u *)v13 == 0) goto continue_141a0dfcc;
        if (v12 == v1) break;
        v14 = *(uint32_u *)(v13 + 4);
        return sub_14156c190(v14 == 0 ? (uint64_t)v14 : *(uint64_u *)&g_14ab83ec0 + v14);
    continue_141a0dfcc:
        v12 = v12 + 1;
    }
    return 0;
}

void sub_141a0e030(uint32_t a1)
{
    sub_145cabe50(a1); return;
}

int32_t sub_141a0e040(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v5;
    struct s_141a0e040_32 *v6;

    v1 = 128 / (uint64_t)*(uint32_u *)&g_1475e7000;
    v2 = v1 - 1;
    v3 = -(uint32_t)v1;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_141a0e040_32 *)sub_141a0e0a0(*(uint32_u *)(a1 + (v4 << 2)));
        if (v6 != NULL) {
            v5 = v5 + ((v6->f0x8_16 + v2) & v3);
        }
        v4 = v4 + 1;
    } while (v4 != 62);
    return v5 << 1;
}

void *sub_141a0e0a0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v10, v12, v15, v16;
    uint64_t v2, v6;
    bool v8, v11;
    void *v9, *v13, *v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14760e0b0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint64_u *)&g_14760e0b8;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = v1 - 1;
    v6 = ((v4 >> 16) ^ v4) & v5;
    v7 = *(uint32_u *)(v2 + (v6 << 3));
    v8 = v7 == 0;
    if (((v7 == a1) | v8) == 0) {
        v9 = (void *)(v2 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - v2) >> 3) & v5;
            v10 = *(uint32_u *)(v2 + (v6 << 3));
            v11 = v10 != 0;
        } while ((v11 & (v10 != a1)) != 0);
        if (!v11) {
            return NULL;
        }
    } else if (v8) {
        return NULL;
    }
    v12 = v6;
    if (v1 == (uint32_t)v6) {
        v13 = NULL;
    } else {
        for (;;) {
            v14 = (void *)(v2 + ((uint64_t)v12 << 3));
            if (*(uint32_u *)v14 != 0) break;
            v15 = v12 + 1;
            if (v1 == v15) {
                return NULL;
            }
            v12 = v15;
        }
        if (__builtin_expect(!!(v12 != v1), 0)) {
            v16 = *(uint32_u *)(v14 + 4);
            v13 = (void *)(v16 == 0 ? (uint64_t)v16 : *(uint64_u *)&g_14ab83ec0 + v16);
        } else {
            v13 = NULL;
        }
    }
    return v13;
}
