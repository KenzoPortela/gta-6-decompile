#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_141cccf00.h"
#include "americas/src/sub_story/game/weapons/weapons_144238290.h"

uint64_t class_1465b94d0::vf5()
{
    uint64_t v1;

    v1 = this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_144238480(this);
        this->f0x44_8 = 1;
    }
    return v1;
}
