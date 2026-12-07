#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

void *sub_1456cffc0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_1456cffc0_32 *v5;

    if (__builtin_expect(!!(a1 == 0 || a3 == 0), 0)) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = (a4 >> 58) & 0xf;
    v3 = ((a3 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = a2 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v1) << 4);
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        return NULL;
    }
    do {
        if (v6 == a3 && ((v5->f0x8_64 ^ a4) & 0x3c00000000000000) == 0) {
            return (void *)v5;
        }
        v5 = a2 + ((uint64_t)((uint32_t)(((uint64_t)v5 - (uint64_t)a2 + 16) >> 4) & v1) << 4);
        v6 = *(uint64_u *)v5;
    } while (v6 != 0);
    return NULL;
}
