#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428221c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140763300.h"
#include "americas/src/sub_story/game/peds/peds_14347edc0.h"

uint64_t class_1462f9b20::vf3(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_14347edc0(a2->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        return sub_140763300(((struct class_1462f9a60 *)(this)), a2, a3);
    }
    if (this->f0x28_8 != 1) {
        return v1;
    }
    return this->vt->vf2(this, 0);
}
