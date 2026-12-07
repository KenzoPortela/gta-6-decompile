#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e96790.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void sub_143e96790(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_143e96790_32 *v1;
    struct s_143e96790_33 *v2;
    uint8_t v3;

    v1 = (struct s_143e96790_32 *)sub_141397390(a1);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a4 == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            return;
        }
    }
    v2 = (struct s_143e96790_33 *)v1->f0x2ab8_64;
    if (v2 == NULL || (int32_t)v2->f0x104_32 < 0) {
        return;
    }
    if (a3 == 0) {
        v3 = ~(uint8_t)a2 & v2->f0x114_8;
    } else {
        v3 = (uint8_t)a2 | v2->f0x114_8;
    }
    v2->f0x114_8 = v3;
    return;
}
