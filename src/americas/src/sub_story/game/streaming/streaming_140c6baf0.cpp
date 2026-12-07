#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410a2fa0.h"
#include "americas/src/sub_story/game/scene/scene_141580d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146324550 *class_146324550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146324550::dtor()
{
    this->vt = ((struct class_146324550_vtbl *)((void *)&g_146324550));
    this->vf2();
    ((struct class_1461d20e0 *)((struct class_1461d20e0 *)this))->ctor(); return;
}

void class_146324550::vf2()
{
    sub_1410a2fa0(this, 0, 0, 0);
    sub_140c6bb80(this); return;
}

void sub_140c6bb80(struct class_146324550 *a1)
{
    if (__builtin_expect(!!(a1->f0x20_64 != 0 || a1->f0x18_64 != 0 || *(uint64_u *)&g_14ab6c850 == (uint64_t)a1), 0)) {
        sub_141580d60(((struct s_141580d60_0 *)(&g_14ab6c850)), ((struct class_1461d20e0 *)(a1))); return;
    }
    return;
}
