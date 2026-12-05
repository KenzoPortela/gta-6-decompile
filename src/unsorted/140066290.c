#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140066290.h"
#include "unsorted/1400400b0.h"
#include "unsorted/14329d660.h"
#include "unsorted/144dda300.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e565a0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/14550dc10.h"

void sub_140066290(struct s_140066290_0 *a1, struct s_140066290_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6;

    v1 = a1->f0x10_32;
    if (v1 != (uint32_t)sub_144ee1290()) {
        return;
    }
    v2 = a2->f0x0_32;
    if (v2 - 21 >= 8) {
        v3 = v2 - 48;
        if (v3 <= 37) {
            if (((uint64_t)0x3000000001 >> ((uint64_t)v3 & 0x3f)) & 1) goto L_b4;
        }
        sub_144e565a0((a1->f0x123_8 & 4) >> 2, 8191);
        if (a2->f0x28_8 == 1 && (a1->f0x123_8 & 8) != 0) {
            VCALL(a1, 39)(a1);
        }
    }
L_b4:
    sub_14550dc10(a1->f0xc0_32);
    v4 = a2->f0x0_32;
    if (v4 != 44 && v4 != 88) {
        sub_144e3dcc0(a1->f0xe4_32);
    }
    v5 = a1->f0x150_64;
    if (v5 != 0) {
        sub_144dda300(v5);
    }
    if (a2->f0x0_32 == 60) {
        v6 = a1->f0x8c0_64;
        if ((uint8_t)sub_1432ad560(v6) != 0) {
            sub_1432ad650(v6, 1);
        }
    }
    VCALL(a1, 52)(a1, a2, a3, a4); return;
}
