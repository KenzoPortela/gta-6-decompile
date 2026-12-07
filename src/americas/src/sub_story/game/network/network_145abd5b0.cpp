#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abd5b0.h"
#include "americas/src/sub_story/game/network/network_1416ab560.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d2a60.h"

void sub_145abd5b0(uint64_t a1, struct class_146323fa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323fa0 *)(a2))->ctor(); return;
}

struct class_146323fa0 *class_146323fa0::ctor()
{
    ((struct class_146323e80 *)((struct class_146323e80 *)this))->ctor();
    this->vt = ((struct class_146323fa0_vtbl *)((void *)&g_146323fa0));
    this->f0x18_64 = 0x100000000;
    this->f0x10_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 44) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0xffed2cea;
    return this;
}
