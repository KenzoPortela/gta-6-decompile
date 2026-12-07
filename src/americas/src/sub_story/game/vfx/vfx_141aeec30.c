#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"

void sub_141aeec30(void *a1, struct s_141aeec50_1 *a2, uint8_t a3)
{
    sub_141aeec50(a3 == 0 ? (uint64_t)a1 + 472 : (uint64_t)a1 + 888, a2); return;
}

void sub_141aeec50(struct s_141aeec50_0 *a1, struct s_141aeec50_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v2, v5, v7;
    uint32_t local_1c;

    v1 = a1->f0x40_64;
    sub_140f984c0(a1);
    v2 = a2->f0x58_64;
    if (a1->f0x58_64 != v2) {
        a1->f0x58_64 = v2;
    }
    v3 = a2->f0x70_32;
    if (__builtin_expect(!!(a1->f0x70_32 != v3), 0)) {
        a1->f0x70_32 = v3;
    }
    v4 = a2->f0x88_32;
    v5 = v1 & 0x1084000;
    if (__builtin_expect(!!(a1->f0x88_32 != v4), 0)) {
        a1->f0x88_32 = v4;
    }
    v6 = a2->f0xa0_32;
    if (__builtin_expect(!!(a1->f0xa0_32 != v6), 0)) {
        a1->f0xa0_32 = v6;
    }
    v7 = v5 | a2->f0x40_64;
    if (a1->f0x40_64 != v7) {
        a1->f0x40_64 = v7;
    }
    sub_141aeedc0(a2, &local_1c, 0, 0);
    v8 = local_1c;
    if (a1->f0xb8_32 != v8) {
        a1->f0xb8_32 = v8;
    }
    v9 = a2->f0xd0_32;
    if (__builtin_expect(!!(a1->f0xd0_32 != v9), 0)) {
        a1->f0xd0_32 = v9;
    }
    v10 = a2->f0x100_32;
    if (a1->f0x100_32 != v10) {
        a1->f0x100_32 = v10;
    }
    v11 = a2->f0x118_32;
    if (__builtin_expect(!!(a1->f0x118_32 != v11), 0)) {
        a1->f0x118_32 = v11;
    }
    v12 = a2->f0xe8_32;
    if (__builtin_expect(!!(a1->f0xe8_32 != v12), 0)) {
        a1->f0xe8_32 = v12;
    }
    v13 = a2->f0x130_32;
    if (__builtin_expect(!!(a1->f0x130_32 != v13), 0)) {
        a1->f0x130_32 = v13;
    }
    v14 = a2->f0x148_32;
    if (__builtin_expect(!!(a1->f0x148_32 != v14), 0)) {
        a1->f0x148_32 = v14;
    }
    v15 = a2->f0x160_32;
    if (__builtin_expect(!!(a1->f0x160_32 != v15), 0)) {
        a1->f0x160_32 = v15;
    }
    a1->f0x194_32 = a2->f0x194_32;
    return;
}
