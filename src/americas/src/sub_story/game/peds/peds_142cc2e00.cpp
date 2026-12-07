#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc2e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142cc2d80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

uint64_t class_146366e80::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc2e00_32 *v1;
    uint32_t v2;

    v1 = (struct s_142cc2e00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 != NULL) {
        v1 = (struct s_142cc2e00_32 *)sub_144ef6280(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = -(uint32_t)this->f0xc_8;
            *(uint32_u *)(((char *)((void *)v1)) + 16) = (*(uint32_u *)(((char *)((void *)v1)) + 16) & 0xffefffff) | (v2 & 0x100000);
            *(uint32_u *)(((char *)((void *)v1)) + 32) = (*(uint32_u *)(((char *)((void *)v1)) + 32) & 0xfffdffff) | (v2 & 0x20000);
            *(uint32_u *)(((char *)((void *)v1)) + 60) = (*(uint32_u *)(((char *)((void *)v1)) + 60) & 0xfbffffff) | (v2 & 0x4000000);
        }
    }
    return (uint64_t)v1;
}
