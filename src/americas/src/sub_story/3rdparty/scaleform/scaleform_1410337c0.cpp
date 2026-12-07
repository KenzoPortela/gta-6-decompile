#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410337c0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"

void class_146633fe0::vf2(uint64_t a2, struct s_140006000_32 *a3)
{
    void *v1;

    if (a3->f0x30_32 != 0) {
        return;
    }
    v1 = (void *)a3->f0x0_64;
    VCALL(v1, 52)(v1, ((char *)((void *)this)) - 16, a3); return;
}
