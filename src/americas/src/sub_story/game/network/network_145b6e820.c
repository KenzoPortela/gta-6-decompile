#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b6e820.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b710.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/network/network_141de7530.h"
#include "americas/src/sub_story/game/network/network_141fcf220.h"
#include "americas/src/sub_story/game/network/network_142bebe50.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b6e820(void)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v11, v12;
    void *v2, *v6, *v10, *v14;
    uint16_t v13;
    uint64_t v15, v16;
    struct s_142bebe50_0 *v17;

    sub_145b6ea30();
    sub_145b6e9a0();
    sub_145b6e940(&g_149eddcc0);
    sub_145b6e940(&g_149eddcd0);
    v1 = *(uint32_u *)&g_149eddce4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149eddce8;
        v3 = v1;
        for (;;) {
            if (*(uint64_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)&g_149eddce4 = v4;
                v3 = v4;
            }
            v2 = v2 + 16;
            if (v3 == 0) break;
        }
    }
    v5 = *(uint32_u *)&g_149eddcf4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149eddcf8;
        v7 = v5;
        for (;;) {
            if (*(uint64_u *)v6 != 0) {
                v8 = v7 - 1;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)&g_149eddcf4 = v8;
                v7 = v8;
            }
            v6 = v6 + 16;
            if (v7 == 0) break;
        }
    }
    v9 = *(uint32_u *)&g_149eddd7c;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_149eddd80;
        v11 = v9;
        for (;;) {
            if (*(uint32_u *)v10 != 0) {
                v12 = v11 - 1;
                *(uint32_u *)v10 = 0;
                *(uint32_u *)&g_149eddd7c = v12;
                v11 = v12;
            }
            v10 = v10 + 8;
            if (v11 == 0) break;
        }
    }
    v13 = *(uint16_u *)&g_149eddcb8;
    if (v13 == 0) {
        *(uint16_u *)&g_149eddcb8 = 0;
        return;
    }
    v14 = *(ptr_u *)&g_149eddcb0;
    v15 = (uint32_t)v13 << 4;
    v16 = 0;
    for (;;) {
        v17 = *(ptr_u *)(v14 + v16);
        if (v17 != NULL) {
            sub_142bebe50(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 80);
        }
        v16 = v16 + 16;
        if (v15 == v16) break;
    }
    *(uint16_u *)&g_149eddcb8 = 0;
    return;
}

void sub_145b6e940(struct s_145b6e940_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_145b6e940_32 *v2;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_145b6e940_32 *)a1->f0x8_64;
    v3 = v1;
    for (;;) {
        if (v2->f0x0_64 != 0) {
            v2->f0x0_64 = 0;
            if (v2->f0x12_16 != 0) {
                v4 = v2->f0x8_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                    v3 = a1->f0x4_32;
                }
            }
            v5 = v3 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        v2 = (void *)v2 + 24;
        if (v3 == 0) break;
    }
    return;
}

void sub_145b6e9a0(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_145b6e9a0_32 *v7, *v8;

    v1 = *(uint32_u *)&g_149eddd08;
    v2 = *(uint32_u *)&g_149eddd10;
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) != 1), 1)) {
        *(uint32_u *)&g_149eddd10 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(ptr_u *)&g_149eddd00;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 != NULL) {
            do {
                v8 = (struct s_145b6e9a0_32 *)v7->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_149eddd00;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    *(uint32_u *)&g_149eddd10 = 0;
    return;
}

int32_t sub_145b6ea30(void)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3, *v5;
    uint64_t v4;

    v1 = *(uint32_u *)&g_149eddd18;
    v2 = *(ptr_u *)&g_149eddd20;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = 0;
        while (*(uint64_u *)v3 == 0) {
            v4 = v4 + 1;
            v3 = v3 + 16;
            if (v1 == v4) goto L_b2;
        }
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v4 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v4 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = *(ptr_u *)&g_149eddd20;
                        goto L_b2;
                    }
                    v4 = v6;
                } else {
                    if (*(uint64_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                    v4 = v6;
                }
            }
            v4 = v6;
        }
    }
L_b2:
    v7 = *(uint32_u *)&g_149eddd1c;
    for (;;) {
        if (v7 == 0) break;
        if (*(uint64_u *)v2 != 0) {
            v8 = v7 - 1;
            *(uint64_u *)v2 = 0;
            *(uint32_u *)&g_149eddd1c = v8;
            v7 = v8;
        }
        v2 = v2 + 16;
    }
    return v7;
}
