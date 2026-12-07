#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c9e4c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141c9e4c0(struct s_141c9e4c0_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v4, v6, v7, v10, v12;
    struct s_141c9e4c0_32 *v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (int64_t)a2 << 6;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v1 + 48;
        v6 = v4 << 6;
        v7 = 0;
        for (;;) {
            v8 = v3 + v7;
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint32_u *)v8 = *(uint32_u *)(v9 - 48);
                *(uint128_t *)(v8 + 16) = *(uint128_t *)(v9 - 32);
                *(uint128_t *)(v8 + 32) = *(uint128_t *)(v9 - 16);
                *(uint8_t *)(v8 + 56) = *(uint8_t *)(v9 + 8);
                *(uint64_u *)(v8 + 48) = *(uint64_u *)v9;
            }
            v7 = v7 + 64;
            if (v6 == v7) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v10 = v4 << 6;
        v11 = v3 + v10;
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_32 = 0x3fffff;
                *(uint64_u *)((void *)v11 + 16) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v11 + 24) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v11 + 32) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v11 + 40) = 0xff7fffffff7fffff;
                v11->f0x38_8 = (v11->f0x38_8 & 0xfc) + 1;
                v11->f0x30_64 = 0x2ffffffffffff;
            }
            v11 = (void *)v11 + 64;
            v12 = v12 - 64;
        } while (v12 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return v3;
}
