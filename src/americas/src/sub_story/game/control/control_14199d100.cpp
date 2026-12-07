#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199d100.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/physics/physics_1402d5460.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141536620.h"
#include "americas/src/sub_story/game/vfx/vfx_14199d1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

struct class_1461f88c0 *class_1461f88c0::deleting_dtor(uint32_t a2)
{
    sub_14199d1a0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_1461f8040 *class_1461f8040::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461f8040_vtbl *)((void *)&g_1461f7f70));
    this->f0x94_32 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_14199d1a0(struct class_1461f88c0 *a1)
{
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 512)));
    ((struct class_1461f8480 *)((struct class_1461f8480 *)a1))->dtor(); return;
}
