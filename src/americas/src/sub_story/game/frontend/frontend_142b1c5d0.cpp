#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1c5d0.h"
#include "americas/src/sub_story/game/scene/scene_141daad20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b959c0.h"

void class_146325b90::sub_142b1c5d0()
{
    uint64_t v1;

    sub_145b95c30(((struct s_1411cf890_32 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x30_32 = 0;
    return;
}
