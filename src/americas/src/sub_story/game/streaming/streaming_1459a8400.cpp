#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8400.h"
#include "americas/src/sub_story/game/streaming/streaming_1446018e0.h"

void sub_1459a8400(uint64_t a1, struct class_146646e68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646e68 *)(a2))->ctor(); return;
}

struct class_146646e68 *class_146646e68::ctor()
{
    this->vt = ((struct class_146646e68_vtbl *)((void *)&g_146646e68));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
