#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beb8b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141beb8b0(struct s_141beb8b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_141beb920(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
    if (v3 != NULL) {
        *(uint64_u *)(v4 + 16) = 0;
        *(uint128_u *)v4 = 0;
        *(uint64_u *)(v4 + 24) = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 32) = 0xffffffffffffffff;
    }
    return v4;
}

void sub_141beb920(struct s_141beb920_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v15, v17, v18;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v4 + 24;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                *(uint128_u *)v8 = 0;
                v9 = v8 + 16;
                *(uint64_u *)v9 = 0;
                v10 = v6 + v7;
                v11 = v10 - 24;
                *(uint64_u *)v8 = *(uint64_u *)v11;
                *(uint32_u *)(v10 - 20) = 0;
                v12 = v10 - 16;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                v13 = v10 - 8;
                *(uint64_u *)v9 = *(uint64_u *)v13;
                *(uint64_u *)v13 = 0;
                *(uint32_u *)v11 = 0;
                *(uint128_u *)(v8 + 24) = *(uint128_u *)v10;
                *(uint128_u *)v10 = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
            }
            v7 = v7 + 40;
        } while (v5 != v7);
        v14 = v4 + 8;
        v15 = 0;
        do {
            v16 = v14 + v15;
            *(uint32_u *)(v16 - 4) = 0;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v15 = v15 + 40;
            *(uint128_u *)(v16 - 8) = 0;
        } while (v5 != v15);
    }
    v18 = a1->f0x8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
