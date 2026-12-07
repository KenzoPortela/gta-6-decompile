#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140d9bb80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"

uint64_t class_1465bef80::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145714ef0)(this,   &v1);
        this->f0x44_8 = 1;
    }
    return v1;
}
