#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c971c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"

void sub_143c971c0(struct s_143c971c0_0 *a1)
{
    uint8_t local_a8[8];
    uint8_t local_a0[144];

    a1->f0x218_32 = 0;
    if (a1->f0x21c_8 == 1) {
        ((struct class_1465f67f8 *)((struct class_1465f67f8 *)local_a8))->ctor(a1->f0xd0_64, (void *)a1 + 368);
        memcpy((void *)a1 + 224, local_a0, 136);
        a1->f0x168_64 = *(uint64_u *)&local_a0[136];
    }
    return;
}
