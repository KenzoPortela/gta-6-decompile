#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63840.h"
#include "americas/src/sub_story/game/script/script_1416a9850.h"

void sub_145a63840(uint64_t a1, struct class_146323590 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323590 *)(a2))->ctor(); return;
}

struct class_146323590 *class_146323590::ctor()
{
    this->vt = ((struct class_146323590_vtbl *)((void *)&g_146323590));
    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0x4120000042b40000;
    this->f0x38_32 = 0;
    return this;
}
