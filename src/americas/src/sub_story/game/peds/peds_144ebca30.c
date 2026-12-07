#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ebca30.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

void *sub_144ebca30(struct s_144ebca30_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v4, v7, v8, v10;
    uint32_t v2;
    uint64_t v3, v6, v9;
    void *v5;

    v1 = a1->f0x208_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return NULL;
    }
    v2 = a1->f0x204_32;
    if (a3 == NULL) {
        v3 = (uint32_t)v1;
        for (;;) {
            v4 = v2 + (uint32_t)v3;
            v5 = (void *)a1 + ((int64_t)(int32_t)(v4 - ((v4 > -1 ? (uint32_t)v4 : (uint32_t)(v2 + v3 + 31)) & 0xffffffe0)) << 4);
            if (*(uint64_u *)v5 == (uint64_t)a2 && (a4 == 0 || *(int32_u *)(v5 + 8) > -1)) {
                return v5;
            }
            if ((int32_t)v3 <= 1) {
                return NULL;
            }
            v3 = (uint32_t)v3 - 1;
        }
    }
    if (a4 != 0) {
        v6 = (uint32_t)v1;
        for (;;) {
            v7 = v2 + (uint32_t)v6;
            v5 = (void *)a1 + ((int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v2 + v6 + 31)) & 0xffffffe0)) << 4);
            if (*(uint64_u *)v5 == (uint64_t)a2 && (v8 = *(uint32_u *)(v5 + 8), (((uint32_t)v8 == *(uint32_u *)a3) & (v8 > -1)) != 0)) {
                return v5;
            }
            if ((int32_t)v6 > 1) {
                v6 = (uint32_t)v6 - 1;
            } else {
                break;
            }
        }
        return NULL;
    }
    v9 = (uint32_t)v1;
    for (;;) {
        v10 = v2 + (uint32_t)v9;
        v5 = (void *)a1 + ((int64_t)(int32_t)(v10 - ((v10 > -1 ? (uint32_t)v10 : (uint32_t)(v2 + v9 + 31)) & 0xffffffe0)) << 4);
        if (*(uint64_u *)v5 == (uint64_t)a2 && *(uint32_u *)(v5 + 8) == *(uint32_u *)a3) {
            return v5;
        }
        if ((int32_t)v9 > 1) {
            v9 = (uint32_t)v9 - 1;
        } else {
            break;
        }
    }
    return NULL;
}
