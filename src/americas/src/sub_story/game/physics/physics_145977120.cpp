#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145977120.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87fc0.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"

uint64_t class_146721f70::vf13()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)))));
    this->f0x78_64 = v1;
    if (this->f0x50_64 != 0 || (this->f0x84_8 & 1) == 0) {
        return v1;
    }
    this->f0x58_8 = this->f0x58_8 & 0xfe;
    return this->vt->vf28(this);
}
