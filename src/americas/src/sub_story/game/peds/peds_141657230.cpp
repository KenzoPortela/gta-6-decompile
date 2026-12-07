#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141657230.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/peds/peds_1416572d0.h"
#include "americas/src/sub_story/game/peds/peds_14165cf90.h"

int32_t class_1465a9a80::vf11(uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)*(uint16_u *)(this->f0x48_64 + 30) & 0xc;
    if ((uint16_t)v1 != 8) {
        return (uint64_t)v1;
    }
    if (a3 != 0xdbe0ee64) {
        if (a3 != 0x44e21c90) {
            v2 = v1;
        } else {
            v3 = this->f0x68_32;
            sub_14165cf90(this, v3, 0, 0);
            v2 = sub_1416572d0(this, a2, 0, 0, 0);
            if ((uint8_t)v2 != 0) {
                this->f0x12e_8 = 1;
            }
        }
    } else if (this->f0x6c_32 != 0) {
        v2 = v1;
    } else {
        v2 = sub_1416572d0(this, a2, 1, 0, 0);
        if ((uint8_t)v2 != 0) {
            this->f0x12f_8 = 1;
        }
    }
    return v2;
}
