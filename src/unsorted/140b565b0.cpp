#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b565b0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140013790.h"
#include "unsorted/140018ce0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/14002d460.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1400635a0.h"
#include "unsorted/1400b2080.h"
#include "unsorted/1401379f0.h"
#include "unsorted/140137be0.h"
#include "unsorted/14021e4b0.h"
#include "unsorted/1404f4cf0.h"
#include "unsorted/140743110.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/14110e690.h"
#include "unsorted/142126330.h"
#include "unsorted/144770ea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ea3070.h"
#include "unsorted/144ff1140.h"
#include "unsorted/1451771f0.h"
#include "unsorted/145647140.h"

void sub_140b565b0(struct class_1466784a0 *a1, struct s_140b565b0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v8, v9, v20, v25, v30, v34, v38, v39;
    struct s_140b565b0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v12, v14, v15, v16, v21, v22, v23, v28, v29, v32, v33, v40,
        v42, v43, v44, v45;
    struct s_140b56af0_3 *v13;
    struct s_14021e790_3 *v17;
    int32_t v18, v26, v31;
    uint8_t v19, v35, v36, v37;
    struct s_140b565b0_37 *v24;
    struct s_140b565b0_34 *v27;
    struct s_140b565b0_35 *v41;
    struct class_146675950 *v46;
    uint16_t v47;
    uint8_t local_88[8];
    uint8_t local_80[12];
    uint8_t local_70[32];
    uint8_t local_50[12];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_140743490(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), ((struct s_14002cac0_1 *)(local_70)), a2->f0x1c_32);
    v1 = *(uint32_u *)&local_70[4];
    v2 = ((struct class_146676680 *)(*(ptr_u *)(a1->f0xd8_64 + (uint64_t)v1 * 72 + 8)));
    *(uint64_u *)&local_70[8] = (uint64_t)v1 * 9;
    v3 = ((uint64_t)(sub_1407434c0(a1, v1)));
    sub_140b56a00(a1, ((struct s_14001b020_1 *)(local_50)));
    v4 = (((uint64_t)(*(uint32_u *)&local_50[8] + 1) << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_88 - v4;
    *(uint64_u *)v5 = v3;
    sub_140b56a00(a1, ((struct s_14001b020_1 *)(local_50)));
    if (*(uint32_u *)&local_50[8] != 0) {
        v6 = 0;
        for (;;) {
            sub_140b56a00(a1, ((struct s_14001b020_1 *)(local_50)));
            v7 = v6 << 3;
            *(uint64_u *)(v5 + v7 + 8) = *(uint64_u *)(*(uint64_u *)local_50 + v7);
            v6 = v6 + 1;
            sub_140b56a00(a1, ((struct s_14001b020_1 *)(local_50)));
            if (v6 >= *(uint32_u *)&local_50[8]) break;
        }
    }
    sub_140b56a00(a1, ((struct s_14001b020_1 *)(local_50)));
    v8 = *(uint32_u *)&local_50[8] + 1;
    sub_140b56a70(v2->f0xa4_32, v2->f0xa8_64, ((struct s_14001b020_1 *)(local_50)));
    v9 = *(uint32_u *)&local_50[8];
    __chkstk();
    v10 = v5 - ((((uint64_t)v9 << 2) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_70[24] = v10;
    *(uint64_u *)&local_70[16] = v9;
    if (v9 != 0) {
        v11 = 0;
        do {
            sub_140b56a70(v2->f0xa4_32, v2->f0xa8_64, ((struct s_14001b020_1 *)(local_50)));
            *(uint32_u *)(*(uint64_u *)&local_70[24] + (v11 << 2)) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_50 + (v11 << 3)) + 12);
            v11 = v11 + 1;
        } while (*(uint64_u *)&local_70[16] != v11);
    }
    *(uint64_u *)local_80 = v5;
    *(uint32_u *)&local_80[8] = v8;
    v12 = a1->f0x38_64;
    v13 = (struct s_140b56af0_3 *)a1->f0xc0_64;
    v14 = a2->f0x10_32;
    v15 = v10 - 16;
    *(uint64_u *)v15 = a1->f0xc8_64;
    v16 = v10 - 8;
    *(ptr_u *)v16 = local_80;
    v17 = (struct s_14021e790_3 *)sub_140b56af0(v2, v14, v12, v13, __unset(stack_28), __unset(stack_30));
    v18 = v2->f0x18_32;
    v19 = v2->f0x15_8;
    v20 = (uint32_t)v18 & 0x7fffffff;
    if (!(a2->f0x20_f32 > 0.0f)) {
        v21 = *(uint64_u *)&g_149fe5f78;
        v22 = *(uint64_u *)&g_149fe64f0;
        v23 = v18 < 0 ? v22 : v21;
        v24 = (struct s_140b565b0_37 *)(v20 + v23);
        if (v23 != 0 && v19 != 0) {
            v25 = v19;
            do {
                v26 = v24->f0x1c_32;
                v24 = (struct s_140b565b0_37 *)((v26 < 0 ? v22 : v21) + ((uint32_t)v26 & 0x7fffffff));
                v25 = v25 - 1;
            } while (v25 != 0);
        }
        sub_1451771f0(((struct class_1466768c0 *)(v2)), v24, ((struct class_146676680 *)(v17)), 1);
        sub_1400635a0(((void *)(*(uint64_u *)&local_70[24])), *(uint64_u *)&local_70[16], v2);
    } else {
        if (v20 == 0) {
            v27 = NULL;
        } else {
            v28 = *(uint64_u *)&g_149fe5f78;
            v29 = *(uint64_u *)&g_149fe64f0;
            v27 = (struct s_140b565b0_34 *)((v18 < 0 ? v29 : v28) + v20);
            if (v19 != 0) {
                v30 = v19;
                do {
                    v31 = v27->f0x1c_32;
                    v32 = (uint64_t)(uint32_t)v31 & 0x7fffffff;
                    if (v32 == 0) {
                        v27 = NULL;
                        goto L_b10;
                    }
                    v27 = (struct s_140b565b0_34 *)((v31 < 0 ? v29 : v28) + v32);
                    v30 = v30 - 1;
                } while (v30 != 0);
            }
            v27->f0xa_16 = v27->f0xa_16 + 1;
        }
    L_b10:
        v33 = v10 - 32;
        sub_144ff2a50(v27);
        v34 = a2->f0x20_32;
        v35 = a2->f0x33_8;
        v36 = a2->f0x31_8;
        v37 = a2->f0x30_8;
        v38 = a2->f0x48_32;
        v39 = a2->f0x14_32;
        v40 = v10 - 24;
        *(uint8_t *)v40 = a2->f0x32_8;
        *(uint8_t *)v33 = v36;
        *(uint8_t *)(v10 - 40) = v37;
        *(uint8_t *)v15 = v35;
        *(uint32_u *)(v10 - 48) = v38;
        *(uint32_u *)(v10 - 56) = v34;
        *(uint32_u *)(v10 - 64) = v39;
        *(uint32_u *)v16 = 2;
        v41 = (struct s_140b565b0_35 *)sub_14021e790(a1, ((struct s_1404b8350_1 *)(((char *)((void *)a2)) + 52)), ((struct s_140118cb0_49 *)(v27)), v17, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60));
        sub_144ff2930(v2, v41, 1);
        v42 = a1->f0xc0_64;
        v43 = *(uint64_u *)(a1->f0x38_64 + 152);
        *(uint32_u *)v33 = *(uint32_u *)(a1->f0xd8_64 + (*(uint64_u *)&local_70[8] << 3) + 56);
        v44 = *(uint64_u *)&local_70[24];
        *(uint64_u *)v16 = v42;
        v45 = *(uint64_u *)&local_70[16];
        *(ptr_u *)v15 = v41;
        *(uint64_u *)v40 = v43;
        sub_140b56a80(a1, v44, v45, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        if (a2->f0x28_32 != 0) {
            v46 = (struct class_146675950 *)sub_1401379f0(56);
            if (v46 != NULL) {
                ((struct class_146675950 *)(v46))->ctor(((struct class_14633ce90 *)(a1->f0xc0_64)), a2->f0x28_32, a1);
            }
            sub_144ea3190(((struct class_146675d60 *)(v46)), ((struct class_146676680 *)(VCALL(v41, 10)(v41, 0))));
        }
        v47 = v27->f0xa_16;
        v27->f0xa_16 = v47 - 1;
        if (v47 != 1) {
            return;
        }
        VCALL(v27, 0)(v27, 1);
    }
    return;
}

void sub_140b56a00(struct class_1466784a0 *a1, struct s_140b56a00_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_40;
    uint8_t local_30[12];

    sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(local_30)));
    v1 = ((uint64_t)*(uint32_u *)&local_30[8] << 3) + *(uint64_u *)local_30;
    sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(&local_40)));
    v2 = local_40 + 8;
    a2->f0x0_64 = v2;
    a2->f0x8_32 = (uint32_t)((v1 - v2) >> 3);
    return;
}

void sub_140b56a70(uint32_t a1, uint64_t a2, struct s_140b56a70_2 *a3)
{
    a3->f0x0_64 = a2;
    a3->f0x8_32 = a1;
    return;
}

void sub_140b56a80(struct class_1466784a0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1;
    uint32_t v2;
    struct s_140b56a80_32 *v3;
    struct s_140b56a80_33 *v4;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = ((uint128_t)a8 << 64) | a7;
    v2 = a5;
    v3 = (struct s_140b56a80_32 *)a6;
    *(uint64_u *)local_28 = a2;
    *(uint32_u *)&local_28[8] = a3;
    local_38 = v1;
    sub_14110e690(a1, ((struct s_14001b020_1 *)(local_28)), ((uint64_t)(a4)), v2, __unset(stack_28), __unset(stack_30));
    v4 = (struct s_140b56a80_33 *)sub_1404f4d00(a1, v2);
    sub_144771a20(v3->f0xd0_64, ((struct s_14002d3e0_0 *)(v4->f0x0_64)), v4->f0x8_32); return;
}

void *sub_140b56af0(struct s_142126330_0 *a1, uint64_t a2, uint64_t a3, struct s_140b56af0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7, v8, v10, v11, v18, v21, v25, v33;
    struct s_144ff1d80_0 *v2;
    struct s_140b56af0_33 *v3;
    uint32_t v4, v5, v9, v12, v13, v15;
    void *v6, *v14, *v20, *v22, *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v32;
    int32_t v16, v17, v19, v23;
    uint64_t local_a50;
    uint8_t local_a48[56];
    uint8_t local_a10[48];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    v1 = a5;
    v2 = ((struct s_1409f8970_34 *)(*(ptr_u *)(((fn_t)*(uint64_u *)&g_149e46168)(&g_149e46150)   + 72)));
    *(uint64_u *)&local_a48[16] = 0;
    *(ptr_u *)&local_a48[48] = local_a10;
    *(uint64_u *)&local_a48[40] = 4;
    *(ptr_u *)&local_a10[40] = local_9e0;
    *(uint64_u *)&local_a10[32] = 4;
    *(ptr_u *)&local_9e0[48] = local_9a8;
    *(uint64_u *)&local_9e0[40] = 128;
    *(ptr_u *)&local_9a8[2056] = local_198;
    *(uint64_u *)&local_9a8[2048] = 8;
    *(ptr_u *)&local_198[136] = local_108;
    *(uint64_u *)&local_198[128] = 8;
    *(ptr_u *)&local_108[72] = local_b8;
    *(uint64_u *)&local_108[64] = 2;
    *(ptr_u *)&local_b8[16] = local_a0;
    *(uint64_u *)&local_b8[8] = 2;
    *(ptr_u *)&local_a0[24] = local_80;
    *(uint64_u *)&local_a0[16] = 8;
    *(uint64_u *)local_a48 = a3;
    *(ptr_u *)&local_a48[8] = a4;
    *(uint64_u *)&local_a48[32] = v1;
    *(ptr_u *)&local_9e0[32] = ((char *)((void *)a4)) + (uint64_t)a4->f0x648_32 * 48 + 1616;
    v3 = (struct s_140b56af0_33 *)a6;
    v4 = v3->f0x8_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x0_64;
        local_a50 = (uint64_t)v2;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(((char *)(v6)) + v7);
            v9 = *(uint32_u *)&local_a10[36];
            if (v9 != *(uint32_u *)&local_a10[32]) {
                v10 = v9;
                v11 = *(uint64_u *)&local_a10[40];
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                if (v12 < 5) {
                    v13 = v9;
                    v11 = (uint64_t)local_9e0;
                } else {
                    v11 = sub_144d9c140(8, (uint64_t)v12 << 3);
                    v13 = *(uint32_u *)&local_a10[36];
                }
                v14 = *(ptr_u *)&local_a10[40];
                if (v13 != 0) {
                    memcpy(((void *)(v11)), v14, (uint64_t)v13 << 3);
                    v14 = *(ptr_u *)&local_a10[40];
                }
                if (((v14 == NULL) | ((void *)local_9e0 == v14)) == 0) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                *(uint64_u *)&local_a10[40] = v11;
                *(uint32_u *)&local_a10[32] = v12;
                v10 = *(uint32_u *)&local_a10[36];
            }
            v7 = v7 + 8;
            *(uint32_u *)&local_a10[36] = v10 + 1;
            *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
        } while ((uint64_t)v4 << 3 != v7);
        v15 = *(uint32_u *)(a6 + 8);
        v16 = *(uint32_u *)&local_198[132];
        if (v16 >= (int32_t)v15) {
            v2 = (struct s_144ff1d80_0 *)local_a50;
            v5 = v15;
        } else {
            v2 = (struct s_144ff1d80_0 *)local_a50;
            if (*(int32_u *)&local_198[128] >= (int32_t)v15) {
                v17 = v16;
                v18 = *(uint64_u *)&local_198[136];
            } else {
                if (v15 < 9) {
                    v19 = v16;
                    v18 = (uint64_t)local_108;
                } else {
                    v18 = ((uint64_t)(sub_1401379f0((int64_t)(int32_t)v15 << 3)));
                    v19 = *(uint32_u *)&local_198[132];
                }
                v20 = *(ptr_u *)&local_198[136];
                if (v19 != 0) {
                    memcpy(((void *)(v18)), v20, (int64_t)v19 << 3);
                    v20 = *(ptr_u *)&local_198[136];
                }
                if ((void *)local_108 != v20) {
                    sub_140018ce0(v20);
                }
                *(uint64_u *)&local_198[136] = v18;
                *(uint32_u *)&local_198[128] = v15;
                v17 = *(uint32_u *)&local_198[132];
            }
            if ((uint32_t)v17 == v15) {
                v5 = v15;
            } else {
                v21 = (int64_t)v17 << 3;
                memset(((void *)(v18 + v21)), 0, ((int64_t)(int32_t)v15 << 3) - v21);
                v5 = v15;
            }
        }
    }
    *(uint32_u *)&local_198[132] = v5;
    v22 = (void *)sub_144ff1d80(v2, ((struct s_144ff1d80_1 *)(local_a48)));
    v23 = *(uint32_u *)&local_198[132];
    if (v23 != 0) {
        v24 = *(ptr_u *)&local_198[136];
        v25 = 0;
        do {
            sub_142126330(a1, ((struct s_140006c10_32 *)(*(uint64_u *)(((char *)(v24)) + v25))));
            v25 = v25 + 8;
        } while ((uint64_t)((int64_t)v23 << 3) != v25);
    }
    *(uint32_u *)&local_a0[20] = 0;
    v26 = *(ptr_u *)&local_a0[24];
    if ((void *)local_80 != v26) {
        sub_140018ce0(v26);
    }
    *(uint32_u *)&local_a0[16] = 8;
    *(uint64_u *)&local_a0[24] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_a0[24] = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v27 = *(ptr_u *)&local_b8[16];
    if ((void *)local_a0 != v27) {
        sub_140018ce0(v27);
    }
    *(uint32_u *)&local_b8[8] = 2;
    *(uint64_u *)&local_b8[16] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_108[68] = 0;
    v28 = *(ptr_u *)&local_108[72];
    if ((void *)local_b8 != v28) {
        sub_140018ce0(v28);
    }
    *(uint32_u *)&local_108[64] = 2;
    *(uint64_u *)&local_108[72] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_108[72] = 0;
    *(uint32_u *)&local_198[132] = 0;
    v29 = *(ptr_u *)&local_198[136];
    if ((void *)local_108 != v29) {
        sub_140018ce0(v29);
    }
    *(uint32_u *)&local_198[128] = 8;
    *(uint64_u *)&local_198[136] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_198[136] = 0;
    *(uint32_u *)&local_9a8[2052] = 0;
    v30 = *(ptr_u *)&local_9a8[2056];
    if ((void *)local_198 != v30) {
        sub_140018ce0(v30);
    }
    *(uint32_u *)&local_9a8[2048] = 8;
    *(uint64_u *)&local_9a8[2056] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9a8[2056] = 0;
    *(uint32_u *)&local_9e0[44] = 0;
    v31 = *(ptr_u *)&local_9e0[48];
    if ((void *)local_9a8 != v31) {
        sub_140018ce0(v31);
    }
    *(uint32_u *)&local_9e0[40] = 128;
    *(uint64_u *)&local_9e0[48] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9e0[48] = 0;
    *(uint32_u *)&local_a10[36] = 0;
    v32 = *(ptr_u *)&local_a10[40];
    if ((void *)local_9e0 != v32 && v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    *(uint32_u *)&local_a10[32] = 4;
    *(uint64_u *)&local_a10[40] = 0;
    *(uint32_u *)&local_a48[44] = 0;
    v33 = *(uint64_u *)&local_a48[48];
    if ((uint64_t)local_a10 != v33 && v33 != 0) {
        sub_144d9c130(v33);
    }
    return v22;
}
