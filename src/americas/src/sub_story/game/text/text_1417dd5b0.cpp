#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"

void class_146704bb0::vf45()
{
    uint32_t v1;

    v1 = this->f0x98_32;
    if (v1 != -1) {
        sub_1417dd5e0(v1);
        this->f0x98_32 = 0xffffffff;
    }
    return;
}

void sub_1417dd5e0(uint32_t a1)
{
    *(uint64_u *)(g_1491875e4 + (uint64_t)a1 * 80) = 0;
    return;
}
