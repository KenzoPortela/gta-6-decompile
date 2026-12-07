#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa6eb0.h"
#include "americas/src/sub_story/game/text/text_141bef740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fa6eb0(struct s_141fa6eb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v7, v21, v23;
    struct s_141bef740_0 *v2, *v4;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    struct s_141fa6eb0_32 *v22;

    v1 = a2;
    v2 = (struct s_141bef740_0 *)a1->f0x0_64;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = (struct s_141bef740_0 *)sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 5) + (v5 << 6);
        v7 = 0;
        for (;;) {
            v8 = (void *)v4 + v7;
            if (v8 != NULL) {
                v9 = (void *)v2 + v7;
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
                v13 = v9 + 32;
                *(uint64_u *)(v8 + 32) = *(uint64_u *)v13;
                v14 = v9 + 40;
                *(uint32_u *)(v8 + 40) = *(uint32_u *)v14;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v14 = 0;
                v15 = v9 + 48;
                *(uint64_u *)(v8 + 48) = *(uint64_u *)v15;
                v16 = v9 + 56;
                *(uint32_u *)(v8 + 56) = *(uint32_u *)v16;
                *(uint64_u *)v15 = 0;
                *(uint32_u *)v16 = 0;
                v17 = v9 + 64;
                *(uint64_u *)(v8 + 64) = *(uint64_u *)v17;
                v18 = v9 + 72;
                *(uint32_u *)(v8 + 72) = *(uint32_u *)v18;
                *(uint64_u *)v17 = 0;
                *(uint32_u *)v18 = 0;
                v19 = v9 + 80;
                *(uint64_u *)(v8 + 80) = *(uint64_u *)v19;
                v20 = v9 + 88;
                *(uint32_u *)(v8 + 88) = *(uint32_u *)v20;
                *(uint64_u *)v19 = 0;
                *(uint32_u *)v20 = 0;
            }
            v7 = v7 + 96;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v21 = (v5 << 5) + (v5 << 6);
        v22 = (void *)v4 + v21;
        v23 = v3 - v21;
        do {
            if (v22 != NULL) {
                v22->f0x0_64 = 0;
                v22->f0x8_32 = 0;
                v22->f0x10_64 = 0;
                v22->f0x18_32 = 0;
                v22->f0x20_64 = 0;
                v22->f0x28_32 = 0;
                v22->f0x30_64 = 0;
                v22->f0x38_32 = 0;
                v22->f0x40_64 = 0;
                v22->f0x48_32 = 0;
                v22->f0x50_64 = 0;
                v22->f0x58_32 = 0;
            }
            v22 = (void *)v22 + 96;
            v23 = v23 - 96;
        } while (v23 != 0);
    }
    sub_141bef740(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
