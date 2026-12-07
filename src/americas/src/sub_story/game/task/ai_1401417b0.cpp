#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"

struct class_14619c0e0 *class_14619c0e0::ctor(uint32_t a2, void *a3)
{
    ((struct class_146186550 *)((struct class_146186550 *)this))->ctor(a2, a3, *(uint64_u *)&g_149975388, 1);
    this->vt = ((struct class_14619c0e0_vtbl *)((void *)&g_14619c0e0));
    this->f0x480_64 = (uint64_t)&g_14619c180;
    memset(((char *)((void *)this)) + 1160, 0, 265);
    this->f0x121_8 = this->f0x121_8 | 0x80;
    return this;
}
