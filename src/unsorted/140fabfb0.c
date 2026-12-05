#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fabfb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14018d860.h"
#include "unsorted/140358c00.h"
#include "unsorted/140447ab0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140fac130.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/145213ee0.h"

void sub_140fabfb0(struct s_140fabfb0_0 *a1)
{
    uint128_t v1;
    uint32_t v2, v5;
    uint64_t v3;
    void *v4, *v8, *v9, *v10, *v11;
    float v6;
    uint8_t v7, v12;
    struct s_140fac130_0 *v13;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_40;

    *(uint128_t *)local_58 = *(uint128_t *)a1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_58,   &v1);
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_14ab4344c;
    v4 = (void *)a1 + 68;
    sub_145213ee0(v4, local_58);
    if (*(uint32_u *)local_58 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_58 = v3 | 0xffffffff00000000;
    sub_145213ee0(local_58, &local_40);
    v5 = local_40;
    sub_145213ee0(v4, &local_48);
    if (v5 == local_48) {
        return;
    }
    v6 = f32_sqrt(as_f32((uint32_t)v1));
    v7 = a1->f0xa0_32;
    if (*(float_u *)(g_14a9b33ec + ((uint64_t)*(uint8_t *)&g_14a9b33f8 << 2)) > v6) {
        *(uint32_u *)&g_14a9b33fc = v2;
        if ((v7 & 4) == 0) {
            if ((v7 & 2) != 0) {
                v8 = (void *)&g_14a9b3404;
                *(uint32_u *)v8 = v2;
            }
        } else {
            v9 = (void *)&g_14a9b3400;
            *(uint32_u *)v9 = v2;
        }
    }
    if (*(float_u *)(g_14a9b3408 + ((uint64_t)*(uint8_t *)&g_14a9b3414 << 2)) > v6) {
        *(uint32_u *)&g_14a9b3418 = v2;
        if ((v7 & 4) == 0) {
            if ((v7 & 2) != 0) {
                v10 = (void *)&g_14a9b3420;
                *(uint32_u *)v10 = v2;
            }
        } else {
            v11 = (void *)&g_14a9b341c;
            *(uint32_u *)v11 = v2;
        }
    }
    if ((v7 & 1) == 0) {
        sub_140fac130(&g_14a9b3430, a1);
        v12 = a1->f0xa0_32;
        if ((v12 & 4) == 0) {
            if ((v12 & 2) == 0) {
                return;
            }
            v13 = (struct s_140fac130_0 *)&g_14a9b3520;
        } else {
            v13 = (struct s_140fac130_0 *)&g_14a9b3610;
        }
        sub_140fac130(v13, a1); return;
    }
    *(uint32_u *)&g_14a9b33e4 = *(uint32_u *)&g_14abbef40;
    return;
}
