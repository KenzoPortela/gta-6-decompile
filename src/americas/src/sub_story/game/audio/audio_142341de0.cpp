#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142341de0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/audio/audio_142341ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461b5570 *class_1461b5570::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bb870 *)((struct class_1461bb870 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1461bb870::dtor()
{
    this->vt = ((struct class_1461bb870_vtbl *)((void *)&g_1461bb870));
    this->f0x8_64 = (uint64_t)&g_1461bb908;
    this->f0x10_64 = (uint64_t)&g_1461bb918;
    this->f0x18_64 = (uint64_t)&g_1461bb928;
    this->f0x20_64 = (uint64_t)&g_1461bb938;
    this->f0x28_64 = (uint64_t)&g_1461bb948;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(this))); return;
}
