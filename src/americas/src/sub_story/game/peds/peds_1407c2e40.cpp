#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c2e40.h"

struct s_1407c2e40_1 *class_1466803a0::sub_1407c2e40(struct s_1407c2e40_1 *a2, uint32_t a3)
{
    uint128_t v1;

    if (__builtin_expect(!!(*(uint64_u *)(this->f0x8_64 + 40) == 0), 0)) {
        a2->f0x0_8 = 1;
        a2->f0x8_64 = 0;
    } else {
        v1 = this->vt->vf14(this, a3);
        this->vt->vf16(this, a2, v1);
    }
    return a2;
}
