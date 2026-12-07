#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"

void *sub_140417e10(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_14a9b3ec0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9b3eb8;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 336;
        if (*(uint32_u *)(v4 + v6) < a1) {
            v4 = v4 + 336 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 336 && *(uint32_u *)v4 == a1), 0)) {
        return v4 + 8;
    }
    return NULL;
}
