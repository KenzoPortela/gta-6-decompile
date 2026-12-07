#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14165cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/peds/peds_14165cf90.h"

void class_1465a9a80::vf13(uint32_t a2, uint32_t a3)
{
    if ((uint16_t)((uint32_t)*(uint16_u *)(this->f0x48_64 + 30) & 0xc) != 8) {
        return;
    }
    if (a3 != 0xdbe0ee64) {
        if (a3 == 0x44e21c90) {
            this->f0x12e_8 = 0;
        }
    } else if (this->f0x12f_8 == 1 && this->f0x6c_32 == a2) {
        sub_14165cf90(this, a2, 1, 0);
        this->f0x12f_8 = 0;
    }
    return;
}
