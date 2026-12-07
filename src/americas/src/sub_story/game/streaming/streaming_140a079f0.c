#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"

void sub_140a079f0(struct s_140a079f0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4, *v6, *v8;
    uint8_t v7;
    uint8_t local_10[16];

    v1 = a1->f0x18_64;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = v1 < 16 ? (uint64_t)a1 + v2 + 96 : a1->f0x48_64 + v2 - 384;
    v4 = (void *)(v3 + 8);
    v5 = *(uint64_u *)v4;
    v6 = (void *)(v3 + 16);
    v7 = *(uint8_t *)v6;
    *(uint32_u *)v3 = 2;
    *(ptr_u *)v4 = a2;
    *(uint8_t *)v6 = a3;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        *(uint64_u *)local_10 = v5;
        *(uint64_u *)&local_10[8] = v7;
        v8 = *(ptr_u *)a2;
        VTCALL(v8, 2)(a2, local_10, v8, v7);
    }
    return;
}
