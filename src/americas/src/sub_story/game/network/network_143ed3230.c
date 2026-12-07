#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ed3230.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143ed3230(struct s_143ed3230_0 *a1)
{
    uint16_t v1, v5, v9, v13;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16;

    sub_1403c9020((void *)a1 + 424);
    sub_1403c9020((void *)a1 + 408);
    v1 = a1->f0x192_16;
    if (v1 != 0) {
        v2 = a1->f0x188_64;
        v3 = (uint64_t)v1 * 440;
        v4 = 0;
        do {
            sub_143ed3230(v2 + v4);
            v4 = v4 + 440;
        } while (v3 != v4);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v5 = a1->f0x182_16;
    if (v5 != 0) {
        v6 = a1->f0x178_64;
        v7 = (uint64_t)v5 * 440;
        v8 = 0;
        do {
            sub_143ed3230(v6 + v8);
            v8 = v8 + 440;
        } while (v7 != v8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v9 = a1->f0x172_16;
    if (v9 != 0) {
        v10 = a1->f0x168_64;
        v11 = (uint64_t)v9 * 440;
        v12 = 0;
        do {
            sub_143ed3230(v10 + v12);
            v12 = v12 + 440;
        } while (v11 != v12);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    v13 = a1->f0x162_16;
    if (v13 != 0) {
        v14 = a1->f0x158_64;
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
    sub_1403c9020((void *)a1 + 328);
    sub_1403c9020((void *)a1 + 312);
    sub_1403c9020((void *)a1 + 296);
    sub_1403c9020((void *)a1 + 280);
    sub_1403c9020((void *)a1 + 256);
    sub_1403c9020((void *)a1 + 232);
    sub_1403c9020((void *)a1 + 200);
    sub_1403c9020((void *)a1 + 184);
    sub_1403c9020((void *)a1 + 128);
    sub_1403c9020((void *)a1 + 96);
    sub_1403c9020((void *)a1 + 80);
    sub_1403c9020((void *)a1 + 64);
    sub_1403c9020((void *)a1 + 32);
    sub_1403c9020((void *)a1 + 16);
    return sub_1403c9020(a1);
}
