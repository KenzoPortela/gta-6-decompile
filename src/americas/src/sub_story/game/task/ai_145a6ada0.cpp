#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6ada0.h"
#include "americas/src/sub_story/game/task/ai_142e57ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579a800.h"

void sub_145a6ada0(uint64_t a1, struct class_14638b5a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b5a0 *)(a2))->ctor(); return;
}

struct class_14638b5a0 *class_14638b5a0::ctor()
{
    this->vt = ((struct class_14638b5a0_vtbl *)((void *)&g_14638b5a0));
    this->f0x8_64 = 0;
    this->f0x10_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_32 = 0x3f800000;
    this->f0x44_16 = 1;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    return this;
}
