#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/animation/animation_141c1a120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145538d80(struct s_145538d80_0 *a1, uint8_t a2)
{
    uint16_t v1, v2, v3, v6;
    void *v4, *v5, *v8, *v13, *v17;
    uint64_t v7, v9, v11, v12, v18;
    uint32_t v10;
    v256_t v14, v15, v16;

    v1 = a1->f0xa_16;
    if (v1 > 8999) {
        v2 = v1;
    } else {
        v3 = a1->f0x8_16;
        v4 = (void *)a1->f0x0_64;
        v5 = (void *)sub_144d9c140(8, 0x11940);
        memcpy(v5, v4, (uint32_t)v3 << 3);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a1->f0xa_16 = 9000;
        a1->f0x0_64 = (uint64_t)v5;
        v2 = 9000;
    }
    a1->f0x20_8 = a2;
    if ((void *)a1 == &g_149dc2a78) {
        return;
    }
    v6 = *(uint16_u *)&g_149dc2a80;
    if (v2 < v6) {
        sub_141c1a120(a1, v6, a1->f0x8_16);
        a1->f0x8_16 = v6;
    } else {
        a1->f0x8_16 = v6;
        if (v6 == 0) {
            return;
        }
    }
    v7 = *(uint64_u *)&g_149dc2a78;
    v8 = (void *)a1->f0x0_64;
    if (v6 < 16) {
        v9 = 0;
    } else if ((uint64_t)v8 - v7 < 128) {
        v9 = 0;
    } else {
        v10 = (uint32_t)v6 & 0xfffffff0;
        v11 = (uint32_t)v6 >> 4 << 7;
        v12 = 0;
        do {
            v13 = (void *)(v7 + v12);
            v14 = *(v256_u *)(v13 + 32);
            v15 = *(v256_u *)(v13 + 64);
            v16 = *(v256_u *)(v13 + 96);
            v17 = v8 + v12;
            *(v256_u *)v17 = *(v256_u *)v13;
            *(v256_u *)(v17 + 32) = v14;
            *(v256_u *)(v17 + 64) = v15;
            *(v256_u *)(v17 + 96) = v16;
            v12 = v12 + 128;
        } while (v11 != v12);
        if (v10 == v6) {
            return;
        }
        v9 = v10;
    }
    do {
        v18 = v9 << 3;
        *(uint64_u *)(v8 + v18) = *(uint64_u *)(v7 + v18);
        v9 = v9 + 1;
    } while (v6 != v9);
    return;
}
