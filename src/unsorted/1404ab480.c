#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ab480.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1404ab560.h"
#include "unsorted/14077ae70.h"
#include "unsorted/1450bc930.h"

void sub_1404ab480(void)
{
    struct s_1404ab480_32 *v1;
    struct s_1404ab480_33 *v2;
    struct s_1404ab480_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1404ab480_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1404ab480_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                sub_1404ab4e0(v3->f0x15348_64, v3->f0x15350_16, v1, (void *)v3 + 0x304a0); return;
            }
        }
    }
    return;
}

void sub_1404ab4e0(void *a1, uint16_t a2, struct s_14077b0f0_1 *a3, void *a4)
{
    uint64_t v1, v3;
    struct s_1404ab4e0_32 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + v1);
        if ((uint8_t)sub_1404ab550(v2, a3) == 0) goto continue_b3;
        v3 = v2->f0x30_64;
        if (v3 != 0) {
            ((fn_t)v3)(v2, a3, a4);
        }
    continue_b3:
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}

int32_t sub_1404ab550(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2)
{
    return sub_1404ab560(a1, a2);
}
