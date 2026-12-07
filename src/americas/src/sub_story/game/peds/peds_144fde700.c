#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"

int32_t sub_144fde700(struct s_144fde700_0 *a1)
{
    struct s_144fde700_32 *v1;
    uint32_t v2, v3;
    uint8_t local_18[8];

    v1 = (struct s_144fde700_32 *)sub_144fde790(a1->f0x40_32, a1->f0x4c_8);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0xffffffff;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, 28)   == 0) {
        v3 = 0xffffffff;
    } else {
        sub_14006e840(VCALL(v1, 21)(v1), local_18, v2);
        if (*(uint8_t *)local_18 == 0) {
            v3 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)&local_18[4];
        }
    }
    return v3;
}
