#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f23a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"

int16_t sub_142f23a00(struct s_142f23a00_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x15b0_16;
    if (((uint8_t)v1 & 2) == 0) {
        a1->f0x15b0_16 = (((uint8_t)v1 & 1) == 0 ? (uint32_t)v1 : (uint32_t)v1 & 0xfffffffc) | 2;
        a1->f0x1440_8 = 1;
    }
    return v1;
}
