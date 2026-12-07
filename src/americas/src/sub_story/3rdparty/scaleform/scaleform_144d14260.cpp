#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d14260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d14190.h"
#include "americas/src/sub_story/game/peds/peds_145f3b8d0.h"

void *class_14674ad80::vf4(struct s_140001830_35 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x10_64;
    sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 24)), ((void *)(this->f0x30_64)), this->f0x20_64 + 1);
    v2 = (void *)this->f0x18_64;
    *(uint64_u *)(((char *)(v2)) + (this->f0x20_64 << 3) - 8) = v1;
    return v2;
}
