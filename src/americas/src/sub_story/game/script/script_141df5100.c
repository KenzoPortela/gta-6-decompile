#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141df5100.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_141df5100(struct s_141df5100_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v13, v15;
    void *v2, *v8, *v9, *v10, *v11, *v12;
    struct s_141df5100_32 *v14;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = (v5 << 4) + (v5 << 5);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint64_u *)v8 = *(uint64_u *)v9;
                v10 = v9 + 8;
                *(uint32_u *)(v8 + 8) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
                v11 = v9 + 16;
                *(uint64_u *)(v8 + 16) = *(uint64_u *)v11;
                v12 = v9 + 24;
                *(uint32_u *)(v8 + 24) = *(uint32_u *)v12;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)v12 = 0;
                *(uint128_u *)(v8 + 32) = *(uint128_u *)(v9 + 32);
            }
            v7 = v7 + 48;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v13 = (v5 << 4) + (v5 << 5);
        v14 = (struct s_141df5100_32 *)(v4 + v13 + 32);
        v15 = v3 - v13;
        do {
            if ((uint64_t)v14 != 32) {
                *(uint64_u *)((void *)v14 - 32) = 0;
                *(uint32_u *)((void *)v14 - 24) = 0;
                *(uint64_u *)((void *)v14 - 16) = 0;
                *(uint32_u *)((void *)v14 - 8) = 0;
                sub_144e65ca0(v14, 0xffffffff);
                v14->f0x4_64 = 2;
                v14->f0xc_32 = 0;
            }
            v14 = (void *)v14 + 48;
            v15 = v15 - 48;
        } while (v15 != 0);
    }
    sub_141df5230(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

void sub_141df5230(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    do {
        v4 = a1 + v3;
        if (*(uint16_u *)(v4 + 26) != 0) {
            v5 = *(uint64_u *)(v4 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v4 + 10) == 0) goto continue_b4;
        v6 = *(uint64_u *)v4;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b4:
        v3 = v3 + 48;
    } while (v2 != v3);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
