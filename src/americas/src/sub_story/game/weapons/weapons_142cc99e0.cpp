#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc99e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc9970.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t class_146363f20::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc99e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142cc99e0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cc99e0_32 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 366);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0xc_8 == 0) {
        v2 = *(uint64_u *)(((char *)((void *)v1)) + 752);
    } else {
        v2 = *(uint64_u *)(((char *)((void *)v1)) + 752);
        if ((uint8_t)sub_14344bdb0(v2, *(uint32_u *)(((char *)((void *)v1)) + 800)) != 0) {
            *(uint8_t *)(((char *)((void *)v1)) + 665) = this->f0xd_8;
            return (uint64_t)v1;
        }
    }
    if (!((v2 >> 21) & 1)) {
        *(uint64_u *)(((char *)((void *)v1)) + 752) = v2 | 0x200000;
    }
    *(uint8_t *)(((char *)((void *)v1)) + 665) = this->f0xd_8;
    return (uint64_t)v1;
}
