#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14186b8d0.h"
#include "americas/src/sub_story/game/task/ai_140f154c0.h"

void sub_14186b8d0(struct s_14186b8d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if (a1->f0x30_32 == a2) {
        v1 = a1->f0xa8_32;
        v2 = v1 + 1;
        a1->f0xa8_32 = v2;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 128) = 0;
        a1->f0x30_64 = 0xffffffffffffffff;
        ((uint64_t (*)(FD_ANYARGS))sub_140f154c0)((void *)a1 + 8, (uint8_t)v2);
    }
    if (a1->f0x38_32 == a2) {
        v3 = a1->f0xa8_32;
        a1->f0xa8_32 = v3 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v3 << 2) + 128) = 1;
        a1->f0x38_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 12);
    }
    if (a1->f0x40_32 == a2) {
        v4 = a1->f0xa8_32;
        a1->f0xa8_32 = v4 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 2) + 128) = 2;
        a1->f0x40_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 16);
    }
    if (a1->f0x48_32 == a2) {
        v5 = a1->f0xa8_32;
        a1->f0xa8_32 = v5 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v5 << 2) + 128) = 3;
        a1->f0x48_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 20);
    }
    if (a1->f0x50_32 == a2) {
        v6 = a1->f0xa8_32;
        a1->f0xa8_32 = v6 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v6 << 2) + 128) = 4;
        a1->f0x50_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 24);
    }
    if (a1->f0x58_32 == a2) {
        v7 = a1->f0xa8_32;
        a1->f0xa8_32 = v7 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v7 << 2) + 128) = 5;
        a1->f0x58_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 28);
    }
    if (a1->f0x60_32 == a2) {
        v8 = a1->f0xa8_32;
        a1->f0xa8_32 = v8 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v8 << 2) + 128) = 6;
        a1->f0x60_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 32);
    }
    if (a1->f0x68_32 == a2) {
        v9 = a1->f0xa8_32;
        a1->f0xa8_32 = v9 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v9 << 2) + 128) = 7;
        a1->f0x68_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 36);
    }
    if (a1->f0x70_32 == a2) {
        v10 = a1->f0xa8_32;
        a1->f0xa8_32 = v10 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v10 << 2) + 128) = 8;
        a1->f0x70_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 40);
    }
    if (__builtin_expect(!!(a1->f0x78_32 == a2), 0)) {
        v11 = a1->f0xa8_32;
        a1->f0xa8_32 = v11 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v11 << 2) + 128) = 9;
        a1->f0x78_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 44); return;
    }
    return;
}
