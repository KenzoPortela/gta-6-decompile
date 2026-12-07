#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141997de0.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"

int32_t class_1463a2290::vf13()
{
    uint32_t v1, v2, v3, v4;

    this->f0x1c_32 = 0;
    this->vt->vf14(this, ((char *)((void *)this)) + 28);
    v1 = this->f0x14_32;
    v2 = (-(int32_t)(v1 == 0) | v1) & this->f0x1c_32;
    v3 = v2 << 1;
    v4 = ((v3 ^ v2) & 0x10) ^ ((v2 & 0xfffffffd) | (v3 & 2));
    this->f0x1c_32 = v4;
    return v4;
}
