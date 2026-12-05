#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040480.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140196dd0.h"
#include "unsorted/140198950.h"
#include "unsorted/1401cb460.h"
#include "unsorted/140209ae0.h"
#include "unsorted/14023cb90.h"
#include "unsorted/140260530.h"
#include "unsorted/1402deeb0.h"
#include "unsorted/140300540.h"
#include "unsorted/14031cc90.h"
#include "unsorted/140323580.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140462220.h"
#include "unsorted/140465670.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140537360.h"
#include "unsorted/140605a10.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1406c4850.h"
#include "unsorted/14074ccf0.h"
#include "unsorted/1407a6400.h"
#include "unsorted/1407aebe0.h"
#include "unsorted/1407aec00.h"
#include "unsorted/1407aec50.h"
#include "unsorted/1407af4e0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/140890e50.h"
#include "unsorted/140f31ae0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/1417b5120.h"
#include "unsorted/14195f6c0.h"
#include "unsorted/141f684e0.h"
#include "unsorted/14211f070.h"
#include "unsorted/14259fb50.h"
#include "unsorted/1425a3930.h"
#include "unsorted/1425ad4b0.h"
#include "unsorted/1425ad500.h"
#include "unsorted/144853cc0.h"
#include "unsorted/144856b30.h"
#include "unsorted/144856c90.h"
#include "unsorted/14486fd90.h"
#include "unsorted/144875970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e24ec0.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144e59620.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ec8360.h"
#include "unsorted/144f22a30.h"
#include "unsorted/144f656d0.h"
#include "unsorted/144f878f0.h"
#include "unsorted/144f87a90.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145086440.h"
#include "unsorted/1450865c0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1451fd630.h"
#include "unsorted/1453ce4e0.h"
#include "unsorted/1453ce670.h"
#include "unsorted/1453ceaa0.h"
#include "unsorted/1453cebd0.h"
#include "unsorted/1453cef70.h"
#include "unsorted/1453cf180.h"
#include "unsorted/1453cf6b0.h"
#include "unsorted/1456d9020.h"
#include "unsorted/145a4cca0.h"
#include "unsorted/145bb66e0.h"

int8_t sub_1407aafc0(void)
{
    sub_1407aafd0();
    return 1;
}

void sub_1407aafd0(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        sub_1407ab000();
        sub_144e52950(local_9);
    }
    return;
}

void sub_1407ab000(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e68a20)));
    if (*(uint8_t *)&g_14ab7f578 == 1) {
        sub_1453cef70();
        sub_1453ce4e0(__noarg, __noarg, __noarg, __noarg);
        sub_1453cf180();
        sub_1453cebd0();
        sub_1407ae500();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e68a20))); return;
}

void sub_1407ab050(struct class_146682670 *a1)
{
    uint64_t rdx;
    uint128_t xmm2;

    ((void (*)(FD_ANYARGS))class_146682670__vf10)(a1, rdx, xmm2); return;
}

void class_1461de510__vf10(struct class_1461de510 *self)
{
    uint64_t rdx;
    uint128_t xmm2;

    ((void (*)(FD_ANYARGS))class_146682670__vf10)((struct class_146682670 *)self, rdx, xmm2);
    if (__builtin_expect(!!((*(uint32_u *)(self->f0xe0_64 + 1) & 0x30) != 16), 1)) {
        return;
    }
    if (!(as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(self)))) > 0.0f)) {
        sub_145bb6770(self); return;
    }
    sub_145a4cca0(self); return;
}

void sub_1407ab0b0(void)
{
    sub_1407ae870();
    sub_1407ab4b0();
    sub_1407ab380();
    sub_1407ab1e0(((struct s_14046d820_33 *)(&g_149e58540)), 1);
    sub_1407ab1e0(((struct s_14046d820_33 *)(&g_149e58558)), 0); return;
}

void class_1461de490__vf15(struct class_1461de490 *self)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v7;
    void *v6;
    struct s_1407ab0f0_32 *v8;

    v1 = self->f0x18_32;
    if (v1 == 0 || v1 == 3) {
        return;
    }
    if (__builtin_expect(!!(!(self->f0x1c_f32 >= 1.0f)), 1)) {
        return;
    }
    v2 = sub_1407b13f0(self);
    v3 = self->f0xe4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 + 28;
        v5 = -((uint64_t)v3 << 3);
        do {
            v6 = ((char *)((void *)self)) + (v4 << 3);
            v7 = sub_1407aec00(self, ((struct s_140005030_32 *)(*(uint64_u *)v6)));
            v8 = (struct s_1407ab0f0_32 *)sub_1407aec50((uint32_t)v7, self->f0x17c_32, self->f0x178_32, (uint32_t)v2);
            if (__builtin_expect(!!(v8 != NULL && v8->f0x10_64 == 0), 0)) {
                sub_1407b1470(self, ((struct s_140005030_32 *)(*(uint64_u *)v6)), (uint32_t)v2);
                memmove(v6, ((char *)(v6)) + 8, v5 + ((uint64_t)self->f0xe4_32 << 3));
                self->f0xe4_32 = self->f0xe4_32 - 1;
            }
            v4 = v4 - 1;
            v5 = v5 + 8;
        } while (v4 != 28);
    }
    self->f0x18_32 = 0;
    self->f0x24_32 = 0;
    self->f0x170_64 = 0;
    self->f0x2c_32 = 0;
    return;
}

void sub_1407ab1e0(struct s_1407ab1e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v9, *v18;
    uint64_t v3, v5, v15, v19;
    struct s_1407ab1e0_32 *v4;
    uint32_t v8, v12;
    int64_t v10, v16, v17, v20;
    struct s_1407ab1e0_33 *v11;
    uint128_t v13;
    struct s_1407ab1e0_34 *v14;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a1->f0x8_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    *(uint64_u *)local_58 = 0;
    for (;;) {
        *(ptr_u *)&local_4c[4] = a1;
        v3 = *(uint64_u *)local_58;
        local_50 = a2;
        v4 = ((struct s_1407ab1e0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        a1 = ((struct s_14046d820_33 *)(*(ptr_u *)&local_4c[4]));
        v5 = *(uint64_u *)local_58 + 1;
        *(uint64_u *)local_58 = v5;
        a2 = local_50;
        if ((uint32_t)v1 == v5) {
            return;
        }
    }
    v6 = v1;
    for (;;) {
        v7 = v4->f0x10_32;
        if (v7 >= 1) {
            v8 = v4->f0x0_32;
            v9 = (void *)v4->f0x8_64;
            v10 = 0;
            for (;;) {
                v11 = ((struct s_1407ab1e0_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                if (v11 != NULL) break;
                v10 = v10 + 1;
                if (v7 == v10) goto L_b22;
            }
            for (;;) {
                v12 = v11->f0x0_32;
                v13 = sub_1407ab640(((struct s_1407ab640_0 *)(((char *)((void *)v11)) + 8)));
                *(uint32_u *)local_4c = v13;
                if (v11->f0xc_32 != 0) {
                    v14 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v11)) + 16));
                    v15 = 0;
                    do {
                        sub_1407ab680(((struct s_1407ab680_0 *)(v14)), local_4c, v14->f0x9_32);
                        v15 = v15 + 1;
                        v14 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v14)) + 40));
                    } while (v15 < v11->f0xc_32);
                    v13 = *(uint32_u *)local_4c;
                }
                sub_1425a3a70(local_50, v8, v12, v13);
                v11 = (struct s_1407ab1e0_33 *)v11->f0x510_64;
                if (v11 != NULL) continue;
                v16 = (int32_t)v4->f0x10_32;
                v17 = (int32_t)v10;
                do {
                    v10 = v17 + 1;
                    if (v10 >= v16) {
                        v6 = *(uint32_u *)(*(uint64_u *)&local_4c[4] + 8);
                        goto L_b22;
                    }
                    v11 = ((struct s_1407ab1e0_33 *)(*(ptr_u *)(v4->f0x8_64 + (v17 << 3) + 8)));
                    v17 = v10;
                } while (v11 == NULL);
            }
        }
    L_b22:
        v4 = (struct s_1407ab1e0_32 *)v4->f0x20_64;
        if (v4 != NULL) continue;
        v18 = *(ptr_u *)*(uint64_u *)&local_4c[4];
        v19 = *(int32_u *)local_58;
        do {
            v20 = v19 + 1;
            *(uint64_u *)local_58 = v20;
            if (v20 >= v6) {
                return;
            }
            v4 = ((struct s_1407ab1e0_32 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3) + 8)));
            v19 = *(uint64_u *)local_58;
        } while (v4 == NULL);
    }
}

int8_t sub_1407ab350(struct s_1407ab350_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0x11_32;
        if (v1 != 0) {
            v2 = (uint32_t)sub_144f87a90(((struct s_1407abf50_32 *)(a1))) - a2;
            return v2 < v1;
        }
    }
    return 0;
}

int8_t sub_1407ab380(void)
{
    uint32_t v1, v2, v5, v11, v12, v16;
    uint8_t v3, v10, v13, v14, v21;
    uint64_t v4, v6, v7, v15, v18;
    struct s_1407ab380_32 *v8, *v9;
    void *v17;
    struct s_1407ab380_33 *v19, *v20;

    v1 = *(uint32_u *)&g_14aa28378;
    v2 = *(uint32_u *)&g_14aa28380;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) == 1), 0)) {
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = *(uint64_u *)&g_14aa28370;
            v7 = v4 << 3;
            v8 = ((struct s_1407ab380_32 *)(*(ptr_u *)(v6 + v7)));
            if (v8 != NULL) {
                do {
                    v9 = (struct s_1407ab380_32 *)v8->f0x20_64;
                    sub_141f684e0(((struct s_14046d820_33 *)(((char *)((void *)v8)) + 8)));
                    sub_144d9c130(((uint64_t)(v8)));
                    v5 = v5 - 1;
                    v8 = v9;
                } while (v8 != NULL);
                v6 = *(uint64_u *)&g_14aa28370;
            }
            *(uint64_u *)(v6 + v7) = 0;
            v4 = v4 + 1;
            v10 = v4 < v1;
            if ((v10 & (v5 != 0)) == 0) break;
        }
    }
    *(uint32_u *)&g_14aa28380 = 0;
    v11 = *(uint32_u *)&g_14aa28390;
    v12 = *(uint32_u *)&g_14aa28398;
    v13 = v11 != 0;
    if (__builtin_expect(!!(((v12 != 0) & v13) != 1), 1)) {
        v14 = v13;
        *(uint32_u *)&g_14aa28398 = 0;
        return v14;
    }
    v15 = 0;
    v16 = v12;
    for (;;) {
        v17 = *(ptr_u *)&g_14aa28388;
        v18 = v15 << 3;
        v19 = ((struct s_1407ab380_33 *)(*(ptr_u *)(((char *)(v17)) + v18)));
        if (v19 != NULL) {
            do {
                v20 = (struct s_1407ab380_33 *)v19->f0x20_64;
                sub_141f684e0(((struct s_14046d820_33 *)(((char *)((void *)v19)) + 8)));
                sub_144d9c130(((uint64_t)(v19)));
                v16 = v16 - 1;
                v19 = v20;
            } while (v19 != NULL);
            v17 = *(ptr_u *)&g_14aa28388;
        }
        *(uint64_u *)(((char *)(v17)) + v18) = 0;
        v15 = v15 + 1;
        v21 = v15 < v11;
        if ((v21 & (v16 != 0)) == 0) {
            v14 = v21;
            break;
        }
    }
    *(uint32_u *)&g_14aa28398 = 0;
    return v14;
}

uint64_t sub_1407ab4b0(void)
{
    int32_t v1, v15, v16;
    void *v2, *v5, *v17;
    uint64_t v3, v6, v10, v14;
    struct s_1407ab4b0_32 *v4;
    uint128_t v7, v12;
    struct s_1407ab4b0_33 *v8;
    struct s_1407ab4b0_34 *v9;
    int32_t v11;
    struct s_1407ab680_0 *v13;
    int64_t v18;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_149e58530;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        return v1;
    }
    v2 = *(ptr_u *)&g_149e58528;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1407ab4b0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v5 = ((char *)((void *)v4)) + 8;
        v6 = ((uint64_t)(sub_144f22cb0(v4->f0x0_32)));
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = ((uint128_t (*)(FD_ANYARGS))sub_1407ab640)(v5,   &v8);
            local_3c = v7;
            if (v4->f0xc_32 != 0) {
                v9 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v4)) + 16));
                v10 = 0;
                do {
                    sub_1407ab680(((struct s_1407ab680_0 *)(v9)), &local_3c, v9->f0x9_32);
                    v8 = (struct s_1407ab4b0_33 *)(uint64_t)v4->f0xc_32;
                    v10 = v10 + 1;
                    v9 = ((struct s_1407ab1e0_34 *)(((char *)((void *)v9)) + 40));
                } while (v10 < (uint64_t)v8);
                v7 = local_3c;
            }
            *(uint32_u *)v6 = v7;
        } else {
            v11 = v4->f0x0_32;
            v8 = (struct s_1407ab4b0_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), v11, 2);
            if (v8 != NULL) {
                v12 = sub_1407ab640(((struct s_1407ab640_0 *)(v5)));
                local_40 = v12;
                if (__builtin_expect(!!(v4->f0xc_32 != 0), 0)) {
                    v13 = ((struct s_1407ab680_0 *)(((char *)((void *)v4)) + 16));
                    v14 = 0;
                    do {
                        sub_1407ab680(v13, &local_40, v8->f0x8_32);
                        v14 = v14 + 1;
                        v13 = ((struct s_1407ab680_0 *)(((char *)((void *)v13)) + 40));
                    } while (v14 < v4->f0xc_32);
                    v12 = local_40;
                }
                v8 = (struct s_1407ab4b0_33 *)sub_1453ceaa0(v4->f0x0_32, v12);
            }
        }
        v4 = (struct s_1407ab4b0_32 *)v4->f0x510_64;
        if (v4 != NULL) continue;
        v15 = *(uint32_u *)&g_149e58530;
        v16 = v3 + 1;
        if (v16 >= v15) {
            v8 = (struct s_1407ab4b0_33 *)(uint64_t)(uint32_t)v15;
            continue;
        }
        v17 = *(ptr_u *)&g_149e58528;
        v18 = (int64_t)v16 + 1;
        for (;;) {
            v4 = ((struct s_1407ab4b0_32 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
            if (((v4 == NULL) & (v18 < v15)) != 0) {
                v18 = v18 + 1;
            } else {
                break;
            }
        }
        v3 = v18 - 1;
        v8 = (struct s_1407ab4b0_33 *)(uint64_t)v15;
    } while (v4 != NULL);
    return (uint64_t)v8;
}

uint128_t sub_1407ab640(struct s_1407ab640_0 *a1)
{
    if (a1->f0x4_32 == 0) {
        return 0;
    }
    return sub_1407ab660(__noarg, a1->f0x10_8);
}

uint32_t sub_1407ab660(uint64_t a1, uint64_t a2)
{
    return a2 - 1;
}

void sub_1407ab680(struct s_1407ab680_0 *a1, void *a2, float a3)
{
    struct s_1407ab750_3 *v1;
    uint8_t v2;
    float v3;
    uint8_t local_35[13];

    v1 = (struct s_1407ab750_3 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_1407ab750(((struct s_1407ab750_0 *)(local_35)), a1->f0x1c_32, a1, v1);
    v2 = a1->f0x8_8;
    if (__builtin_expect(!!(v2 > 4), 1)) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = f32_fma(a1->f0x18_f32, *(float_u *)&local_35[9] + -1.0f, 1.0f) * *(float_u *)a2;
        break;
    case 1:
        v3 = f32_fma(a1->f0x18_f32, *(float_u *)&local_35[9], *(float_u *)a2);
        break;
    case 2:
        v3 = f32_min_x86(f32_fma(*(float_u *)&local_35[9] - a3, a1->f0x18_f32, a3), *(float_u *)a2);
        break;
    case 3:
        v3 = f32_max_x86(f32_fma(*(float_u *)&local_35[9] - a3, a1->f0x18_f32, a3), *(float_u *)a2);
        break;
    case 4:
        v3 = f32_fma(*(float_u *)&local_35[9] - a3, a1->f0x18_f32, a3);
        break;
    default:
        __unreachable();
    }
    *(float_u *)a2 = v3;
    return;
}

void sub_1407ab750(struct s_1407ab750_0 *a1, float a2, struct s_1407ab750_2 *a3, struct s_1407ab750_3 *a4)
{
    uint8_t v1, v3;
    float v2;
    uint64_t v4;
    uint8_t local_38[13];

    *(uint32_u *)&local_38[9] = 0;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x8_8 = 0;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        if (a4 == NULL) {
            sub_1417b52c0(a1, 4);
            v1 = 4;
            sub_1417b52c0(((struct s_1407ab750_0 *)(local_38)), v1);
            v2 = a3->f0x9_f32;
            a1->f0x9_f32 = f32_fma(*(float_u *)&local_38[9] - v2, a2, v2);
            return;
        }
        sub_1417b52c0(a1, a4->f0x8_8);
    } else {
        a1->f0x8_8 = a3->f0x8_8;
        a1->f0x0_64 = a3->f0x0_64;
        if (a4 == NULL) {
            v3 = a3->f0x8_8;
            sub_1417b52c0(((struct s_1407ab750_0 *)(local_38)), v3);
            v2 = a3->f0x9_f32;
            a1->f0x9_f32 = f32_fma(*(float_u *)&local_38[9] - v2, a2, v2);
            return;
        }
    }
    v4 = a4->f0x0_64;
    *(uint64_u *)&local_38[5] = a4->f0x5_64;
    *(uint64_u *)local_38 = v4;
    v2 = a3->f0x9_f32;
    a1->f0x9_f32 = f32_fma(*(float_u *)&local_38[9] - v2, a2, v2);
    return;
}

void sub_1407ab840(struct s_1407ab840_0 *a1, float a2)
{
    *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(~(uint32_t)a1->f0xc_8 & 1) << 2)) = a2;
    a1->f0xd_16 = 257;
    *(uint32_u *)&g_14764b4d0 = *(uint32_u *)&g_14764b4d0 + 1;
    return;
}

void class_1466826f0::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    uint128_t v1;
    uint32_t v2, v4, v8, v11;
    void *v3, *v6, *v7, *v10;
    uint64_t v5, v9, v12;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_90;
    uint8_t local_88[48];
    uint8_t local_58[16];

    ((void (*)(FD_ANYARGS))class_146682670__vf10)((struct class_146682670 *)this, rdx, xmm2);
    v1 = sub_1407aebe0(((struct s_1407aebe0_0 *)(this)));
    sub_1407aba20(((struct s_1407aba20_0 *)(this->f0xe0_64)), v1);
    sub_1407abb80(((struct s_1407abb80_0 *)(local_88)), ((struct s_1407aba20_0 *)(this->f0xe0_64)));
    v2 = this->f0xe8_32;
    *(uint128_t *)local_a8 = 0;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_88[36] = v2;
    *(uint32_u *)&local_88[44] = v1;
    *(uint128_t *)local_58 = 0;
    sub_144fd9dd0(&local_90, sub_14023cb90());
    sub_1407abab0(((struct s_140196dd0_0 *)(this->f0xe0_64)), ((struct s_14065f9a0_0 *)(local_58)), ((struct s_14065f9a0_0 *)(local_a8)), ((struct s_140003fc0_0 *)(local_b8)));
    sub_144fd9d80(local_90);
    v3 = *(ptr_u *)&local_58[8];
    v4 = *(uint32_u *)&local_58[4];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = 0;
        for (;;) {
            v6 = (void *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v5) + 8), 255);
            if (v6 != NULL) {
                sub_144875970(v6, ((struct s_140040480_32 *)(local_88)));
            }
            v5 = v5 + 8;
            if ((uint64_t)v4 << 3 == v5) break;
        }
    }
    v7 = *(ptr_u *)&local_a8[8];
    v8 = *(uint32_u *)&local_a8[4];
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = 0;
        for (;;) {
            sub_14486fd90(*(uint64_u *)(((char *)(v7)) + v9), ((struct s_140040480_32 *)(local_88)));
            v9 = v9 + 8;
            if ((uint64_t)v8 << 3 == v9) break;
        }
    }
    v10 = *(ptr_u *)&local_b8[8];
    v11 = *(uint32_u *)&local_b8[4];
    if (v11 != 0) {
        v12 = 0;
        do {
            sub_1407adc90(*(uint64_u *)(((char *)(v10)) + v12), ((struct s_140040480_32 *)(local_88)));
            v12 = v12 + 8;
        } while ((uint64_t)v11 << 3 != v12);
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}

uint64_t sub_1407aba20(struct s_1407aba20_0 *a1, float a2)
{
    uint32_t v1, v2;
    struct s_1407aba20_32 *v3;
    float v4;
    uint32_t local_2c;

    v1 = a1->f0x1_32;
    v2 = v1 & 0x300;
    if (__builtin_expect(!!(v2 != 256), 1)) {
        return v2;
    }
    sub_144dd3330(((void *)(a1->f0x26_32)), &local_2c);
    v3 = (struct s_1407aba20_32 *)sub_14211f070(local_2c);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v3 = (struct s_1407aba20_32 *)sub_1453cf6b0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v3);
    if (v3 != NULL) {
        if ((v1 & 0xc00) != 1024) {
            v4 = a2;
        } else {
            v4 = 1.0f - a2;
        }
        v3->f0x644_f32 = v4;
    }
    return (uint64_t)v3;
}

void sub_1407abab0(struct s_1407abb50_0 *a1, struct s_1407ad8e0_1 *a2, struct s_1407ad8e0_2 *a3, struct s_1407ad8e0_3 *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t local_78;
    uint8_t local_68[12];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    sub_1407abb50(a1, ((struct s_1401cbc20_1 *)(local_68)));
    v1 = *(uint32_u *)&local_68[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_68;
    v3 = 0;
    do {
        local_78 = 0;
        if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)(v2)) + v3), ((struct s_140194450_2 *)(&local_78))) != 0) {
            sub_1407ad8e0(((struct s_1407ad8e0_0 *)(&local_78)), a2, a3, a4);
        }
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    return;
}

void sub_1407abb50(struct s_1407abb50_0 *a1, struct s_1407abb50_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 68;
    v1 = ((char *)((void *)a1)) + 69;
    v2 = a1->f0x44_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 69) - (uint64_t)a1;
    return;
}

struct s_1407abb80_0 *sub_1407abb80(struct s_1407abb80_0 *a1, struct s_1407abb80_1 *a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5, v8;
    struct s_1407afa80_0 *v7;
    int32_t v9;
    uint8_t local_48[16];
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    sub_1407abd70(((struct s_140150ab0_32 *)(a1)));
    if (__builtin_expect(!!((uint32_t)sub_144e66270(a2->f0x26_32) != 0), 0)) {
        sub_144dd3330(((void *)(a2->f0x26_32)), &local_24);
        v1 = local_24;
        *(uint128_t *)local_48 = 0;
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v1, ((struct s_140194450_2 *)(local_48))) != 0) {
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) != 0) {
                v2 = *(ptr_u *)local_48;
                if ((uint8_t)sub_144dd33e0(v2, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 16, 2) != 0 && v2 != NULL) {
                    v3 = ((uint64_t)(sub_1453cf6b0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v2)));
                    a1->f0x0_64 = v3;
                }
            }
        }
    } else if ((uint32_t)sub_144e66270(a2->f0x2e_32) == 0) {
        if ((uint32_t)sub_144e66270(a2->f0x2a_32) != 0) {
            sub_144dd3330(((void *)(a2->f0x2a_32)), &local_2c);
            v4 = sub_144856c90(local_2c);
            if (v4 != 0) {
                v5 = sub_14195f6c0(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v4);
                a1->f0x0_64 = v5;
            }
        }
    } else {
        sub_144dd3330(((void *)(a2->f0x2e_32)), &local_28);
        v6 = local_28;
        *(uint128_t *)local_48 = 0;
        if (__builtin_expect(!!((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(2))), v6, ((struct s_140194450_2 *)(local_48))) != 0), 0)) {
            if ((uint8_t)sub_1450865c0(((struct s_1412df150_1 *)(local_48))) != 0) {
                v7 = ((struct s_14000cce0_40 *)(*(ptr_u *)local_48));
                if ((uint8_t)sub_144dd33e0(v7, ((struct s_144dd3390_0 *)(*(uint64_u *)&local_48[8])), 54, 2) != 0 && v7 != NULL) {
                    v8 = ((uint64_t)(sub_1407af4e0(((struct s_1407af4e0_0 *)(*(uint64_u *)&g_14ab5cdf8)), v7, 1)));
                    a1->f0x0_64 = v8;
                }
            }
        }
    }
    a1->f0x10_64 = v_zext8to32x4((uint32_t)a2->f0x32_16);
    a1->f0x8_64 = ((uint64_t)(sub_145086440(a2->f0x34_32, local_48, 289)));
    v9 = a2->f0x38_32;
    if (v9 != -1) {
        a1->f0x18_f32 = (float)v9 * 0.01f;
    }
    a1->f0x1c_64 = a2->f0x3c_64;
    a1->f0x28_32 = a2->f0x25_8;
    return a1;
}

struct s_1407abd70_0 *sub_1407abd70(struct s_1407abd70_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xffffffff3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    return a1;
}

void *sub_1407abda0(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3));
}

int8_t sub_1407abdb0(uint32_t a1, uint8_t a2)
{
    return (*(uint32_u *)&g_14aa31a7c > a1) & a2;
}

void sub_1407abdc0(struct s_1407abdc0_0 *a1)
{
    uint128_t xmm5;
    int32_t v1, v2, v11;
    struct s_1407abdc0_32 *v3, *v13;
    uint16_t v4, v10;
    float v5, v6, v7, v9, v14, v15, v16;
    uint128_t v8;
    uint64_t v12;

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = a1->f0x18_32;
    a1->f0x14_32 = v1 - v2;
    v3 = (struct s_1407abdc0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(a1->f0x28_8 != 0), 0)) {
        if (v1 >= a1->f0x20_32) {
            a1->f0x8_32 = 0;
            return;
        }
        v4 = v3->f0xb_16;
        if (v4 == 0) {
            a1->f0x8_32 = 0;
            return;
        }
        v5 = (float)(int64_t)(uint64_t)a1->f0x1c_32 - (float)(int64_t)(uint64_t)v1;
        if (__builtin_expect(!!(a1->f0x2c_8 != 0), 1)) {
            v6 = 250.0f;
        } else {
            v6 = (float)(int32_t)(uint32_t)v4;
        }
        v7 = a1->f0x10_f32;
        v8 = (uint128_t)as_u32(v7 + v5 * v7 / v6);
        a1->f0x8_32 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
        return;
    }
    if (v2 + v3->f0xd_16 >= v1) {
        return;
    }
    v9 = v3->f0x11_f32;
    v10 = v3->f0x9_16;
    v11 = v3->f0x15_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = ((uint64_t)(sub_144f22cb0(v11)));
        if (v12 == 0) {
            xmm5 = __clobbered_xmm5;
        } else {
            v13 = (struct s_1407abdc0_32 *)a1->f0x0_64;
            v14 = *(float_u *)v12;
            v15 = v13->f0x19_f32;
            v16 = v13->f0x1d_f32;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14 - v16), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 - v14) & (uint128_t)as_u32((v14 - v15) / (v16 - v15))));
            xmm5 = __clobbered_xmm5;
        }
    }
    if (a1->f0x2b_8 != 0) {
        v9 = v9 * a1->f0xc_f32;
    }
    if (v10 == 0) {
        a1->f0x8_f32 = v9;
        return;
    }
    if (a1->f0x2a_8 == 0) {
        if (!(v9 > a1->f0x8_f32)) {
            a1->f0x2a_8 = 1;
            return;
        }
        v8 = insert128(xmm5, as_u32(((float)(int64_t)(uint64_t)a1->f0x14_32 - (float)(int32_t)(uint32_t)*(uint16_u *)(a1->f0x0_64 + 13)) * v9 / (float)(int32_t)(uint32_t)v10), 0, 32);
        a1->f0x8_32 = ~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v8))), 0, 32);
        return;
    }
    a1->f0x8_f32 = v9;
    return;
}

void sub_1407abf50(struct s_1407abf50_0 *a1)
{
    uint32_t v1, v2, v7, v12, v17, v19, v20, v23, v24, v28, v29, v33, v34, v38, v39, v43, v44, v48, v49,
        v53, v54, v58, v59, v62, v65, v66, v69, v70, v73, v74, v77, v78, v81, v82, v85, v86, v89, v90,
        v93, v94, v96, v97, v99, v146, v148, v150;
    bool v3, v147, v152, v156;
    float v4, v9, v21, v25, v26, v30, v31, v35, v36, v40, v41, v45, v46, v50, v51, v55, v56, v60, v63,
        v67, v71, v75, v79, v83, v87, v91, v102, v106, v107, v108, v109, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143;
    struct s_1407abf50_32 *v5, *v103;
    uint64_t v6, v10, v14, v98, v101, v105, v131, v144, v145;
    void *v8, *v13;
    struct s_1407abf50_34 *v11;
    struct s_1407abf50_35 *v15;
    uint8_t v16, v61, v110;
    uint16_t v18, v22, v27, v32, v37, v42, v47, v52, v57, v64, v68, v72, v76, v80, v84, v88, v92, v95;
    struct s_1407abf50_33 *v100;
    uint128_t v104;
    uint64_t v149, v151, v153, v154, v155;
    uint8_t local_108[48];
    uint8_t local_d8[84];

    v1 = a1->f0x30_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x30_32;
            v3 = v1 == v2;
            a1->f0x30_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a1->f0x33b_8 == 0) {
                v4 = *(float_u *)(a1->f0x20_64 + 13);
                if (v4 > 0.0f) {
                    if ((float)(int64_t)(uint64_t)a1->f0x2f4_32 - a1->f0x310_f32 > v4) {
                        sub_144853cc0(a1, 0);
                    }
                }
            }
            v5 = (struct s_1407abf50_32 *)a1->f0x20_64;
            v6 = sub_144f87a90(v5);
            if (!(a1->f0x33a_8 != 1)) {
                v99 = (uint32_t)v6 - a1->f0x308_32;
                a1->f0x2f4_32 = v99;
                if (__builtin_expect(!!(a1->f0x33c_8 == 0), 0)) {
                    if (!((float)(int64_t)(uint64_t)v99 >= a1->f0x310_f32)) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
                    }
                    sub_140f31ae0(a1, ((struct s_140f31ae0_1 *)(a1->f0x330_64)), a1->f0x314_32);
                }
                sub_144ec8360(a1);
                sub_144f656d0(a1);
                *(uint32_u *)&local_d8[80] = 0;
                *(v256_u *)&local_d8[48] = v256(0, 0, 0, 0);
                *(v256_u *)local_d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_d8[32] = 0;
                v100 = ((struct s_1407abf50_33 *)(((char *)((void *)a1)) + 104));
                v101 = 0;
                do {
                    if (__builtin_expect(!!(v100->f0x0_64 == 0), 0)) {
                        *(uint32_u *)(local_108 + (v101 << 2) + 96) = *(uint32_u *)&local_d8[48];
                        v102 = *(float_u *)local_d8;
                    } else {
                        v102 = f32_max_x86(v100->f0x18_f32, 0.0001f);
                        *(float_u *)(local_108 + (v101 << 2) + 96) = v102;
                        v103 = (struct s_1407abf50_32 *)a1->f0x20_64;
                        if (!(0.0f >= v103->f0x3d_f32) || !(0.0f >= v103->f0x41_f32)) {
                            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 720, v102, (uint32_t)v6,   &v104);
                            v102 = as_f32((uint32_t)v104);
                        }
                    }
                    *(float_u *)(local_108 + (v101 << 2) + 48) = v102;
                    v100 = ((struct s_1407abf50_33 *)(((char *)((void *)v100)) + 72));
                    v101 = v101 + 1;
                } while (v101 != 9);
                v105 = sub_1451fd840(a1);
                if ((uint8_t)v105 == 0) {
                    v106 = a1->f0x84_f32;
                    v107 = *(float_u *)&local_d8[48];
                    if (v106 != v107) {
                        a1->f0x84_32 = *(uint32_u *)local_d8;
                    }
                    v108 = a1->f0xcc_f32;
                    v109 = *(float_u *)&local_d8[52];
                    if (v108 != v109) {
                        a1->f0xcc_32 = *(uint32_u *)&local_d8[4];
                        v110 = 1;
                    } else {
                        v110 = v106 != v107;
                    }
                    v111 = a1->f0x114_f32;
                    v112 = *(float_u *)&local_d8[56];
                    if (v111 != v112) {
                        a1->f0x114_32 = *(uint32_u *)&local_d8[8];
                        v110 = 1;
                    }
                    v113 = a1->f0x15c_f32;
                    v114 = *(float_u *)&local_d8[60];
                    if (v113 != v114) {
                        a1->f0x15c_32 = *(uint32_u *)&local_d8[12];
                        v110 = 1;
                    }
                    v115 = a1->f0x1a4_f32;
                    v116 = *(float_u *)&local_d8[64];
                    if (v115 != v116) {
                        a1->f0x1a4_32 = *(uint32_u *)&local_d8[16];
                        v110 = 1;
                    }
                    v117 = a1->f0x1ec_f32;
                    v118 = *(float_u *)&local_d8[68];
                    if (v117 != v118) {
                        a1->f0x1ec_32 = *(uint32_u *)&local_d8[20];
                        v110 = 1;
                    }
                    v119 = a1->f0x234_f32;
                    v120 = *(float_u *)&local_d8[72];
                    if (v119 != v120) {
                        a1->f0x234_32 = *(uint32_u *)&local_d8[24];
                        v110 = 1;
                    }
                    v121 = a1->f0x27c_f32;
                    v122 = *(float_u *)&local_d8[76];
                    if (v121 != v122) {
                        a1->f0x27c_32 = *(uint32_u *)&local_d8[28];
                        v123 = a1->f0x2c4_f32;
                        v124 = *(float_u *)&local_d8[80];
                        if (f32_lessgreater(v123, v124)) {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        } else if (f32_unordered(v123, v124)) {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        }
                    } else {
                        v125 = a1->f0x2c4_f32;
                        v126 = *(float_u *)&local_d8[80];
                        if (f32_lessgreater(v125, v126)) {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        } else if (!f32_unordered(v125, v126)) {
                            if (v110 == 0 && a1->f0x33f_8 != 1) goto L_b228;
                        } else {
                            a1->f0x2c4_32 = *(uint32_u *)&local_d8[32];
                        }
                    }
                    sub_1451fd960(a1, ((struct s_1451fdb20_0 *)(local_d8)));
                    sub_1451fd880(a1, ((struct s_1451fdb20_0 *)(local_d8)));
                } else {
                    v127 = *(float_u *)local_d8;
                    v128 = (float)(int64_t)(uint64_t)((uint32_t)v6 - a1->f0x308_32) - a1->f0x310_f32;
                    v129 = (float)(int32_t)(uint32_t)a1->f0x338_16;
                    v130 = a1->f0x84_f32;
                    v131 = a1->f0x68_64;
                    if (!(v129 > v128)) {
                        if (v131 != 0) {
                            v130 = v127;
                        }
                        a1->f0x84_f32 = v130;
                        if (a1->f0xb0_64 == 0) {
                            v132 = v130;
                        } else {
                            v132 = *(float_u *)&local_d8[4];
                        }
                        a1->f0xcc_f32 = v132;
                        if (a1->f0xf8_64 == 0) {
                            v133 = v130;
                        } else {
                            v133 = *(float_u *)&local_d8[8];
                        }
                        a1->f0x114_f32 = v133;
                        if (a1->f0x140_64 == 0) {
                            v134 = v130;
                        } else {
                            v134 = *(float_u *)&local_d8[12];
                        }
                        a1->f0x15c_f32 = v134;
                        if (a1->f0x188_64 == 0) {
                            v135 = v130;
                        } else {
                            v135 = *(float_u *)&local_d8[16];
                        }
                        a1->f0x1a4_f32 = v135;
                        if (a1->f0x1d0_64 == 0) {
                            v136 = v130;
                        } else {
                            v136 = *(float_u *)&local_d8[20];
                        }
                        if (a1->f0x218_64 == 0) {
                            v137 = v130;
                        } else {
                            v137 = *(float_u *)&local_d8[24];
                        }
                        if (a1->f0x260_64 == 0) {
                            v138 = v130;
                        } else {
                            v138 = *(float_u *)&local_d8[28];
                        }
                        if (a1->f0x2a8_64 != 0) {
                            v130 = *(float_u *)&local_d8[32];
                        }
                    } else {
                        v139 = 1.0f / v129;
                        if (v131 != 0) {
                            v130 = v128 * v127 * v139;
                        }
                        a1->f0x84_f32 = v130;
                        if (a1->f0xb0_64 == 0) {
                            v140 = v130;
                        } else {
                            v140 = v128 * *(float_u *)&local_d8[4] * v139;
                        }
                        a1->f0xcc_f32 = v140;
                        if (a1->f0xf8_64 == 0) {
                            v141 = v130;
                        } else {
                            v141 = v128 * *(float_u *)&local_d8[8] * v139;
                        }
                        a1->f0x114_f32 = v141;
                        if (a1->f0x140_64 == 0) {
                            v142 = v130;
                        } else {
                            v142 = v128 * *(float_u *)&local_d8[12] * v139;
                        }
                        a1->f0x15c_f32 = v142;
                        if (a1->f0x188_64 == 0) {
                            v143 = v130;
                        } else {
                            v143 = v128 * *(float_u *)&local_d8[16] * v139;
                        }
                        a1->f0x1a4_f32 = v143;
                        if (a1->f0x1d0_64 == 0) {
                            v136 = v130;
                        } else {
                            v136 = v128 * *(float_u *)&local_d8[20] * v139;
                        }
                        if (a1->f0x218_64 == 0) {
                            v137 = v130;
                        } else {
                            v137 = v128 * *(float_u *)&local_d8[24] * v139;
                        }
                        if (a1->f0x260_64 == 0) {
                            v138 = v130;
                        } else {
                            v138 = v128 * *(float_u *)&local_d8[28] * v139;
                        }
                        if (a1->f0x2a8_64 != 0) {
                            v130 = v128 * *(float_u *)&local_d8[32] * v139;
                        }
                    }
                    a1->f0x1ec_f32 = v136;
                    a1->f0x234_f32 = v137;
                    a1->f0x27c_f32 = v138;
                    a1->f0x2c4_f32 = v130;
                    v144 = 0;
                    sub_1451fd630(a1, v144);
                }
            } else {
                        if (__builtin_expect(!!(a1->f0xb0_64 == 0), 1)) {
                    a1->f0x2fc_32 = v6;
                    if ((uint8_t)sub_1407aced0(a1) == 0) {
                        if ((uint8_t)sub_1451fd840(a1) == 0) {
                            v7 = a1->f0x14_32;
                            if (v7 != 0) {
                                v8 = (void *)a1->f0x18_64;
                                v9 = as_f32((uint32_t)as_u128(logf(0.0f))) * 1.442695f;
                                v10 = 0;
                                do {
                                    v11 = ((struct s_1407abf50_34 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                                    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v11)) + 8)), 1.0f, 0.0, v11->f0x4_32, 0);
                                    v11->f0x5c_64 = 0x3f800000;
                                    *(uint64_u *)(((char *)((void *)v11)) + 108) = 0x3f800000;
                                    *(uint64_u *)(((char *)((void *)v11)) + 116) = 0;
                                    v11->f0x7c_f32 = v9;
                                    v11->f0x80_64 = 0x3f80000000000000;
                                    v11->f0x88_32 = 0;
                                    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v11)) + 36)), 1.0f, 0.0, v11->f0x4_32, 0);
                                    sub_1451fdac0(((struct s_144e24bf0_0 *)(((char *)((void *)v11)) + 64)), 1.0f, 0.0, v11->f0x4_32, 0);
                                    v10 = v10 + 104;
                                    v11->f0x64_64 = 0x3f800000;
                                } while ((uint64_t)v7 * 104 != v10);
                            }
                            v12 = a1->f0x4_32;
                            if (v12 != 0) {
                                v13 = (void *)a1->f0x8_64;
                                v14 = 0;
                                do {
                                    v15 = ((struct s_14014ede0_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
                                    v15->f0x10_64 = 0x3f8000003f800000;
                                    v15->f0x18_32 = 0x3f800000;
                                    sub_1425ad500(((struct s_1402ce690_34 *)(((char *)((void *)v15)) + 16)), 20000.0f);
                                    sub_1425ad4b0(((struct s_1402ce690_34 *)(((char *)((void *)v15)) + 16)), 0.0f);
                                    v14 = v14 + 104;
                                    *(uint64_u *)(((char *)((void *)v15)) + 36) = 0x3f8000003f800000;
                                    *(uint64_u *)(((char *)((void *)v15)) + 44) = 0x3f8000003f800000;
                                } while ((uint64_t)v12 * 104 != v14);
                            }
                        } else {
                            v16 = a1->f0x33e_8;
                            v17 = a1->f0x30c_32;
                            if (a1->f0x68_64 == 0) {
                            } else {
                                if ((v16 & 1) != 0) {
                                    v18 = 250;
                                } else {
                                    v18 = v5->f0x7_16;
                                }
                                v19 = v18;
                                v20 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v20 < v19) {
                                    a1->f0x88_f32 = (1.0f - (float)(int32_t)v20 / (float)(int32_t)v19) * a1->f0x84_f32;
                                }
                            }
                            if (a1->f0xb0_64 == 0) {
                                v21 = a1->f0x88_f32;
                                a1->f0xd0_f32 = v21;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v22 = 250;
                                } else {
                                    v22 = v5->f0x7_16;
                                }
                                v23 = v22;
                                v24 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v24 < v23) {
                                    v25 = (1.0f - (float)(int32_t)v24 / (float)(int32_t)v23) * a1->f0xcc_f32;
                                    a1->f0xd0_f32 = v25;
                                }
                            }
                            if (a1->f0xf8_64 == 0) {
                                v26 = a1->f0x88_f32;
                                a1->f0x118_f32 = v26;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v27 = 250;
                                } else {
                                    v27 = v5->f0x7_16;
                                }
                                v28 = v27;
                                v29 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v29 < v28) {
                                    v30 = (1.0f - (float)(int32_t)v29 / (float)(int32_t)v28) * a1->f0x114_f32;
                                    a1->f0x118_f32 = v30;
                                }
                            }
                            if (a1->f0x140_64 == 0) {
                                v31 = a1->f0x88_f32;
                                a1->f0x160_f32 = v31;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v32 = 250;
                                } else {
                                    v32 = v5->f0x7_16;
                                }
                                v33 = v32;
                                v34 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v34 < v33) {
                                    v35 = (1.0f - (float)(int32_t)v34 / (float)(int32_t)v33) * a1->f0x15c_f32;
                                    a1->f0x160_f32 = v35;
                                }
                            }
                            if (a1->f0x188_64 == 0) {
                                v36 = a1->f0x88_f32;
                                a1->f0x1a8_f32 = v36;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v37 = 250;
                                } else {
                                    v37 = v5->f0x7_16;
                                }
                                v38 = v37;
                                v39 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v39 < v38) {
                                    v40 = (1.0f - (float)(int32_t)v39 / (float)(int32_t)v38) * a1->f0x1a4_f32;
                                    a1->f0x1a8_f32 = v40;
                                }
                            }
                            if (a1->f0x1d0_64 == 0) {
                                v41 = a1->f0x88_f32;
                                a1->f0x1f0_f32 = v41;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v42 = 250;
                                } else {
                                    v42 = v5->f0x7_16;
                                }
                                v43 = v42;
                                v44 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v44 < v43) {
                                    v45 = (1.0f - (float)(int32_t)v44 / (float)(int32_t)v43) * a1->f0x1ec_f32;
                                    a1->f0x1f0_f32 = v45;
                                }
                            }
                            if (a1->f0x218_64 == 0) {
                                v46 = a1->f0x88_f32;
                                a1->f0x238_f32 = v46;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v47 = 250;
                                } else {
                                    v47 = v5->f0x7_16;
                                }
                                v48 = v47;
                                v49 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v49 < v48) {
                                    v50 = (1.0f - (float)(int32_t)v49 / (float)(int32_t)v48) * a1->f0x234_f32;
                                    a1->f0x238_f32 = v50;
                                }
                            }
                            if (a1->f0x260_64 == 0) {
                                v51 = a1->f0x88_f32;
                                a1->f0x280_f32 = v51;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v52 = 250;
                                } else {
                                    v52 = v5->f0x7_16;
                                }
                                v53 = v52;
                                v54 = (uint32_t)v6 - (v5->f0x11_32 + v17);
                                if (v54 < v53) {
                                    v55 = (1.0f - (float)(int32_t)v54 / (float)(int32_t)v53) * a1->f0x27c_f32;
                                    a1->f0x280_f32 = v55;
                                }
                            }
                            if (a1->f0x2a8_64 == 0) {
                                v56 = a1->f0x88_f32;
                                a1->f0x2c8_f32 = v56;
                            } else {
                                if ((v16 & 1) != 0) {
                                    v57 = 250;
                                } else {
                                    v57 = v5->f0x7_16;
                                }
                                v58 = (uint32_t)v6 - (v17 + v5->f0x11_32);
                                v59 = v57;
                                if (v58 < v59) {
                                    v60 = (1.0f - (float)(int32_t)v58 / (float)(int32_t)v59) * a1->f0x2c4_f32;
                                    a1->f0x2c8_f32 = v60;
                                    sub_1451fd630(a1, 1);
                                    goto L_b184;
                                }
                            }
                            sub_1451fd630(a1, 1);
                        }
                    }
                L_b184:
                    a1->f0x33b_8 = 1;
                } else if ((uint8_t)sub_1451fd840(a1) != 0) {
                    if ((uint8_t)sub_1407aced0(a1) == 0) {
                        v61 = a1->f0x33e_8;
                        v62 = a1->f0x30c_32;
                        if (a1->f0x68_64 == 0) {
                            v63 = a1->f0x88_f32;
                        } else {
                            if ((v61 & 1) != 0) {
                                v64 = 250;
                            } else {
                                v64 = v5->f0x7_16;
                            }
                            v65 = v64;
                            v66 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v66 >= v65) {
                                a1->f0x88_32 = 0;
                                v63 = 0.0f;
                            } else {
                                v63 = (1.0f - (float)(int32_t)v66 / (float)(int32_t)v65) * a1->f0x84_f32;
                                a1->f0x88_f32 = v63;
                            }
                        }
                        if (a1->f0xb0_64 == 0) {
                            v67 = v63;
                        } else {
                            if ((v61 & 1) != 0) {
                                v68 = 250;
                            } else {
                                v68 = v5->f0x7_16;
                            }
                            v69 = v68;
                            v70 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v70 >= v69) {
                                v67 = 0.0f;
                            } else {
                                v67 = (1.0f - (float)(int32_t)v70 / (float)(int32_t)v69) * a1->f0xcc_f32;
                            }
                        }
                        a1->f0xd0_f32 = v67;
                        if (a1->f0xf8_64 == 0) {
                            v71 = v63;
                        } else {
                            if ((v61 & 1) != 0) {
                                v72 = 250;
                            } else {
                                v72 = v5->f0x7_16;
                            }
                            v73 = v72;
                            v74 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v74 >= v73) {
                                v71 = 0.0f;
                            } else {
                                v71 = (1.0f - (float)(int32_t)v74 / (float)(int32_t)v73) * a1->f0x114_f32;
                            }
                        }
                        a1->f0x118_f32 = v71;
                        if (a1->f0x140_64 == 0) {
                            v75 = v63;
                        } else {
                            if ((v61 & 1) != 0) {
                                v76 = 250;
                            } else {
                                v76 = v5->f0x7_16;
                            }
                            v77 = v76;
                            v78 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v78 >= v77) {
                                v75 = 0.0f;
                            } else {
                                v75 = (1.0f - (float)(int32_t)v78 / (float)(int32_t)v77) * a1->f0x15c_f32;
                            }
                        }
                        a1->f0x160_f32 = v75;
                        if (a1->f0x188_64 == 0) {
                            v79 = v63;
                        } else {
                            if ((v61 & 1) != 0) {
                                v80 = 250;
                            } else {
                                v80 = v5->f0x7_16;
                            }
                            v81 = v80;
                            v82 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v82 >= v81) {
                                v79 = 0.0f;
                            } else {
                                v79 = (1.0f - (float)(int32_t)v82 / (float)(int32_t)v81) * a1->f0x1a4_f32;
                            }
                        }
                        a1->f0x1a8_f32 = v79;
                        if (a1->f0x1d0_64 == 0) {
                            v83 = v63;
                        } else {
                            if ((v61 & 1) != 0) {
                                v84 = 250;
                            } else {
                                v84 = v5->f0x7_16;
                            }
                            v85 = v84;
                            v86 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v86 >= v85) {
                                v83 = 0.0f;
                            } else {
                                v83 = (1.0f - (float)(int32_t)v86 / (float)(int32_t)v85) * a1->f0x1ec_f32;
                            }
                        }
                        a1->f0x1f0_f32 = v83;
                        if (a1->f0x218_64 == 0) {
                            v87 = v63;
                        } else {
                            if ((v61 & 1) != 0) {
                                v88 = 250;
                            } else {
                                v88 = v5->f0x7_16;
                            }
                            v89 = v88;
                            v90 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v90 >= v89) {
                                v87 = 0.0f;
                            } else {
                                v87 = (1.0f - (float)(int32_t)v90 / (float)(int32_t)v89) * a1->f0x234_f32;
                            }
                        }
                        a1->f0x238_f32 = v87;
                        if (a1->f0x260_64 == 0) {
                            v91 = v63;
                        } else {
                            if ((v61 & 1) != 0) {
                                v92 = 250;
                            } else {
                                v92 = v5->f0x7_16;
                            }
                            v93 = v92;
                            v94 = (uint32_t)v6 - (v5->f0x11_32 + v62);
                            if (v94 >= v93) {
                                v91 = 0.0f;
                            } else {
                                v91 = (1.0f - (float)(int32_t)v94 / (float)(int32_t)v93) * a1->f0x27c_f32;
                            }
                        }
                        a1->f0x280_f32 = v91;
                        if (a1->f0x2a8_64 != 0) {
                            if ((v61 & 1) != 0) {
                                v95 = 250;
                            } else {
                                v95 = v5->f0x7_16;
                            }
                            v96 = (uint32_t)v6 - (v62 + v5->f0x11_32);
                            v97 = v95;
                            if (v96 >= v97) {
                                v63 = 0.0f;
                            } else {
                                v63 = (1.0f - (float)(int32_t)v96 / (float)(int32_t)v97) * a1->f0x2c4_f32;
                            }
                        }
                        a1->f0x2c8_f32 = v63;
                        v98 = 1;
                        sub_1451fd630(a1, v98);
                    }
                }
            }
        L_b228:
            sub_144f878f0(a1);
            a1->f0x33f_8 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v145 = v1;
        v146 = a1->f0x30_32;
        v147 = v1 == v146;
        a1->f0x30_32 = v147 ? v1 + 0x10000 : v146;
        if (v1 != v146) {
            v1 = v147 ? v145 : (uint64_t)v146;
            continue;
        }
        v148 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        v149 = a1->f0x40_64;
        v150 = v148;
        while (v150 != 0) {
            if (v149 < 4294967296) {
                pause();
                v149 = a1->f0x40_64;
            } else {
                v151 = a1->f0x40_64;
                v152 = v149 == v151;
                a1->f0x40_64 = v152 ? v149 + -4294967296 : v151;
                v153 = v152 ? v149 : v151;
                if (v149 == v153) {
                    v1 = v145;
                    goto continue_b1;
                }
                v149 = v153;
            }
            v150 = v150 - 1;
        }
        v154 = a1->f0x40_64;
        do {
            *(uint64_u *)local_d8 = v154;
            for (; v154 <= 4294967295; v154 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, local_d8) != 0) {
                    v1 = v145;
                    goto continue_b1;
                }
            }
            v155 = a1->f0x40_64;
            v156 = v154 == v155;
            a1->f0x40_64 = v156 ? v154 + -4294967296 : v155;
            v154 = v156 ? v154 : v155;
        } while (*(uint64_u *)local_d8 != (uint64_t)v154);
        v1 = v145;
    }
}

int8_t sub_1407ace50(struct s_1407ace50_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x33c_8 != 0 || a1->f0x33b_8 == 1) {
        if (a1->f0x33a_8 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1407aced0(a1) != 0) {
            return 0;
        }
        v1 = sub_144f87a90(((struct s_1407abf50_32 *)(a1->f0x20_64)));
        if (__builtin_expect(!!((uint32_t)v1 >= a1->f0x2f8_32), 0)) {
            return 1;
        }
        if (sub_1407ad040(a1->f0x14_32, ((void *)(a1->f0x18_64))) == 0) {
            v2 = sub_1407acf70(a1->f0x4_32, ((void *)(a1->f0x8_64)));
            return v2 == 0;
        }
    }
    return 0;
}

int8_t sub_1407aced0(struct s_1407aced0_0 *a1)
{
    struct s_1407aced0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1407aced0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x11_32;
        if (v2 != 0 && a1->f0x33e_8 == 0) {
            v3 = sub_144f87a90(v1);
            v4 = (uint32_t)v3 - a1->f0x2fc_32;
            return v4 < v2;
        }
    }
    return 0;
}

void sub_1407acf10(struct s_1407acf10_0 *a1)
{
    uint64_t v1, v2;

    sub_1407ad130(a1);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint64_t sub_1407acf70(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
        v2 = a2;
    } else {
        v1 = a1;
        v3 = v1 * 104;
        v2 = a2;
        v4 = v3;
        do {
            if ((uint8_t)sub_1407acfd0(((struct s_1407acfd0_0 *)(*(uint64_u *)v2))) == 0) {
                return (uint64_t)v2 != (uint64_t)a2 + v1 * 104 ? (uint64_t)v2 : 0;
            }
            v2 = ((char *)(v2)) + 104;
            v4 = v4 - 104;
        } while (v4 != 0);
        v2 = ((char *)(a2)) + v3;
    }
    return (uint64_t)v2 != (uint64_t)a2 + v1 * 104 ? (uint64_t)v2 : 0;
}

int32_t sub_1407acfd0(struct s_1407acfd0_0 *a1)
{
    float v1, v2, v3;
    uint32_t v4;

    if ((v_fcmp_une32x4(*(uint128_u *)(((char *)((void *)a1)) + 16), u128(0x3f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v1 = a1->f0x24_f32;
    if (v1 != 1.0f) {
        return 0;
    }
    v2 = a1->f0x28_f32;
    if (v2 != 1.0f) {
        return 0;
    }
    v3 = a1->f0x2c_f32;
    if (v3 != 1.0f) {
        v4 = 0;
    } else if (!(-14.287712f >= a1->f0x20_f32)) {
        v4 = 0;
    } else {
        v4 = 1.0f == a1->f0x30_f32;
    }
    return v4;
}

uint64_t sub_1407ad040(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1407ad040_33 *v5;
    float v6, v7, v8, v9;

    if (a1 == 0) {
        v1 = 0;
        v2 = (uint64_t)a2;
    } else {
        v1 = a1;
        v3 = v1 * 104;
        v2 = (uint64_t)a2;
        v4 = v3;
        do {
            v5 = (struct s_1407ad040_33 *)sub_144e24ec0(*(uint16_u *)(*(uint64_u *)v2 + 140));
            if ((v_fcmp_une32x4(u128(0x3f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v5)) + 4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v6 = v5->f0x0_f32;
            if (v6 != 1.0f) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v7 = v5->f0x18_f32;
            if (v7 != 1.0f) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v8 = v5->f0x1c_f32;
            if (f32_lessgreater(v8, 1.0f) || f32_unordered(v8, 1.0f) || !(-14.287712f >= v5->f0x14_f32)) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v9 = v5->f0x20_f32;
            if (v9 != 1.0f) {
                return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
            }
            v2 = v2 + 104;
            v4 = v4 - 104;
        } while (v4 != 0);
        v2 = (uint64_t)a2 + v3;
    }
    return v2 != (uint64_t)a2 + v1 * 104 ? v2 : 0;
}

void sub_1407ad130(struct s_1407ad130_0 *a1)
{
    uint32_t v1, v2, v5, v8, v13, v15, v17;
    bool v3, v14, v19, v23;
    void *v4, *v7, *v10;
    uint64_t v6, v9, v12;
    struct s_1407ad130_32 *v11;
    uint64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x30_32;
            v3 = v1 == v2;
            a1->f0x30_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)a1->f0x18_64;
            v5 = a1->f0x14_32;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1425a18b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)), ((struct s_1425a18b0_1 *)(*(uint64_u *)(((char *)(v4)) + v6))));
                    v6 = v6 + 104;
                } while ((uint64_t)v5 * 104 != v6);
                v4 = (void *)a1->f0x18_64;
            }
            a1->f0x14_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            a1->f0x18_64 = 0;
            a1->f0x10_32 = 0;
            v7 = (void *)a1->f0x8_64;
            v8 = a1->f0x4_32;
            if (v8 != 0) {
                v9 = (uint64_t)v8 * 104;
                do {
                    sub_1407a8be0(v7);
                    v7 = ((char *)(v7)) + 104;
                    v9 = v9 - 104;
                } while (v9 != 0);
                v7 = (void *)a1->f0x8_64;
            }
            a1->f0x4_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v10 = (void *)a1->f0x318_64;
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
                a1->f0x318_64 = 0;
            }
            v11 = (struct s_1407ad130_32 *)a1->f0x330_64;
            if (v11 != NULL) {
                sub_140537360(v11->f0x18_16);
                a1->f0x330_64 = 0;
            }
            a1->f0x4_32 = 0;
            a1->f0x33b_16 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v12 = v1;
        v13 = a1->f0x30_32;
        v14 = v1 == v13;
        a1->f0x30_32 = v14 ? v1 + 0x10000 : v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = a1->f0x40_64;
            v17 = v15;
            for (;;) {
                if (v16 < 4294967296) {
                    pause();
                    v16 = a1->f0x40_64;
                } else {
                    v18 = a1->f0x40_64;
                    v19 = v16 == v18;
                    a1->f0x40_64 = v19 ? v16 + -4294967296 : v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = a1->f0x40_64;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_40) != 0) goto L_b17;
            }
            v22 = a1->f0x40_64;
            v23 = v21 == v22;
            a1->f0x40_64 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void *sub_1407ad310(void *a1)
{
    uint32_t v1, v2, v4, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v5;
    struct s_1407ad310_32 *v6;
    uint64_t v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab7f548;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14ab7f548;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab7f548 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab7f538;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                return v5;
            }
            v6 = ((struct s_1407ad310_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f530 + ((uint64_t)((uint32_t)(uint64_t)a1 % v4) << 3))));
            if (v6 == NULL) {
                v5 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                return v5;
            }
            while (v6->f0x0_64 != (uint64_t)a1) {
                v6 = (struct s_1407ad310_32 *)v6->f0x150_64;
                if (v6 == NULL) {
                    v5 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                    return v5;
                }
            }
            if (v6->f0xc_32 != 0) {
                v5 = (void *)v6->f0x28_64;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
                return v5;
            }
            v5 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14ab7f548)));
            return v5;
        }
        v7 = v1;
        v8 = *(uint32_u *)&g_14ab7f548;
        v9 = v1 == v8;
        *(uint32_u *)&g_14ab7f548 = v9 ? v1 + 256 : v8;
        if (v1 != v8) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)*(uint64_u *)&g_14ab7f550 >> 7) & 0xffffff;
        v11 = *(uint64_u *)&g_14ab7f550;
        v12 = v10;
        while (v12 != 0) {
            if (v11 < 4294967296) {
                pause();
                v11 = *(uint64_u *)&g_14ab7f550;
            } else {
                v13 = *(uint64_u *)&g_14ab7f550;
                v14 = v11 == v13;
                *(uint64_u *)&g_14ab7f550 = v14 ? v11 + -4294967296 : v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b17;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = *(uint64_u *)&g_14ab7f550;
        do {
            local_38 = v16;
            for (; v16 <= 4294967295; v16 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab7f550, 1, &local_38) != 0) goto L_b17;
            }
            v17 = *(uint64_u *)&g_14ab7f550;
            v18 = v16 == v17;
            *(uint64_u *)&g_14ab7f550 = v18 ? v16 + -4294967296 : v17;
            v16 = v18 ? v16 : v17;
        } while (local_38 != (uint64_t)v16);
    L_b17:
        v1 = v7;
    }
}

void sub_1407ad470(void)
{
    struct s_1407ad470_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19;
    v256_t v9;
    uint64_t v10;
    struct s_1407ad470_33 *v11;
    float v12, v20, v21, v22, v23;

    v1 = (struct s_1407ad470_32 *)sub_140260900(0, 0, 0xffffffff);
    *(v256_u *)&g_149e58580 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e585a0 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint8_t *)&g_149e70e30 = 1;
        v2 = v1->f0x180_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x0_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(v256_u *)(((char *)(v3)) + 328);
            *(v256_u *)&g_149e58580 = *(v256_u *)(((char *)(v3)) + 296);
            *(v256_u *)&g_149e585a0 = v9;
            v4 = *(uint128_u *)&g_149e58598;
            v5 = *(uint64_u *)&g_149e58580;
            v6 = *(uint64_u *)&g_149e5858c;
            v7 = *(uint64_u *)&g_149e585ac;
            v8 = *(uint64_u *)&g_149e585b8;
        }
        if (v2 != 1) {
            v10 = 1;
            do {
                v11 = ((struct s_1407ad470_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v10 << 3))));
                if (v11 != NULL) {
                    v4 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)v11)) + 320));
                    v5 = v_fadd32x4(v5, (uint128_t)v11->f0x128_64);
                    v6 = v_fadd32x4(v6, (uint128_t)v11->f0x134_64);
                    v7 = v_fadd32x4((uint128_t)v11->f0x154_64, v7);
                    v8 = v_fadd32x4((uint128_t)v11->f0x160_64, v8);
                }
                v10 = v10 + 1;
            } while ((v2 > 2 ? v2 : 2) != v10);
            v12 = (float)(int64_t)(uint64_t)v2;
        } else {
            v12 = 1.0f;
        }
        v13 = (uint128_t)as_u32(1.0f / v12);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = v_fmul32x4(v5, v14);
        v16 = v_fmul32x4(v6, v14);
        v17 = v_fmul32x4(v4, v14);
        v18 = v_fmul32x4(v7, v14);
        v19 = v_fmul32x4(v8, v14);
        *(uint64_u *)&g_149e58580 = v15;
        v20 = as_f32((uint32_t)v16) - as_f32((uint32_t)v15);
        *(uint64_u *)&g_149e5858c = v16;
        *(uint32_u *)&g_149e58588 = (uint32_t)-(int32_t)(0.0f < v20) & as_u32(1.0f / v20);
        v21 = as_f32((uint32_t)v17) - as_f32((uint32_t)v16);
        *(uint32_u *)&g_149e58594 = (uint32_t)-(int32_t)(0.0f < v21) & as_u32(1.0f / v21);
        *(uint128_u *)&g_149e58598 = v17;
        *(uint64_u *)&g_149e585ac = v18;
        *(uint64_u *)&g_149e585b8 = v19;
        v22 = as_f32((uint32_t)v18) - as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        *(uint32_u *)&g_149e585a8 = (uint32_t)-(int32_t)(0.0f < v22) & as_u32(1.0f / v22);
        v23 = as_f32((uint32_t)v19) - as_f32((uint32_t)v18);
        *(uint32_u *)&g_149e585b4 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v23) & insert128(0x3f800000, as_u32(1.0f / v23), 0, 32);
    } else {
        *(uint8_t *)&g_149e70e30 = 0;
    }
    return;
}

void sub_1407ad690(void)
{
    uint64_t v1, v4, v6, v8, v10, v13;
    uint8_t v2;
    struct s_1407ad690_32 *v3;
    void *v5, *v12, *v17;
    uint32_t v7, v9, v11, v20, v21, v26, v30, v31;
    struct s_1407ad690_33 *v14, *v15;
    int32_t v16, v24, v27;
    int64_t v18, v25, v33, v34;
    struct s_1407ad690_34 *v19;
    struct s_1407ad690_35 *v22;
    struct s_1407ad690_36 *v23;
    struct s_1407ad690_37 *v28;
    struct s_1407ad690_38 *v29;
    struct s_1407ad690_39 *v32;
    uint8_t local_48[5];

    v1 = 0;
    v2 = 1;
    for (;;) {
        v3 = (struct s_1407ad690_32 *)sub_140209ae0((uint32_t)v1, 13);
        v4 = v1 * 24;
        v5 = ((char *)((void *)g_149e58440)) + v4;
        v6 = v4 + (uint64_t)g_149e58448;
        v7 = *(uint32_u *)v6;
        v8 = v4 + (uint64_t)g_149e58450;
        v9 = *(uint32_u *)v8;
        if (__builtin_expect(!!(((v9 != 0) & (v7 != 0)) == 1), 1)) {
            v10 = 0;
            v11 = v9;
            for (;;) {
                v12 = *(ptr_u *)v5;
                v13 = v10 << 3;
                v14 = ((struct s_1407ad690_33 *)(*(ptr_u *)(((char *)(v12)) + v13)));
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    do {
                        v15 = (struct s_1407ad690_33 *)v14->f0x10_64;
                        sub_144d9c130(((uint64_t)(v14)));
                        v11 = v11 - 1;
                        v14 = v15;
                    } while (v14 != NULL);
                    v12 = *(ptr_u *)v5;
                }
                *(uint64_u *)(((char *)(v12)) + v13) = 0;
                v10 = v10 + 1;
                if (((v10 < v7) & (v11 != 0)) == 0) break;
            }
        }
        *(uint32_u *)v8 = 0;
        if (v3 == NULL) goto L_b4;
        v16 = v3->f0x8_32;
        if (v16 <= 0) goto L_b4;
        v17 = (void *)v3->f0x0_64;
        v18 = 0;
        for (;;) {
            v19 = ((struct s_1407ad690_34 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3))));
            if (__builtin_expect(!!(v19 != NULL), 0)) {
                v20 = *(uint32_u *)v6;
                for (;;) {
                    if (v20 != 0) {
                        v21 = v19->f0x0_32;
                        v22 = ((struct s_1407ad690_35 *)(*(ptr_u *)(*(uint64_u *)v5 + ((uint64_t)(v21 % v20) << 3))));
                        for (; v22 != NULL; v22 = ((struct s_1407ad690_35 *)(v22->f0x10_64))) {
                            if (v21 == v22->f0x0_32) {
                                v23 = ((struct s_140067360_1 *)(((char *)((void *)v22)) + 4));
                                goto L_b23;
                            }
                        }
                    }
                    v23 = NULL;
                L_b23:
                    v24 = v19->f0x188_32;
                    if (v24 >= 1) {
                        v25 = 0;
                        v26 = 0;
                        v27 = v24;
                        do {
                            v28 = ((struct s_1407ad690_37 *)(*(ptr_u *)(((char *)((void *)v19)) + (v25 << 3) + 8)));
                            if (v28 == NULL) goto continue_b30;
                            v29 = (struct s_1407ad690_38 *)v28->f0xe0_64;
                            if (v29 == NULL) goto continue_b30;
                            if (__builtin_expect(!!(v23 == NULL), 0)) {
                                *(uint8_t *)&local_48[4] = (v29->f0x1_32 & 0x30) == 16;
                                *(uint32_u *)local_48 = v28->f0xe8_32;
                                sub_144856b30(((struct s_1400fb5b0_0 *)(v5)), v19, local_48);
                                v30 = *(uint32_u *)v6;
                                if (v30 != 0) {
                                    v31 = v19->f0x0_32;
                                    v32 = ((struct s_1407ad690_39 *)(*(ptr_u *)(*(uint64_u *)v5 + ((uint64_t)(v31 % v30) << 3))));
                                    for (; v32 != NULL; v32 = ((struct s_1407ad690_39 *)(v32->f0x10_64))) {
                                        if (v31 == v32->f0x0_32) {
                                            v23 = ((struct s_140067360_1 *)(((char *)((void *)v32)) + 4));
                                            goto L_b38;
                                        }
                                    }
                                }
                                v23 = NULL;
                            L_b38:
                                v27 = v19->f0x188_32;
                                v20 = v30;
                            } else {
                                v23->f0x4_8 = v23->f0x4_8 | ((v29->f0x1_32 & 0x30) == 16);
                                v23->f0x0_f32 = v23->f0x0_f32 + v28->f0xe8_f32;
                            }
                            v26 = v26 + 1;
                        continue_b30:
                            v25 = v25 + 1;
                        } while (v25 < v27);
                        if (((v23 != NULL) & (v26 > 1)) != 0) {
                            v23->f0x0_f32 = v23->f0x0_f32 / (float)(int64_t)(uint64_t)v26;
                        }
                    }
                    v19 = (struct s_1407ad690_34 *)v19->f0x190_64;
                    if (v19 != NULL) continue;
                    v33 = (int32_t)v3->f0x8_32;
                    v34 = (int32_t)v18;
                    for (;;) {
                        v18 = v34 + 1;
                        if (v18 >= v33) goto L_b4;
                        v19 = ((struct s_1407ad690_34 *)(*(ptr_u *)(v3->f0x0_64 + (v34 << 3) + 8)));
                        if (v19 != NULL) break;
                        v34 = v18;
                    }
                }
            }
            v18 = v18 + 1;
            if ((uint32_t)v16 == (uint64_t)v18) break;
        }
    L_b4:
        if ((v2 & 1) != 0) {
            v1 = 1;
            v2 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_1407ad8e0(struct s_1407ad8e0_0 *a1, struct s_1407ad8e0_1 *a2, struct s_1407ad8e0_2 *a3, struct s_1407ad8e0_3 *a4)
{
    struct s_1407ad8e0_32 *v1, *v4, *v6;
    struct s_144dd33e0_1 *v2;
    int32_t v3;
    uint64_t v5, v8, v11, v12, v14, v16, v18, v20, v21, v23, v26, v27, v28, v30, v31, v32, v34, v38;
    uint32_t v7, v13, v17, v22, v29, v33, v36, v37;
    struct s_1407ad8e0_33 *v9;
    struct s_1407ad8e0_34 *v10;
    void *v15, *v19, *v24, *v35;
    bool v25;
    uint8_t local_94[12];
    uint8_t local_88[16];

    v1 = (struct s_1407ad8e0_32 *)a1->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v3 != 251), 0)) {
        if (__builtin_expect(!!(v3 > 48), 0)) {
            if (__builtin_expect(!!(v3 != 49), 0)) {
                if (v3 != 174) {
                    return;
                }
                if ((uint8_t)sub_144dd33e0(v1, v2, 174, 0) == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_1407ad8e0_32 *)a1->f0x0_64;
                }
                if (v4->f0x4_32 == 0) {
                    return;
                }
                v5 = 0;
                do {
                    *(uint128_t *)local_88 = 0;
                    if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)((void *)v4)) + (v5 << 2) + 8), ((struct s_140194450_2 *)(local_88))) != 0) {
                        sub_1407ad8e0(((struct s_1407ad8e0_0 *)(local_88)), a2, a3, a4);
                    }
                    v5 = v5 + 1;
                } while (v5 < v4->f0x4_32);
            } else {
                if ((uint8_t)sub_144dd33e0(v1, v2, 49, 0) == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1407ad8e0_32 *)a1->f0x0_64;
                }
                *(uint64_u *)local_88 = 0;
                *(uint32_u *)&local_88[8] = 0;
                sub_140198950(((struct s_1400778c0_32 *)(v6)), ((struct s_140198950_1 *)(local_88)));
                v7 = *(uint32_u *)&local_88[8];
                if (v7 == 0) {
                    return;
                }
                *(uint64_u *)&local_94[4] = *(uint64_u *)local_88;
                v8 = 0;
                do {
                    v9 = (struct s_1407ad8e0_33 *)sub_145086440(*(uint32_u *)(*(uint64_u *)&local_94[4] + v8), local_94, 51);
                    if (v9 == NULL) goto continue_b30;
                    if ((uint32_t)sub_144e66270(v9->f0xc_32) == 0) goto continue_b30;
                    v10 = (struct s_1407ad8e0_34 *)sub_145086440(v9->f0xc_32, local_94, 42);
                    if (v10 == NULL) goto continue_b30;
                    v11 = sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 42, 0);
                    v12 = a1->f0x0_64;
                    v13 = a2->f0x4_32;
                    if (v13 != a2->f0x0_32) {
                        v14 = v13;
                    } else {
                        sub_140fdaec0(a2, (v13 < 2 ? 1 : v13 >> 1) + v13);
                        v14 = a2->f0x4_32;
                    }
                    v15 = (void *)a2->f0x8_64;
                    a2->f0x4_32 = v14 + 1;
                    *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = (uint8_t)v11 == 0 ? 0 : v12;
                    if ((uint32_t)sub_144e66270(v10->f0xc_32) == 0) goto continue_b30;
                    v16 = ((uint64_t)(sub_145086440(v10->f0xc_32, local_94, 43)));
                    v17 = a3->f0x4_32;
                    if (v17 != a3->f0x0_32) {
                        v18 = v17;
                    } else {
                        sub_140fdaec0(a3, (v17 < 2 ? 1 : v17 >> 1) + v17);
                        v18 = a3->f0x4_32;
                    }
                    v19 = (void *)a3->f0x8_64;
                    a3->f0x4_32 = v18 + 1;
                    *(uint64_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v16;
                continue_b30:
                    v8 = v8 + 4;
                } while ((uint64_t)v7 << 2 != v8);
            }
        } else {
            if (__builtin_expect(!!(v3 != 42), 0)) {
                if (v3 != 43) {
                    return;
                }
                v20 = sub_144dd33e0(v1, v2, 43, 0);
                v21 = a1->f0x0_64;
                v22 = a3->f0x4_32;
                if (v22 != a3->f0x0_32) {
                    v23 = v22;
                } else {
                    sub_140fdaec0(a3, (v22 > 1 ? v22 >> 1 : 1) + v22);
                    v23 = a3->f0x4_32;
                }
                v24 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v23 + 1;
                v25 = (uint8_t)v20 == 0;
                v26 = 0;
                v27 = (uint32_t)v23;
            } else {
                v28 = sub_144dd33e0(v1, v2, 42, 0);
                v21 = a1->f0x0_64;
                v29 = a2->f0x4_32;
                if (__builtin_expect(!!(v29 != a2->f0x0_32), 1)) {
                    v30 = v29;
                } else {
                    sub_140fdaec0(a2, (v29 > 1 ? v29 >> 1 : 1) + v29);
                    v30 = a2->f0x4_32;
                }
                v24 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v30 + 1;
                v25 = (uint8_t)v28 == 0;
                v26 = 0;
                v27 = (uint32_t)v30;
            }
            *(uint64_u *)(((char *)(v24)) + (v27 << 3)) = v25 ? v26 : v21;
        }
    } else {
        v31 = sub_144dd33e0(v1, v2, 251, 0);
        v32 = a1->f0x0_64;
        v33 = a4->f0x4_32;
        if (__builtin_expect(!!(v33 != a4->f0x0_32), 0)) {
            v34 = v33;
            v35 = (void *)a4->f0x8_64;
        } else {
            v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
            v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
            v37 = a4->f0x4_32;
            if (v37 != 0) {
                memcpy(v35, ((void *)(a4->f0x8_64)), (uint64_t)v37 << 3);
            }
            v38 = a4->f0x8_64;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            a4->f0x8_64 = (uint64_t)v35;
            a4->f0x0_32 = v36;
            v34 = a4->f0x4_32;
        }
        a4->f0x4_32 = v34 + 1;
        *(uint64_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v34 << 3)) = (uint8_t)v31 != 0 ? v32 : 0;
    }
    return;
}

void sub_1407adc90(uint64_t a1, struct s_1407adc90_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v19, v24, v32, v35, v36, v40, v45;
    uint64_t v2, v4, v16, v17, v18, v21, v22, v23, v26, v27, v28, v29, v33, v38, v39, v42, v43, v44, v47,
        v48, v49;
    void *v3, *v9, *v20, *v25, *v30, *v31, *v34, *v37, *v41, *v46, *v51;
    uint128_t v6, v10;
    v256_t v50;
    uint8_t local_50[17];
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9f3dc8;
    local_38 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3dd0;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v3)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == a1) {
                        if ((v13 | (v8 << 4)) != -1) goto L_b6;
                        goto break_b4;
                    }
                    v14 = (v12 - 1) & v12;
                    if (v14 == 0) break;
                    v12 = v14;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b6:
    v17 = 0xffffffffffffffff;
    v18 = 36;
    for (;;) {
        sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
        v19 = *(uint32_u *)&local_50[12];
        v20 = *(ptr_u *)local_50;
        v21 = v19 & 0xf;
        v22 = v19 >> 4;
        if (*(uint8_t *)&local_50[16] == 1) {
            v23 = v22 * 400 + (uint64_t)v20 + v21 * 24;
            *(uint64_u *)(v23 + 16) = a1;
            *(uint128_u *)(v23 + 24) = 0;
        }
        v17 = v17 + 1;
        if (__builtin_expect(!!(v17 >= *(uint32_u *)(((char *)(v20)) + v22 * 400 + v21 * 24 + 28)), 0)) {
            sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
            v24 = *(uint32_u *)&local_50[12];
            if (*(uint8_t *)&local_50[16] != 0) {
                v25 = *(ptr_u *)local_50;
                v26 = v24 & 0xf;
                v27 = v24 >> 4;
                v28 = v27 * 400 + (uint64_t)v25 + v26 * 24;
                *(uint64_u *)(v28 + 16) = a1;
                *(uint128_u *)(v28 + 24) = 0;
            } else {
                v27 = v24 >> 4;
                v26 = v24 & 0xf;
                v25 = *(ptr_u *)local_50;
            }
            v29 = v27 * 400 + (uint64_t)v25 + v26 * 24;
            v30 = (void *)(v29 + 24);
            v31 = (void *)(v29 + 28);
            v32 = *(uint32_u *)v31;
            if (v32 != *(uint32_u *)v30) {
                v33 = v32;
                v34 = *(ptr_u *)(v29 + 32);
            } else {
                v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
                v34 = (void *)sub_144d9c140(8, ((uint64_t)v35 << 4) + ((uint64_t)v35 << 5));
                v36 = *(uint32_u *)v31;
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    memcpy(v34, ((void *)(*(uint64_u *)(v29 + 32))), ((uint64_t)v36 << 4) + ((uint64_t)v36 << 5));
                }
                v37 = (void *)(v29 + 32);
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(ptr_u *)v37 = v34;
                *(uint32_u *)v30 = v35;
                v33 = *(uint32_u *)v31;
            }
            *(uint32_u *)v31 = v33 + 1;
            v39 = (uint64_t)(uint32_t)v33 * 3;
            break;
        }
        sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
        v40 = *(uint32_u *)&local_50[12];
        v41 = *(ptr_u *)local_50;
        v42 = v40 & 0xf;
        v43 = v40 >> 4;
        if (*(uint8_t *)&local_50[16] == 1) {
            v44 = v43 * 400 + (uint64_t)v41 + v42 * 24;
            *(uint64_u *)(v44 + 16) = a1;
            *(uint128_u *)(v44 + 24) = 0;
        }
        if (*(uint32_u *)(*(uint64_u *)(((char *)(v41)) + v43 * 400 + v42 * 24 + 32) + v18) == a2->f0x24_32) {
            sub_1407ae060(((struct s_1400155c0_1 *)(local_50)), &local_38);
            v45 = *(uint32_u *)&local_50[12];
            if (__builtin_expect(!!(*(uint8_t *)&local_50[16] != 0), 0)) {
                v46 = *(ptr_u *)local_50;
                v47 = v45 & 0xf;
                v48 = v45 >> 4;
                v49 = v48 * 400 + (uint64_t)v46 + v47 * 24;
                *(uint64_u *)(v49 + 16) = a1;
                *(uint128_u *)(v49 + 24) = 0;
            } else {
                v48 = v45 >> 4;
                v47 = v45 & 0xf;
                v46 = *(ptr_u *)local_50;
            }
            v39 = v17 * 3;
            v34 = *(ptr_u *)(((char *)(v46)) + v48 * 400 + v47 * 24 + 32);
            break;
        }
        v18 = v18 + 48;
    }
    v50 = *(v256_u *)a2;
    v51 = ((char *)(v34)) + (v39 << 4);
    *(v256_u *)(((char *)(v51)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)v51 = v50;
    return;
}

void sub_1407ae060(struct s_1407ae060_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_14a9f3dc8;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_14a9f3dd0;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 24) != v2) goto continue_1407ae18f;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_1407ae18f:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_14a9f3dcc;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b13;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            *(uint32_u *)&g_14a9f3dcc = *(uint32_u *)&g_14a9f3dcc + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_14a9f3dd0;
            v27 = *(uint32_u *)&g_14a9f3dc8 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b13:
        sub_1456d9020(v23 << 1);
    }
    return;
}

void sub_1407ae260(void)
{
    struct s_1407ae260_32 *v1;
    uint32_t v2, v13, v15, v17, v19, v21, v23, v25, v27, v29;
    uint64_t v3, v6, v8, v10, v12;
    struct s_1407ae260_33 *v4;
    int32_t v5;
    void *v7;
    uint128_t v9, v11, v14, v16, v18, v20, v22, v24, v26, v28, v30;
    uint8_t local_58[68];

    v1 = (struct s_1407ae260_32 *)sub_140260900(0, 9, 0xffffffff);
    *(uint64_u *)&g_149e582c8 = 0;
    *(uint32_u *)&local_58[64] = 0;
    *(v256_u *)g_149e58288 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e582a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x180_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1404623e0_34 *)(*(ptr_u *)(((char *)((void *)v1)) + (v3 << 3))));
            if (v4 == NULL) goto continue_b7;
            v5 = v4->f0x1e4_32;
            if (v5 < 1) goto continue_b7;
            v6 = 0;
            do {
                v7 = ((char *)((void *)v4)) + v6;
                v8 = *(int32_u *)(((char *)(v7)) + 256);
                v9 = *(uint64_u *)(((char *)(v7)) + 248);
                v6 = v6 + 28;
                v10 = (v8 << 3) + (uint64_t)g_149e58288;
                v11 = *(uint64_u *)v10;
                v12 = (uint64_t)local_58 + (v8 << 2) + 32;
                *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                *(uint64_u *)v10 = v_fadd32x4(v11, v9);
            } while ((uint64_t)((int64_t)v5 * 9 + (int64_t)v5 * 18 + v5) != v6);
        continue_b7:
            v3 = v3 + 1;
        } while (v3 != v2);
        v13 = *(uint32_u *)&local_58[32];
        if (v13 != 0) {
            v14 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v13);
            *(uint64_u *)g_149e58288 = v_fmul32x4((uint128_t)*(uint64_u *)g_149e58288, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
        }
    }
    v15 = *(uint32_u *)&local_58[36];
    if (v15 != 0) {
        v16 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v15);
        *(uint64_u *)&g_149e58290 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e58290, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    }
    v17 = *(uint32_u *)&local_58[40];
    if (v17 != 0) {
        v18 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v17);
        *(uint64_u *)&g_149e58298 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e58298, v_shuffle32x4(v18, v18, 0, 0, 0, 0));
    }
    v19 = *(uint32_u *)&local_58[44];
    if (v19 != 0) {
        v20 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v19);
        *(uint64_u *)&g_149e582a0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582a0, v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    }
    v21 = *(uint32_u *)&local_58[48];
    if (v21 != 0) {
        v22 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v21);
        *(uint64_u *)&g_149e582a8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582a8, v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    }
    v23 = *(uint32_u *)&local_58[52];
    if (v23 != 0) {
        v24 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v23);
        *(uint64_u *)&g_149e582b0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582b0, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    }
    v25 = *(uint32_u *)&local_58[56];
    if (v25 != 0) {
        v26 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v25);
        *(uint64_u *)&g_149e582b8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582b8, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
    }
    v27 = *(uint32_u *)&local_58[60];
    if (v27 != 0) {
        v28 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v27);
        *(uint64_u *)&g_149e582c0 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582c0, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    }
    v29 = *(uint32_u *)&local_58[64];
    if (v29 != 0) {
        v30 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v29);
        *(uint64_u *)&g_149e582c8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_149e582c8, v_shuffle32x4(v30, v30, 0, 0, 0, 0));
    }
    return;
}

void sub_1407ae500(void)
{
    uint32_t v1, v2, v4, v6, v10, v12, v16, v18, v22, v24, v29, v31, v33;
    bool v3, v30, v35, v39;
    uint64_t v5, v9, v11, v15, v17, v21, v23, v27, v28;
    struct s_1407ae500_32 *v7, *v8;
    struct s_1407ae500_33 *v13, *v14;
    struct s_1407ae500_34 *v19, *v20;
    struct s_1407ae500_35 *v25, *v26;
    int64_t v32, v34, v36, v37, v38;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e584d0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149e584d0;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e584d0 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(int32_u *)&g_149e58480 > 0 || *(int32_u *)&g_149e584b0 >= 1) {
                sub_1425a3ee0(0, ((struct s_140014c20_0 *)(&g_149e58470)), ((struct s_140004ce0_1 *)(&g_149e584a0)));
                v4 = *(uint32_u *)&g_149e58478;
                if (v4 != 0) {
                    v5 = 0;
                    v6 = v4;
                    do {
                        v7 = ((struct s_1407ae500_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e58470 + (v5 << 3))));
                        if (v7 == NULL) goto continue_b23;
                        do {
                            v8 = (struct s_1407ae500_32 *)v7->f0x210_64;
                            sub_144d9c130(((uint64_t)(v7)));
                            v7 = v8;
                        } while (v7 != NULL);
                        v6 = *(uint32_u *)&g_149e58478;
                    continue_b23:
                        v5 = v5 + 1;
                    } while (v5 < v6);
                }
                v9 = *(uint64_u *)&g_149e58470;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint64_u *)&g_149e58470 = 0;
                *(uint32_u *)&g_149e58480 = 0;
                *(uint32_u *)&g_149e58478 = 0;
                v10 = *(uint32_u *)&g_149e584a8;
                if (v10 != 0) {
                    v11 = 0;
                    v12 = v10;
                    do {
                        v13 = ((struct s_1407ae500_33 *)(*(ptr_u *)(*(uint64_u *)&g_149e584a0 + (v11 << 3))));
                        if (v13 == NULL) goto continue_b31;
                        do {
                            v14 = (struct s_1407ae500_33 *)v13->f0x210_64;
                            sub_144d9c130(((uint64_t)(v13)));
                            v13 = v14;
                        } while (v13 != NULL);
                        v12 = *(uint32_u *)&g_149e584a8;
                    continue_b31:
                        v11 = v11 + 1;
                    } while (v11 < v12);
                }
                v15 = *(uint64_u *)&g_149e584a0;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint64_u *)&g_149e584a0 = 0;
                *(uint32_u *)&g_149e584b0 = 0;
                *(uint32_u *)&g_149e584a8 = 0;
            }
            if (*(int32_u *)&g_149e58498 <= 0 && *(int32_u *)&g_149e584c8 < 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e584d0))); return;
            }
            sub_1425a3ee0(1, ((struct s_140014c20_0 *)(&g_149e58488)), ((struct s_140004ce0_1 *)(&g_149e584b8)));
            v16 = *(uint32_u *)&g_149e58490;
            if (v16 != 0) {
                v17 = 0;
                v18 = v16;
                do {
                    v19 = ((struct s_1407ae500_34 *)(*(ptr_u *)(*(uint64_u *)&g_149e58488 + (v17 << 3))));
                    if (v19 == NULL) goto continue_b42;
                    do {
                        v20 = (struct s_1407ae500_34 *)v19->f0x210_64;
                        sub_144d9c130(((uint64_t)(v19)));
                        v19 = v20;
                    } while (v19 != NULL);
                    v18 = *(uint32_u *)&g_149e58490;
                continue_b42:
                    v17 = v17 + 1;
                } while (v17 < v18);
            }
            v21 = *(uint64_u *)&g_149e58488;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)&g_149e58488 = 0;
            *(uint32_u *)&g_149e58498 = 0;
            *(uint32_u *)&g_149e58490 = 0;
            v22 = *(uint32_u *)&g_149e584c0;
            if (v22 != 0) {
                v23 = 0;
                v24 = v22;
                do {
                    v25 = ((struct s_1407ae500_35 *)(*(ptr_u *)(*(uint64_u *)&g_149e584b8 + (v23 << 3))));
                    if (v25 == NULL) goto continue_b50;
                    do {
                        v26 = (struct s_1407ae500_35 *)v25->f0x210_64;
                        sub_144d9c130(((uint64_t)(v25)));
                        v25 = v26;
                    } while (v25 != NULL);
                    v24 = *(uint32_u *)&g_149e584c0;
                continue_b50:
                    v23 = v23 + 1;
                } while (v23 < v24);
            }
            v27 = *(uint64_u *)&g_149e584b8;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint64_u *)&g_149e584b8 = 0;
            *(uint32_u *)&g_149e584c8 = 0;
            *(uint32_u *)&g_149e584c0 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e584d0))); return;
        }
        v28 = v1;
        v29 = *(uint32_u *)&g_149e584d0;
        v30 = v1 == v29;
        *(uint32_u *)&g_149e584d0 = v30 ? v1 + 0x10000 : v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)*(uint64_u *)&g_149e584e0 >> 7) & 0xffffff;
        v32 = *(uint64_u *)&g_149e584e0;
        v33 = v31;
        while (v33 != 0) {
            if (v32 < 4294967296) {
                pause();
                v32 = *(uint64_u *)&g_149e584e0;
            } else {
                v34 = *(uint64_u *)&g_149e584e0;
                v35 = v32 == v34;
                *(uint64_u *)&g_149e584e0 = v35 ? v32 + -4294967296 : v34;
                v36 = v35 ? v32 : v34;
                if (v32 == v36) goto L_b16;
                v32 = v36;
            }
            v33 = v33 - 1;
        }
        v37 = *(uint64_u *)&g_149e584e0;
        do {
            local_30 = v37;
            for (; v37 <= 4294967295; v37 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e584e0, 1, &local_30) != 0) goto L_b16;
            }
            v38 = *(uint64_u *)&g_149e584e0;
            v39 = v37 == v38;
            *(uint64_u *)&g_149e584e0 = v39 ? v37 + -4294967296 : v38;
            v37 = v39 ? v37 : v38;
        } while (local_30 != (uint64_t)v37);
    L_b16:
        v1 = v28;
    }
}

void sub_1407ae820(struct s_1407ae820_0 *a1)
{
    uint64_t v1;

    sub_1407b0b60(((struct s_1407b0b60_0 *)(a1)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 864)));
    sub_1407b0760(a1);
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1407ae870(void)
{
    struct s_1407ae870_32 *v1;
    int32_t v2, v22;
    void *v3, *v23;
    int64_t v4, v19, v20, v24, v39, v40;
    struct s_1407ae870_33 *v5;
    uint32_t v6, v8, v10, v26, v28, v30;
    struct s_1407ae870_36 *v7;
    uint64_t v9, v12, v16, v17, v29, v32, v36, v37;
    struct s_1407ae870_37 *v11;
    uint128_t v13, v33;
    float v14, v34;
    uint8_t v15, v35;
    struct s_1407ae870_38 *v18;
    struct s_1407ae870_34 *v21;
    struct s_1407ae870_35 *v25;
    struct s_1407ae870_39 *v27;
    struct s_1407ae870_40 *v31;
    struct s_1407ae870_41 *v38;
    uint32_t local_7c;

    v1 = (struct s_1407ae870_32 *)sub_140209ae0(0, 1);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (v2 >= 1) {
            v3 = (void *)v1->f0x0_64;
            v4 = 0;
            do {
                v5 = ((struct s_1407ae870_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                if (v5 == NULL) goto continue_1407ae8be;
                for (;;) {
                    v6 = v5->f0x0_32;
                    local_7c = v6;
                    v7 = (struct s_1407ae870_36 *)sub_140260900(0, 1, v6);
                    if (v7 != NULL) {
                        v8 = v7->f0x180_32;
                        if (__builtin_expect(!!(v8 != 0), 0)) {
                            v9 = 0;
                            v10 = v8;
                            do {
                                v11 = ((struct class_1461de490 *)(*(ptr_u *)(((char *)((void *)v7)) + (v9 << 3))));
                                if (v11 == NULL) goto continue_b20;
                                v12 = v11->f0x168_64;
                                v13 = sub_1407aebe0(((struct s_1407aebe0_0 *)(v11)));
                                v14 = v11->f0x1c_f32;
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v13) >= 1.0f) || v11->f0x180_8 != 1), 0)) {
                                    if (v12 == 0) goto continue_b20;
                                } else if (v12 == 0 || v11->f0x181_8 == 0) goto continue_b20;
                                v15 = as_f32((uint32_t)v13) >= 1.0f;
                                if (v11->f0xe4_32 != 0) {
                                    v16 = 0;
                                    do {
                                        v17 = sub_1407aec00(v11, ((struct s_140005030_32 *)(*(uint64_u *)(((char *)((void *)v11)) + (v16 << 3) + 232))));
                                        v18 = (struct s_1407ae870_38 *)sub_1407aec50((uint32_t)v17, v11->f0x17c_32, v11->f0x178_32, v6);
                                        if (v18 == NULL) {
                                            v15 = 0;
                                        } else {
                                            v18->f0x18_32 = v13;
                                            v18->f0x1c_f32 = v14;
                                        }
                                        v16 = v16 + 1;
                                    } while (v16 < v11->f0xe4_32);
                                    v10 = v7->f0x180_32;
                                }
                                v11->f0x180_8 = v15 & 1;
                                v11->f0x181_8 = 1.0f > v14;
                            continue_b20:
                                v9 = v9 + 1;
                            } while (v9 < v10);
                        }
                    }
                    v5 = (struct s_1407ae870_33 *)v5->f0x190_64;
                    if (v5 != NULL) continue;
                    v19 = (int32_t)v1->f0x8_32;
                    v20 = (int32_t)v4;
                    for (;;) {
                        v4 = v20 + 1;
                        if (v4 >= v19) goto break_b5;
                        v5 = ((struct s_1407ae870_33 *)(*(ptr_u *)(v1->f0x0_64 + (v20 << 3) + 8)));
                        if (v5 != NULL) break;
                        v20 = v4;
                    }
                }
            continue_1407ae8be:
                v4 = v4 + 1;
            } while (v2 != v4);
        }
    }
break_b5:
    v21 = (struct s_1407ae870_34 *)sub_140209ae0(1, 1);
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x8_32;
    if (v22 < 1) {
        return;
    }
    v23 = (void *)v21->f0x0_64;
    v24 = 0;
    for (;;) {
        v25 = ((struct s_1407ae870_35 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
        if (v25 != NULL) break;
        v24 = v24 + 1;
        if (v22 == v24) {
            return;
        }
    }
    for (;;) {
        v26 = v25->f0x0_32;
        v27 = (struct s_1407ae870_39 *)sub_140260900(1, 1, v26);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            v28 = v27->f0x180_32;
            if (__builtin_expect(!!(v28 != 0), 0)) {
                v29 = 0;
                v30 = v28;
                do {
                    v31 = ((struct class_1461de490 *)(*(ptr_u *)(((char *)((void *)v27)) + (v29 << 3))));
                    if (v31 == NULL) goto continue_b44;
                    v32 = v31->f0x168_64;
                    v33 = sub_1407aebe0(((struct s_1407aebe0_0 *)(v31)));
                    v34 = v31->f0x1c_f32;
                    if (as_f32((uint32_t)v33) >= 1.0f) {
                        if (v31->f0x180_8 != 0 && (v32 == 0 || v31->f0x181_8 == 0)) goto continue_b44;
                    }
                    if (v32 == 0) goto continue_b44;
                    v35 = as_f32((uint32_t)v33) >= 1.0f;
                    if (__builtin_expect(!!(v31->f0xe4_32 != 0), 1)) {
                        v36 = 0;
                        do {
                            v37 = sub_1407aec00(v31, ((struct s_140005030_32 *)(*(uint64_u *)(((char *)((void *)v31)) + (v36 << 3) + 232))));
                            v38 = (struct s_1407ae870_41 *)sub_1407aec50((uint32_t)v37, v31->f0x17c_32, v31->f0x178_32, v26);
                            if (v38 == NULL) {
                                v35 = 0;
                            } else {
                                v38->f0x18_32 = v33;
                                v38->f0x1c_f32 = v34;
                            }
                            v36 = v36 + 1;
                        } while (v36 < v31->f0xe4_32);
                        v30 = v27->f0x180_32;
                    }
                    v31->f0x180_8 = v35 & 1;
                    v31->f0x181_8 = 1.0f > v34;
                continue_b44:
                    v29 = v29 + 1;
                } while (v29 < v30);
            }
        }
        v25 = (struct s_1407ae870_35 *)v25->f0x190_64;
        if (v25 != NULL) continue;
        v39 = (int32_t)v21->f0x8_32;
        v40 = (int32_t)v24;
        do {
            v24 = v40 + 1;
            if (v24 >= v39) {
                return;
            }
            v25 = ((struct s_1407ae870_35 *)(*(ptr_u *)(v21->f0x0_64 + (v40 << 3) + 8)));
            v40 = v24;
        } while (v25 == NULL);
    }
}
