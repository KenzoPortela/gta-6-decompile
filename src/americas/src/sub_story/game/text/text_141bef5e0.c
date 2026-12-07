#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bef5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_141bef740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141bef5e0(struct s_141bef5e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16;
    uint16_t v5, v9, v13, v17;

    sub_1403c9020((void *)a1 + 152);
    if (a1->f0x92_16 != 0) {
        v1 = a1->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x7a_16 != 0) {
        v2 = a1->f0x70_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v3 = a1->f0x60_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v4 = a1->f0x50_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = a1->f0x4a_16;
    if (v5 != 0) {
        v6 = a1->f0x40_64;
        v7 = (uint32_t)v5 << 4;
        v8 = 0;
        do {
            sub_1403c9020(v6 + v8);
            v8 = v8 + 16;
        } while (v7 != v8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v9 = a1->f0x3a_16;
    if (v9 != 0) {
        v10 = a1->f0x30_64;
        v11 = (uint32_t)v9 << 4;
        v12 = 0;
        do {
            sub_1403c9020(v10 + v12);
            v12 = v12 + 16;
        } while (v11 != v12);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v13 = a1->f0x2a_16;
    if (v13 != 0) {
        v14 = a1->f0x20_64;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            sub_1403c9020(v14 + v16);
            v16 = v16 + 16;
        } while (v15 != v16);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v17 = a1->f0x1a_16;
    if (v17 != 0) {
        sub_141bef740(a1->f0x10_64, v17);
    }
    return sub_1403c9020(a1);
}
