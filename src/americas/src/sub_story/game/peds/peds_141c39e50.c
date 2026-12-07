#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c39e50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c39e50(struct s_141c39e50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v16, v18, v19;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v17;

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
                *(uint64_u *)v13 = 0;
                *(uint64_u *)v9 = *(uint64_u *)v13;
                *(uint32_u *)v11 = 0;
                v14 = v10 + 8;
                *(uint16_u *)(v8 + 32) = *(uint16_u *)v14;
                *(uint64_u *)(v8 + 24) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0xffffffffffffffff;
                *(uint16_u *)v14 = 0xffff;
            }
            v7 = v7 + 40;
        } while (v5 != v7);
        v15 = v4 + 8;
        v16 = 0;
        do {
            v17 = v15 + v16;
            *(uint32_u *)(v17 - 4) = 0;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v16 = v16 + 40;
            *(uint128_u *)(v17 - 8) = 0;
        } while (v5 != v16);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
