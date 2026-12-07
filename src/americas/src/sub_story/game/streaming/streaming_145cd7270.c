#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7270.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145544750.h"

void sub_145cd7270(struct s_145cd7270_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_1429232b0_0 *v1, *v3, *v18;
    uint64_t v2, v4, v5, v6, v14, v16, v19, v20;
    void *v7, *v8, *v9, *v10, *v11, *v12;
    v256_t v13;
    struct s_145cd7270_32 *v15;
    uint16_t v17;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1429232b0_0 *)a1->f0x0_64;
    v2 = (int64_t)a2 << 7;
    v3 = (struct s_1429232b0_0 *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 7;
        local_48 = v5;
        v6 = 0;
        for (;;) {
            local_58 = (uint64_t)v3;
            v7 = (void *)v3 + v6;
            if (v7 != NULL) {
                v8 = (void *)v1 + v6;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v7 + 8) = 0;
                sub_1429230b0(v7, v8);
                v9 = v7 + 32;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)(v8 + 24);
                *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 + 16);
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(v7 + 40) = 0;
                sub_142923150(v9, v8 + 32);
                v10 = v7 + 48;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)(v7 + 56) = 0;
                sub_145544750(v10, v8 + 48);
                v11 = v8 + 64;
                v12 = v7 + 64;
                *(uint64_u *)v12 = 0;
                local_50 = (uint64_t)v11;
                *(uint32_u *)(v7 + 72) = 0;
                sub_142923230(v12, v11);
                v13 = *(v256_u *)(v8 + 80);
                *(v256_u *)(v7 + 96) = *(v256_u *)(v8 + 96);
                *(v256_u *)(v7 + 80) = v13;
            }
            v6 = v6 + 128;
            if (v5 == v6) break;
        }
    }
    if (a3 != (uint32_t)a2) {
        v14 = v4 << 7;
        v15 = (void *)v3 + v14;
        v16 = v2 - v14;
        do {
            if (v15 != NULL) {
                v15->f0x0_64 = 0;
                v15->f0x8_32 = 0;
                v15->f0x10_64 = 0;
                v15->f0x18_32 = 0;
                v15->f0x20_64 = 0;
                v15->f0x28_32 = 0;
                v15->f0x30_64 = 0;
                v15->f0x38_32 = 0;
                v15->f0x40_64 = 0;
                v15->f0x48_32 = 0;
                *(v256_u *)((void *)v15 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v15 + 96) = v256(0, 0, 0, 0);
            }
            v15 = (void *)v15 + 128;
            v16 = v16 - 128;
        } while (v16 != 0);
    }
    v17 = a1->f0xa_16;
    if (v17 != 0) {
        v18 = v1;
        v19 = (uint32_t)v17 << 7;
        for (;;) {
            sub_1429232b0(v18);
            v18 = (void *)v18 + 128;
            v20 = v19 - 128;
            if (v19 == 128) break;
            v19 = v20;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
