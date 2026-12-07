#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b9ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/physics/physics_143b9ef50.h"

uint64_t class_146533490::vf4(void *a2)
{
    struct s_143b9ef90_32 *v1;
    struct s_143b9ef90_33 *v2;
    uint64_t v3;
    int32_t v4, v5;

    v1 = ((struct s_143b9ef90_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143b9ef90_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(this->f0x2c_8 != 1), 0)) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((v2->f0x348_32 & this->f0x8_32) != 0 || (v2->f0x34c_32 & this->f0xc_32) != 0 || (v2->f0x350_32 & this->f0x10_32) != 0 || (v2->f0x354_32 & this->f0x14_32) != 0 || (v2->f0x358_32 & this->f0x18_32) != 0 || (v2->f0x35c_32 & this->f0x1c_32) != 0 || (v2->f0x360_32 & this->f0x20_32) != 0 || (v2->f0x364_32 & this->f0x24_32) != 0) {
            return v3;
        }
        v4 = this->f0x28_32;
        return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v2->f0x368_32 & v4) != 0);
    }
    if ((~v2->f0x348_32 & this->f0x8_32) == 0 && (~v2->f0x34c_32 & this->f0xc_32) == 0 && (~v2->f0x350_32 & this->f0x10_32) == 0 && (~v2->f0x354_32 & this->f0x14_32) == 0 && (~v2->f0x358_32 & this->f0x18_32) == 0 && (~v2->f0x35c_32 & this->f0x1c_32) == 0 && (~v2->f0x360_32 & this->f0x20_32) == 0 && (~v2->f0x364_32 & this->f0x24_32) == 0) {
        v5 = ~v2->f0x368_32 & this->f0x28_32;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    }
    return 0;
}
