#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1437395a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1437394c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

uint64_t class_1464ed3d0::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_1437395a0_32 *v2;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_1437395a0_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 != NULL) {
        v2 = (struct s_1437395a0_32 *)sub_14526f780(v2->f0x9c_32);
        if (v2 != NULL) {
            *(uint32_u *)(((char *)((void *)v2)) + 5408) = *(uint32_u *)(((char *)((void *)v2)) + 5408) & ~this->f0x10_32;
            *(uint32_u *)(((char *)((void *)v2)) + 5416) = *(uint32_u *)(((char *)((void *)v2)) + 5416) & ~this->f0xc_32;
        }
    }
    return (uint64_t)v2;
}
