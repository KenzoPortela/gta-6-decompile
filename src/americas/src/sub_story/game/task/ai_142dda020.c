#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dda020.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"

void *sub_142dda020(uint32_t a1, int32_t a2)
{
    uint16_t v1, v8;
    struct s_142dda020_32 *v2, *v4;
    uint64_t v3, v5, v10, v11, v12;
    void *v6, *v9, *v13;
    uint32_t v7;
    int32_t v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_14ab76b28;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab76b20;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_142dda020_32 *)(v7 < a1 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != a1) {
        return NULL;
    }
    v8 = v4->f0x18_16;
    if (v8 == 0) {
        return NULL;
    }
    v9 = (void *)v4->f0x10_64;
    v10 = v8;
    v11 = (uint64_t)v9;
    do {
        v12 = v10 >> 1;
        v13 = (void *)(v11 + ((v12 + (v10 & 0xfffffffffffffffe)) << 3));
        v14 = *(uint32_u *)v13;
        v10 = v14 >= a2 ? v12 : ~v12 + v10;
        v11 = v14 < a2 ? (uint64_t)v13 + 24 : v11;
    } while ((int64_t)v10 > 0);
    if (__builtin_expect(!!(v11 != (uint64_t)v9 + (uint64_t)v8 * 24 && *(uint32_u *)v11 == (uint32_t)a2), 0)) {
        return (void *)(v11 + 8);
    }
    return NULL;
}
