#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90bb0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void *sub_141d90bb0(struct s_141d90bb0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v8, v9, v11, v13, v14;
    uint64_t v3, v5, v12;
    void *v6;
    uint8_t v10;

    v1 = *(uint32_u *)&g_147c17d78;
    if (v1 == 0) {
        __trap("bp");
    }
    v2 = *(uint32_u *)a2;
    v3 = *(uint64_u *)&g_147c17d80;
    v4 = v1 - 1;
    v5 = v2 & v4;
    v6 = (void *)(v3 + (v5 << 3));
    v7 = *(uint32_u *)v6;
    if (__builtin_expect(!!(v7 != v2), 0)) {
        v8 = v7;
        while (v8 != 0) {
            v5 = (uint32_t)(((uint64_t)v6 - v3 + 8) >> 3) & v4;
            v6 = (void *)(v3 + (v5 << 3));
            v9 = *(uint32_u *)v6;
            if (v9 == v2) goto L_b8;
            v8 = v9;
        }
        if (*(uint32_u *)&g_147c17d7c == v1 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)v6 = v2;
        *(uint32_u *)&g_147c17d7c = *(uint32_u *)&g_147c17d7c + 1;
        v10 = 1;
        v3 = *(uint64_u *)&g_147c17d80;
        v11 = *(uint32_u *)&g_147c17d78;
        v12 = (uint64_t)v6 - v3;
        v5 = v12 >> 3;
        if (v11 == (uint32_t)(v12 >> 3)) {
            v13 = (uint32_t)(v12 >> 3);
            goto L_b14;
        }
        for (;;) {
            if (*(uint32_u *)(v3 + ((uint64_t)(uint32_t)v5 << 3)) != 0) {
                v13 = v11;
                goto L_b14;
            }
            v14 = (uint32_t)v5 + 1;
            if (v11 == v14) {
                v13 = v11;
                v5 = v13;
                goto L_b14;
            }
            v5 = v14;
        }
    }
    for (;;) {
    L_b8:
        if (v1 == (uint32_t)v5) break;
        if (*(uint32_u *)(v3 + ((uint64_t)(uint32_t)v5 << 3)) != 0) {
            v13 = v1;
            v10 = 0;
            goto L_b14;
        }
        v5 = (uint32_t)v5 + 1;
    }
    v13 = v1;
    v10 = 0;
    v5 = v13;
L_b14:
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v13;
    a1->f0xc_32 = v5;
    a1->f0x10_8 = v10;
    return (void *)v3;
}
