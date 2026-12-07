#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c470.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234c020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461bd0f0 *class_1461bd0f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bd0f0_vtbl *)((void *)&g_1461bd0f0));
    this->f0x8_64 = (uint64_t)&g_1461bd188;
    this->f0x10_64 = (uint64_t)&g_1461bd198;
    this->f0x18_64 = (uint64_t)&g_1461bd1a8;
    this->f0x20_64 = (uint64_t)&g_1461bd1b8;
    this->f0x28_64 = (uint64_t)&g_1461bd1c8;
    this->f0x70_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x80_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
