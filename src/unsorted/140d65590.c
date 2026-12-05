#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d65590.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/140264ac0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140d65680.h"
#include "unsorted/140e18c40.h"
#include "unsorted/143498c70.h"
#include "unsorted/1434a7d10.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1453896f0.h"

void sub_140d65590(struct s_140d65590_0 *a1, float a2, uint8_t a3)
{
    uint64_t v1, v6;
    struct s_14017c310_0 *v2;
    uint128_t v3, v5;
    struct s_140d65590_32 *v4;
    uint8_t local_2e;
    uint8_t local_2d;
    uint32_t local_2c;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(v1);
    local_2c = (uint32_t)sub_140d65680(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_1406ffca0)(a1,   &v3);
    if (a3 != 0) {
        v4 = (struct s_140d65590_32 *)sub_1453932c0(a1);
        if (v4 == NULL) {
            v5 = sub_140e18da0(a1);
        } else if ((uint8_t)sub_1434aab30(v4->f0x10_64, v4->f0xd0_32, 1) == 0) {
            v5 = sub_140e18da0(a1);
        } else {
            v5 = v4->f0x2bc_32;
        }
        local_2d = (uint8_t)sub_1434a5cc0(a1, v5, 1) ^ 1;
        v6 = (uint64_t)&local_2d;
    } else {
        local_2e = as_f32((uint32_t)v3) > a2;
        v6 = (uint64_t)&local_2e;
    }
    sub_140264ac0(v2, 0x1ee336fc, v6, 2);
    sub_14017c310(v2, 0x18064bd1, &local_2c, 2);
    return;
}
