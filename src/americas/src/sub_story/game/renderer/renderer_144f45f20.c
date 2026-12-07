#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f45f20.h"

void sub_144f45f20(struct s_144f45f20_0 *a1, struct s_144f45f20_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a3;
    v2 = v1 << 3;
    a2->f0x0_64 = v2 + a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = (uint64_t)(a3 >> 2) << 4;
    a2->f0x8_64 = v3 == 0 ? v3 : v3 + v2;
    v5 = a1->f0x10_64;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = 0;
    } else {
        v6 = v5 + v4;
    }
    a2->f0x10_64 = v6;
    v7 = a1->f0x18_64;
    a2->f0x18_64 = v7 == 0 ? v7 : v7 + v4;
    v8 = v1 << 2;
    a2->f0x28_64 = a1->f0x28_64 + v8;
    a2->f0x20_64 = v8 + a1->f0x20_64;
    a2->f0x30_64 = a1->f0x30_64 + v4;
    a2->f0x38_64 = a1->f0x38_64 + v4;
    a2->f0x40_64 = a1->f0x40_64 + v4;
    a2->f0x48_64 = a1->f0x48_64 + v4;
    a2->f0x50_64 = a1->f0x50_64 + v4;
    a2->f0x58_64 = a1->f0x58_64 + v4;
    a2->f0x60_64 = a1->f0x60_64 + v4;
    a2->f0x68_64 = a1->f0x68_64 + v4;
    a2->f0x70_64 = a1->f0x70_64 + v4;
    a2->f0x78_64 = a1->f0x78_64 + v4;
    a2->f0x80_64 = a1->f0x80_64 + v4;
    a2->f0x88_64 = v4 + a1->f0x88_64;
    return;
}
