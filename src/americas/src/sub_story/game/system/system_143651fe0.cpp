#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143651fe0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_141e205b0.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b4a0 *class_14647b4a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    v1 = this->f0x600_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 1455) & 0xfffffffffffffff0);
    }
    sub_141f652b0(((void *)(this->f0x588_64)), this->f0x592_16);
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
