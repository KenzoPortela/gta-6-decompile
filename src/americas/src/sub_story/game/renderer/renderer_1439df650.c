#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df650.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"

void *sub_1439df650(void *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v8;
    uint16_t v2;
    uint32_t v4;
    uint64_t v5;
    int64_t v7;

    v1 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 176);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_14aaf4100;
    if (v2 == 0) {
        return NULL;
    }
    v4 = *(uint32_u *)v1;
    v3 = *(ptr_u *)&g_14aaf40f8;
    v5 = v2;
    v6 = v3;
    v7 = v2;
    do {
        v5 = v5 >> 1;
        v8 = v6 + v5 * 56;
        if (*(uint32_u *)v8 < v4) {
            v5 = ~v5 + v7;
            v6 = v8 + 56;
        }
        v7 = v5;
    } while (v7 > 0);
    if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v2 * 56 && *(uint32_u *)v6 == v4), 0)) {
        return v6 + 8;
    }
    return NULL;
}
