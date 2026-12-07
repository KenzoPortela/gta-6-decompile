#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1b20.h"
#include "americas/src/sub_story/game/frontend/frontend_14169b100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1413a1940(struct s_1413a1940_0 *a1, struct s_1413a1940_1 *a2)
{
    uint16_t v1, v2, v3, v10, v11, v13, v17, v18;
    struct s_1413a1940_32 *v4;
    uint64_t v5, v6, v9, v12, v14, v15, v16, v19, v20, v23, v24;
    void *v7, *v21, *v22, *v25, *v26;
    struct s_1413a1940_33 *v8, *v27;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = (struct s_1413a1940_32 *)a1->f0x0_64;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v5 = (uint64_t)v2 * 56;
        v4 = (struct s_1413a1940_32 *)sub_144d9c140(8, v5);
        v6 = 0;
        do {
            v7 = (void *)v4 + v6;
            if (v7 != NULL) {
                sub_1413a1b20(v7);
            }
            v6 = v6 + 56;
        } while (v5 != v6);
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (struct s_1413a1940_33 *)a2->f0x0_64;
    v9 = (uint64_t)v3 * 56 + (uint64_t)v8;
    for (;;) {
        v4->f0x0_64 = v8->f0x0_64;
        if ((void *)v4 == v8) goto continue_b26;
        v10 = v4->f0x10_16;
        if (v10 == v8->f0x10_16) {
            v11 = v10;
            v12 = v4->f0x8_64;
        } else {
            v13 = v4->f0x12_16;
            if (v13 != 0) {
                v14 = v4->f0x8_64;
                v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
                v16 = 0;
                do {
                    sub_14169b550(v14 + v16);
                    v16 = v16 + 24;
                } while (v15 != v16);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            v17 = v8->f0x10_16;
            v18 = v4->f0x10_16;
            if (v18 == v17) {
                v11 = v18;
                v12 = v4->f0x8_64;
            } else {
                v4->f0x10_16 = v17;
                v4->f0x12_16 = v17;
                if (v17 == 0) {
                    v4->f0x8_64 = 0;
                    goto continue_b26;
                }
                v19 = (uint64_t)((uint32_t)v17 << 3) * 3;
                v12 = sub_144d9c140(8, v19);
                v20 = 0;
                do {
                    v21 = (void *)(v12 + v20);
                    if (v21 != NULL) {
                        sub_1413a1b00(v21);
                    }
                    v20 = v20 + 24;
                } while (v19 != v20);
                v4->f0x8_64 = v12;
                v11 = v4->f0x10_16;
            }
        }
        if (v11 == 0) goto continue_b26;
        v22 = (void *)v8->f0x8_64;
        v23 = (uint64_t)((uint32_t)v11 << 3) * 3;
        v24 = 0;
        do {
            v25 = v22 + v24;
            v26 = (void *)(v12 + v24);
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v25 + 16);
            *(uint128_u *)v26 = *(uint128_u *)v25;
            v24 = v24 + 24;
        } while (v23 != v24);
    continue_b26:
        v27 = (void *)v8 + 56;
        *(v256_u *)((void *)v4 + 24) = *(v256_u *)((void *)v8 + 24);
        if ((uint64_t)v27 == v9) {
            return;
        }
        v8 = v27;
        v4 = (void *)v4 + 56;
    }
}
