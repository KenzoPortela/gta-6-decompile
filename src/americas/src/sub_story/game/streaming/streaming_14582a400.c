#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14582a400.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5340.h"

void sub_14582a400(void *a1, struct s_14582a400_1 *a2)
{
    uint64_t v1;
    struct s_14582a400_1 *v2, *v3, *v4;

    v1 = a2->f0x0_64;
    v2 = (struct s_14582a400_1 *)(v1 & 0xfffffffffffffffe);
    a2->f0x0_64 = ((uint32_t)v1 & 1) | v2->f0x8_64;
    v3 = (struct s_14582a400_1 *)v2->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x10_64 = (uint64_t)a2;
    }
    v4 = (struct s_14582a400_1 *)a2->f0x10_64;
    v2->f0x10_64 = (uint64_t)v4;
    if (__builtin_expect(!!(*(uint64_u *)a1 == (uint64_t)a2), 0)) {
        *(ptr_u *)a1 = v2;
    } else if (v4->f0x8_64 != (uint64_t)a2) {
        v4->f0x0_64 = ((uint32_t)v4->f0x0_64 & 1) | (uint64_t)v2;
    } else {
        v4->f0x8_64 = (uint64_t)v2;
    }
    v2->f0x8_64 = (uint64_t)a2;
    a2->f0x10_64 = (uint64_t)v2;
    return;
}
