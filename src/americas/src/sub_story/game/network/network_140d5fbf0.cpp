#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5fbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14017c2d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void class_1463fac10::vf14(struct s_140379cb0_33 *a2)
{
    struct s_140d5fbf0_32 *v1;
    struct s_140d5fbf0_33 *v2;

    v1 = (struct s_140d5fbf0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_140d5fbf0_33 *)sub_144fe39f0(v1->f0x9c_32);
        sub_140d5fc40(((struct s_14017c2e0_0 *)(v2)), a2);
        v2->f0x584_8 = 1;
    }
    ((struct class_1465293f0 *)((struct class_1465293f0 *)this))->vf14(a2); return;
}

void sub_140d5fc40(struct s_140d5fc40_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_140d5fc40_32 *v3;

    v1 = a1->f0x580_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab56668));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v1 ^ v5) > 0x1ffff || (v6 = v3->f0x30_32, (v5 & v6) != v6)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (v2 == (uint64_t)a2) {
        a1->f0x580_32 = 0x1ffff;
    }
    return;
}
