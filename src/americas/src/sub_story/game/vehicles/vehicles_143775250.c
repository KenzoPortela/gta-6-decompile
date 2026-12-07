#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775250.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"

void *sub_143775250(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_143775250_32 *v1;
    uint32_t v2, v8, v9, v11, v12, v17;
    uint32_t v3;
    void *v4, *v5, *v13, *v14;
    uint64_t v6, v7, v15, v16;
    struct s_143775250_33 *v10;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a2 <= a3), 0)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14908f818;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)(a1 + ((uint64_t)a3 << 2));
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
            v11 = *(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32);
            if (v11 == v2) {
                if (v10 == NULL) {
                    return NULL;
                }
                return v10->f0x19_8 != 0 ? (void *)v10 : NULL;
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
    if (v12 == 0) {
        return NULL;
    }
    v13 = (void *)v1->f0x18_64;
    v14 = *(ptr_u *)&g_14ab83ec0;
    v15 = (uint64_t)v12 << 2;
    v16 = 0;
    do {
        v17 = *(uint32_u *)(v13 + v16);
        v10 = v14 + v17;
        if (*(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32) != v2) goto continue_1437752ca;
        if (v10 == NULL) {
            return NULL;
        }
        return v10->f0x19_8 != 0 ? (void *)v10 : NULL;
    continue_1437752ca:
        v16 = v16 + 4;
    } while (v15 != v16);
    return NULL;
}
