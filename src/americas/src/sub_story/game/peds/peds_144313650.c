#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144313650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_1465d37b0__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144313650_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144313650_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144313650_32 *)sub_14520f7a0(v1->f0x9c_32);
    if (v1 != NULL) {
        sub_142dad610(v1);
        v2 = *(uint32_u *)((void *)v1 + 16);
        if ((int8_t)v2 > -1) {
            v1 = (struct s_144313650_32 *)(uint64_t)v2;
        } else {
            *(uint32_u *)((void *)v1 + 16) = v2 & 0xffffff7f;
            v3 = *(uint64_u *)((void *)v1 + 40) | *(uint64_u *)((void *)v1 + 24);
            if (v3 != 0) {
                return ((fn_t)*(uint64_u *)((void *)v1 + 48))((void *)v1 + 24, 7);
            }
            v1 = (struct s_144313650_32 *)v3;
        }
    }
    return (uint64_t)v1;
}
