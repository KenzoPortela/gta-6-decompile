#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd6b0.h"

void sub_144f4e2c0(struct s_144f4e2c0_0 *a1, struct s_144f4e2c0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(((uint8_t)a3 & 0xa) != 0), 0)) {
        v1 = (uint8_t)sub_1400bd6a0(a1, a3);
        a1->f0x4_32 = a3;
    } else {
        v1 = (uint8_t)sub_1400bd6a0(a1, a1->f0x4_32);
    }
    v2 = a1->f0x28_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            sub_144f4e2c0(*(uint64_u *)(v3 + v5), a2, a1->f0x4_32);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1400bd6b0(a1, a2->f0x8_64); return;
    }
    return;
}
