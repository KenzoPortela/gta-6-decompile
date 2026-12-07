#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403484f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"

void *sub_1403484f0(struct s_1403484f0_0 *a1)
{
    struct s_1403484f0_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v17;
    uint32_t v3, v8, v15, v16;
    void *v4, *v5, *v11, *v12;
    struct s_1403484f0_33 *v9;
    uint32_t v10;

    if (a1->f0xe8_16 != 0) {
        return (void *)a1 + 272;
    }
    if ((a1->f0x0_8 & 1) == 0) {
        return (void *)a1 + 272;
    }
    v1 = *(ptr_u *)&g_148568268;
    if (v1 == NULL) {
        return (void *)a1 + 272;
    }
    v2 = a1->f0x40_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return (void *)a1 + 272;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            do {
                v8 = *(uint32_u *)(v4 + v7);
                v9 = v5 + v8;
                if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) != v2) goto continue_140348554;
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return (void *)a1 + 272;
                }
                return sub_14036b6c0(v9->f0x10_64);
            continue_140348554:
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return (void *)a1 + 272;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        do {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2));
            v9 = v12 + v16;
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return (void *)a1 + 272;
                }
                return sub_14036b6c0(v9->f0x10_64);
            }
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
        } while ((int32_t)v13 <= (int32_t)v14);
    }
    return (void *)a1 + 272;
}
