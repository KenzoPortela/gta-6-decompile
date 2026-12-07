#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14193e720.h"
#include "americas/src/sub_story/game/system/system_14364e5b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

uint64_t class_14647c510::vf1(struct s_14004dc20_0 *a2)
{
    struct s_145d6f560_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_145d6f560_32 *)sub_14193e720(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145d6f560_32 *)sub_1450572a0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x14_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = -(uint32_t)this->f0x18_8;
    if (((uint8_t)v2 & 1) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 88) = (*(uint32_u *)(((char *)((void *)v1)) + 88) & 0xfffffffe) | (v3 & 1);
        v4 = this->f0x14_32;
    } else {
        v4 = v2;
    }
    if ((v4 & 2) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 88) = (*(uint32_u *)(((char *)((void *)v1)) + 88) & 0xfffffffd) | (v3 & 2);
        v4 = this->f0x14_32;
    }
    if ((v4 & 4) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 88) = (*(uint32_u *)(((char *)((void *)v1)) + 88) & 0xfffffffb) | (v3 & 4);
        v4 = this->f0x14_32;
    }
    if ((v4 & 8) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 88) = (*(uint32_u *)(((char *)((void *)v1)) + 88) & 0xfffffff7) | (v3 & 8);
    }
    return (uint64_t)v1;
}
