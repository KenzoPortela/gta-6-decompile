#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a12580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400792d0.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455060a0.h"

int8_t sub_140a12580(struct s_140a12580_0 *a1, uint64_t a2, uint64_t a3)
{
    bool v1, v6;
    struct s_140a12580_33 *v2;
    uint64_t v3, v4, v5, v7, v13, v16;
    void *v8, *v14, *v19, *v20, *v23, *v24;
    struct s_140a12580_32 *v9, *v15, *v18;
    struct s_140a12580_34 *v10;
    uint16_t v11;
    uint32_t v12, v21, v22, v25, v26;
    struct s_140a12580_35 *v17;

    if (a1->f0x110_64 == 0) {
        return 0;
    }
    v1 = a1->f0x148_64 == 0;
    if ((v1 & ((uint8_t)a3 ^ 1)) != 0) {
        return 0;
    }
    if (v1) {
        v2 = *(ptr_u *)&g_1477be8c0;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 == v5) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v7 = v2->f0x28_64 + v4;
                *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
                v8 = (void *)v2->f0x0_64;
                if (v8 == NULL) break;
                v9 = v8 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v9);
                }
                v10 = (struct s_140a12580_34 *)a1->f0x110_64;
                if (v10 == NULL) {
                    *(uint128_u *)v9 = 0;
                } else {
                    v11 = v10->f0x98_16;
                    v9->f0x0_64 = 0;
                    v9->f0xc_32 = v11;
                    v12 = (uint32_t)((uint64_t)v11 + 31) >> 5;
                    *(uint32_u *)((void *)v9 + 8) = v12;
                    if (v11 != 0) {
                        v13 = v12 << 2;
                        v14 = (void *)sub_144f97130(v13);
                        v9->f0x0_64 = (uint64_t)v14;
                        if (v12 != 1) {
                            memset(v14, 0, v13);
                        } else {
                            *(uint32_u *)v14 = 0;
                        }
                    }
                }
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                v15 = (struct s_140a12580_32 *)a1->f0x148_64;
                a1->f0x148_64 = v15 == NULL ? (uint64_t)v9 : (uint64_t)v15;
                if (-(uint64_t)v15 == 0) goto L_b3;
                v16 = v9->f0x0_64;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint128_u *)v9 = 0;
                v17 = *(ptr_u *)&g_1477be8c0;
                sub_1455060a0(v17, v9);
                if (v17->f0x18_64 == 0) goto L_b3;
                sub_140189080(v17, v9);
                goto L_b3;
            }
            v3 = v6 ? v3 : v5;
        }
        __trap("bp");
    }
L_b3:
    v18 = (struct s_140a12580_32 *)a1->f0x148_64;
    if (v18->f0xc_32 > (uint32_t)a2) {
        if ((uint8_t)a3 == 0) {
            v19 = (void *)v18->f0x0_64;
            v20 = v19 + ((uint64_t)((uint32_t)a2 >> 5) << 2);
            v21 = *(uint32_u *)v20;
            v22 = (uint32_t)a2 & 0x1f;
            *(uint32_u *)v20 = v21 & ~shl32(1, v22);
            return lshr32(v21, v22) & 1;
        }
        v23 = (void *)v18->f0x0_64;
        v24 = v23 + ((uint64_t)((uint32_t)a2 >> 5) << 2);
        v25 = *(uint32_u *)v24;
        v26 = (uint32_t)a2 & 0x1f;
        *(uint32_u *)v24 = v25 | shl32(1, v26);
        return !(lshr32(v25, v26) & 1);
    }
    return 0;
}
