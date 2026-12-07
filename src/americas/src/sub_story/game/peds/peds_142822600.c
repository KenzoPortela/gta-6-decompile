#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142822600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/peds/peds_141fae4f0.h"

int8_t sub_142822600(struct s_142822600_0 *a1)
{
    struct s_142822600_32 *v1;
    int64_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_30;
    uint8_t local_28[8];

    local_30 = 0;
    sub_141fae4f0(a1, &local_30, local_28);
    v1 = (struct s_142822600_32 *)local_30;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)v1->f0x4_32 < 2) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)v1 + (v2 << 3) + 8);
        if (v3 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   == 0) goto continue_b6;
        v4 = VCALL(v3, 1)(v3, a1->f0x110_64);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < (int64_t)(int32_t)v1->f0x4_32 - 1);
    return 0;
}
