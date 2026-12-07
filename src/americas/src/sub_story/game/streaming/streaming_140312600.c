#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"

void *sub_140312600(struct s_140312600_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 112;
        if (*(uint32_u *)v6 < a2) {
            v3 = ~v3 + v5;
            v4 = v6 + 112;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 112 && *(uint32_u *)v4 == a2), 0)) {
        return v4 + 8;
    }
    return NULL;
}
