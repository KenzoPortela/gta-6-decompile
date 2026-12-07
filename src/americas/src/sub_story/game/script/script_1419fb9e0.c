#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"

void *sub_1419fb9e0(struct s_1419fb9e0_0 *a1)
{
    int32_t v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v7;
    int64_t v6;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 304;
        if (*(int32_u *)(v5 + v7) < v1) {
            v5 = v5 + 304 + v7;
            v4 = ~v4 + v6;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 304 && *(uint32_u *)v5 == (uint32_t)v1), 0)) {
        return v5 + 16;
    }
    return NULL;
}
