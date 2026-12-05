#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a4f9e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140055dd0.h"
#include "unsorted/140060340.h"
#include "unsorted/140080df0.h"
#include "unsorted/140115030.h"
#include "unsorted/1401ad270.h"
#include "unsorted/14020c490.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140439a60.h"
#include "unsorted/140439b40.h"
#include "unsorted/140613120.h"
#include "unsorted/140668d50.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a50610.h"
#include "unsorted/140a51600.h"
#include "unsorted/140a51a00.h"
#include "unsorted/140a52430.h"
#include "unsorted/140c456c0.h"
#include "unsorted/140f58e20.h"
#include "unsorted/14139e7c0.h"
#include "unsorted/1414bf9c0.h"
#include "unsorted/1416287d0.h"
#include "unsorted/1416de6a0.h"
#include "unsorted/141a70400.h"
#include "unsorted/141aad610.h"
#include "unsorted/142d46840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144fdb460.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/14526f740.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145311dc0.h"
#include "unsorted/145311de0.h"
#include "unsorted/145451dc0.h"
#include "unsorted/14546cbb0.h"
#include "unsorted/1456e7df0.h"
#include "unsorted/1456e9100.h"

void sub_140a4f9e0(struct class_14665a4f0 *a1, struct s_140a4f9e0_1 *a2)
{
    struct s_140a4f9e0_32 *v1;
    struct s_140a50350_2 *v2;
    uint32_t v3, v7, v8, v22, v26;
    uint64_t v4, v9, v10, v12, v13, v15, v23, v24, v27, v32;
    struct s_140a51600_1 *v5;
    struct s_140a4f9e0_34 *v6;
    struct s_1452e2b10_0 *v11;
    struct class_146660100 *v14;
    struct s_140a4f9e0_37 *v16;
    struct s_140a4f9e0_35 *v17;
    struct s_140a4f9e0_36 *v18;
    struct class_146660100 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_142d47b60_1 *v21;
    struct s_1452e2b10_0 *v25;
    void *v28, *v31;
    struct s_140a502e0_0 *v29;
    struct s_140a50d20_0 *v30;
    struct s_1452e2b10_0 *v33;
    uint8_t local_2d8[308];
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[269];

    a1->f0x9fa_8 = a1->f0x9fa_8 & 0xf7;
    v1 = (struct s_140a4f9e0_32 *)a1->f0x10_64;
    v2 = (struct s_140a50350_2 *)sub_140a394e0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(sub_145311de0(((struct s_1401774e0_36 *)(a1))))) + 72);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_140a51600_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    *(uint32_u *)&local_168[40] = 0;
    *(v256_u *)&local_168[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_168 = (void *)&g_1466e4b68;
    *(v256_u *)&local_168[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_168[96] = 0x1ffff;
    *(uint128_u *)&local_168[100] = 0;
    *(uint128_u *)&local_168[112] = 0;
    *(uint32_u *)&local_168[128] = 0xffffff;
    *(uint8_t *)&local_168[268] = 0;
    *(uint128_u *)&local_168[136] = 0;
    *(uint32_u *)&local_168[152] = 0;
    *(uint128_t *)&local_168[160] = 0;
    *(uint8_t *)&local_168[176] = 0;
    *(uint128_u *)&local_168[184] = 0;
    *(uint8_t *)&local_168[200] = 0;
    *(uint32_u *)&local_168[224] = 0;
    *(uint128_t *)&local_168[208] = 0;
    *(uint128_t *)&local_168[240] = 0;
    *(uint64_u *)&local_168[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_168)));
    sub_140a51600(((struct class_1466e4b68 *)(local_168)), v5);
    if (__builtin_expect(!!((a1->f0x9fc_8 & 4) == 0), 0)) {
        if ((uint8_t)sub_140a50180(a1) == 0) {
            v9 = a1->f0x9f8_64;
            if (__builtin_expect(!!((int8_t)v9 < 0), 0)) {
                if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) == 0) {
                    sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
                    a1->f0x540_32 = 0x17aa88a0;
                    a1->f0x544_8 = 0;
                    sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864)), local_2d8, 0x144c59fb);
                    *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
                    *(uint32_u *)&local_2d8[268] = 0;
                    v10 = *(uint64_u *)&local_2d8[272];
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)&local_2d8[264] = 0;
                    *(uint64_u *)&local_2d8[272] = 0;
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[256]));
                    if (v11 != NULL) {
                        sub_1452e2b10(v11, *(uint16_u *)&local_2d8[248]);
                    }
                    v9 = a1->f0x9f8_64;
                }
                a1->f0x9f8_64 = v9 & 0xffffffffffffff7f;
                goto L_b13;
            }
            if (__builtin_expect(!!((v9 >> 10) & 1 && (int8_t)a1->f0x14c_8 >= 0), 0)) {
                if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) != 0) goto L_b13;
                sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
                v12 = sub_14501bbd0(*(uint32_u *)&local_168[96], *(uint8_t *)&local_168[176]);
                *(uint32_u *)&local_2d8[304] = (*(uint32_u *)&local_2d8[304] & 0xfffffff7) + ((uint64_t)(uint8_t)v12 << 3);
                a1->f0x540_32 = 0xf53bd1df;
                a1->f0x544_8 = 0;
                sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864)), local_2d8, 0xc55c8f3d);
                *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
                *(uint32_u *)&local_2d8[268] = 0;
                v13 = *(uint64_u *)&local_2d8[272];
            } else {
                if (__builtin_expect(!!(!((v9 >> 49) & 1)), 1)) {
                    v14 = (struct class_146660100 *)a1->f0x740_64;
                    if (v14 != NULL) {
                        if ((v9 >> 45) & 1) {
                            a1->f0x9f8_64 = v9 | 0x2000000;
                            v15 = sub_14526f780(a2->f0x9c_32);
                            if (v15 != 0) {
                                sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v15))))), 120, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)), 0, 5);
                            }
                        }
                        v16 = (struct s_140a4f9e0_37 *)((struct class_146660100 *)(v14))->vf4();
                        sub_140439100(a1);
                    } else {
                        v17 = (struct s_140a4f9e0_35 *)sub_144da10f0(a2->f0x9c_32);
                        if (v17 == NULL) goto L_b13;
                        v18 = (struct s_140a4f9e0_36 *)sub_144eb7510(((struct s_14019bd30_0 *)(v17->f0x650_64)), 402);
                        if (v18 == NULL) goto L_b13;
                        v19 = (struct class_146660100 *)v18->f0x248_64;
                        if (v19 == NULL) goto L_b13;
                        v16 = (struct s_140a4f9e0_37 *)((struct class_146660100 *)(v19))->vf4();
                        sub_14139e7c0(v18);
                    }
                    if (v16 != NULL) goto L_b17;
                    goto L_b13;
                }
                if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) != 0) goto L_b13;
                sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
                a1->f0x540_32 = 0xf53bd1df;
                a1->f0x544_8 = 1;
                sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864)), local_2d8, 0xad611243);
                *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
                *(uint32_u *)&local_2d8[268] = 0;
                v13 = *(uint64_u *)&local_2d8[272];
            }
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)&local_2d8[264] = 0;
            *(uint64_u *)&local_2d8[272] = 0;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[256]));
            if (v20 == NULL) goto L_b13;
            sub_1452e2b10(v20, *(uint16_u *)&local_2d8[248]);
            goto L_b13;
        }
    }
    if ((uint8_t)sub_1414bfbe0(a1->f0x388_32, ((void *)(a1->f0x390_64))) == 0) {
        sub_141a71a10(((struct s_141a71a10_0 *)(local_2d8)), a2, ((struct s_1400028d0_0 *)(local_168)));
        a1->f0x540_32 = 0xf53bd1df;
        a1->f0x544_8 = 1;
        sub_140a51a00(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864)), local_2d8, 0x5ac5ee48);
        v21 = (struct s_142d47b60_1 *)sub_145311dc0(((struct s_1401774e0_36 *)(a1)));
        if (v21 != NULL) {
            if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                v22 = a2->f0x9c_32;
                if ((uint8_t)sub_14546cbb0(v22) == 0) {
                    v23 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                } else {
                    v23 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(v22) + 288)), 451) == -1);
                }
                sub_142d47b60(((struct s_1400016d0_33 *)(a1->f0x10_64)), v21, v23);
            }
        }
        *(ptr_u *)&local_2d8[16] = (void *)&g_1466e4b68;
        *(uint32_u *)&local_2d8[268] = 0;
        v24 = *(uint64_u *)&local_2d8[272];
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        *(uint32_u *)&local_2d8[264] = 0;
        *(uint64_u *)&local_2d8[272] = 0;
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2d8[256]));
        if (v25 == NULL) {
            a1->f0x9fc_8 = a1->f0x9fc_8 & 0xfb;
        } else {
            sub_1452e2b10(v25, *(uint16_u *)&local_2d8[248]);
            a1->f0x9fc_8 = a1->f0x9fc_8 & 0xfb;
        }
    } else {
        a1->f0x9fc_8 = a1->f0x9fc_8 & 0xfb;
    }
L_b13:
    v26 = a1->f0x388_32;
    if ((uint8_t)sub_1414bfbe0(v26, ((void *)(a1->f0x390_64))) != 0) {
        v16 = (struct s_140a4f9e0_37 *)sub_1456e8a50(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1056)), ((struct s_143442c10_32 *)(((char *)((void *)a1)) + 912)), 1);
        if (a1->f0x544_8 == 1) {
            v16->f0x133_8 = v16->f0x133_8 | 4;
        }
        sub_1416287d0(((struct s_140a51a00_0 *)(((char *)((void *)a1)) + 864)));
    } else {
        if (v26 - 1 < 2) goto L_b18;
        v16 = (struct s_140a4f9e0_37 *)sub_140a50350(a1, ((struct s_1400028d0_0 *)(local_168)), v2, 0x17aa88a0, 0);
    }
    if (v16 != NULL) {
    L_b17:
        sub_140a501e0(a1, ((struct s_140a501e0_1 *)(v16)));
        v16->f0x135_8 = v16->f0x135_8 | 0x40;
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v16)), 0);
    }
L_b18:
    v27 = a1->f0x9f8_64;
    if ((int32_t)v27 >= 0) {
        v28 = (void *)sub_145311dc0(((struct s_1401774e0_36 *)(a1)));
        if (v28 != NULL) {
            a1->f0x9f8_64 = v27 | 0x80000000;
            v29 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
            local_188 = *(uint128_t *)(((char *)(v28)) + 112);
            sub_144dc3790(&local_188, local_178);
            sub_140a50280(v29, v28, local_178);
            v27 = a1->f0x9f8_64;
        }
    }
    a1->f0x1b0_32 = 0x358637bd;
    if ((v27 >> 10) & 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e44478)));
        v30 = ((struct s_140a50d20_0 *)(*(ptr_u *)*(uint64_u *)&g_14a9ec5b0));
        v31 = (void *)sub_140a50d20(v30, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct s_1401774e0_36 *)(a1))))));
        if (v31 != NULL) {
            sub_1456e80c0(v31, 4, a2);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e44478)));
    }
    v32 = *(uint64_u *)&local_168[256];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_168[240]));
    if (v33 != NULL) {
        sub_1452e2b10(v33, *(uint16_u *)&local_168[232]);
    }
    return;
}

int32_t sub_140a50180(struct class_14665a4f0 *a1)
{
    struct s_1416deaf0_0 *v1;
    struct s_140a50180_32 *v2;

    v1 = (struct s_1416deaf0_0 *)a1->f0x10_64;
    v2 = (struct s_140a50180_32 *)sub_14526f740(v1);
    if (__builtin_expect(!!(v2 != NULL && (int32_t)v2->f0x38_32 < 0), 0)) {
        if ((uint8_t)sub_140f59450(v1, ((struct s_1400016d0_33 *)(sub_145311dc0(((struct s_1401774e0_36 *)(a1)))))) != 0) {
            return sub_141aad610(a1, 2);
        }
    }
    return 0;
}

void sub_140a501e0(struct class_14665a4f0 *a1, struct s_140a501e0_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x7ac_32 != 0), 0)) {
        *(uint128_u *)(((char *)((void *)a2)) + 1068) = *(uint128_u *)&a1->f0x7ac_32;
        a2->f0x43c_64 = a1->f0x7bc_64;
        a2->f0x444_32 = a1->f0x7c4_32;
        a2->f0x458_64 = a1->f0x7d8_64;
        *(uint128_u *)(((char *)((void *)a2)) + 1096) = *(uint128_u *)(((char *)((void *)a1)) + 1992);
        a1->f0x7bc_64 = 0;
        a1->f0x7c4_32 = 0;
        *(uint64_u *)&a1->f0x7ac_32 = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 1972) = 0xffffffff;
        a1->f0x7cc_16 = 0;
        a1->f0x7d8_32 = 0;
        a1->f0x7d0_64 = 0xffffffff;
    }
    return;
}

void sub_140a50280(struct s_140a502e0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((uint64_t)(sub_140a502e0(a1, a2)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint128_t *)(v2 + 16) = *(uint128_t *)a3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_140a502e0(struct s_140a502e0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    struct s_140a502e0_33 *v5;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x58_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x50_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140055dd0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (__builtin_expect(!!(v5->f0x48_64 == (uint64_t)a2), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v5;
            }
            v4 = v4 + 1;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v5 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v5;
            }
        }
    }
    v5 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v5;
}

struct class_146660100 *sub_140a50350(struct class_14665a4f0 *a1, struct s_140a50350_1 *a2, struct s_140a50350_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v15;
    struct s_140a50350_32 *v2;
    struct s_140a50350_33 *v3;
    uint64_t v4, v5, v6, v8, v17, v22, v23, v26, v27, v28, v30;
    bool v7;
    void *v9, *v11, *v13, *v14, *v33, *v34, *v35, *v36;
    struct class_146660100 *v10;
    struct s_140a50350_34 *v12;
    uint32_t v16, v18, v20, v21, v25, v31, v32;
    struct s_140a50350_36 *v19;
    struct s_140a50350_37 *v24;
    struct s_140a50350_38 *v29;

    v1 = a5;
    v2 = (struct s_140a50350_32 *)a1->f0x10_64;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146660100 *)(((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146660100 *)(v10))->ctor(a2);
            if (a3->f0x118_16 == 0) {
                v11 = ((char *)((void *)v10)) + 304;
                *(uint8_t *)v11 = *(uint8_t *)v11 | 1;
            } else {
                v12 = ((struct s_140a50350_34 *)(*(ptr_u *)a3->f0x110_64));
                if (v12 == NULL) {
                    v13 = ((char *)((void *)v10)) + 304;
                    *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
                } else if ((*(uint32_u *)(v12->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    v14 = ((char *)((void *)v10)) + 304;
                    *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
                } else {
                    if ((a1->f0x9f5_8 & 0x20) != 0) {
                        v15 = 0;
                    } else {
                        v16 = a2->f0x60_32;
                        v17 = sub_14501bbd0(v16, a2->f0xb0_8);
                        v15 = 2;
                        if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
                            v18 = v16 & 0x1ffff;
                            if (v18 != 0x1ffff) {
                                v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                                if (v19 != NULL) {
                                    v20 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v18 << 2));
                                    if (((v20 >> 17) & 0x3ff) == v16 >> 22 && (v21 = v19->f0x30_32, (v20 & v21) == v21)) {
                                        v22 = v19->f0x0_64;
                                        if (__builtin_expect(!!(v22 != 0), 0)) {
                                            v23 = v18 * v19->f0x8_32;
                                            v24 = (struct s_140a50350_37 *)sub_144f3aef0(v2->f0x9c_32);
                                            if (v24 != NULL) {
                                                v25 = v24->f0xac4_32;
                                                v26 = v22 + v23;
                                                v27 = (uint64_t)v25 & 0x1ffff;
                                                if (__builtin_expect(!!(v27 == 0x1ffff), 0)) {
                                                    v28 = 0;
                                                    v15 = (v28 != v26) << 1;
                                                } else {
                                                    v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                                                    if (v29 == NULL) {
                                                        v30 = 0;
                                                    } else {
                                                        v31 = v29->f0x30_32;
                                                        v32 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                                                        v30 = (((v25 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v29->f0x8_32 * (uint32_t)v27 + v29->f0x0_64 : 0;
                                                    }
                                                    v15 = (v30 != v26) << 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v33 = ((char *)((void *)v10)) + 2694;
                    *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfd) | v15;
                    if ((a1->f0x9f6_8 & 0x20) != 0) {
                        v34 = ((char *)((void *)v10)) + 306;
                        *(uint8_t *)v34 = *(uint8_t *)v34 | 0x80;
                    }
                    if ((a1->f0x9f9_8 & 4) != 0) {
                        v35 = ((char *)((void *)v10)) + 307;
                        *(uint8_t *)v35 = *(uint8_t *)v35 | 4;
                    }
                    a1->f0x9f6_8 = a1->f0x9f6_8 & 0xdf;
                }
            }
            if (v1 != 0) {
                v36 = ((char *)((void *)v10)) + 307;
                *(uint8_t *)v36 = *(uint8_t *)v36 | 4;
            }
            *(uint32_u *)(((char *)((void *)v10)) + 2264) = a4;
            return v10;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
