#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0b710.h"
#include "unsorted/140005970.h"
#include "unsorted/140014c20.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1403d2730.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"

void class_14668c1b0::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1;
    struct s_140f0b710_32 *v2;

    v1 = a2->f0x8_32;
    if (v1 == 0x10007) {
        sub_140f0b780(((struct s_140f0b710_32 *)(this->f0x8_64)));
        if (this->f0x20_8 != 0) {
            return;
        }
    } else {
        if (v1 != 0x10003) {
            return;
        }
        v2 = (struct s_140f0b710_32 *)this->f0x8_64;
        if ((uint8_t)sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | v2->f0x61_8) != 0) {
            return;
        }
        sub_144ff2a50(((struct class_146676680 *)(VCALL(v2, 10)(v2, 0))));
    }
    sub_144ea36a0(((struct class_146675d60 *)(this))); return;
}

void sub_140f0b780(struct s_140f0b780_0 *a1)
{
    if (a1->f0x61_8 == 0) {
        return;
    }
    a1->f0x61_8 = 0;
    sub_1400630f0(((struct class_146677b00 *)(a1)));
    VCALL(a1, 13)(a1); return;
}
