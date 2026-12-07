#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/script/script_141876cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void sub_141876950(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_141876950_32 *v1;
    uint32_t v2, v3, v7, v11, v15;
    void *v4, *v5, *v8, *v9, *v10, *v13, *v14;
    uint64_t v6, v12, v16, v17, v18;

    if (a1 == 0) {
        return;
    }
    v1 = (struct s_141876950_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 42);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14a9f3f6c;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(ptr_u *)&g_14a9f3f70;
        v5 = v4;
        v6 = (uint64_t)v2 << 2;
        for (;;) {
            if (*(uint32_u *)v5 == a1) {
                v3 = (uint32_t)(((uint64_t)v5 - (uint64_t)v4) >> 2);
                break;
            }
            if (v6 == 4) {
                v3 = 0xffffffff;
                break;
            }
            v5 = v5 + 4;
            v6 = v6 - 4;
        }
    }
    v7 = v1->f0x4_32;
    if ((uint8_t)((v7 & 3) == 1) == a2) {
        return;
    }
    v1->f0x4_32 = a2 | (v7 & 0xfffffffc);
    if (v3 != -1) {
        v8 = *(ptr_u *)&g_14a9f3f70;
        v9 = v8 + ((uint64_t)v3 << 2);
        v10 = v9 + 4;
        memmove(v9, v10, v8 + ((uint64_t)*(uint32_u *)&g_14a9f3f6c << 2) - (uint64_t)v10);
        *(uint32_u *)&g_14a9f3f6c = *(uint32_u *)&g_14a9f3f6c - 1;
    } else {
        v11 = *(uint32_u *)&g_14a9f3f6c;
        if (v11 == *(uint32_u *)&g_14a9f3f68) {
            sub_1455350b0(&g_14a9f3f68, (v11 > 1 ? v11 >> 1 : 1) + v11);
            v12 = *(uint32_u *)&g_14a9f3f6c;
        } else {
            v12 = v11;
        }
        v13 = *(ptr_u *)&g_14a9f3f70;
        *(uint32_u *)&g_14a9f3f6c = v12 + 1;
        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = a1;
    }
    if (a3 != 0) {
        v14 = *(ptr_u *)&g_14a9f3fa0;
        v15 = *(uint32_u *)&g_14a9f3f9c;
        if (v15 != 0) {
            v16 = (uint64_t)v15 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(v14 + v17) == a1) goto L_b17;
                v17 = v17 + 4;
            } while (v16 != v17);
        }
        if (v15 == *(uint32_u *)&g_14a9f3f98) {
            sub_1455350b0(&g_14a9f3f98, (v15 > 1 ? v15 >> 1 : 1) + v15);
            v18 = *(uint32_u *)&g_14a9f3f9c;
            v14 = *(ptr_u *)&g_14a9f3fa0;
        } else {
            v18 = v15;
        }
        *(uint32_u *)&g_14a9f3f9c = (uint32_t)v18 + 1;
        *(uint32_u *)(v14 + (v18 << 2)) = a1;
    }
L_b17:
    sub_141876b10(a1, a2);
    *(uint8_t *)&g_14a9f49d4 = 1;
    return;
}

void sub_141876b10(uint64_t a1, uint64_t a2)
{
    struct s_141876b10_32 *v1, *v3, *v4;
    uint16_t v2;
    uint64_t v5, v6, v7, v8;

    v1 = *(ptr_u *)&g_149e71378;
    v2 = *(uint16_u *)&g_149e71380;
    if (v2 != 0) {
        v3 = v1;
        v4 = NULL;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            v4 = v3->f0x10_32 == (uint32_t)a1 ? v3 : v4;
            v3 = (void *)v3 + 24;
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v4 != NULL) goto L_b7;
    }
    if (v2 == *(uint16_u *)&g_149e71382) {
        v6 = (uint64_t)v2 + 16;
        sub_141876bc0(v6, v2);
        v7 = *(uint16_u *)&g_149e71380;
        v8 = v7;
        v1 = *(ptr_u *)&g_149e71378;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    } else {
        v7 = v2;
        v8 = v2;
    }
    *(uint16_u *)&g_149e71380 = (uint32_t)v7 + 1;
    v4 = (void *)v1 + v8 * 24;
    v4->f0x0_64 = 0;
    *(uint32_u *)((void *)v4 + 8) = 0;
L_b7:
    v4->f0x10_32 = a1;
    v4->f0x14_8 = a2;
    return;
}

void sub_141876bc0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v11, v13;
    void *v2, *v8, *v9, *v10;
    struct s_141876bc0_32 *v12;

    v1 = a1;
    v2 = *(ptr_u *)&g_149e71378;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        do {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                v10 = v9 + 8;
                *(uint32_u *)(v8 + 8) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                *(uint8_t *)(v8 + 20) = *(uint8_t *)(v9 + 20);
                *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 + 16);
            }
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (a2 != a1) {
        v11 = (v5 << 3) + (v5 << 4);
        v12 = (struct s_141876bc0_32 *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_64 = 0;
                v12->f0x8_32 = 0;
            }
            v12 = (void *)v12 + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    sub_141876cb0(v2, *(uint16_u *)&g_149e71382);
    *(uint16_u *)&g_149e71382 = a1;
    *(uint64_u *)&g_149e71378 = v4;
    return;
}
