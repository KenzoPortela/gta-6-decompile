#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401987c0.h"
#include "unsorted/140077680.h"
#include "unsorted/1400906e0.h"
#include "unsorted/140198950.h"
#include "unsorted/1401989b0.h"
#include "unsorted/1401989f0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/14114d220.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/145335670.h"

int32_t sub_1401987c0(struct s_1402538c0_0 *a1, struct s_1401987c0_1 *a2)
{
    uint32_t v1, v3, v6;
    struct s_140198950_0 *v2;
    uint64_t v4, v5, v10;
    struct s_144dd3550_0 *v7;
    struct s_1401987c0_32 *v8;
    int8_t v9;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[28];

    v1 = a2->f0x30_32;
    local_78 = 0;
    sub_1402538c0(a1, 0, &local_78, local_80);
    v2 = (struct s_140198950_0 *)local_78;
    if (v2 == NULL) {
        return v1;
    }
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    sub_140198950(v2, local_70);
    v3 = *(uint32_u *)&local_70[24];
    if (v3 == 0) {
        return v1;
    }
    v4 = *(uint64_u *)&local_70[16];
    local_d0 = v4;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)(v4 + v5);
        local_d8 = v5;
        v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v6, local_c0);
        v8 = (struct s_1401987c0_32 *)sub_144dd3550(v7, *(uint32_u *)local_c0, 327);
        if (v8 != NULL) {
            sub_140198bb0(local_c0, (void *)v8 + 13, v8->f0xc_8);
            v9 = *(uint8_t *)&local_c0[23];
            if (v9 != -128) {
                v10 = *(uint64_u *)local_c0;
                if (v10 != 0) {
                    sub_14114d220(&local_98, v9 < 0 ? (uint64_t)local_c0 : v10);
                    local_a8 = local_98;
                    sub_145335670(&local_a8, &local_c8);
                    if (a2->f0x0_64 == local_c8) {
                        v1 = (uint32_t)sub_144e66270(v8->f0x4_32);
                        sub_1401989b0(local_c0);
                        break;
                    }
                    goto L_b9;
                }
            }
        L_b9:
            sub_1401989b0(local_c0);
        }
        v4 = local_d0;
        v5 = local_d8 + 4;
        if ((uint64_t)v3 << 2 == v5) break;
    }
    return v1;
}
