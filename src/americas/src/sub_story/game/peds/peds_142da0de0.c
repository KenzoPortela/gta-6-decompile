#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da0de0.h"

int32_t sub_142da0de0(struct s_142da0de0_0 *a1)
{
    struct s_142da0de0_32 *v1;
    uint64_t v2;
    struct s_142da0de0_33 *v3;

    v1 = (struct s_142da0de0_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((v1->f0xad_8 & 2) != 0) {
            VCALL(v1, 15)(v1);
            v1->f0xad_8 = v1->f0xad_8 & 0xfd;
        }
        VCALL(v1, 11)(v1);
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1);
    }
    v3 = (struct s_142da0de0_33 *)a1->f0x78_64;
    if (v3 != NULL) {
        if ((v3->f0xad_8 & 2) != 0) {
            VCALL(v3, 15)(v3);
            v3->f0xad_8 = v3->f0xad_8 & 0xfd;
        }
        VCALL(v3, 11)(v3);
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3));
    }
    return v2;
}
