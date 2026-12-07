#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc6850.h"

void *sub_141cc6850(void *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = 189;
    do {
        v2 = (uint8_t)v1 & 0x3f;
        v3 = shl64(1, v2);
        v4 = rol64(0xfffffffffffffffe, v2);
        v5 = a1 + ((uint64_t)(v1 >> 6) << 3);
        *(uint64_u *)v5 = *(uint64_u *)v5 | v3;
        v6 = v5 + 64;
        *(uint64_u *)v6 = *(uint64_u *)v6 | v3;
        v7 = v5 + 128;
        *(uint64_u *)v7 = *(uint64_u *)v7 | v3;
        v8 = v5 + 192;
        *(uint64_u *)v8 = *(uint64_u *)v8 | v3;
        v9 = v5 + 256;
        *(uint64_u *)v9 = *(uint64_u *)v9 & v4;
        v10 = v5 + 320;
        *(uint64_u *)v10 = *(uint64_u *)v10 & v4;
        v1 = v1 + 1;
    } while (v1 != 220);
    return a1;
}
