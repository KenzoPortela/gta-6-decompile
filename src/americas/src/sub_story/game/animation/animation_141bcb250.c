#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bcb250.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bcb250(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v12, v14, v17, v20;
    uint32_t v3, v10, v11;
    void *v4, *v7, *v8, *v9, *v13, *v15, *v16, *v18, *v19;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_14ab1a484;
    v4 = *(ptr_u *)&g_14ab1a488;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_b6;
            *(uint128_u *)v7 = 0;
            v8 = v4 + v6;
            v9 = v8 + 4;
            v10 = *(uint32_u *)v9;
            v11 = *(uint32_u *)v8;
            if (((v11 != 0) | (v10 == 0)) != 1) {
                sub_1439eb560(v7, v10);
                v12 = *(uint32_u *)v9;
                v13 = v7 + 8;
                memcpy(*(uint64_u *)v13, *(uint64_u *)(v8 + 8), (v12 << 5) + (v12 << 7));
                v14 = *(uint64_u *)v13;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            } else {
                *(uint32_u *)v7 = v11;
                *(uint32_u *)(v7 + 4) = v10;
                *(uint32_u *)v9 = 0;
            }
            v15 = v7 + 8;
            *(uint64_u *)v15 = 0;
            v16 = v8 + 8;
            *(uint64_u *)v15 = *(uint64_u *)v16;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)v8 = 0;
            *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 + 16);
        continue_b6:
            v6 = v6 + 24;
        } while (v5 != v6);
        v17 = 0;
        do {
            v18 = v4 + v17;
            *(uint32_u *)(v18 + 4) = 0;
            v19 = v18 + 8;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)v18 = 0;
            *(uint64_u *)v19 = 0;
            v17 = v17 + 24;
        } while (v5 != v17);
        v4 = *(ptr_u *)&g_14ab1a488;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_14ab1a488 = v2;
    *(uint32_u *)&g_14ab1a480 = a1;
    return;
}
