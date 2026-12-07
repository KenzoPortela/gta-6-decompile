#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ad5a0.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/audio/audio_14225e010.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145b6e7c0.h"

struct class_146625810 *class_146625810::deleting_dtor(uint32_t a2)
{
    sub_14225e010(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 312)));
    this->vt = ((struct class_146625810_vtbl *)((void *)&g_146625810));
    this->f0x8_64 = (uint64_t)&g_146625840;
    this->f0x10_64 = (uint64_t)&g_1466258f0;
    this->f0x18_64 = (uint64_t)&g_146625900;
    this->f0x20_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 256)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
