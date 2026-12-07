#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f1d9d0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146398ce0 *class_146398ce0::deleting_dtor_2(uint32_t a2)
{
    this->vt = (void *)&g_146398ce0;
    this->f0x28_64 = (uint64_t)&g_146302d80;
    if (this->f0x35_8 == 1) {
        sub_140cf2580((void *)this + 40, 128);
    }
    if (a2 != 0) {
        sub_144d9c130(this, 176);
    }
    return this;
}
