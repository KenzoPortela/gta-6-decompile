#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c95fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

void sub_143c95fb0(struct s_143c95fb0_0 *a1, void *a2)
{
    struct s_143c95fb0_32 *v1;

    a1->f0x22b_8 = a1->f0x22b_8 | 0x10;
    a1->f0x868_64 = *(uint64_u *)a2;
    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    if ((v1->f0x1a_8 & 0x60) != 32) {
        sub_1401e42b0(v1, a2); return;
    }
    return;
}
