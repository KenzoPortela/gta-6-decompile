#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ad6370.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297f0.h"
#include "americas/src/sub_story/game/task/ai_145767de0.h"

void sub_145ad6370(uint64_t a1, struct class_146559820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559820 *)(a2))->ctor(); return;
}

struct class_146559820 *class_146559820::ctor()
{
    this->vt = ((struct class_146559820_vtbl *)((void *)&g_146559820));
    this->f0x8_64 = 0xbf80000000000000;
    this->f0x10_8 = 1;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    sub_145767de0(((char *)((void *)this)) + 72);
    return this;
}
