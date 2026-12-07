#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95560.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void sub_143e95560(uint32_t a1)
{
    struct s_143e95560_32 *v1;

    v1 = (struct s_143e95560_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        v1->f0xb246_8 = v1->f0xb246_8 | 2;
    }
    return;
}
