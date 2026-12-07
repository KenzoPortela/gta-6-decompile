#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ea6d70.h"
#include "americas/src/sub_story/game/text/text_1401d6f50.h"

uint64_t class_146195140::vf11(struct s_145ea6d70_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = VCALL(a2, 0)(a2, 0xff51a23b);
    if ((uint8_t)v1 != 0) {
        v2 = this->vt->vf12(this, a2->f0x50_32, ((char *)((void *)this)) + 32);
        this->f0x55_8 = a2->f0x55_8;
        this->f0x56_8 = a2->f0x56_8;
        v3 = a2->f0x57_8;
        this->f0x57_8 = v3;
        v1 = (v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}
