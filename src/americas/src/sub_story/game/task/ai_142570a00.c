#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142570a00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int8_t sub_142570a00(struct s_142570a00_0 *a1, struct s_1452dfc40_1 *a2, struct s_1452dfc40_1 *a3)
{
    int32_t v1;
    void *v2, *v6, *v9, *v11, *v13;
    uint64_t v3, v10, v12;
    uint32_t v4, v5, v7, v8;
    uint8_t local_34[4];

    if ((void *)a2 == a3) {
        return 0;
    }
    v1 = a1->f0x50_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)a1 + 32;
    v3 = 0;
    v4 = 0xffffffff;
    v5 = 0xffffffff;
    do {
        v6 = *(ptr_u *)(v2 + (v3 << 3));
        v7 = v6 == a2 ? (uint32_t)v3 : v4;
        v8 = v6 == a3 ? (uint32_t)v3 : v5;
        v3 = v3 + 1;
        v4 = v7;
        v5 = v8;
    } while ((uint64_t)v1 != v3);
    if ((int32_t)(v7 | v8) >= 0) {
        v9 = v2 + ((uint64_t)v7 << 3);
        sub_1452dfc40(v9, a3);
        v10 = *(uint64_u *)v9 + 208;
        *(uint32_u *)v10 = (*(uint32_u *)v10 & 0xfffc3fff) | ((v7 & 0xf) << 14);
        v11 = v2 + ((uint64_t)v8 << 3);
        sub_1452dfc40(v11, a2);
        v12 = *(uint64_u *)v11 + 208;
        *(uint32_u *)v12 = (*(uint32_u *)v12 & 0xfffc3fff) | ((v8 & 0xf) << 14);
        v13 = *(ptr_u *)(v2 + ((uint64_t)(v7 > v8 ? v7 : v8) << 3));
        VCALL(v13, 6)(v13, 1, 0, local_34);
        return 1;
    }
    return 0;
}
