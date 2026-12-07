#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f21b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420f21b0_0 *sub_1420f21b0(struct s_1420f21b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint32_t v5;

    v1 = a2;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x6_16 = 0;
    a1->f0x4_16 = 0xffff;
    v2 = (void *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 144;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        v3 = v2;
    } else {
        v4 = (__clobbered_rcx & 0xffffffffffff0000) | 2;
        v5 = 1;
        v3 = v2;
        for (;;) {
            *(uint16_u *)v3 = v4 - 1;
            v3 = v2 + v5 * 144;
            if ((uint16_t)v4 < a2) {
                v5 = (uint16_t)v4;
                v4 = (uint32_t)v4 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v3 = 0xffff;
    a1->f0x18_64 = 0;
    return a1;
}
