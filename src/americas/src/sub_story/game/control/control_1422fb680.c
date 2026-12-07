#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422fb680.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t sub_1422fb680(struct s_1422fb680_0 *a1, uint32_t a2, uint32_t a3, struct s_1422fb680_3 *a4)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint32_t local_1c;

    v1 = (a1->f0xc_32 > a3) & (a2 == 4);
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)a3 << 3));
    if (v3 == NULL) {
        return v2;
    }
    v4 = a4->f0x0_64;
    v5 = a4->f0x8_64;
    local_1c = 0x32c18355;
    v6 = VCALL(v3, 1)(v3, &local_1c);
    if (v6 != 0) {
        if (v4 == 0) {
            ((fn_t)v5)(v6);
        } else {
            ((fn_t)v5)(v4, v6);
        }
    }
    return v2;
}
