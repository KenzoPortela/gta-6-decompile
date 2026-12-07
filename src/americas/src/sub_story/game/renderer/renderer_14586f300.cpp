#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14586f300.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/network_14586f380.h"
#include "americas/src/sub_story/game/network/network_14586f3d0.h"
#include "americas/src/sub_story/game/network/network_14586f440.h"

uint64_t class_1461b4fa0::dtor()
{
    this->vt = ((struct class_1461b4fa0_vtbl *)((void *)&g_1461b4fa0));
    this->f0x8_64 = (uint64_t)&g_1461b5050;
    this->f0x10_64 = (uint64_t)&g_1461b5060;
    this->f0x18_64 = (uint64_t)&g_1461b5070;
    this->f0x20_64 = (uint64_t)&g_1461b5080;
    this->f0x28_64 = (uint64_t)&g_1461b5090;
    sub_14586f3d0(this);
    this->f0xc8_32 = 3;
    sub_144fb0750(((void *)(this->f0xb8_64)));
    sub_14586f440(((struct class_146568950 *)(((char *)((void *)this)) + 96)));
    return ((struct class_1461b4740 *)((struct class_1461b4740 *)this))->dtor();
}
