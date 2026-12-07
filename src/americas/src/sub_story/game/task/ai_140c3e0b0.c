#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3e0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"

void sub_140c3e0b0(struct s_140c3e0b0_0 *a1, uint32_t a2, struct s_140c3e0b0_2 *a3)
{
    struct s_140c3e100_2 *v1;

    v1 = (struct s_140c3e100_2 *)sub_144d9f7c0(a3->f0x9c_32);
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a3;
        a1->f0x10_32 = a2;
        a1->f0x14_32 = 0;
        return;
    }
    sub_140c3e100(a1, a2, v1); return;
}

void sub_140c3e100(struct s_140c3e100_0 *a1, uint32_t a2, struct s_140c3e100_2 *a3)
{
    struct s_140c3e100_32 *v1;

    sub_145436af0(a1);
    a1->f0x0_64 = a3->f0x8_64 & 0xfffffffffffffff0;
    a1->f0x10_32 = a2;
    a1->f0x14_32 = 0;
    sub_140c3e160((void *)a3 + 0x67b0, a2, a1);
    v1 = (struct s_140c3e100_32 *)a1->f0x8_64;
    if (v1 != NULL && v1->f0x18_16 != 0) {
        a1->f0x14_32 = 1;
    }
    return;
}

void sub_140c3e160(struct s_14004ec00_0 *a1, uint32_t a2, struct s_14004d030_0 *a3)
{
    sub_14004ec00(a1, a2, a3, 0); return;
}
