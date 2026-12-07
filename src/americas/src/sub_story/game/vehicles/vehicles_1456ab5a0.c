#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456ab5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"

int32_t sub_1456ab5a0(struct s_1456ab5a0_0 *a1)
{
    uint64_t rsi;
    struct s_1456ab5a0_33 *v1;
    struct s_140aaa390_0 *v2;
    uint32_t v3;
    struct s_1401e8e10_0 *v4;

    if ((*(uint8_t *)(a1->f0x498_64 + 848) & 3) != 0) {
        return 0;
    }
    if ((a1->f0x96f_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_1456ab5a0_33 *)a1->f0x488_64;
    if (!(1.0f > v1->f0x2e4_f32)) {
        v2 = (struct s_140aaa390_0 *)a1->f0x10_64;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_1401e8e10_0 *)sub_1405d0500(v2);
        if (v4 == NULL) {
            return v3;
        }
        if ((uint8_t)sub_1401e8e10(v4, v1, 1) == 0) {
            return v3;
        }
    }
    return 0;
}
