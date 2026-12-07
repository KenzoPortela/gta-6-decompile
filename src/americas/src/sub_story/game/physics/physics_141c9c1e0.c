#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c9c1e0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c9c1e0(struct s_141c9c1e0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4, v21, v22, v23, v24, v25, v26;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 528;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1416c30c0(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1416c30c0(v5 + 56);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1416c30c0(v5 + 88);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1416c30c0(v5 + 120);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1416c30c0(v5 + 152);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1416c30c0(v5 + 184);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1416c30c0(v5 + 216);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1416c30c0(v5 + 248);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1416c30c0(v5 + 280);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1416c30c0(v5 + 312);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1416c30c0(v5 + 344);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1416c30c0(v5 + 376);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1416c30c0(v5 + 408);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1416c30c0(v5 + 440);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1416c30c0(v5 + 472);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1416c30c0(v5 + 504);
            }
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    a1->f0x14_32 = 0;
    a1->f0x24_32 = 0;
    a1->f0x34_32 = 0;
    a1->f0x44_32 = 0;
    v21 = a1->f0x58_64;
    if (v21 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 104);
    }
    a1->f0x58_64 = 0;
    v22 = a1->f0x60_64;
    if (v22 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    a1->f0x60_64 = 0;
    v23 = a1->f0x68_64;
    if (v23 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    a1->f0x68_64 = 0;
    v24 = a1->f0x70_64;
    if (v24 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 104);
    }
    a1->f0x70_64 = 0;
    v25 = a1->f0x78_64;
    if (v25 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 32);
    }
    a1->f0x78_64 = 0;
    v26 = a1->f0x80_64;
    if (v26 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 32);
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x9c_64 = 0;
    a1->f0xa1_64 = 0;
    a1->f0xa9_8 = 255;
    return;
}
