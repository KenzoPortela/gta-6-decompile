#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047e70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int32_t class_1464f6770::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142047e70_32 *v1;
    struct s_142047e70_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_142047e70_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x31_8;
    }
    v2 = (struct s_142047e70_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x31_8;
    }
    v3 = this->f0x30_8;
    if (v3 == 1) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((v2->f0x404_32 & this->f0x14_32) != 0 || (v2->f0x408_32 & this->f0x18_32) != 0 || (v2->f0x40c_32 & this->f0x1c_32) != 0 || (v2->f0x410_32 & this->f0x20_32) != 0 || (v2->f0x414_32 & this->f0x24_32) != 0 || (v2->f0x418_32 & this->f0x28_32) != 0 || (v2->f0x41c_32 & this->f0x2c_32) != 0) {
            return v4;
        }
    } else if ((~v2->f0x404_32 & this->f0x14_32) != 0 || (~v2->f0x408_32 & this->f0x18_32) != 0 || (~v2->f0x40c_32 & this->f0x1c_32) != 0 || (~v2->f0x410_32 & this->f0x20_32) != 0 || (~v2->f0x414_32 & this->f0x24_32) != 0 || (~v2->f0x418_32 & this->f0x28_32) != 0 || (~v2->f0x41c_32 & this->f0x2c_32) != 0) {
        return 0;
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | (v3 ^ 1);
}
