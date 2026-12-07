#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f1d950.h"
#include "americas/src/sub_story/game/text/text_1403dfee0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a4540 *class_1463a4540::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_1463a4540;
    this->f0x80_64 = 128;
    sub_1403dfee0((void *)this + 112);
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x78_64 = 0;
    this->vt = (void *)&g_146398ce0;
    this->f0x28_64 = (uint64_t)&g_146302d80;
    if (this->f0x35_8 == 1) {
        sub_140cf2580((void *)this + 40);
    }
    if (a2 != 0) {
        sub_144d9c130(this, 176);
    }
    return this;
}
