#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031c030.h"
#include "unsorted/140005030.h"
#include "unsorted/140007210.h"
#include "unsorted/140a85da0.h"
#include "unsorted/1414dc350.h"
#include "unsorted/145047db0.h"

void sub_14031c030(struct s_14031c030_0 *a1, uint64_t a2, struct s_14031c030_2 *a3)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 250) != 1) {
        return;
    }
    if ((uint8_t)sub_1414dc350(*(uint32_u *)(v1 + 156)) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v2 != 1) {
            return;
        }
        v3 = 0x3f800000;
    }
    sub_140a86170(v1, 18, v3); return;
}
