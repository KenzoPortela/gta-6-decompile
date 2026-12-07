#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d3f0.h"
#include "americas/src/sub_story/game/script/script_1416a5920.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d2a60.h"

void sub_145a8d3f0(uint64_t a1, struct class_146323f70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323f70 *)(a2))->ctor(); return;
}

struct class_146323f70 *class_146323f70::ctor()
{
    ((struct class_146323e80 *)((struct class_146323e80 *)this))->ctor();
    this->vt = ((struct class_146323f70_vtbl *)((void *)&g_146323f70));
    this->f0x10_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f0000003e99999a;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3e99999a;
    this->f0x28_32 = 0x3dcccccd;
    this->f0x2c_8 = 1;
    return this;
}
