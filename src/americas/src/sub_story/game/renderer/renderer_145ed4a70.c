#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4a70.h"

struct s_145ed4a70_0 *sub_145ed4a70(struct s_145ed4a70_0 *a1, struct s_145ed4a70_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v8;
    void *v3, *v6;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        a1->f0x148_32 = a2->f0x148_32;
        return a1;
    }
    v1 = a1->f0x70_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, a2);
    }
    v2 = a2->f0x68_64;
    if (v2 != 0) {
        v3 = (void *)(((uint64_t)a2 + 31) & 0xfffffffffffffff0);
        ((fn_t)v2)(((uint64_t)a1 + 31) & 0xfffffffffffffff0, v3);
    }
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_64 = v2;
    a1->f0x70_64 = a2->f0x70_64;
    v4 = a1->f0xd8_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)a1 + 135) & 0xfffffffffffffff0, a2);
    }
    v5 = a2->f0xd0_64;
    if (v5 != 0) {
        v6 = (void *)(((uint64_t)a2 + 135) & 0xfffffffffffffff0);
        ((fn_t)v5)(((uint64_t)a1 + 135) & 0xfffffffffffffff0, v6);
    }
    a1->f0xc8_64 = a2->f0xc8_64;
    a1->f0xd0_64 = v5;
    a1->f0xd8_64 = a2->f0xd8_64;
    v7 = a1->f0x140_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a1 + 239) & 0xfffffffffffffff0, a2);
    }
    v8 = a2->f0x138_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a1 + 239) & 0xfffffffffffffff0, ((uint64_t)a2 + 239) & 0xfffffffffffffff0);
    }
    a1->f0x130_64 = a2->f0x130_64;
    a1->f0x138_64 = v8;
    a1->f0x140_64 = a2->f0x140_64;
    a1->f0x148_32 = a2->f0x148_32;
    return a1;
}
