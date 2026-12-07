#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"

int8_t class_146319dd0::vf17()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_141a33a30(this->f0x10_32)));
    this->f0x18_64 = v1;
    return v1 != 0;
}

void *sub_141a33a30(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_14999aa38;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14999aa30;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 56;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 56;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 56 && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 8;
    }
    return NULL;
}
