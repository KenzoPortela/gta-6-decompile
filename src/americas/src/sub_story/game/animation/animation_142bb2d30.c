#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"

uint64_t sub_142bb2d30(struct s_142bb2d30_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc4b8bf0e06733f78;
    }
    v1 = sub_142bb2d70(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_142bb2d70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v11, v14, v16;
    uint64_t v2, v6, v13;
    void *v7, *v10, *v15;
    uint8_t v9, v12;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147bdd6a8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_147bdd6b0;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v3 = v1 - 1;
    v6 = ((v5 >> 16) ^ v5) & v3;
    v7 = (void *)(v2 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        v10 = (void *)(v2 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v2) >> 4) & v3;
            v7 = (void *)(v2 + (v6 << 4));
            v11 = *(uint32_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
            if ((v12 & (v11 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return 0;
    }
    v13 = (uint64_t)v7 - v2;
    if (v1 == (uint32_t)(v13 >> 4)) {
        return 0;
    }
    v14 = v13 >> 4;
    for (;;) {
        v15 = (void *)(v2 + ((uint64_t)v14 << 4));
        if (*(uint32_u *)v15 != 0) break;
        v16 = v14 + 1;
        if (v1 == v16) {
            return 0;
        }
        v14 = v16;
    }
    if (v14 != v1) {
        return *(uint64_u *)(v15 + 8);
    }
    return 0;
}
