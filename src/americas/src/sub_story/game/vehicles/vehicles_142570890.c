#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570890.h"

uint64_t sub_142570890(struct s_142570890_0 *a1)
{
    struct s_142570890_32 *v1;

    v1 = (struct s_142570890_32 *)a1->f0x0_64;
    VCALL(v1, 1)(v1);
    if (v1->f0xa_8 == 1) {
        if ((v1->f0xed_8 & 1) == 0) {
            VCALL(v1, 3)(v1);
            v1->f0xed_8 = 1;
        }
    }
    VCALL(v1, 4)(v1);
    v1->f0xee_8 = 1;
    if (a1->f0x8_8 == 1) {
        v1->f0xe0_8 = 1;
    }
    return VCALL(v1, 2)(v1);
}
