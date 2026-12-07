#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142344250.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/system/system_1416f6fd0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/scene/scene_142344170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461b4e60 *class_1461b4e60::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bb650 *)((struct class_1461bb650 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1461bb650::dtor()
{
    this->vt = ((struct class_1461bb650_vtbl *)((void *)&g_1461bb650));
    this->f0x8_64 = (uint64_t)&g_1461bb6f0;
    this->f0x10_64 = (uint64_t)&g_1461bb700;
    this->f0x18_64 = (uint64_t)&g_1461bb710;
    this->f0x20_64 = (uint64_t)&g_1461bb720;
    this->f0x28_64 = (uint64_t)&g_1461bb730;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}
