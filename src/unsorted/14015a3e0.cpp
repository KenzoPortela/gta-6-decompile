#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14015a3e0.h"
#include "unsorted/1400158e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14015a440.h"
#include "unsorted/14015b8c0.h"
#include "unsorted/1412ffe10.h"
#include "unsorted/14501d9c0.h"

void class_146560900::vf2()
{
    this->sub_14015a3f0(); return;
}

void class_146560900::sub_14015a3f0()
{
    struct s_1412ffff0_0 *v1;
    void *v2;

    if (this->f0x10_8 != 1) {
        return;
    }
    v1 = ((struct s_1400158e0_0 *)(*(ptr_u *)&g_14a922bd0));
    v2 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14015a440(((struct s_1400016d0_33 *)(v2))) != 0) {
        sub_14015bcb0(v1, ((struct s_1400016d0_33 *)(v2)));
    } else {
        sub_14501d9c0(((struct s_140ace090_0 *)(v1)), v2);
    }
    this->f0x10_8 = 0;
    this->f0x12_16 = 0xffff;
    return;
}
