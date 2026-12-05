#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e6d8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14038d440.h"
#include "unsorted/140794050.h"
#include "unsorted/140e6d980.h"
#include "unsorted/1410ac9f0.h"
#include "unsorted/141817240.h"
#include "unsorted/141817330.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"

void sub_140e6d8e0(struct s_140e6d8e0_0 *a1, uint32_t a2)
{
    struct s_140e6d8e0_32 *v1;
    void *v2;
    struct s_140e6d8e0_33 *v3;

    if (a2 == -1) {
        return;
    }
    v1 = (struct s_140e6d8e0_32 *)sub_140794050(a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x12e8_8 & 1) == 0) {
        return;
    }
    v2 = (void *)v1 + 32;
    if ((uint8_t)sub_1410ad5e0(v2, a1) != 0) {
        return;
    }
    if (sub_144f3a220(v1->f0xe80_32) == 0) {
        sub_141817330(v2, a1, 0, 0);
    } else {
        sub_141817240(v2, a1, 0);
    }
    sub_140e6d980(v1);
    v1->f0x1260_32 = 2;
    v3 = (struct s_140e6d8e0_33 *)sub_144ef6280(a1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x2b_8 = v3->f0x2b_8 | 0x40;
    }
    return;
}
