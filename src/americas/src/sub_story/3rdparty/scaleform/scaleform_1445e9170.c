#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9170.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"

void sub_1445e9170(struct s_1445e9170_0 *a1, struct s_1445e9170_1 *a2)
{
    if (a1->f0x8_64 != (uint64_t)a2) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
        sub_140a86af0((void *)a1 + 8);
        a1->f0x8_64 = (uint64_t)a2;
    }
    a1->f0x0_8 = a1->f0x0_8 & 0xfc;
    return;
}
