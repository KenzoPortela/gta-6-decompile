#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbc8d0.h"
#include "americas/src/sub_story/game/control/control_140bbc4d0.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"

void class_1465bf450::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_140bbc910(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_140bbc910(struct class_1465bf450 *a1)
{
    struct s_140bbc910_32 *v1;

    v1 = (struct s_140bbc910_32 *)a1->f0x58_64;
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
    sub_140bbc950(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 133, ((char *)((void *)a1)) + 96);
    a1->f0x30_32 = 0;
    return;
}
