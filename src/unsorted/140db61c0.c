#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db61c0.h"
#include "unsorted/140003910.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1400fd650.h"
#include "unsorted/14011f510.h"
#include "unsorted/1431b3780.h"

void sub_140db61c0(struct s_140db61c0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1400fd650_0 *v1;
    uint128_t v2;

    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_1400fd5a0(a1->f0x2c_32, a1->f0x30_64, a2) != 0) {
        return;
    }
    v1 = (void *)a1 + 40;
    if (a3 == 0) {
        if (a4 == 0) {
            v2 = sub_14011f510(2);
            if (as_f32((uint32_t)sub_1431b3780(a2)) >= as_f32((uint32_t)v2)) {
                sub_1400fd650(v1, a2); return;
            }
        }
        v1 = (void *)a1 + 120;
    }
    sub_1400fd650(v1, a2); return;
}
