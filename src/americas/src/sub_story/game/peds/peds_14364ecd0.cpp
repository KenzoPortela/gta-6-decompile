#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364ecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14364ec70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_14647c2d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364ecd0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_14364ecd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14364ecd0_32 *)sub_1451cada0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = -(uint32_t)this->f0x14_8;
    if (((uint8_t)v2 & 1) == 0) {
        v4 = v2;
    } else {
        *(uint32_u *)(((char *)((void *)v1)) + 68) = (*(uint32_u *)(((char *)((void *)v1)) + 68) & 0xfffffffe) | (v3 & 1);
        v4 = this->f0x10_32;
    }
    if ((v4 & 2) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 68) = (*(uint32_u *)(((char *)((void *)v1)) + 68) & 0xfffffffd) | (v3 & 2);
        v4 = this->f0x10_32;
    }
    if ((v4 & 4) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 68) = (*(uint32_u *)(((char *)((void *)v1)) + 68) & 0xfffffffb) | (v3 & 4);
        v4 = this->f0x10_32;
    }
    if ((v4 & 8) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 68) = (*(uint32_u *)(((char *)((void *)v1)) + 68) & 0xfffffff7) | (v3 & 8);
    }
    return (uint64_t)v1;
}
