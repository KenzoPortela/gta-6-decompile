#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141becd80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141becd80(struct s_141becd80_0 *a1)
{
    int8_t v1;
    bool v2;
    void *v3, *v4, *v6, *v9, *v13;
    uint16_t v5, v10;
    uint64_t v7, v8, v11, v12, v14;

    sub_1403c9020(a1);
    sub_1403c9020((void *)a1 + 16);
    sub_1403c9020((void *)a1 + 32);
    a1->f0x30_32 = 0;
    a1->f0x40_16 = 0;
    *(uint64_u *)((void *)a1 + 88) = 0x400000000;
    *(uint64_u *)((void *)a1 + 96) = 0;
    a1->f0x68_32 = 0;
    v1 = a1->f0x7f_8;
    v2 = v1 < 0;
    if (v2 || a1->f0x7a_16 != 0) {
        if (v2) {
            a1->f0x7f_8 = 128;
            v3 = (void *)a1 + 112;
            *(uint8_t *)v3 = 0;
        } else {
            a1->f0x78_16 = 0;
            a1->f0x7f_8 = v1;
            v4 = (void *)a1->f0x70_64;
            if (v4 != NULL) {
                *(uint8_t *)v4 = 0;
            }
        }
    }
    a1->f0x80_32 = 0;
    a1->f0x84_8 = 0;
    v5 = a1->f0x50_16;
    v6 = (void *)a1->f0x48_64;
    if (v5 != 0) {
        v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
        v8 = 0;
        for (;;) {
            v9 = v6 + v8;
            *(uint32_u *)v9 = 0;
            *(uint16_u *)(v9 + 16) = 0;
            v8 = v8 + 24;
            if (v7 == v8) break;
        }
    }
    v10 = a1->f0x52_16;
    if (v10 != 0) {
        v11 = (uint64_t)((uint32_t)v10 << 3) * 3;
        v12 = 0;
        for (;;) {
            v13 = v6 + v12;
            if (*(uint16_u *)(v13 + 18) != 0) {
                v14 = *(uint64_u *)(v13 + 8);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            v12 = v12 + 24;
            if (v11 == v12) break;
        }
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    return;
}
