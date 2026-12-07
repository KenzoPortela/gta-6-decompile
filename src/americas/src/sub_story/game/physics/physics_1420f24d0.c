#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f24d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420f24d0_0 *sub_1420f24d0(struct s_1420f24d0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    a1->f0x0_32 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x6_16 = 0;
    a1->f0x4_16 = 0xffff;
    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 * 1392);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 1392;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a2;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        v2 = v1;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffff0000) | 2;
        v2 = v1;
        v4 = 1;
        for (;;) {
            *(uint16_u *)v2 = v3 - 1;
            v2 = v1 + v4 * 1392;
            if ((uint16_t)v3 < a2) {
                v4 = (uint16_t)v3;
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
    }
    *(uint16_u *)v2 = 0xffff;
    a1->f0x18_64 = 0;
    return a1;
}
