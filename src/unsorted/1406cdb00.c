#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406cdb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140975e60.h"
#include "unsorted/143428490.h"
#include "unsorted/144e37130.h"

void sub_1406cdb00(struct s_1406cdb00_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1406cdb20((void *)a1 + 944, a1->f0x8_64 & 0xfffffffffffffff0, a3); return;
}

void sub_1406cdb20(struct s_1406cdb20_0 *a1, struct s_1406cdb20_1 *a2, uint64_t a3)
{
    uint64_t v1, v6, v11, v15, v16;
    uint32_t v2, v3, v5, v9, v10, v13, v14;
    int32_t v4, v8;
    struct s_1406cdb20_33 *v7;
    struct s_1406cdb20_32 *v12;
    uint8_t v17, v19;
    struct s_1406cdb20_34 *v18;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a1->f0x434_32 == 0) {
        v1 = 0;
    } else {
        sub_1403fc330(a1, a2, a3);
        v1 = a1->f0x434_32;
    }
    v2 = (uint32_t)sub_140976140(v1);
    v3 = a1->f0x430_32;
    v4 = a1->f0x88_32;
    if (v3 != 1) {
        if (v4 == 0) {
            v5 = v3;
            if (v5 == 0 || v2 < a1->f0x440_32) {
                return;
            }
            sub_1403f91b0(a1); return;
        }
        v6 = 0;
        do {
            v7 = *(ptr_u *)((void *)a1 + v6);
            if (v7->f0x8_32 == 3) {
                VCALL(v7, 7)(v7, (void *)a1 + 144);
            }
            v6 = v6 + 8;
        } while ((uint64_t)((int64_t)v4 << 3) != v6);
        v5 = a1->f0x430_32;
        if (v5 != 0 && v2 >= a1->f0x440_32) {
            sub_1403f91b0(a1); return;
        }
    } else {
        if (v4 == 0) {
            v8 = 0;
            v9 = 0;
            v10 = v2;
        } else {
            local_74 = v2;
            local_70 = (uint64_t)a2;
            v11 = 0;
            v9 = 0;
            do {
                v12 = *(ptr_u *)((void *)a1 + (v11 << 3));
                v13 = v12->f0x8_32;
                if (v13 != 1) {
                    v14 = v13;
                } else {
                    sub_1403f9090(v12, (void *)a1 + 144);
                    v14 = v12->f0x8_32;
                }
                v15 = v11 + 1;
                v9 = v9 | (v14 == 1 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f));
                v11 = v15;
            } while ((uint32_t)v4 != v11);
            v8 = a1->f0x88_32;
            v10 = local_74;
            a2 = (struct s_1406cdb20_1 *)local_70;
        }
        if ((((uint32_t)0xffffffff << ((uint8_t)v8 & 0x1f)) ^ v9) == -1) {
            a1->f0x430_32 = 2;
            a1->f0x438_32 = *(uint32_u *)&g_14abbef40;
            if (v8 != 0) {
                v16 = 0;
                v17 = 0;
                for (;;) {
                    v18 = *(ptr_u *)((void *)a1 + v16);
                    if (v18->f0x8_32 == 3) break;
                    v19 = v17 | v18->f0x14_8;
                    v16 = v16 + 8;
                    if ((uint64_t)((int64_t)v8 << 3) == v16) {
                        if ((v19 & 1) == 0) break;
                        a1->f0x440_32 = 1;
                        a1->f0x44e_8 = 1;
                        break;
                    }
                    v17 = v19;
                }
            }
            if (a1->f0x44d_8 == 1) {
                if ((*(uint8_t *)(sub_144e371c0(a2->f0x9c_32) + 99) & 2) == 0) {
                    *(ptr_u *)local_60 = &local_68;
                    *(ptr_u *)&local_60[8] = (void *)sub_143428490;
                    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                    local_68 = (uint64_t)a2;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_60);
                }
            }
        } else if (v10 >= a1->f0x43c_32) {
            sub_1403f9250(a1); return;
        }
    }
    return;
}
