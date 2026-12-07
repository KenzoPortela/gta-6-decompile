#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142344dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_142344dc0(uint64_t a1, struct class_1461bb560 *a2)
{
    a2->vt = ((struct class_1461bb560_vtbl *)((void *)&g_1461bb560));
    a2->f0x8_64 = (uint64_t)&g_1461bb5f8;
    a2->f0x10_64 = (uint64_t)&g_1461bb608;
    a2->f0x18_64 = (uint64_t)&g_1461bb618;
    a2->f0x20_64 = (uint64_t)&g_1461bb628;
    a2->f0x28_64 = (uint64_t)&g_1461bb638;
    a2->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x50_64)));
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor();
}
