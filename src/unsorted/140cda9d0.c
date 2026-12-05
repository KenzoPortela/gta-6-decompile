#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cda9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140293f80.h"
#include "unsorted/140a36880.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52860.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145268650.h"

int8_t sub_140cda9d0(void *a1, struct s_140cda9d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return 0;
    }
    v2 = sub_144ef6280(v1);
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140cdaa40(v1, 0) == 0) {
        v3 = sub_140cdaad0(a2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v3 = VCALL(a1, 71)(a1, a2, v2);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_140cdaa40(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1450e1520(a1);
    v2 = v1 == 0;
    if (!v2) {
        v1 = sub_140cdaa80(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)v1) & 1);
}

int8_t sub_140cdaa80(void *a1, uint32_t a2)
{
    struct s_140cdaa80_32 *v1;
    uint8_t v2;
    struct s_140cdaa80_33 *v3;
    struct s_140cdaa80_35 *v4;

    v1 = (struct s_140cdaa80_32 *)sub_140cdaac0(a1, a2);
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_140cdaa80_33 *)v1->f0x20_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)(v3->f0x28_64 + 16);
            v2 = v4->f0x351_8 >> 7;
        }
    }
    return v2;
}

void *sub_140cdaac0(void *a1, uint32_t a2)
{
    return *(ptr_u *)(a1 + ((uint64_t)(a2 == 0) << 3) + 136);
}

int8_t sub_140cdaad0(struct s_140cdaad0_0 *a1)
{
    uint32_t v1;
    struct s_140cdaad0_32 *v2;
    struct s_140cdaad0_33 *v3;
    struct s_140cdaad0_34 *v4;
    uint64_t v5;
    struct s_140cdaad0_35 *v6;
    struct s_140cdaad0_36 *v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140cdaad0_32 *)sub_144da10f0(v1);
    v3 = (struct s_140cdaad0_33 *)sub_144da6540(v1);
    if (v3 != NULL) {
        v4 = (struct s_140cdaad0_34 *)v3->f0x10a8_64;
        if (v4 != NULL) {
            if ((int8_t)v4->f0xcb2_8 < 0) {
                v5 = sub_145268800(a1);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    v6 = (struct s_140cdaad0_35 *)sub_144f3ea40(v2->f0x650_64, 190);
    if (v6 != NULL) {
        if (((v6->f0xd0_32 | 0x40000) & 0x1fc0000) == 0xc0000) {
            return 1;
        }
    }
    v7 = (struct s_140cdaad0_36 *)sub_14504fd10(a1);
    if (v7 == NULL) {
        return 0;
    }
    return v7->f0x5d9_8 & 1;
}
