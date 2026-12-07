#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142035410.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142035410(uint32_t a1)
{
    uint64_t v1, v4, v6, v15, v21, v23, v24, v27, v29;
    uint32_t v2, v11, v13, v19, v20;
    void *v3, *v7, *v8, *v9, *v10, *v12, *v14, *v16, *v17, *v18, *v22, *v25, *v26, *v28;
    struct s_142035410_32 *v5;

    v1 = sub_144d9c140(8, (uint64_t)a1 * 56);
    v2 = *(uint32_u *)&g_148d3b7d4;
    v3 = *(ptr_u *)&g_148d3b7d8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 0xffffffffffffffc8;
        v5 = (struct s_142035410_32 *)(v1 + 32);
        v6 = 32;
        for (;;) {
            v7 = (void *)v5 - 32;
            if ((uint64_t)v5 == 32) goto continue_b8;
            v8 = v3 + v6;
            *(uint128_u *)v7 = *(uint128_u *)(v8 - 32);
            v9 = (void *)v5 - 16;
            *(uint128_u *)v9 = 0;
            v10 = v8 - 16;
            v11 = *(uint32_u *)v10;
            v12 = v8 - 12;
            v13 = *(uint32_u *)v12;
            if (((v11 != 0) | (v13 == 0)) != 1) {
                sub_140641f50(v9, v13);
                v14 = (void *)v5 - 8;
                memcpy(*(uint64_u *)v14, *(uint64_u *)(v8 - 8), (uint64_t)*(uint32_u *)v12 << 2);
                v15 = *(uint64_u *)v14;
                *(uint64_u *)v9 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            } else {
                *(uint32_u *)v9 = v11;
                *(uint32_u *)((void *)v5 - 12) = v13;
                *(uint32_u *)v12 = 0;
            }
            v16 = (void *)v5 - 8;
            *(uint64_u *)v16 = 0;
            v17 = v8 - 8;
            *(uint64_u *)v16 = *(uint64_u *)v17;
            *(uint64_u *)v17 = 0;
            *(uint32_u *)v10 = 0;
            *(uint128_u *)v5 = 0;
            v18 = v8 + 4;
            v19 = *(uint32_u *)v18;
            v20 = *(uint32_u *)v8;
            if (((v20 != 0) | (v19 == 0)) != 1) {
                sub_140641f50(v5, v19);
                memcpy(v5->f0x8_64, *(uint64_u *)(v8 + 8), (uint64_t)*(uint32_u *)v18 << 2);
                v21 = v5->f0x8_64;
                v5->f0x0_64 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            } else {
                v5->f0x0_32 = v20;
                v5->f0x4_32 = v19;
                *(uint32_u *)v18 = 0;
            }
            v5->f0x8_64 = 0;
            v22 = v8 + 8;
            v5->f0x8_64 = *(uint64_u *)v22;
            *(uint64_u *)v22 = 0;
            *(uint32_u *)v8 = 0;
            v5->f0x10_32 = *(uint32_u *)(v8 + 16);
        continue_b8:
            if (v4 + v6 != -24) {
                v5 = (void *)v5 + 56;
                v6 = v6 + 56;
            } else {
                break;
            }
        }
        v23 = (uint64_t)v2 * 56;
        v24 = 0;
        do {
            v25 = v3 + v24;
            *(uint32_u *)(v25 + 36) = 0;
            v26 = v25 + 40;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v25 + 32) = 0;
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(v25 + 20) = 0;
            v28 = v25 + 24;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)(v25 + 16) = 0;
            *(uint64_u *)v28 = 0;
            v24 = v24 + 56;
        } while (v23 != v24);
        v3 = *(ptr_u *)&g_148d3b7d8;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_148d3b7d8 = v1;
    *(uint32_u *)&g_148d3b7d0 = a1;
    return;
}
