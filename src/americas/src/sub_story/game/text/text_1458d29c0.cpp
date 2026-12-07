#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d29c0.h"
#include "americas/src/sub_story/game/script/script_1416a5980.h"
#include "americas/src/sub_story/game/text/text_1458d2a20.h"

void sub_1458d29c0(uint64_t a1, struct class_146323f30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323f30 *)(a2))->ctor(); return;
}

struct class_146323f30 *class_146323f30::ctor()
{
    ((struct class_146323eb0 *)((struct class_146323eb0 *)this))->ctor();
    this->vt = ((struct class_146323f30_vtbl *)((void *)&g_146323f30));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_32 = 0x40400000;
    this->f0x54_64 = 0;
    this->f0x5b_32 = 0;
    this->f0x80_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
