#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142345470.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_142344db0.h"
#include "americas/src/sub_story/game/control/control_142344dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461b4cd0 *class_1461b4cd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461b4cd0_vtbl *)((void *)&g_1461bb560));
    this->f0x8_64 = (uint64_t)&g_1461bb5f8;
    this->f0x10_64 = (uint64_t)&g_1461bb608;
    this->f0x18_64 = (uint64_t)&g_1461bb618;
    this->f0x20_64 = (uint64_t)&g_1461bb628;
    this->f0x28_64 = (uint64_t)&g_1461bb638;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
