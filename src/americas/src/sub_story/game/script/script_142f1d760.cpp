#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f1d760.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/weapons/weapons_141925980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146398d00 *class_146398d00::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146398d00_vtbl *)((void *)&g_146398d00));
    this->f0x74_32 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->vt = ((struct class_146398d00_vtbl *)((void *)&g_146398ce0));
    this->f0x28_64 = (uint64_t)&g_146302d80;
    if (this->f0x35_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 40)));
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
