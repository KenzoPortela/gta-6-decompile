#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ea6e30.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"

uint64_t class_146195080::vf11(struct s_145ea6e30_1 *a2)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;

    v1 = VCALL(a2, 0)(a2, 0x49bda254);
    if ((uint8_t)v1 != 0) {
        this->vt->vf10(this, a2->f0x48_32);
        this->f0x2a_8 = a2->f0x2a_8;
        v2 = a2->f0x28_16;
        this->f0x28_16 = v2;
        this->f0x4d_8 = a2->f0x4d_8;
        v3 = a2->f0x4e_8;
        this->f0x4e_8 = v3;
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}
