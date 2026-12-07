#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a464f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46400.h"

int8_t class_14631a710::vf1(uint64_t a2, uint32_t a3, struct s_140007b80_0 *a4)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t local_1c;

    v1 = this->f0x14_32;
    if (v1 <= a3) {
        return v1 > a3;
    }
    v2 = *(ptr_u *)(this->f0x18_64 + ((uint64_t)a3 << 3));
    if (v2 == NULL) {
        return v1 > a3;
    }
    local_1c = 0x32c18355;
    v3 = (void *)VCALL(v2, 1)(v2, &local_1c);
    if (v3 != NULL) {
        v4 = a4->f0x0_64;
        v5 = a4->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
    }
    return v1 > a3;
}
