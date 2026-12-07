#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142578830.h"

void sub_142578830(struct s_142578830_0 *a1, uint32_t a2, void *a3, void *a4, uint16_t a5, uint32_t a6)
{
    uint16_t v1, v6, v9, v11;
    uint32_t v2, v7, v8;
    bool v3;
    uint64_t v4, v5, v10;

    v1 = a5;
    v2 = a6;
    v3 = a2 == 1;
    v4 = v3 ? (uint64_t)74 : 18;
    v5 = (uint32_t)v3 << 2;
    v6 = *(uint16_u *)(a3 + v4);
    v7 = *(uint32_u *)(a3 + v5);
    v8 = 0;
    v9 = v6;
    while (v1 > v9) {
        if (((v8 < 5) & ((v7 & 0x3fff) >= v2)) != 1) break;
        v10 = ((uint32_t)((uint64_t)v9 * 5) << 4) + (uint64_t)a4;
        v11 = *(uint16_u *)(v4 + v10);
        v7 = *(uint32_u *)(v5 + v10);
        v8 = v8 + 1;
        v9 = v11;
    }
    if (__builtin_expect(!!((v7 & 0x3fff) >= v2), 0)) {
        a1->f0x0_16 = ((uint32_t)a1->f0x0_16 & 0xffffc000) | 0x200;
        a1->f0x2_8 = a1->f0x2_8 & 0xfc;
    } else {
        a1->f0x0_32 = v7;
    }
    return;
}
