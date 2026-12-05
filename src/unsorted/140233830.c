#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140233830.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/140a8c070.h"
#include "unsorted/1415dd550.h"
#include "unsorted/144d9efc0.h"

void sub_140233830(struct s_1415e6800_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140233830_33 *v1;
    uint64_t v2;

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(a1, a2, a3, (uint32_t)sub_144d9f3c0(a4) >> 3, 1, 0, 8, 255, a4)   != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        __trap("bp");
    }
    return;
}
