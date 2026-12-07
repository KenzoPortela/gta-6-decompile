#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82460.h"
#include "americas/src/sub_story/game/text/text_143e2e000.h"
#include "americas/src/sub_story/game/text/text_143e2e040.h"

void sub_145a82460(uint64_t a1, struct class_146559760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146559760 *)(a2))->ctor(); return;
}

struct class_146559760 *class_146559760::ctor()
{
    this->vt = ((struct class_146559760_vtbl *)((void *)&g_146559760));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x3f80000000000000;
    this->f0x34_16 = 0;
    this->f0x36_8 = 1;
    this->f0x37_64 = 0;
    this->f0x3c_64 = 0;
    return this;
}
