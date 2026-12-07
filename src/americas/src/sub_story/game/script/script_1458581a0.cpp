#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458581a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cb5.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cee.h"
#include "americas/src/sub_story/game/script/script_144c116c0.h"

int32_t class_1466fdc30::vf1(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    uint8_t v4;
    void *v5;

    v1 = a6;
    v2 = a5;
    this->f0x10_64 = a2;
    this->f0x18_64 = a3;
    if (((v2 == 0) | (a4 == NULL)) == 0) {
        v3 = v2 < 16 ? v2 : 16;
        this->f0x30_64 = v3;
        memcpy(((char *)((void *)this)) + 32, a4, v3);
    } else {
        this->f0x30_64 = 0;
    }
    this->f0x190_32 = v1;
    v4 = this->f0x8_8;
    if (v4 == 2) {
        if (this->f0x30_64 == 0) {
            return 0;
        }
    } else if (v4 == 3 && this->f0x30_64 != 16) {
        return 0;
    }
    v5 = ((char *)((void *)this)) + 64;
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_141b43cb5)(v5, 0, 254)   != 0) {
        return 0;
    }
    v6 = (uint32_t)sub_141b43cee(((struct s_141b43cb5_0 *)(v5)), ((struct s_140001830_35 *)(this->f0x10_64)), this->f0x18_32, ((char *)((void *)this)) + 32, (this->f0x8_8 != 3) & (this->f0x190_32 == 1)) == 0;
    return v6;
}
