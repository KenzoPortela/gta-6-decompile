#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e0e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"

void *sub_1451e0e80(struct s_1451e0e80_0 *a1, struct s_1451e0e80_1 *a2)
{
    struct s_1451e0e80_32 *v1;
    bool v2, v12;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v13, v14, v15, v17;
    uint16_t v4;
    void *v11, *v16;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return *(ptr_u *)((void *)a1 + 40);
    }
    v1 = (struct s_1451e0e80_32 *)a2->f0x20_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = 0;
    } else {
        v3 = v1->f0x60_64;
    }
    v4 = a1->f0x68_16;
    if (__builtin_expect(!!(a1->f0x58_8 == 0), 0)) {
        if (v4 == 0) {
            return *(ptr_u *)((void *)a1 + 40);
        }
        v5 = a1->f0x60_64;
        v6 = (uint32_t)v4 << 4;
        v7 = 0;
        while (*(uint64_u *)(v5 + v7) != v3) {
            v7 = v7 + 16;
            if (v6 == v7) {
                return *(ptr_u *)((void *)a1 + 40);
            }
        }
    } else {
        if (v4 == 0) {
            return *(ptr_u *)((void *)a1 + 40);
        }
        v5 = a1->f0x60_64;
        v8 = v4;
        v9 = v5;
        do {
            v10 = v8 >> 1;
            v11 = (void *)(v9 + (v10 << 4));
            v12 = *(uint64_u *)v11 >= v3;
            v8 = v12 ? v10 : ~v10 + v8;
            v9 = v12 ? v9 : (uint64_t)v11 + 16;
        } while ((int64_t)v8 > 0);
        if (v9 == ((uint32_t)v4 << 4) + v5 || *(uint64_u *)v9 != v3) {
            return *(ptr_u *)((void *)a1 + 40);
        }
    }
    if (__builtin_expect(!!(v2), 0)) {
        v13 = v4;
        v14 = 0;
    } else {
        v13 = v4;
        v14 = v1->f0x60_64;
    }
    do {
        v15 = v13 >> 1;
        v16 = (void *)(v5 + (v15 << 4));
        v17 = *(uint64_u *)v16;
        v13 = v17 >= v14 ? v15 : ~v15 + v13;
        v5 = v17 < v14 ? (uint64_t)v16 + 16 : v5;
    } while ((int64_t)v13 > 0);
    return *(ptr_u *)(v5 + 8);
}
