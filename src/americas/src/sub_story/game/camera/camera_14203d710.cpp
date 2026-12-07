#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203d710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647c1d0::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14203d710_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    v1 = (struct s_14203d710_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14203d710_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = -(uint32_t)this->f0x14_8;
    if (((uint8_t)v2 & 1) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 360) = (*(uint32_u *)(((char *)((void *)v1)) + 360) & 0xfffffffe) | (v3 & 1);
        v4 = this->f0x10_32;
    } else {
        v4 = v2;
    }
    if ((v4 & 2) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 360) = (*(uint32_u *)(((char *)((void *)v1)) + 360) & 0xfffffffd) | (v3 & 2);
        v4 = this->f0x10_32;
    }
    if ((v4 & 4) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 360) = (*(uint32_u *)(((char *)((void *)v1)) + 360) & 0xfffffffb) | (v3 & 4);
        v4 = this->f0x10_32;
    }
    if ((v4 & 8) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 360) = (*(uint32_u *)(((char *)((void *)v1)) + 360) & 0xfffffff7) | (v3 & 8);
        v4 = this->f0x10_32;
    }
    if ((v4 & 0x10) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 360) = (*(uint32_u *)(((char *)((void *)v1)) + 360) & 0xffffffef) | (v3 & 0x10);
        v4 = this->f0x10_32;
    }
    if ((v4 & 0x20) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 360) = (*(uint32_u *)(((char *)((void *)v1)) + 360) & 0xffffffdf) | (v3 & 0x20);
        v4 = this->f0x10_32;
    }
    if ((v4 & 0x40) != 0) {
        *(uint32_u *)(((char *)((void *)v1)) + 360) = (*(uint32_u *)(((char *)((void *)v1)) + 360) & 0xffffffbf) | (v3 & 0x40);
    }
    return (uint64_t)v1;
}
