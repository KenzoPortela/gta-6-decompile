#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420ef060.h"
#include "americas/src/sub_story/game/animation/animation_141db2db0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1420ef060(struct s_1420ef060_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2, *v5;
    uint32_t v4;

    v1 = a2;
    v2 = (void *)sub_144d9c140(8, (v1 << 4) + (v1 << 7));
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 144;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (__builtin_expect(!!(a2 >= 2), 1)) {
        v3 = (__clobbered_rcx & 0xffffffffffff0000) | 2;
        v4 = 1;
        v5 = v2;
        for (;;) {
            *(uint16_u *)v5 = v3 - 1;
            v5 = v2 + v4 * 144;
            if ((uint16_t)v3 >= a2) {
                *(uint16_u *)v5 = 0xffff;
                return;
            }
            v4 = (uint16_t)v3;
            v3 = (uint32_t)v3 + 1;
        }
    }
    v5 = v2;
    *(uint16_u *)v5 = 0xffff;
    return;
}
