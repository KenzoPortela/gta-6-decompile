#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abae0.h"
#include "americas/src/sub_story/game/control/control_141035560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_1417abae0(struct s_1417abae0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(a4, a3 * a2);
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x10_32 = a3;
    a1->f0x14_32 = a2;
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0;
    a1->f0x6_16 = a3;
    if (a3 >= 2) {
        v2 = 1;
        v3 = (__clobbered_rcx & 0xffffffffffff0000) | 2;
        v4 = v1;
        for (;;) {
            *(uint16_u *)v4 = v3 - 1;
            v4 = v1 + v2 * (uint32_t)a2;
            if ((uint16_t)v3 >= (uint32_t)a3) {
                *(uint16_u *)v4 = 0xffff;
                return v1;
            }
            v2 = (uint16_t)v3;
            v3 = (uint32_t)v3 + 1;
        }
    }
    v4 = v1;
    *(uint16_u *)v4 = 0xffff;
    return v1;
}
