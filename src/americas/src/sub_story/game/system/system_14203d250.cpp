#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14203d250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14193e720.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

uint64_t class_14647c4d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203d250_32 *v1;
    uint32_t v2, v3, v5, v7;
    uint8_t v4;
    bool v6;

    v1 = (struct s_14203d250_32 *)sub_14193e720(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14203d250_32 *)sub_1450572a0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x14_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        if (!((this->f0x14_32 >> (v2 & 0x1f)) & 1)) goto continue_b5;
        v3 = *(uint32_u *)(((char *)((void *)v1)) + 16);
        v4 = this->f0x18_8;
        v5 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v6 = (v3 & v5) != 0;
        if ((uint8_t)v6 == v4) goto continue_b5;
        v7 = (-(uint32_t)v4 & v5) | (~v5 & v3);
        *(uint32_u *)(((char *)((void *)v1)) + 16) = v7;
        if ((*(uint64_u *)(((char *)((void *)v1)) + 40) | *(uint64_u *)(((char *)((void *)v1)) + 24)) != 0) {
            ((fn_t)*(uint64_u *)(((char *)((void *)v1)) + 48))(((char *)((void *)v1)) + 24, v2, v7, v6);
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 != 24);
    return (uint64_t)v1;
}
