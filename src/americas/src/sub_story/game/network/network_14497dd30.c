#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497dd30.h"

int32_t sub_14497dd30(struct s_14497dd30_0 *a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v5, *v6;
    uint64_t v4, v7, v8;

    v1 = a5;
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!(((v2 == 0) | (v1 < 1)) != 0), 0)) {
        return (uint64_t)(uint32_t)v1;
    }
    v3 = *(ptr_u *)(a1->f0x1c8_64 + 16);
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = *(ptr_u *)(*(uint64_u *)a3 + ((uint64_t)(uint32_t)a4 << 3));
        v6 = *(ptr_u *)a2;
        v7 = 0;
        do {
            *(uint8_t *)(v5 + v7) = (uint8_t)((*(uint32_u *)(v3 + ((uint64_t)*(uint8_t *)(v6 + 1) << 2) + 1024) + *(uint32_u *)(v3 + ((uint64_t)*(uint8_t *)v6 << 2)) + *(uint32_u *)(v3 + ((uint64_t)*(uint8_t *)(v6 + 2) << 2) + 2048)) >> 16);
            v7 = v7 + 1;
            v6 = v6 + 3;
        } while (v2 != v7);
        v8 = (uint32_t)(v4 - 1);
        if ((int32_t)v4 > 1) {
            a2 = a2 + 8;
            a4 = (uint32_t)a4 + 1;
            v4 = v8;
        } else {
            break;
        }
    }
    return v8;
}
