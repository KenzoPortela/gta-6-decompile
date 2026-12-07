#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364ea20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14364e9c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

uint64_t class_14647c410::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14364ea20_32 *v1;
    uint32_t v2, v6, v7, v8;
    uint64_t v3, v4, v5;

    v1 = (struct s_14364ea20_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14364ea20_32 *)sub_14520f7a0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = 0;
    do {
        v3 = v2 >> 5;
        v4 = v3 << 2;
        if (!((*(uint32_u *)(((char *)((void *)this)) + v4 + 16) >> (v2 & 0x1f)) & 1)) goto continue_b6;
        v5 = (uint64_t)v1 + v4 + 16;
        v6 = *(uint32_u *)v5;
        v7 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v8 = (-(int32_t)((v6 & v7) == 0) & v7) | (~v7 & v6);
        *(uint32_u *)v5 = v8;
        v3 = *(uint64_u *)(((char *)((void *)v1)) + 40) | *(uint64_u *)(((char *)((void *)v1)) + 24);
        if (v3 != 0) {
            v3 = ((fn_t)*(uint64_u *)(((char *)((void *)v1)) + 48))(((char *)((void *)v1)) + 24, v2, v8);
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 != 57);
    return v3;
}
