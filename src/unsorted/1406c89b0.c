#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c89b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1405756b0.h"
#include "unsorted/140651480.h"
#include "unsorted/1406c8b20.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/144556840.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f4b6a0.h"
#include "unsorted/145171e80.h"

void sub_1406c89b0(struct class_1461f7f70 *a1, uint32_t a2)
{
    a1->f0x30_32 = a2;
    if (a2 == 0) {
        return;
    }
    sub_1406c89d0(a1->f0x10_64); return;
}

void sub_1406c89d0(struct s_1406c89d0_0 *a1)
{
    uint32_t v1;
    struct s_1406c89d0_32 *v2;
    struct s_1406c89d0_33 *v3;
    uint64_t v4;
    void *v5, *v6;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406c89d0_32 *)sub_144ec34b0(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_144f4b6a0(v1) == 0) {
            v3 = (struct s_1406c89d0_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x30009, 0, 1, 5);
            if (v3 == NULL) {
                return;
            }
            v4 = v3->f0x70_64;
            v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
            if (v4 != 0) {
                ((fn_t)v4)(v5);
            }
            if (v5 != NULL) {
                *(ptr_u *)(v5 + 8) = a1;
            }
            v3->f0x60_64 = (uint64_t)sub_144556850;
            v3->f0x68_64 = (uint64_t)sub_1408d04c0;
            v3->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v2 = (struct s_1406c89d0_32 *)sub_144ec34b0(v1);
    }
    v6 = (void *)sub_1404cba40(*(uint32_u *)((v2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v6 == NULL) {
        return;
    }
    if (sub_144dd9c90(VCALL(v6, 44)(v6), 0xf77d2a3e) != 0) {
        return;
    }
    local_28 = 0;
    if ((uint8_t)sub_145171e80(sub_144ddb100(0), 0x44dc3b10, &local_28) == 0) {
        return;
    }
    sub_1406c8b20(VCALL(v6, 45)(v6), &local_28, 0, 0xf77d2a3e, 0);
    return;
}
