#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364edc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14364ed90.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14647c290::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364edc0_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6;

    v1 = (struct s_14364edc0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14364edc0_32 *)sub_144e63d10(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint128_u *)(((char *)((void *)this)) + 16) == 0) {
        return (uint64_t)v1;
    }
    v2 = -(uint32_t)this->f0x20_8;
    v3 = 0;
    do {
        v4 = (uint64_t)(v3 >> 5) << 2;
        if ((*(uint32_u *)(((char *)((void *)this)) + v4 + 16) >> (v3 & 0x1f)) & 1) {
            v5 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
            v6 = (uint64_t)v1 + v4 + 544;
            *(uint32_u *)v6 = (v5 & v2) | (~v5 & *(uint32_u *)v6);
        }
        v3 = v3 + 1;
    } while (v3 != 109);
    return (uint64_t)v1;
}
