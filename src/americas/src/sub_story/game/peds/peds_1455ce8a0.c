#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455ce8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

void sub_1455ce8a0(struct s_1455ce8a0_0 *a1)
{
    struct s_1455ce8a0_32 *v1;

    v1 = (struct s_1455ce8a0_32 *)a1->f0x0_64;
    while (v1 != NULL) {
        v1->f0x5c_32 = 0;
        v1 = (struct s_1455ce8a0_32 *)v1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    return;
}
