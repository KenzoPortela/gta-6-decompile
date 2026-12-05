#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14043b460.h"
#include "unsorted/14007a980.h"
#include "unsorted/14043b510.h"

void sub_14043b460(struct s_14043b510_0 *a1, struct s_14043b460_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v4, v5;
    uint32_t v3;

    ((void (*)(FD_ANYARGS))sub_14043b510)(a1, 0x9303a5e5,   &v1);
    a2->f0x0_32 = v1;
    ((void (*)(FD_ANYARGS))sub_14043b510)(a1, 0x80950108,   &v2);
    a2->f0x4_32 = v2;
    if (a4 == 2) {
        return;
    }
    if (a3 < 3) {
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14043b510)(a1, 0xb6606c9e,   &v4);
        v3 = v4;
    }
    a2->f0x8_32 = v3;
    if (a4 >= 4) {
        if (a3 > 3) {
            ((void (*)(FD_ANYARGS))sub_14043b510)(a1, 0x58a0b120,   &v5);
        } else {
            v5 = 0;
        }
        a2->f0xc_32 = v5;
    }
    return;
}
