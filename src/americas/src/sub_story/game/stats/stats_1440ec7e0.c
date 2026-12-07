#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1440ec7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9b20.h"

void sub_1440ec7e0(struct s_1440ec7e0_0 *a1)
{
    v256_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_198[44];
    uint8_t local_159[89];
    uint8_t local_f1[89];
    uint8_t local_89[89];

    sub_145be9b20(local_198);
    v1 = *(v256_u *)&local_198[12];
    *(v256_u *)a1 = *(v256_u *)local_198;
    *(v256_u *)((void *)a1 + 12) = v1;
    if ((void *)local_198 == a1) {
        v2 = *(uint64_u *)&local_89[81];
    } else {
        v3 = a1->f0x90_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)a1 + 63) & 0xfffffffffffffff0, trunc128_256(v1));
        }
        v4 = *(uint64_u *)&local_159[73];
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)a1 + 63) & 0xfffffffffffffff0, (uint64_t)local_159 & 0xfffffffffffffff0);
        }
        a1->f0x80_64 = *(uint64_u *)&local_159[65];
        a1->f0x88_64 = v4;
        a1->f0x90_64 = *(uint64_u *)&local_159[81];
        v5 = a1->f0xf8_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)a1 + 167) & 0xfffffffffffffff0);
        }
        v6 = *(uint64_u *)&local_f1[73];
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a1 + 167) & 0xfffffffffffffff0, (uint64_t)local_f1 & 0xfffffffffffffff0);
        }
        a1->f0xe8_64 = *(uint64_u *)&local_f1[65];
        a1->f0xf0_64 = v6;
        a1->f0xf8_64 = *(uint64_u *)&local_f1[81];
        v7 = a1->f0x160_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)a1 + 271) & 0xfffffffffffffff0);
        }
        v8 = *(uint64_u *)&local_89[73];
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)a1 + 271) & 0xfffffffffffffff0, (uint64_t)local_89 & 0xfffffffffffffff0);
        }
        a1->f0x150_64 = *(uint64_u *)&local_89[65];
        a1->f0x158_64 = v8;
        v2 = *(uint64_u *)&local_89[81];
        a1->f0x160_64 = v2;
    }
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_f1[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_f1 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_159[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_159 & 0xfffffffffffffff0);
    }
    *(uint64_u *)a1 = 0xf820c7c9125b8163;
    *(uint64_u *)((void *)a1 + 8) = 0x44030000;
    a1->f0x18_64 = 0x65101611;
    a1->f0x20_8 = 1;
    a1->f0x24_64 = 0x5f9e8f3000000000;
    return;
}
