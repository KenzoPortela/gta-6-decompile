#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1432efd10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5240.h"

void *sub_1432efd10(struct s_1432efd10_0 *a1)
{
    struct s_1432efd10_32 *v1;
    uint32_t v2, v8, v9, v11, v12, v17;
    uint32_t v3;
    void *v4, *v5, *v10, *v13, *v14;
    uint64_t v6, v7, v15, v16;

    v1 = *(ptr_u *)&g_148568460;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x208_32;
    if (v2 == 0) {
        return NULL;
    }
    if (v1->f0x20_8 == 1 && v1->f0x21_8 != 1) {
        v3 = v1->f0x14_32 - 1;
        if (v3 < 0) {
            return NULL;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        v7 = (uint32_t)v3;
        do {
            v8 = (uint32_t)(v6 + v7) >> 1;
            v9 = *(uint32_u *)(v4 + ((uint64_t)v8 << 2));
            v10 = v5 + v9;
            v11 = *(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 8);
            if (v11 == v2) {
                return v10;
            }
            if (v11 > v2) {
                v7 = v8 - 1;
            } else {
                v6 = v8 + 1;
            }
        } while ((int32_t)v6 <= (int32_t)v7);
        return NULL;
    }
    v12 = v1->f0x14_32;
    if (__builtin_expect(!!(v12 != 0), 1)) {
        v13 = (void *)v1->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = (uint64_t)v12 << 2;
        v16 = 0;
        do {
            v17 = *(uint32_u *)(v13 + v16);
            v10 = v14 + v17;
            if (*(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 8) == v2) {
                return v10;
            }
            v16 = v16 + 4;
        } while (v15 != v16);
    }
    return NULL;
}
