#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404ed5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/140080df0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404ed900.h"
#include "unsorted/140638fe0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451e3e90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452db090.h"
#include "unsorted/14544b420.h"

void sub_1404ed5b0(struct s_1404ed5b0_0 *a1)
{
    uint32_t v1, v7, v9, v10, v15, v19, v24;
    struct s_1404ed5b0_32 *v2;
    struct s_1404ed5b0_33 *v3;
    struct s_1452dbba0_1 *v4;
    struct s_1404ed5b0_36 *v5;
    uint64_t v6, v11, v12, v13, v16, v17, v20, v21, v22;
    uint128_t v8, v14, v18, v23;
    uint8_t local_3f8[48];
    uint8_t local_3c8[72];
    uint8_t local_380[700];
    uint8_t local_4e[29];

    if (a1->f0xa48_64 == -1) {
        return;
    }
    if (a1->f0xa5c_32 + 250 < *(uint32_u *)&g_14abbef40) {
        v1 = *(uint32_u *)(sub_144da3240(*(uint64_u *)(a1->f0x8_64 + 64)) + 104);
        if ((uint8_t)sub_144f1bda0(v1) == 0 && a1->f0xaee_8 == 0) {
            if (a1->f0xa58_f32 > 0.1f) {
                v2 = (struct s_1404ed5b0_32 *)a1->f0x8_64;
                v3 = (struct s_1404ed5b0_33 *)v2->f0x40_64;
                if (v3->f0x5e8_f32 > 0.5f) {
                    if (!(a1->f0xabc_f32 > 0.0f)) {
                        if (!(a1->f0xac0_f32 > 0.0f)) goto L_b29;
                    }
                    v4 = (struct s_1452dbba0_1 *)sub_1450dd360(a1->f0xa48_64);
                    v5 = (struct s_1404ed5b0_36 *)sub_1404ee930(v3, *(uint64_u *)(v2->f0x48_64 + 16), v4);
                    if (v5 != NULL) {
                        v6 = v5->f0x44_64;
                        v7 = (uint32_t)sub_144e66270((uint32_t)v6);
                        if (v7 != 0xe38fcf16 && v7 != 0) {
                            sub_1452b3070(local_3c8);
                            *(uint8_t *)&local_4e[22] = 0;
                            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9d8e5c19, (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 64) + 1664) & 0x10) >> 4,   &v8);
                            *(uint32_u *)&local_4e[18] = v8;
                            v9 = a1->f0xa54_32;
                            v10 = *(uint32_u *)&local_3c8[68];
                            if (v10 != 0) {
                                v11 = (uint64_t)v10 << 3;
                                v12 = (uint64_t)local_380;
                                v13 = v11;
                                for (;;) {
                                    if (*(uint32_u *)v12 == 0x2258d521) {
                                        *(uint32_u *)(v12 + 4) = v9;
                                        v14 = a1->f0xa50_32;
                                        goto L_b15;
                                    }
                                    if (v13 == 8) break;
                                    v12 = v12 + 8;
                                    v13 = v13 - 8;
                                }
                            }
                            sub_14544b920(local_3c8, 0x2258d521, v9, 1);
                            v14 = a1->f0xa50_32;
                            v15 = *(uint32_u *)&local_3c8[68];
                            if (v15 != 0) {
                                v11 = (uint64_t)v15 << 3;
                            L_b15:
                                v16 = 0;
                                do {
                                    v17 = (uint64_t)local_3f8 + v16;
                                    if (*(uint32_u *)(v17 + 120) == 0x52fdf336) {
                                        *(uint32_u *)(v17 + 124) = v14;
                                        v18 = a1->f0xa58_32;
                                        goto L_b20;
                                    }
                                    v16 = v16 + 8;
                                } while (v11 != v16);
                            }
                            sub_14544b920(local_3c8, 0x52fdf336, v14, 1);
                            v18 = a1->f0xa58_32;
                            v19 = *(uint32_u *)&local_3c8[68];
                            if (v19 != 0) {
                                v11 = (uint64_t)v19 << 3;
                            L_b20:
                                v20 = 0;
                                do {
                                    v21 = (uint64_t)local_3f8 + v20;
                                    if (*(uint32_u *)(v21 + 120) == 0x7cdfdcb7) {
                                        *(uint32_u *)(v21 + 124) = v18;
                                        v22 = (uint64_t)local_380;
                                        v23 = a1->f0xad8_32;
                                        goto L_b25;
                                    }
                                    v20 = v20 + 8;
                                } while (v11 != v20);
                            }
                            sub_14544b920(local_3c8, 0x7cdfdcb7, v18, 1);
                            v23 = a1->f0xad8_32;
                            v24 = *(uint32_u *)&local_3c8[68];
                            if (v24 != 0) {
                                v22 = (uint64_t)local_380;
                                v11 = (uint64_t)v24 << 3;
                                do {
                                L_b25:
                                    if (*(uint32_u *)v22 == 0x894da9ce) {
                                        *(uint32_u *)(v22 + 4) = v23;
                                        goto L_b28;
                                    }
                                    v22 = v22 + 8;
                                    v11 = v11 - 8;
                                } while (v11 != 0);
                            }
                            sub_14544b920(local_3c8, 0x894da9ce, v23, 1);
                        L_b28:
                            *(uint32_u *)&local_380[576] = a1->f0xaf1_8 != 0 ? (uint32_t)0xe13bfa17 : 0x86618e11;
                            *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
                            *(uint32_u *)&local_380[696] = (uint32_t)sub_140638fe0((uint8_t)a1->f0xa28_32, 22, 1);
                            sub_1404a72c0(a1->f0x8_64, v6, 0, local_3c8, 1);
                            a1->f0xa5c_32 = *(uint32_u *)&g_14abbef40;
                            sub_144de1380(local_4e);
                        }
                    }
                }
            }
        }
    }
L_b29:
    a1->f0xa48_64 = 0xffffffffffffffff;
    a1->f0xa50_64 = 0;
    a1->f0xa58_32 = 0;
    a1->f0xaf1_8 = 0;
    return;
}
