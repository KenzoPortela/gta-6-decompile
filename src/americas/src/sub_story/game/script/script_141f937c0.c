#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f937c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141f937c0(struct s_141f937c0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7, *v8, *v10, *v15;
    uint64_t v2, v4, v5, v6, v9, v11, v13, v14;
    uint16_t v12;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 3;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 3;
        v6 = 0;
        for (;;) {
            v7 = v3 + v6;
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    if (a3 != a2) {
        v9 = v4 << 3;
        v10 = v3 + v9;
        v11 = v2 - v9;
        do {
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v10 = v10 + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v12 = a1->f0xa_16;
    if (v12 != 0) {
        v13 = (uint32_t)v12 << 3;
        v14 = 0;
        for (;;) {
            v15 = v1 + v14;
            sub_141897a40(*(uint64_u *)v15);
            *(uint64_u *)v15 = 0;
            v14 = v14 + 8;
            if (v13 == v14) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return v3;
}
