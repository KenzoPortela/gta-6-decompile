#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141152a60.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1406c1430.h"
#include "unsorted/140998ac0.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1452a2430.h"

void sub_141152a60(struct s_141152a60_0 *a1, uint32_t a2, struct s_141152bc0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_141152a60_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 41) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 140);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_141152bc0(a3);
    v5 = *(ptr_u *)&g_1499ab250;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_141152bc0(struct s_141152bc0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_1450bcca0(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            sub_1406c1430(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1152), v2);
        }
    }
    a1->f0x1890_64 = 1;
    sub_1452a2430((void *)a1 + 5928);
    sub_1452a2430((void *)a1 + 5320);
    sub_1452a2430((void *)a1 + 4712);
    sub_1452a2430((void *)a1 + 4104);
    sub_1452a2430((void *)a1 + 3496);
    sub_1452a2430((void *)a1 + 2888);
    sub_1452a2430((void *)a1 + 2280);
    sub_1452a2430((void *)a1 + 1672);
    sub_1452a2430((void *)a1 + 1064);
    sub_1452a2430((void *)a1 + 456);
    sub_14068ade0((void *)a1 + 48); return;
}
