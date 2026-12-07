#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14301e840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_14301e840(void *a1, int64_t a2, uint64_t a3, struct s_14301e840_3 *a4)
{
    int64_t v1, v2, v3, v4, v12;
    uint64_t v5;
    void *v6, *v7, *v9, *v10, *v13, *v14, *v15, *v17;
    uint128_t v8, v11, v16, v18;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_60 = (uint64_t)a4;
    local_50 = a3;
    local_68 = a2;
    local_58 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        local_48 = v2;
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            if (*(int32_u *)(a1 + v4 * 624 + 900) <= *(int32_u *)(a1 + v3 * 312 + 276)) {
                v3 = v5 + 2;
            }
            v6 = a1 + v3 * 312;
            v7 = a1 + v4 * 312;
            *(uint64_u *)v7 = *(uint64_u *)v6;
            sub_1453c60b0(v7 + 8, v6 + 8);
            *(uint64_u *)(v7 + 32) = *(uint64_u *)(v6 + 32);
            sub_1453c60b0(v7 + 40, v6 + 40);
            *(uint64_u *)(v7 + 64) = *(uint64_u *)(v6 + 64);
            sub_1453c60b0(v7 + 72, v6 + 72);
            *(uint64_u *)(v7 + 96) = *(uint64_u *)(v6 + 96);
            sub_1453c60b0(v7 + 104, v6 + 104);
            *(uint64_u *)(v7 + 128) = *(uint64_u *)(v6 + 128);
            sub_1453c60b0(v7 + 136, v6 + 136);
            *(uint64_u *)(v7 + 160) = *(uint64_u *)(v6 + 160);
            sub_1453c60b0(v7 + 168, v6 + 168);
            *(uint64_u *)(v7 + 192) = *(uint64_u *)(v6 + 192);
            sub_1453c60b0(v7 + 200, v6 + 200);
            *(uint64_u *)(v7 + 224) = *(uint64_u *)(v6 + 224);
            sub_1453c60b0(v7 + 232, v6 + 232);
            *(uint128_u *)(v7 + 256) = *(uint128_u *)(v6 + 256);
            *(uint32_u *)(v7 + 272) = *(uint32_u *)(v6 + 272);
            v8 = *(uint128_u *)(v6 + 276);
            *(uint128_u *)(v7 + 285) = *(uint128_u *)(v6 + 285);
            *(uint128_u *)(v7 + 276) = v8;
            *(uint16_u *)(v7 + 304) = *(uint16_u *)(v6 + 304);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v9 = a1 + v2 * 312;
        v10 = a1 + v1 * 312;
        *(uint64_u *)v9 = *(uint64_u *)v10;
        sub_1453c60b0(v9 + 8, v10 + 8);
        *(uint64_u *)(v9 + 32) = *(uint64_u *)(v10 + 32);
        sub_1453c60b0(v9 + 40, v10 + 40);
        *(uint64_u *)(v9 + 64) = *(uint64_u *)(v10 + 64);
        sub_1453c60b0(v9 + 72, v10 + 72);
        *(uint64_u *)(v9 + 96) = *(uint64_u *)(v10 + 96);
        sub_1453c60b0(v9 + 104, v10 + 104);
        *(uint64_u *)(v9 + 128) = *(uint64_u *)(v10 + 128);
        sub_1453c60b0(v9 + 136, v10 + 136);
        *(uint64_u *)(v9 + 160) = *(uint64_u *)(v10 + 160);
        sub_1453c60b0(v9 + 168, v10 + 168);
        *(uint64_u *)(v9 + 192) = *(uint64_u *)(v10 + 192);
        sub_1453c60b0(v9 + 200, v10 + 200);
        *(uint64_u *)(v9 + 224) = *(uint64_u *)(v10 + 224);
        sub_1453c60b0(v9 + 232, v10 + 232);
        *(uint64_u *)(v9 + 256) = *(uint64_u *)(v10 + 256);
        *(uint64_u *)(v9 + 264) = *(uint64_u *)(v10 + 264);
        *(uint32_u *)(v9 + 272) = *(uint32_u *)(v10 + 272);
        v11 = *(uint128_u *)(v10 + 276);
        *(uint128_u *)(v9 + 285) = *(uint128_u *)(v10 + 285);
        *(uint128_u *)(v9 + 276) = v11;
        *(uint16_u *)(v9 + 304) = *(uint16_u *)(v10 + 304);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v12 = (v3 - 1) >> 1;
            v13 = a1 + v12 * 312;
            v14 = v13 + 276;
            if (*(int32_u *)v14 <= (int32_t)a4->f0x114_32) break;
            v15 = a1 + v3 * 312;
            *(uint64_u *)v15 = *(uint64_u *)v13;
            sub_1453c60b0(v15 + 8, v13 + 8);
            *(uint64_u *)(v15 + 32) = *(uint64_u *)(v13 + 32);
            sub_1453c60b0(v15 + 40, v13 + 40);
            *(uint64_u *)(v15 + 64) = *(uint64_u *)(v13 + 64);
            sub_1453c60b0(v15 + 72, v13 + 72);
            *(uint64_u *)(v15 + 96) = *(uint64_u *)(v13 + 96);
            sub_1453c60b0(v15 + 104, v13 + 104);
            *(uint64_u *)(v15 + 128) = *(uint64_u *)(v13 + 128);
            sub_1453c60b0(v15 + 136, v13 + 136);
            *(uint64_u *)(v15 + 160) = *(uint64_u *)(v13 + 160);
            sub_1453c60b0(v15 + 168, v13 + 168);
            *(uint64_u *)(v15 + 192) = *(uint64_u *)(v13 + 192);
            sub_1453c60b0(v15 + 200, v13 + 200);
            *(uint64_u *)(v15 + 224) = *(uint64_u *)(v13 + 224);
            sub_1453c60b0(v15 + 232, v13 + 232);
            *(uint128_u *)(v15 + 256) = *(uint128_u *)(v13 + 256);
            *(uint32_u *)(v15 + 272) = *(uint32_u *)(v13 + 272);
            v16 = *(uint128_u *)v14;
            *(uint128_u *)(v15 + 285) = *(uint128_u *)(v13 + 285);
            *(uint128_u *)(v15 + 276) = v16;
            *(uint16_u *)(v15 + 304) = *(uint16_u *)(v13 + 304);
            if (v12 <= a2) goto L_b14;
            v3 = v12;
        }
    }
    v12 = v3;
L_b14:
    v17 = a1 + v12 * 312;
    *(uint64_u *)v17 = a4->f0x0_64;
    sub_1453c60b0(v17 + 8, (void *)a4 + 8);
    *(uint64_u *)(v17 + 32) = a4->f0x20_64;
    sub_1453c60b0(v17 + 40, (void *)a4 + 40);
    *(uint64_u *)(v17 + 64) = a4->f0x40_64;
    sub_1453c60b0(v17 + 72, (void *)a4 + 72);
    *(uint64_u *)(v17 + 96) = a4->f0x60_64;
    sub_1453c60b0(v17 + 104, (void *)a4 + 104);
    *(uint64_u *)(v17 + 128) = a4->f0x80_64;
    sub_1453c60b0(v17 + 136, (void *)a4 + 136);
    *(uint64_u *)(v17 + 160) = a4->f0xa0_64;
    sub_1453c60b0(v17 + 168, (void *)a4 + 168);
    *(uint64_u *)(v17 + 192) = a4->f0xc0_64;
    sub_1453c60b0(v17 + 200, (void *)a4 + 200);
    *(uint64_u *)(v17 + 224) = a4->f0xe0_64;
    sub_1453c60b0(v17 + 232, (void *)a4 + 232);
    *(uint64_u *)(v17 + 256) = a4->f0x100_64;
    *(uint64_u *)(v17 + 264) = a4->f0x108_64;
    *(uint32_u *)(v17 + 272) = a4->f0x110_32;
    v18 = *(uint128_u *)&a4->f0x114_32;
    *(uint128_u *)(v17 + 285) = *(uint128_u *)((void *)a4 + 285);
    *(uint128_u *)(v17 + 276) = v18;
    *(uint16_u *)(v17 + 304) = a4->f0x130_16;
    return;
}
