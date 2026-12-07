#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a56020.h"
#include "americas/src/sub_story/game/control/INPUT.h"

void sub_142a56020(struct s_142a56020_0 *a1, uint64_t a2)
{
    void *v1;

    if ((uint8_t)sub_140bb6f40(a1) == 0) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 2)(v1, a2); return;
}
