#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95500.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void sub_143e95500(uint32_t a1, float a2, uint8_t a3)
{
    struct s_143e95500_32 *v1;

    v1 = (struct s_143e95500_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
                return;
            }
        }
        v1->f0xacd8_32 = as_u32(a2);
    }
    return;
}
