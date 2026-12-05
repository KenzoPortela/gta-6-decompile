#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee24b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003a110.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1402ee070.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1406128a0.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/141634fc0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef62d0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145049640.h"
#include "unsorted/14534bdb0.h"

int32_t class_1466e2430__vf19(uint64_t a1, struct s_140ee24b0_1 *a2)
{
    struct s_140ee24e0_0 *v1, *v2;

    v1 = (struct s_140ee24e0_0 *)sub_1406efeb0(a2->f0x8_64);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_140ee24e0_0 *)sub_140ee24e0(v1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_140ee24e0(struct s_140ee24e0_0 *a1)
{
    struct s_140ee24e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ee24e0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (v1->f0x14_8 & 8) == 0;
        if ((uint8_t)sub_140ee2530(a1) == v2) {
            sub_140ee2690(a1);
            sub_141634fc0(a1);
        }
    }
    return v1 != NULL;
}

int8_t sub_140ee2530(struct s_140ee2530_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    struct s_140ee2530_32 *v3;
    uint64_t v4;

    if ((uint8_t)sub_140ee25a0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x9c_32;
        v3 = (struct s_140ee2530_32 *)sub_144db7b80(v2);
        if (v3 == NULL || (v3->f0x16_8 & 8) == 0) {
            v4 = sub_144ef6280(v2);
            if (v4 != 0) {
                v1 = 1;
                if (*(int8_t *)(v4 + 49) < 0 || *(int8_t *)(v4 + 189) < 0) {
                    return v1;
                }
            }
            return sub_14534c8f0(a1);
        }
        v1 = 1;
    }
    return v1;
}

int32_t sub_140ee25a0(struct s_140ee25a0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4;
    struct s_140ee25a0_32 *v2;
    uint64_t v3, v8;
    struct s_144ef62d0_0 *v5;
    struct s_140ee25a0_33 *v6;
    int32_t v7;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140ee25a0_32 *)sub_144db7b80(v1);
    if (v2 != NULL && (v2->f0x1c_8 & 1) != 0) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 75) & 0x10) != 0 || (*(uint8_t *)(v3 + 215) & 0x10) != 0 || ((a1->f0xe8_32 & 0x380000) == 0x180000 && *(int8_t *)(v3 + 25) >= 0 && *(int8_t *)(v3 + 165) >= 0)) {
            return 0;
        }
        v4 = (v3 & 0xffffffffffffff00) | 1;
        if (*(int8_t *)(v3 + 49) < 0 || *(int8_t *)(v3 + 189) < 0) {
            return v4;
        }
    }
    if ((uint8_t)sub_144e72530(v1) == 0) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    }
    v5 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    if ((uint8_t)sub_144ef62d0(v5, 0) == 0) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    }
    v6 = (struct s_140ee25a0_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v6 == NULL || (v6->f0x3c0_8 & 8) == 0) {
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    }
    v7 = v6->f0x3b8_32;
    if (v7 >= 1) {
        v8 = 0;
        do {
            if ((uint32_t)*(uint16_u *)((void *)v6 + (v8 << 2) + 850) << 16 == 0x1830000) {
                return 0;
            }
            v8 = v8 + 1;
        } while ((uint64_t)v7 != v8);
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
}

void sub_140ee2690(struct s_140ee2690_0 *a1)
{
    struct s_140ee2690_32 *v1;
    uint64_t v2, v7;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_140ee2690_32 *)sub_145049640(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140ee2530(a1);
    v3 = v1->f0x14_32;
    if ((uint8_t)v2 == 0) {
        if (((uint8_t)v3 & 8) == 0) {
            v4 = v3;
        } else {
            v4 = v3 & 0xfffffff7;
            v1->f0x14_32 = v4;
        }
    } else if (((uint8_t)v3 & 8) == 0) {
        v4 = v3 | 8;
        v1->f0x14_32 = v4;
    } else {
        v4 = v3;
    }
    if ((v4 & 0x80008) != 0) {
        v5 = a1->f0x9c_32;
        if ((uint8_t)sub_144e72530(v5) == 0) {
            if ((uint8_t)sub_144e3fa30(v5) == 0) {
                if ((v4 >> 22) & 1) {
                    return;
                }
                v6 = v4 | 0x400000;
                goto L_b11;
            }
        }
    }
    if (!((v4 >> 22) & 1)) {
        return;
    }
    v6 = v4 & 0xffbfffff;
L_b11:
    v1->f0x14_32 = v6;
    v7 = sub_144f12500(a1->f0x9c_32);
    if (v7 != 0) {
        sub_1406128a0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 696), v7); return;
    }
    return;
}
