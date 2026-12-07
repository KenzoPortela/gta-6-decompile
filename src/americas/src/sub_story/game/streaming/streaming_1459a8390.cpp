#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8390.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6d70.h"

void sub_1459a8390(uint64_t a1, struct class_1465ca550 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca550 *)(a2))->ctor(); return;
}

struct class_1465ca550 *class_1465ca550::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1465ca550_vtbl *)((void *)&g_1465ca550));
    this->f0x18_32 = 0;
    return this;
}
