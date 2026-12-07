#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67130.h"
#include "americas/src/sub_story/game/task/ai_1416a5ab0.h"

void sub_145a67130(uint64_t a1, struct class_146323e50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323e50 *)(a2))->ctor(); return;
}

struct class_146323e50 *class_146323e50::ctor()
{
    this->vt = ((struct class_146323e50_vtbl *)((void *)&g_146323e50));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 25) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x58_32 = 0x40400000;
    return this;
}
