#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407d8140.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"

uint64_t sub_1407d8140(struct s_1407d8140_0 *a1, uint64_t a2, uint64_t a3, uint16_t a4)
{
    uint8_t v1;

    *(uint128_t *)a1 = 0;
    a1->f0x12_16 = a4;
    v1 = (uint8_t)a3 & 3;
    a1->f0x10_8 = (a1->f0x10_8 & 0xe0) | ((uint8_t)(a3 << 2) & 0xc);
    a1->f0x28_64 = 0;
    a1->f0x30_8 = 0;
    a1->f0x38_64 = 0;
    if (v1 == 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1400f2130)((void *)a1 + 56, a2);
    }
    if (v1 != 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1400f2130)((void *)a1 + 56, a2);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1400f2130)((void *)a1 + 56, a2);
}
