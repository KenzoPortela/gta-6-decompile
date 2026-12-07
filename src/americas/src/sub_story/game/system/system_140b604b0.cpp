#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b604b0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ffa10.h"

uint64_t class_146637080::vf59(uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    sub_140d07d00(((struct class_146635500 *)(this)), a2);
    if (a2 != 0) {
        v1 = this->f0xb8_32;
        if (((uint8_t)v1 & 8) == 0) {
            return this->vt->vf106(this);
        }
        v2 = v1;
        v3 = v2 & 0xfffffff7;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x52d0);
        v5 = this->f0xb8_32;
        if ((uint8_t)((v4 >> 11) & 1) == (uint8_t)((v5 & 8) >> 3)) {
            return this->vt->vf106(this);
        }
        if ((v4 >> 11) & 1) {
            v3 = v5 | 8;
        } else {
            v6 = v5;
            v3 = v6 & 0xfffffff7;
        }
    }
    this->f0xb8_32 = v3;
    sub_1420ffa10(this);
    return this->vt->vf106(this);
}
