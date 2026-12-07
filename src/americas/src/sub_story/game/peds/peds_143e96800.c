#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96800.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void sub_143e96800(uint32_t a1, float a2)
{
    struct s_143e96800_32 *v1;
    struct s_143e96800_33 *v2;

    v1 = (struct s_143e96800_32 *)sub_141397390(a1);
    if (v1 != NULL) {
        v2 = (struct s_143e96800_33 *)v1->f0x2aa0_64;
        if (v2 != NULL) {
            v2->f0x3fb0_32 = as_u32(a2);
        }
    }
    return;
}
