#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364ef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14364ef00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647c210::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364ef70_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6;

    v1 = (struct s_14364ef70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14364ef70_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x10_32 == 0 && this->f0x14_32 == 0 && this->f0x18_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = -(uint32_t)this->f0x1c_8;
    v3 = 0;
    do {
        v4 = (uint64_t)(v3 >> 5) << 2;
        if ((*(uint32_u *)(((char *)((void *)this)) + v4 + 16) >> (v3 & 0x1f)) & 1) {
            v5 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
            v6 = (uint64_t)v1 + v4 + 364;
            *(uint32_u *)v6 = (v5 & v2) | (~v5 & *(uint32_u *)v6);
        }
        v3 = v3 + 1;
    } while (v3 != 96);
    return (uint64_t)v1;
}
