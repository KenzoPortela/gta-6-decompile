#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc88d0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140104a00.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1450a9db0.h"

void sub_140fc88d0(struct s_140fc88d0_0 *a1, struct s_140fc88d0_1 *a2)
{
    uint64_t v1, v2, v7, v8, v10, v11;
    struct s_140fc88d0_32 *v3;
    uint128_t v4;
    uint32_t v5;
    void *v6;
    struct s_140fc88d0_33 *v9;
    uint8_t local_78[45];

    if ((uint8_t)sub_1450aae20(a1->f0xc4_32) == 0) {
        return;
    }
    *(uint32_u *)&local_78[40] = 0xffffffff;
    *(ptr_u *)&local_78[8] = a1;
    *(uint64_u *)&local_78[16] = a1->f0x10_64;
    *(uint128_u *)&local_78[24] = *(uint128_u *)((void *)a1 + 32);
    *(uint8_t *)&local_78[44] = 1;
    *(uint32_u *)local_78 = 1;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_78);
    } else {
        ((fn_t)v2)(v1, local_78);
    }
    v3 = (struct s_140fc88d0_32 *)sub_1404e88b0(a1->f0x78_64);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_1404e89c0(a1);
    v5 = v3->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v3->f0x8_64;
    v7 = 0;
    v8 = (uint64_t)v5 << 3;
    for (;;) {
        v9 = *(ptr_u *)(v6 + (v7 << 3));
        if ((uint8_t)sub_1404ea970(a1, (uint32_t)v7) == 0) {
            if (!(as_f32((uint32_t)v4) >= v9->f0x4_f32)) goto L_b10;
            if (!(v9->f0x8_f32 > as_f32((uint32_t)v4))) goto L_b10;
        }
        *(uint32_u *)local_78 = 5;
        *(uint32_u *)&local_78[40] = v7;
        v10 = a2->f0x0_64;
        v11 = a2->f0x8_64;
        if (v10 == 0) {
            ((fn_t)v11)(local_78, (uint32_t)v7);
        } else {
            ((fn_t)v11)(v10, local_78);
        }
    L_b10:
        if (v8 == 8) break;
        v7 = v7 + 1;
        v8 = v8 - 8;
    }
    return;
}
