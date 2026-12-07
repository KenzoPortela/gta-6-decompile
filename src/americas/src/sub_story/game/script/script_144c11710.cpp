#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c11710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cee.h"
#include "americas/src/sub_story/game/script/script_144c116c0.h"

int8_t class_1466fdc30::vf5(void *a2, uint64_t a3)
{
    uint8_t v1, v3;
    uint32_t v2;
    void *v4;
    uint64_t v5, v6, v7;

    v1 = this->f0x8_8;
    v2 = (uint64_t)v1 - 2;
    if (v2 > 1) {
        v3 = 1;
        if (v1 == 1) {
            return v3;
        }
    } else {
        if (((a3 == 0) | (a2 == NULL)) == 0) {
            v4 = ((char *)((void *)this)) + 32;
            v5 = a3 < 16 ? a3 : 16;
            this->f0x30_64 = v5;
            memcpy(v4, a2, v5);
            v6 = this->f0x30_64;
            if (v1 != 2) {
                if (v6 != 16) {
                    return 0;
                }
            } else if (v6 == 0) {
                return 0;
            }
            v7 = sub_141b43cee(((struct s_141b43cb5_0 *)(((char *)((void *)this)) + 64)), ((struct s_140001830_35 *)(this->f0x10_64)), this->f0x18_32, v4, (v1 != 3) & (this->f0x190_32 == 1));
            return (uint32_t)v7 == 0;
        }
        this->f0x30_64 = 0;
    }
    return 0;
}
