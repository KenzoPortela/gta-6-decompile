#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_143739740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1464ed390::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739830_32 *v2;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739830_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 != NULL) {
        v2 = (struct s_143739830_32 *)sub_144fa1860(v2->f0x9c_32);
        *(uint64_u *)(((char *)((void *)v2)) + 3672) = *(uint64_u *)(((char *)((void *)v2)) + 3672) | this->f0x10_64;
        *(uint64_u *)(((char *)((void *)v2)) + 3680) = *(uint64_u *)(((char *)((void *)v2)) + 3680) | this->f0x18_64;
        *(uint64_u *)(((char *)((void *)v2)) + 3688) = *(uint64_u *)(((char *)((void *)v2)) + 3688) | this->f0x20_64;
    }
    return (uint64_t)v2;
}
