#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_145877710.h"

void sub_141b79c90(struct class_146637e40 *a1, struct s_141b79c90_1 *a2)
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v5, v6;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_64;
    v3 = sub_141b79d80(v1, v2, a2->f0x4_32);
    v4 = a1->f0x28_64;
    v5 = v2 + 1;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        if (__builtin_expect(!!(v4 >> 1 > v5), 0)) {
            sub_145877710((void *)a1 + 24, v5);
            a1->f0x20_64 = v5;
            v1 = (void *)a1->f0x18_64;
        } else {
            a1->f0x20_64 = v5;
        }
    } else {
        if (__builtin_expect(!!(v4 < v5), 0)) {
            sub_145877710((void *)a1 + 24, (v5 >> 2) + v5);
            v1 = (void *)a1->f0x18_64;
        }
        a1->f0x20_64 = v5;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            *(uint32_u *)(v1 + (v2 << 4) + 4) = 0xffffffff;
        }
    }
    v6 = v2 - v3;
    if (v2 > v3) {
        v7 = v1 + (v3 << 4);
        memmove(v7 + 16, v7, v6 << 4);
        v1 = (void *)a1->f0x18_64;
    }
    if (v1 != NULL) {
        *(uint128_u *)(v1 + (v3 << 4)) = *(uint128_u *)a2;
    }
    return;
}

uint64_t sub_141b79d80(void *a1, uint64_t a2, int32_t a3)
{
    return sub_141b79d90(a1, a2, (uint32_t)a3);
}

uint64_t sub_141b79d90(void *a1, uint64_t a2, int32_t a3)
{
    uint64_t v1, v3;
    int64_t v2;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        if (*(int32_u *)(a1 + (v3 << 4) + 4) < a3) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}
