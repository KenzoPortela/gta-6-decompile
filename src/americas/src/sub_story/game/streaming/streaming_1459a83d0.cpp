#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a83d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14432e020.h"

void sub_1459a83d0(uint64_t a1, struct class_1465c4cb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4cb0 *)(a2))->ctor(); return;
}

struct class_1465c4cb0 *class_1465c4cb0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c4cb0_vtbl *)((void *)&g_1465c4cb0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
