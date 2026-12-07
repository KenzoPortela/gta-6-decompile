#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7770.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/peds/peds_1458c77d0.h"

void sub_1458c7770(uint64_t a1, struct class_146385440 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146385440 *)(a2))->ctor(); return;
}

struct class_146385440 *class_146385440::ctor()
{
    ((struct class_146385400 *)((struct class_146385400 *)this))->ctor();
    this->vt = ((struct class_146385440_vtbl *)((void *)&g_146385440));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4120000040a00000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x41f0000041a00000;
    this->f0x20_16 = 1;
    this->f0x24_32 = 0;
    this->f0x28_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    return this;
}
