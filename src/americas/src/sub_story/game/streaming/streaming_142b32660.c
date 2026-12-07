#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b32660.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"

void *sub_142b32660(struct s_142b32660_0 *a1, int32_t a2, uint32_t a3)
{
    uint16_t v1;
    struct s_142b32660_32 *v2, *v4;
    uint64_t v3, v5, v10;
    void *v6, *v9;
    int32_t v7;
    uint32_t v8;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x30_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_142b32660_32 *)a1->f0x28_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 5);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142b32660_32 *)(v7 < a2 ? (uint64_t)v6 + 32 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 5) || v4->f0x0_32 != (uint32_t)a2) {
        return NULL;
    }
    v8 = v4->f0x14_32;
    if (v8 == 0) {
        return NULL;
    }
    v9 = (void *)v4->f0x18_64;
    v10 = (uint64_t)v8 << 6;
    while (*(uint32_u *)v9 != a3) {
        if (v10 == 64) {
            return NULL;
        }
        v9 = v9 + 64;
        v10 = v10 - 64;
    }
    return v9 + 48;
}
