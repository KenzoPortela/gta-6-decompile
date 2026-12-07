#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9320.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142982380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fb9320(struct s_141fb9320_0 *a1, uint8_t a2, struct s_141fb9320_2 *a3)
{
    uint16_t v1, v5, v6, v15, v16;
    uint64_t v2, v3, v4, v8, v10, v12, v13, v14, v18, v20, v22, v23, v24;
    void *v7, *v9, *v11, *v17, *v19, *v21;

    a1->f0x30_8 = a2;
    v1 = a3->f0x8_16;
    if (v1 != 0) {
        if (a1->f0xa_16 < v1) {
            sub_142982380(a1, v1, a1->f0x8_16);
        }
        a1->f0x8_16 = v1;
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + 1;
            *(uint32_u *)(a1->f0x0_64 + v3) = *(uint32_u *)(a3->f0x0_64 + (v2 << 2));
            v2 = v4;
            v3 = v3 + 12;
        } while (v1 != v2);
    }
    v5 = a3->f0x18_16;
    if (v5 != 0) {
        if (a1->f0x1a_16 < v5) {
            v6 = a1->f0x18_16;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint32_t)v5 << 4;
            v9 = (void *)sub_144d9c140(8, v8);
            v10 = (uint32_t)v6 << 4;
            memcpy(v9, v7, v10);
            if (v6 != v5) {
                v11 = v9 + v10;
                v12 = v8 - v10;
                do {
                    if (v11 != NULL) {
                        *(uint64_u *)v11 = 0;
                        *(uint64_u *)(v11 + 8) = 0x3fffff0fffffff;
                    }
                    v11 = v11 + 16;
                    v12 = v12 - 16;
                } while (v12 != 0);
            }
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1->f0x1a_16 = v5;
            a1->f0x10_64 = (uint64_t)v9;
        }
        a1->f0x18_16 = v5;
        v13 = 0;
        v14 = v5;
        do {
            *(uint64_u *)(a1->f0x10_64 + (v13 << 1)) = *(uint64_u *)(a3->f0x10_64 + v13);
            v13 = v13 + 8;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    v15 = a3->f0x28_16;
    if (v15 == 0) {
        return;
    }
    if (a1->f0x2a_16 < v15) {
        v16 = a1->f0x28_16;
        v17 = (void *)a1->f0x20_64;
        v18 = (uint32_t)v15 << 4;
        v19 = (void *)sub_144d9c140(8, v18);
        v20 = (uint32_t)v16 << 4;
        memcpy(v19, v17, v20);
        if (v16 != v15) {
            v21 = v19 + v20;
            v22 = v18 - v20;
            do {
                if (v21 != NULL) {
                    *(uint64_u *)v21 = 0;
                    *(uint64_u *)(v21 + 8) = 0x3fffff0fffffff;
                }
                v21 = v21 + 16;
                v22 = v22 - 16;
            } while (v22 != 0);
        }
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        a1->f0x2a_16 = v15;
        a1->f0x20_64 = (uint64_t)v19;
    }
    a1->f0x28_16 = v15;
    v23 = 0;
    v24 = v15;
    do {
        *(uint64_u *)(a1->f0x20_64 + (v23 << 1)) = *(uint64_u *)(a3->f0x20_64 + v23);
        v23 = v23 + 8;
        v24 = v24 - 1;
    } while (v24 != 0);
    return;
}
