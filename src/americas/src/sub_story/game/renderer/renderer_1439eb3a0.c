#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb3a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1439eb3a0(uint32_t a1)
{
    uint32_t v1, v6, v14, v15, v20;
    void *v2, *v4, *v8, *v9, *v10, *v12, *v13, *v16, *v19, *v21, *v22;
    uint64_t v3, v5, v7, v11, v17, v18, v23;

    sub_140004b40(&g_14ab1a460);
    v1 = *(uint32_u *)&g_14ab1a484;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab1a460); return;
    }
    v2 = *(ptr_u *)&g_14ab1a488;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = v2;
    v5 = 0xffffffffffffffe8;
    for (;;) {
        if (*(uint32_u *)(v4 + 16) == a1) break;
        if (v3 + v5 == 0) {
            sub_144d9dab0(&g_14ab1a460); return;
        }
        v4 = v4 + 24;
        v5 = v5 - 24;
    }
    if ((uint64_t)v4 + 24 == (uint64_t)v2 + (uint64_t)v1 * 24) {
        v6 = v1;
    } else {
        v7 = -v5;
        do {
            v8 = v2 + v7;
            v9 = v8 - 20;
            *(uint32_u *)v9 = 0;
            v10 = v8 - 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint64_u *)v10 = 0;
            v12 = v8 - 24;
            *(uint32_u *)v12 = 0;
            v13 = v8 + 4;
            v14 = *(uint32_u *)v13;
            v15 = *(uint32_u *)v8;
            if (((v15 != 0) | (v14 == 0)) != 1) {
                v16 = (void *)sub_144d9c140(16, ((uint64_t)v14 << 5) + ((uint64_t)v14 << 7));
                *(ptr_u *)v10 = v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v12 = v14;
                v17 = *(uint32_u *)v13;
                memcpy(v16, *(uint64_u *)(v8 + 8), (v17 << 5) + (v17 << 7));
                v18 = *(uint64_u *)v10;
                *(uint64_u *)v12 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            } else {
                *(uint32_u *)v12 = v15;
                *(uint32_u *)v9 = v14;
                *(uint32_u *)v13 = 0;
            }
            v19 = v8 + 8;
            *(uint128_u *)v10 = *(uint128_u *)v19;
            *(uint64_u *)v19 = 0;
            *(uint32_u *)v8 = 0;
            v7 = v7 + 24;
        } while (v3 != v7);
        v6 = *(uint32_u *)&g_14ab1a484;
        v2 = *(ptr_u *)&g_14ab1a488;
    }
    v20 = v6 - 1;
    *(uint32_u *)&g_14ab1a484 = v20;
    v21 = v2 + (uint64_t)v20 * 24;
    *(uint32_u *)(v21 + 4) = 0;
    v22 = v21 + 8;
    v23 = *(uint64_u *)v22;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)v21 = 0;
    *(uint64_u *)v22 = 0;
    sub_144d9dab0(&g_14ab1a460); return;
}
