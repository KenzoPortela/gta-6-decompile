#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a1d9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1433371a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a92f0.h"

void sub_145a1d9f0(uint64_t a1, struct class_1463f82d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463f82d8 *)(a2))->ctor(); return;
}

struct class_1463f82d8 *class_1463f82d8::ctor()
{
    this->vt = ((struct class_1463f82d8_vtbl *)((void *)&g_1463f82d8));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
