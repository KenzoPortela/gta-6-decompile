#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11fa0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11ee0.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

void *class_146730fe0::vf4(struct s_140003340_34 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a2->f0x10_32;
    sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)this)) + 24)), ((void *)(this->f0x30_64)), this->f0x20_64 + 1);
    v2 = (void *)this->f0x18_64;
    *(uint32_u *)(((char *)(v2)) + (this->f0x20_64 << 2) - 4) = v1;
    return v2;
}
