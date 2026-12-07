#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd260.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"

uint64_t class_1465b4ce0::vf11(struct s_1457dd260_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = VCALL(a2, 0)(a2, 0xf4e15b2);
    if ((uint8_t)v1 != 0) {
        this->f0x24_8 = a2->f0x24_8;
        v2 = a2->f0x20_32;
        this->f0x20_32 = v2;
        v3 = a2->f0x25_8;
        this->f0x25_8 = v3;
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}
