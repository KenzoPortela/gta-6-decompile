#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d3880.h"
#include "americas/src/sub_story/game/streaming/streaming_143610700.h"

void sub_1459d3880(uint64_t a1, struct class_1464775f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464775f0 *)(a2))->ctor(); return;
}

struct class_1464775f0 *class_1464775f0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1464775f0_vtbl *)((void *)&g_1464775f0));
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x4100000040c00000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x4080000040000000;
    return this;
}
