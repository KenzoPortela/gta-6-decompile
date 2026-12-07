#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a16f80(struct s_141a16f80_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v12, *v13;
    uint32_t v2, v9;
    uint64_t v3, v4, v7, v10, v11, v14;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 28) = 0;
            v6 = v5 + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 24) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 48;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    v8 = (void *)a1 + 16;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v8 != v1), 0)) {
        if (v1 != NULL) {
            sub_144d9c130(v1);
            v9 = a1->f0x4_32;
            a1->f0x8_64 = (uint64_t)v8;
            a1->f0x0_32 = 1;
            if (__builtin_expect(!!(v9 == 1), 1)) {
                a1->f0x4_32 = 1;
                return;
            }
            if (v9 == 0) goto L_141a16fb3;
            v10 = (uint64_t)v9 * 48 - 48;
            v11 = 0;
            do {
                v12 = (void *)a1 + v11;
                *(uint32_u *)(v12 + 92) = 0;
                v13 = v12 + 96;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v12 + 88) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 48;
            } while (v10 != v11);
            a1->f0x4_32 = 1;
            return;
        }
    }
    a1->f0x8_64 = (uint64_t)v8;
    a1->f0x0_32 = 1;
L_141a16fb3:
    *(uint64_u *)v8 = 0xf000ff;
    *(uint64_u *)(v8 + 8) = 0xf000ff;
    a1->f0x20_32 = 0xf000ff;
    a1->f0x34_32 = 0;
    *(uint128_u *)((void *)a1 + 36) = 0;
    a1->f0x38_32 = 0;
    a1->f0x4_32 = 1;
    return;
}
