#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430268f0.h"

int8_t sub_1430268f0(struct s_1430268f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x1c_8 != 0), 0)) {
        return 1;
    }
    if (a1->f0x8_32 <= a3) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if ((v1 != 1 || a1->f0xc_32 <= a2) && (v1 != 2 || a1->f0x10_32 <= a2)) {
        return (a1->f0x14_32 > a2) & (v1 == 3);
    }
    return 1;
}
