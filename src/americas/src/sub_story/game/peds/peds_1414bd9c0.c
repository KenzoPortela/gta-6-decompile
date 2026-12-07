#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bd9c0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"

void sub_1414bd9c0(struct s_1414bd9c0_0 *a1, void *a2)
{
    int64_t v1;
    uint64_t v2;
    void *v3, *v4;

    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 8;
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
            v4 = *(ptr_u *)v2;
            VCALL(v4, 5)(v4, a2);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0xa8_32);
    return;
}
