#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e8c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"

int32_t sub_142d9e8c0(struct s_142d9e8c0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0x14_32;
    if (v1 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rax);
    }
    v3 = 0;
    for (;;) {
        rax = sub_140d381a0(a1, (uint32_t)v3);
        if (rax == a2) break;
        v4 = (uint32_t)v3 + 1;
        if ((uint32_t)v1 == v4) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rax);
        }
        v3 = v4;
    }
    rax = sub_140d38320(a1, (uint32_t)v3);
    v2 = (v3 & 0xffffffffffffff00) | 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)rax);
}
