#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bef740.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bef740(struct s_141bef740_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v11, v12, v13, v15, v16, v17;
    struct s_141bef740_0 *v2;
    uint16_t v6, v10, v14;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 * 96 + (uint64_t)a1;
    v2 = a1;
    do {
        if (v2->f0x5a_16 != 0) {
            v3 = v2->f0x50_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (v2->f0x4a_16 != 0) {
            v4 = v2->f0x40_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (v2->f0x3a_16 != 0) {
            v5 = v2->f0x30_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = v2->f0x2a_16;
        if (v6 != 0) {
            v7 = v2->f0x20_64;
            v8 = (uint32_t)v6 << 4;
            v9 = 0;
            do {
                sub_1403c9020(v7 + v9);
                v9 = v9 + 16;
            } while (v8 != v9);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        v10 = v2->f0x1a_16;
        if (v10 != 0) {
            v11 = v2->f0x10_64;
            v12 = (uint32_t)v10 << 4;
            v13 = 0;
            do {
                sub_1403c9020(v11 + v13);
                v13 = v13 + 16;
            } while (v12 != v13);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        v14 = v2->f0xa_16;
        if (v14 == 0) goto continue_b20;
        v15 = v2->f0x0_64;
        v16 = (uint32_t)v14 << 4;
        v17 = 0;
        do {
            sub_1403c9020(v15 + v17);
            v17 = v17 + 16;
        } while (v16 != v17);
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    continue_b20:
        v2 = (void *)v2 + 96;
    } while ((uint64_t)v2 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
