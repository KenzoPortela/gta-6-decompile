#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141054c00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140075a70.h"
#include "unsorted/140196e10.h"
#include "unsorted/140465a70.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140c577c0.h"
#include "unsorted/140ec1490.h"
#include "unsorted/1410772d0.h"
#include "unsorted/141310610.h"
#include "unsorted/1413edde0.h"
#include "unsorted/142510130.h"
#include "unsorted/143eec9b0.h"
#include "unsorted/143eec9f0.h"
#include "unsorted/143eecb20.h"
#include "unsorted/143eecb90.h"
#include "unsorted/143eecbe0.h"
#include "unsorted/143eee040.h"
#include "unsorted/143eee2b0.h"
#include "unsorted/143eee490.h"
#include "unsorted/143eee720.h"
#include "unsorted/143eee930.h"
#include "unsorted/143eeec40.h"
#include "unsorted/143eeef50.h"
#include "unsorted/143eef140.h"
#include "unsorted/143eef3f0.h"
#include "unsorted/143eef600.h"
#include "unsorted/143eef930.h"
#include "unsorted/143eefc50.h"
#include "unsorted/143eefe10.h"
#include "unsorted/143ef00c0.h"
#include "unsorted/143ef0220.h"
#include "unsorted/143ef0270.h"
#include "unsorted/143ef0330.h"
#include "unsorted/143ef03d0.h"
#include "unsorted/143ef0530.h"
#include "unsorted/143ef0690.h"
#include "unsorted/143ef0740.h"
#include "unsorted/143ef0760.h"
#include "unsorted/143ef08a0.h"
#include "unsorted/143ef0900.h"
#include "unsorted/143ef0970.h"
#include "unsorted/143ef09e0.h"
#include "unsorted/143ef0a50.h"
#include "unsorted/143ef0af0.h"
#include "unsorted/143ef0c80.h"
#include "unsorted/143ef0cf0.h"
#include "unsorted/143ef0d60.h"
#include "unsorted/143ef0ef0.h"
#include "unsorted/143ef0f50.h"
#include "unsorted/143ef0fc0.h"
#include "unsorted/143ef1030.h"
#include "unsorted/143ef1040.h"
#include "unsorted/143ef1060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e3cb70.h"
#include "unsorted/144e53440.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144eaada0.h"
#include "unsorted/144ee3000.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450169c0.h"
#include "unsorted/1450ebe50.h"
#include "unsorted/1451f8bc0.h"
#include "unsorted/14529e560.h"
#include "unsorted/14535df20.h"
#include "unsorted/145384fe0.h"
#include "unsorted/145385260.h"
#include "unsorted/145385490.h"
#include "unsorted/1453856f0.h"
#include "unsorted/1454e9e60.h"
#include "unsorted/1454e9ec0.h"
#include "unsorted/1455c7dc0.h"
#include "unsorted/1455c7f80.h"
#include "unsorted/1455c7fc0.h"
#include "unsorted/1455c8260.h"
#include "unsorted/1455c83b0.h"
#include "unsorted/1455c83f0.h"
#include "unsorted/1455c8440.h"
#include "unsorted/1455c8480.h"
#include "unsorted/1455c8500.h"
#include "unsorted/1455c8540.h"
#include "unsorted/1455c85a0.h"
#include "unsorted/1455c8650.h"
#include "unsorted/1455c8760.h"
#include "unsorted/1455c8830.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_141054c00(struct s_141054c00_0 *a1, struct s_141055210_1 *a2, uint64_t a3, struct s_141054c00_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v5, v7, v9, v10, v11, v12, v13, v15, v18, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43;
    uint32_t v3, v19, v36;
    uint16_t v4;
    uint8_t v6, v8;
    struct s_141054c00_3 *v14, *v16;
    struct s_141054c00_32 *v17;
    void *v20, *v37, *v44;
    uint8_t local_98[64];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    v2 = v1 + 40;
    *(uint64_u *)v2 = a3;
    if (__builtin_expect(!!((uint8_t)sub_141055090(((struct s_141055090_0 *)(a1))) == 0), 0)) {
        return 0;
    }
    v3 = a6;
    sub_141055210(a1, a2, ((struct s_1400247d0_1 *)(a4)));
    v4 = a1->f0x60_16;
    v5 = v1 + 56;
    *(ptr_u *)v5 = a4;
    v6 = v4 == 7;
    v7 = shl32(a1->f0x54_32, v6);
    v8 = a1->f0x62_16 == 7;
    v9 = shl32(a1->f0x5c_32, v8);
    __chkstk();
    v10 = (v1 - ((v7 + 15) & 0xfffffffffffffff0)) & 0xffffffffffffffe0;
    __chkstk();
    v11 = (v10 - ((v9 + 15) & 0xfffffffffffffff0)) & 0xffffffffffffffe0;
    v12 = v11 - 32;
    memset(((void *)(v10)), 0, v7);
    v13 = v1 + 32;
    *(uint64_u *)v13 = v11;
    v14 = ((struct s_1406e9390_3 *)(*(ptr_u *)v5));
    memset(((void *)(v11)), 0, v9);
    v15 = shl32(a1->f0x50_32, v6);
    v16 = (struct s_141054c00_3 *)a5;
    v17 = (struct s_141054c00_32 *)a1->f0x98_64;
    v18 = v1 + 28;
    *(uint32_u *)v18 = shl32(a1->f0x58_32, v8);
    if (v17 != NULL) {
        sub_145385260(((struct s_1428c1cb0_0 *)(((char *)((void *)v17)) + 24)), ((void *)(*(uint64_u *)v2)), ((void *)(v10)));
        sub_1406ea2a0(v17->f0x5c_32, ((void *)(v17->f0x60_64)), ((struct s_1405668f0_0 *)(v14)), ((void *)(v10)));
        sub_145385490(((struct s_1418f43c0_0 *)(v17->f0x68_64)), ((struct s_1400716e0_0 *)(v16)), ((void *)(v10)));
        sub_1406e9f70(((struct s_140653e50_1 *)(v17->f0x70_64)), ((struct s_1406e9f70_1 *)(v14->f0x10_64)), v3, ((void *)(v10)));
    }
    v19 = a1->f0x8c_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = (void *)a1->f0x90_64;
        v21 = v1 + 48;
        *(ptr_u *)v21 = ((char *)(v20)) + (uint64_t)v19 * 24;
        for (;;) {
            v22 = *(uint64_u *)v20;
            v23 = *(uint64_u *)(((char *)(v20)) + 8);
            if (v22 == 0) {
                ((fn_t)v23)(v10, v15);
            } else {
                ((fn_t)v23)(v22, v10, v15);
            }
            v20 = ((char *)(v20)) + 24;
            if ((uint64_t)v20 == *(uint64_u *)v21) break;
        }
    }
    v24 = a1->f0xc8_64;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = a1->f0x0_64;
        v26 = a1->f0x98_64;
        v27 = a1->f0xc0_64;
        if (v27 == 0) {
            v28 = *(uint64_u *)v2;
            *(uint64_u *)(v11 - 16) = v25;
            *(uint32_u *)(v11 - 8) = v3;
            *(ptr_u *)(v11 - 24) = v16;
            *(ptr_u *)v12 = v14;
            v29 = ((fn_t)v24)(v10, v15, v26, v28);
        } else {
            v30 = *(uint64_u *)v2;
            *(uint64_u *)(v11 - 24) = v25;
            *(uint32_u *)(v11 - 16) = v3;
            *(ptr_u *)v12 = v16;
            *(ptr_u *)(v11 - 40) = v14;
            *(uint64_u *)(v11 - 48) = v30;
            v29 = ((fn_t)v24)(v27, v10, v15, v26);
        }
        if ((uint8_t)v29 == 0) {
            v31 = a1->f0xe8_64;
            if (v31 == 0) {
                return 0;
            }
            v32 = a1->f0xe0_64;
            if (v32 == 0) {
                v33 = *(uint64_u *)v13;
                v34 = *(uint32_u *)v18;
                ((fn_t)v31)(v33, v34, v3);
            } else {
                v33 = *(uint64_u *)v13;
                v34 = *(uint32_u *)v18;
                ((fn_t)v31)(v32, v33, v34, v3);
            }
            v35 = (uint32_t)v34;
            v36 = 0;
            goto L_b27;
        }
    }
    v37 = ((char *)((void *)a1)) + 32;
    if (a1->f0x60_16 == 7) {
        sub_145384fe0(((void *)(v10)), a1->f0x50_32 >> 1, ((void *)(v10)));
    }
    v33 = *(uint64_u *)v13;
    sub_141055530(((struct s_141055530_0 *)(v37)), ((void *)(v10)), ((void *)(v33)));
    if (__builtin_expect(!!(a1->f0x62_16 == 7), 0)) {
        sub_141054fe0(((void *)(v33)), a1->f0x58_32 >> 1, ((void *)(v33)));
    }
    v38 = a1->f0xd8_64;
    v35 = *(uint32_u *)v18;
    v36 = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
    if (v38 != 0) {
        v39 = a1->f0xd0_64;
        if (__builtin_expect(!!(v39 == 0), 0)) {
            v40 = ((fn_t)v38)(*(uint64_u *)v13, *(uint32_u *)v18, v35);
        } else {
            v40 = ((fn_t)v38)(v39, *(uint64_u *)v13, *(uint32_u *)v18);
        }
        if ((uint8_t)v40 == 0) {
            v41 = a1->f0xe8_64;
            if (v41 != 0) {
                v42 = a1->f0xe0_64;
                if (v42 == 0) {
                    v33 = *(uint64_u *)v13;
                    v43 = *(uint32_u *)v18;
                    ((fn_t)v41)(v33, v43, v3);
                } else {
                    v33 = *(uint64_u *)v13;
                    v43 = *(uint32_u *)v18;
                    ((fn_t)v41)(v42, v33, v43, v3);
                }
                v35 = (uint32_t)v43;
                goto L_b27;
            }
        }
        v33 = *(uint64_u *)v13;
        v35 = *(uint32_u *)v18;
    L_b27:;
    }
    v44 = *(ptr_u *)v2;
    *(ptr_u *)(v11 - 16) = v14;
    sub_141055490(a1, ((void *)(v33)), v35, v44, __unset(stack_28));
    return v36;
}

void sub_141054fe0(void *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = ((a2 + 7) & 0xfffffff8) - 8;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   v2,   a1,   &v3,   &v4);
            *(v256_u *)(((char *)(a3)) + (v2 << 2)) = concat256_128(v3, v4);
            v2 = v2 - 8;
        } while (v2 != -8);
    }
    return;
}

uint64_t sub_141055010(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144ee4200_0 *v3;
    uint8_t local_29;

    v1 = a9;
    v2 = a8;
    v3 = (struct s_144ee4200_0 *)a7;
    if (v3 != NULL) {
        local_29 = 0;
        sub_144ee4200(v3, 0x2deefadda95fc9f7, &local_29);
        if (__builtin_expect(!!(local_29 != 0), 0)) {
            return 0;
        }
    }
    v4 = sub_1454e9e60(__noarg, a2, __noarg, __noarg, __noarg, __noarg, __noarg, v2, v1);
    return v4;
}

int32_t sub_141055090(struct s_141055090_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v8, v13, v14, v15;
    void *v2, *v4, *v5, *v6;
    uint64_t v3, v7, v10, v11, v12;
    struct s_141055090_32 *v9;
    uint8_t local_98[16];
    uint8_t local_88[88];

    if (a1->f0x20_64 != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v3;
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) break;
            if ((uint8_t)VCALL(v5, 1)(v5)   == 0) break;
            v6 = *(ptr_u *)v4;
            if ((uint8_t)VCALL(v6, 2)(v6)   == 0) break;
            v3 = v3 + 16;
            if ((uint64_t)v1 << 4 == v3) {
                v7 = a1->f0x18_64;
                v8 = a1->f0x14_32;
                *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
                *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                if (v8 == 0) {
                    v9 = NULL;
                    goto L_b14;
                }
                v10 = (uint64_t)v8 << 4;
                do {
                    v11 = *(uint64_u *)&g_1498fa7e0;
                    v12 = *(uint64_u *)&g_1498fa7e8;
                    if (__builtin_expect(!!(v11 == 0), 0)) {
                        ((fn_t)v12)(local_98, v7);
                    } else {
                        ((fn_t)v12)(v11, local_98, v7);
                    }
                    sub_1406ead40(((struct s_1406ead40_0 *)(local_88)), ((struct s_1406ead40_1 *)(*(uint64_u *)local_98)), *(uint64_u *)&local_98[8]);
                    v7 = v7 + 16;
                    v10 = v10 - 16;
                } while (v10 != 0);
                v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_88[40]));
                goto L_b14;
            }
        }
        return 0;
    }
    *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v9 = NULL;
L_b14:
    sub_141058b60(((struct s_141058b60_0 *)(((char *)((void *)a1)) + 32)), ((struct s_141058b60_1 *)(local_88)));
    v13 = ((uint64_t)&a1->f0x20_64 & 0xffffffffffffff00) | (uint8_t)(a1->f0x20_64 != 0);
    if (v9 != NULL) {
        v14 = v9->f0x8_32;
        v9->f0x8_32 = v14 - 1;
        if (v14 == 1) {
            VCALL(v9, 1)(v9);
            v15 = v9->f0xc_32;
            v9->f0xc_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    return v13;
}

void sub_141055210(struct s_141055210_0 *a1, struct s_141055210_1 *a2, struct s_1406ea850_2 *a3)
{
    uint64_t v1;
    struct s_141055210_32 *v2, *v8;
    struct class_1465605e8 *v3;
    struct s_141055210_33 *v4;
    void *v5, *v6, *v11;
    uint32_t v7, v12;
    struct class_1465605e8 *v9;
    struct s_141055210_34 *v10;
    uint64_t local_48;

    v1 = a2->f0x28_64;
    if (__builtin_expect(!!(v1 == a1->f0xb8_64), 1)) {
        return;
    }
    a1->f0xb8_64 = v1;
    local_48 = (uint64_t)a3;
    v2 = (struct s_141055210_32 *)a1->f0x0_64;
    if (v2->f0x1c_32 != 0 || v2->f0x5c_32 != 0 || v2->f0x9c_32 != 0 || v2->f0xdc_32 != 0) {
        v3 = (struct class_1465605e8 *)sub_144f97130(120);
        if (v3 == NULL) {
            v4 = (struct s_141055210_33 *)a1->f0x98_64;
            if (v4 == NULL) goto L_b7;
            v5 = ((char *)((void *)a1)) + 152;
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v3))->ctor_14();
            v3->f0x10_32 = 0;
            v3->vt = ((struct class_1465605e8_vtbl *)((void *)&g_1465605e8));
            sub_1453856f0(((struct s_1420a21e0_0 *)(((char *)((void *)v3)) + 24)), a2, ((struct s_1453856f0_2 *)(((char *)((void *)v2)) + 24)));
            sub_1406ea850(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 88)), ((struct s_1406ea850_1 *)(((char *)((void *)v2)) + 88)), a3);
            sub_1406e9f30(((char *)((void *)v3)) + 104, ((struct s_140040480_32 *)(((char *)((void *)v2)) + 152)));
            sub_1406e9f50(((char *)((void *)v3)) + 112, ((struct s_140050480_35 *)(((char *)((void *)v2)) + 200)));
            v4 = (struct s_141055210_33 *)a1->f0x98_64;
            if ((void *)v4 == v3) goto L_b7;
            v3->f0x10_32 = v3->f0x10_32 + 1;
            if (v4 == NULL) {
                v6 = ((char *)((void *)a1)) + 152;
                *(ptr_u *)v6 = v3;
                goto L_b7;
            }
            v5 = ((char *)((void *)a1)) + 152;
        }
        v7 = v4->f0x10_32;
        v4->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        *(ptr_u *)v5 = v3;
    }
L_b7:
    v8 = (struct s_141055210_32 *)a1->f0x0_64;
    if (v8->f0xec_32 != 0 || v8->f0x12c_32 != 0 || v8->f0x9c_32 != 0 || v8->f0x1ac_32 != 0) {
        v9 = (struct class_1465605e8 *)sub_144f97130(120);
        if (v9 == NULL) {
            v10 = (struct s_141055210_34 *)a1->f0xb0_64;
            if (v10 == NULL) {
                return;
            }
            v11 = ((char *)((void *)a1)) + 176;
        } else {
            ((struct class_146209118 *)((struct class_146209118 *)v9))->ctor_14();
            v9->f0x10_32 = 0;
            v9->vt = ((struct class_1465605e8_vtbl *)((void *)&g_1465605e8));
            sub_1453856f0(((struct s_1420a21e0_0 *)(((char *)((void *)v9)) + 24)), a2, ((struct s_1453856f0_2 *)(((char *)((void *)v8)) + 232)));
            sub_1406ea850(((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 88)), ((struct s_1406ea850_1 *)(((char *)((void *)v8)) + 296)), a3);
            sub_1406e9f30(((char *)((void *)v9)) + 104, ((struct s_140040480_32 *)(((char *)((void *)v8)) + 360)));
            sub_1406e9f50(((char *)((void *)v9)) + 112, ((struct s_140050480_35 *)(((char *)((void *)v8)) + 408)));
            v10 = (struct s_141055210_34 *)a1->f0xb0_64;
            if ((void *)v10 == v9) {
                return;
            }
            v9->f0x10_32 = v9->f0x10_32 + 1;
            if (v10 == NULL) {
                v11 = ((char *)((void *)a1)) + 176;
                *(ptr_u *)v11 = v9;
                return;
            }
            v11 = ((char *)((void *)a1)) + 176;
        }
        v12 = v10->f0x10_32;
        v10->f0x10_32 = v12 - 1;
        if (v12 != 1) {
            *(ptr_u *)v11 = v9;
            return;
        }
        VCALL(v10, 0)(v10, 1);
        *(ptr_u *)v11 = v9;
        return;
    }
    return;
}

void sub_141055490(struct s_141055490_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1410556e0_3 *v1;
    struct s_141055490_32 *v2;
    uint32_t v3;
    void *v4, *v5;
    uint64_t v6, v7;

    v1 = (struct s_1410556e0_3 *)a5;
    v2 = (struct s_141055490_32 *)a1->f0xb0_64;
    if (v2 != NULL) {
        sub_1454e9ec0(((struct s_1428c1cb0_0 *)(((char *)((void *)v2)) + 24)), a2, a4);
        sub_1410556e0(v2->f0x5c_32, ((void *)(v2->f0x60_64)), a2, v1);
    }
    v3 = a1->f0xa4_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (void *)a1->f0xa8_64;
    v5 = v4;
    for (;;) {
        v6 = *(uint64_u *)v5;
        v7 = *(uint64_u *)(((char *)(v5)) + 8);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(a2, a3);
        } else {
            ((fn_t)v7)(v6, a2, a3);
        }
        v5 = ((char *)(v5)) + 24;
        if ((uint64_t)v5 == (uint64_t)v4 + (uint64_t)v3 * 24) break;
    }
    return;
}

void sub_141055530(struct s_141055530_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v9;
    struct s_141055530_34 *v2, *v5;
    void *v3, *v6, *v7, *v10, *v11;
    struct s_141055530_0 *v8;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x44_32;
    v2 = ((struct s_141055530_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (__builtin_expect(!!(v2->f0xfbc_32 < v1), 0)) {
        if (v2->f0xfb8_32 < v1) {
            sub_140ec1490(((struct s_140003fc0_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4024)), v1);
        }
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v3 + 4028) = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v4 = a1->f0x48_32;
    v5 = ((struct s_141055530_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (__builtin_expect(!!(v5->f0xfcc_32 < v4), 0)) {
        if (v5->f0xfc8_32 < v4) {
            sub_140ec1490(((struct s_140003fc0_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4040)), v4);
        }
    }
    v6 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v6 + 4044) = v4;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4048);
    v8 = a1;
    v9 = 0;
    do {
        if (v8->f0x20_64 != 0) {
            v10 = ((char *)(v7)) + v8->f0x14_32;
        } else {
            v10 = a3;
        }
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v11 = ((char *)(v7)) + v8->f0x10_32;
        } else {
            v11 = a2;
        }
        sub_141055e90(((struct s_141055e90_0 *)(v8->f0x0_64)), ((uint64_t)(v11)), ((uint64_t)(a2)), ((uint64_t)(v10)), *(uint64_u *)(a1->f0x60_64 + ((uint64_t)v9 << 4) + 8), v8->f0x8_64);
        v8 = (struct s_141055530_0 *)v8->f0x20_64;
        v9 = v9 + 1;
    } while (v8 != NULL);
    return;
}

void sub_1410556e0(uint32_t a1, void *a2, void *a3, struct s_1410556e0_3 *a4)
{
    uint64_t v1, v38;
    void *v2, *v3, *v6;
    uint32_t v4, v9;
    uint128_t v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    int8_t v7;
    uint8_t v37;
    uint8_t local_138[96];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = ((char *)(a2)) + v1;
        v3 = ((char *)(v2)) + 4;
        v4 = *(uint32_u *)v3;
        if (v4 != -1) {
            v5 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(((char *)(v2)) + 8) << 2));
            v6 = ((char *)(v2)) + 14;
            v7 = *(uint8_t *)v6;
            v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(((char *)(v2)) + 10) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(a3)) + ((uint64_t)*(uint16_u *)(((char *)(v2)) + 12) << 2)), 0, 1, 4, 3), v5, 0, 1, 2, 4);
            v9 = *(uint32_u *)v2;
            v10 = v_shuffle32x4(insert128(insert128((uint128_t)-((uint32_t)(uint8_t)v7 & 1), (uint32_t)((int8_t)(v7 << 6) >> 7), 32, 32), (uint32_t)((int8_t)(v7 << 5) >> 7), 64, 32), 0, 0, 1, 2, 7);
            if (__builtin_expect(!!(v9 == 0xf791a95f), 0)) {
                if (__builtin_expect(!!(v7 > -1), 0)) {
                    sub_144e3cb70(a4, local_138, v4);
                    v11 = 0;
                    v12 = *(uint128_t *)local_138;
                } else {
                    sub_141055e20(((void *)(a4->f0x0_64)), ((void *)(a4->f0x8_64)), local_138, v4);
                    v11 = *(uint128_t *)local_138;
                    v12 = v11;
                }
                *(uint128_t *)local_138 = v_select32x4(v10, v_fadd32x4(v8, v11), v12);
                sub_144e53440(((void *)(a4->f0x0_64)), ((void *)(a4->f0x18_64)), *(uint32_u *)v3, local_138);
            } else if (v9 != 0x98e1750c) {
                if (__builtin_expect(!!(v9 == 0x7aaa9f60), 0)) {
                    if (__builtin_expect(!!(v7 > -1), 0)) {
                        sub_1451f8bc0(a4, local_138, v4);
                        v13 = 0;
                        v14 = *(uint128_t *)local_138;
                    } else {
                        sub_141055e70(((void *)(a4->f0x0_64)), ((void *)(a4->f0x8_64)), local_138, v4);
                        v13 = *(uint128_t *)local_138;
                        v14 = v13;
                    }
                    *(uint128_t *)local_138 = v_select32x4(v10, v_fadd32x4(v8, v13), v14);
                    sub_1450ebe50(((void *)(a4->f0x0_64)), ((void *)(a4->f0x18_64)), *(uint32_u *)v3, local_138);
                }
            } else {
                if (__builtin_expect(!!(v7 > -1), 0)) {
                    sub_144eaada0(a4, local_138, v4);
                    v15 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_138);
                    v16 = v_fmul32x4(v15, v15);
                    v17 = v_shuffle32x4(v15, v15, 3, 3, 7, 7);
                    *(uint128_t *)&local_138[32] = v17;
                    v18 = v_fmuladd32x4(v15, v17, v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 4, 4), v_shuffle32x4(v15, v15, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                    v19 = (uint32_t)v15;
                    *(uint128_t *)&local_138[48] = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v16, v_shuffle32x4(v16, v16, 1, 1, 5, 5)));
                    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v18, v18)));
                    v21 = rsqrtps(v20);
                    *(uint128_t *)&local_138[16] = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20), *(uint128_u *)&local_138[48], 4, 1, 6, 7);
                    v22 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v18, v18, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v23 = v_shuffle32x4(0, v22, 4, 1, 2, 3);
                    v24 = v_select32x4(v23, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v18);
                    *(uint128_t *)&local_138[48] = v_select32x4(v22, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v25 = v_select32x4(v23, *(uint128_u *)&local_138[32], *(uint128_t *)&local_138[16]);
                    v26 = rcpps(v25);
                    *(uint128_t *)&local_138[32] = v25;
                    *(uint128_t *)&local_138[16] = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v24);
                    v28 = rcpps(v27);
                    v29 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v30 = v_select32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v27);
                    v31 = v_fmul32x4(v30, v30);
                    v32 = v_fmul32x4(v31, v31);
                    *(uint128_t *)&local_138[80] = v_fadd32x4(v29 & ((v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v30);
                    *(uint128_t *)&local_138[64] = v_fmul32x4(v31, v30);
                    v33 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(*(uint128_t *)&local_138[64], v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), *(uint128_u *)&local_138[80]));
                    v34 = *(uint128_t *)&local_138[16];
                    v35 = *(uint128_t *)&local_138[32];
                    v36 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v35, v34), v_select32x4(v_fcmp_olt32x4(0, v24), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v35, v34), v_fadd32x4(v33, v_select32x4(v_fcmp_olt32x4(v24, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v33)), *(uint128_u *)&local_138[48]);
                    v37 = *(uint8_t *)v6 >> 7;
                    v38 = *(uint32_u *)v3;
                } else {
                    v36 = 0;
                    v37 = 1;
                    v38 = v4;
                }
                v39 = v_select32x4(v10, v_fmul32x4(v8, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v36);
                v40 = v_fmul32x4(v39, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v42 = v_sitof32x4(v41);
                v43 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v42, v_fmuladd32x4(v42, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v44 = v_fmul32x4(v43, v43);
                v45 = v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v46 = v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v43);
                v47 = v41 & u128(0x100000001, 0x100000001);
                v48 = v_select32x4(v_eq32x4(v47, 0), v46, v45);
                v49 = v_select32x4(v_sub32x4(0, v47), v46, v45);
                v50 = v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                v51 = v_select32x4(v_eq32x4(v_sub32x4(v41, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
                v52 = (uint32_t)v50;
                v53 = (uint32_t)v51;
                v54 = v_shuffle32x4(v50, v51, 2, 2, 6, 6);
                v55 = v_shuffle32x4(v51, v50, 2, 2, 6, 6);
                v56 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v51, 1, 1, 5, 5), v_shuffle32x4(v53, v53, 0, 0, 0, 0)), v_shuffle32x4(v54, v54, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v51, v50, 1, 1, 5, 5)), v_shuffle32x4(v55, v55, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                if (v37 != 0) {
                    sub_141055e00(((void *)(a4->f0x0_64)), ((void *)(a4->f0x8_64)), local_138, v38);
                    v57 = *(uint32_u *)&local_138[12];
                    v58 = *(uint32_u *)local_138;
                    v59 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v60 = *(uint32_u *)&local_138[4];
                    v61 = *(uint32_u *)&local_138[8];
                    v62 = v_shuffle32x4(v59, v56, 0, 5, 2, 7);
                    v63 = v_shuffle32x4(v59, v56, 4, 1, 2, 7);
                    v56 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle64x2(v56, v59, 1, 2), v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v62, v62, 3, 2, 5, 4), v_fmul32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
                    v38 = *(uint32_u *)v3;
                }
                *(uint128_t *)local_138 = v56;
                sub_1450169c0(((void *)(a4->f0x0_64)), ((void *)(a4->f0x18_64)), (uint32_t)v38, local_138);
            }
        }
        v1 = v1 + 16;
        if ((uint64_t)a1 << 4 == v1) break;
    }
    return;
}

void sub_141055e00(void *a1, void *a2, void *a3, uint32_t a4)
{
    *(uint128_t *)a3 = *(uint128_t *)sub_141055e40(a1, a2, a4);
    return;
}

void sub_141055e20(void *a1, void *a2, void *a3, uint32_t a4)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(sub_141055e40(a1, a2, a4))) + 16);
    return;
}

void *sub_141055e40(void *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 12;
    return (void *)(((uint32_t)*(uint16_u *)(((char *)(v1)) + 42) & 0x7ff) * 80 + *(uint64_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)*(uint16_u *)(((char *)(v1)) + 40) & 0x3f) << 3) + 24) + 40));
}

void sub_141055e70(void *a1, void *a2, void *a3, uint32_t a4)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(sub_141055e40(a1, a2, a4))) + 32);
    return;
}

uint64_t sub_141055e90(struct s_141055e90_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    void *v1, *v41, *v47, *v51, *v53, *v54, *v58, *v60, *v61, *v80, *v88, *v96, *v104, *v285, *v319, *v335,
        *v336, *v339, *v340, *v347, *v348, *v351, *v352, *v359, *v360, *v363, *v364, *v371, *v372, *v375,
        *v376, *v383, *v384, *v387, *v388, *v395, *v396, *v399, *v400, *v407, *v408, *v411, *v412, *v419,
        *v420, *v423, *v424, *v431, *v432, *v435, *v436, *v443, *v444, *v447, *v448, *v461, *v466, *v467,
        *v469, *v476, *v477, *v479, *v489, *v501, *v504, *v512, *v520, *v522, *v530, *v539, *v550, *v558,
        *v559, *v568, *v569, *v579, *v580, *v591, *v595, *v619, *v626, *v627, *v647, *v648, *v649, *v651,
        *v655, *v657, *v658, *v659, *v660, *v661, *v670, *v672, *v676, *v678, *v679, *v681, *v682, *v683,
        *v684, *v685, *v693, *v695, *v696, *v698, *v703, *v704, *v709, *v710, *v718, *v737, *v738, *v740,
        *v748, *v749, *v750, *v761, *v765, *v766, *v768, *v775, *v777, *v778, *v780, *v788, *v790, *v791,
        *v793;
    uint64_t v2, v4, v6, v8, v10, v33, v34, v35, v40, v46, v81, v82, v84, v89, v90, v92, v97, v98, v100,
        v105, v106, v108, v129, v135, v166, v178, v179, v206, v212, v243, v255, v256, v284, v287, v290,
        v318, v321, v324, v334, v346, v358, v370, v382, v394, v406, v418, v430, v442, v457, v459, v465,
        v474, v487, v503, v505, v510, v521, v523, v528, v529, v532, v537, v549, v551, v552, v557, v561,
        v566, v567, v571, v578, v582, v584, v585, v586, v592, v597, v620, v621, v635, v637, v638, v639,
        v654, v666, v669, v677, v694, v712, v713, v714, v736, v752, v760, v762, v763, v764, v774, v776,
        v781, v787, v789, v794;
    struct s_141055e90_34 *v3;
    struct s_141055e90_35 *v5;
    uint8_t v7, v128, v165, v205, v242, v289, v323, v583, v711;
    uint32_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v36, v37, v38, v39, v42, v43, v44, v45, v48, v49, v50, v52, v55, v56,
        v57, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v83, v85, v86, v87, v91, v93, v94, v95, v99, v101, v102, v103, v107, v110, v111, v112, v113,
        v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v126, v127, v130, v131, v132, v133,
        v134, v136, v137, v139, v140, v141, v143, v144, v145, v147, v148, v149, v150, v152, v153, v154,
        v155, v156, v158, v159, v160, v161, v162, v163, v164, v167, v168, v169, v170, v171, v172, v173,
        v174, v176, v177, v181, v183, v184, v185, v187, v188, v189, v190, v192, v193, v194, v195, v196,
        v198, v199, v200, v201, v202, v203, v204, v207, v208, v209, v210, v211, v213, v214, v216, v217,
        v218, v220, v221, v222, v224, v225, v226, v227, v229, v230, v231, v232, v233, v235, v236, v237,
        v238, v239, v240, v241, v244, v245, v246, v247, v248, v249, v250, v251, v253, v254, v258, v260,
        v261, v262, v264, v265, v266, v267, v269, v270, v271, v272, v273, v275, v276, v277, v279, v280,
        v281, v282, v283, v286, v288, v293, v294, v295, v296, v298, v299, v300, v301, v303, v304, v305,
        v306, v307, v309, v310, v311, v313, v314, v315, v316, v317, v320, v322, v327, v328, v329, v330,
        v331, v332, v333, v337, v338, v341, v342, v343, v344, v345, v349, v350, v353, v354, v355, v356,
        v357, v361, v362, v365, v366, v367, v368, v369, v373, v374, v377, v378, v379, v380, v381, v385,
        v386, v389, v390, v391, v392, v393, v397, v398, v401, v402, v403, v404, v405, v409, v410, v413,
        v414, v415, v416, v417, v421, v422, v425, v426, v427, v428, v429, v433, v434, v437, v438, v439,
        v440, v441, v445, v446, v449, v450, v451, v452, v453, v454, v455, v456, v458, v462, v463, v464,
        v468, v470, v471, v472, v473, v478, v480, v481, v482, v483, v484, v485, v486, v488, v490, v491,
        v492, v493, v494, v495, v496, v497, v498, v499, v500, v502, v506, v507, v508, v509, v511, v513,
        v514, v515, v516, v517, v518, v519, v524, v525, v526, v527, v531, v533, v534, v535, v536, v538,
        v540, v541, v542, v543, v544, v545, v546, v547, v548, v553, v554, v555, v556, v560, v562, v563,
        v564, v565, v570, v572, v573, v574, v575, v576, v577, v581, v587, v588, v589, v590, v593, v594,
        v617, v618, v622, v623, v624, v625, v628, v629, v630, v631, v632, v633, v634, v636, v640, v641,
        v642, v643, v644, v645, v646, v650, v652, v653, v656, v663, v664, v665, v667, v668, v671, v673,
        v674, v675, v680, v686, v687, v688, v689, v690, v691, v692, v697, v699, v700, v701, v702, v705,
        v706, v707, v708, v715, v716, v717, v719, v720, v721, v722, v723, v724, v725, v726, v727, v728,
        v729, v730, v731, v732, v733, v734, v735, v739, v741, v742, v743, v744, v745, v746, v747, v751,
        v753, v754, v755, v756, v757, v758, v759, v767, v769, v770, v771, v772, v773, v779, v782, v783,
        v784, v785, v786, v792;
    uint16_t v109, v114, v120, v142, v146, v151, v157, v182, v186, v191, v197, v219, v223, v228, v234,
        v259, v263, v268, v274, v278, v291, v292, v297, v302, v308, v312, v325, v326, v460, v475;
    bool v138, v175, v215, v252;
    uint128_t v180, v257, v598, v599, v606, v608, v609, v610, v611, v615, v616;
    v256_t v596, v600, v601, v602, v603, v604, v605, v607, v612, v613, v614;
    struct s_143eee2b0_3 *v662;
    uint8_t local_a8[96];
    uint64_t local_48;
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
    v1 = (void *)a6;
    v2 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
    }
    v3 = ((struct s_141055e90_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_a8[32] = a2;
    *(uint64_u *)&local_a8[40] = a3;
    v4 = v3->f0xfc0_64;
    *(uint64_u *)&local_a8[48] = *(uint64_u *)(((char *)(v1)) + 24);
    *(uint64_u *)&local_a8[56] = v4;
    *(uint64_u *)&local_a8[64] = v2;
    *(uint64_u *)&local_a8[80] = v4;
    *(uint64_u *)&local_a8[88] = v2;
    *(uint64_u *)&local_a8[72] = a4;
    local_48 = a4;
    v5 = (struct s_141055e90_35 *)a1->f0x18_64;
    v6 = (uint64_t)local_a8;
    for (;;) {
        v7 = v5->f0x0_8;
        if (v7 > 96) goto continue_b348;
        v8 = *(int32_u *)(g_14675be4c + ((uint64_t)v7 << 2)) + (uint64_t)g_14675be4c;
        switch ((uint64_t)v7) {
        case 0:
            return v8;
        case 1:
            v9 = v5->f0x4_32;
            memset(((void *)((v9 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v9 & 7) << 3) - 40))), 0, (uint64_t)v5->f0xc_32 << 1);
            v10 = v6 - 32;
            xmm0 = __clobbered_xmm0;
            goto L_b347;
        case 2: case 79:
            v11 = v5->f0x8_32;
            v12 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143eec9b0)((v12 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v12 & 7) << 3) - 40), (v11 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v11 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 3: case 80:
            v13 = v5->f0x8_32;
            v14 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143eec9f0)((v14 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v14 & 7) << 3) - 40), (v13 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v13 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 4: case 81:
            v15 = v5->f0x8_32;
            v16 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143eecb20)((v16 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v16 & 7) << 3) - 40), (v15 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v15 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 5: case 82:
            v17 = v5->f0x8_32;
            v18 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143eecb90)((v18 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v18 & 7) << 3) - 40), (v17 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v17 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 6: case 83:
            v19 = v5->f0x8_32;
            v20 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_1455c7fc0)((v20 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v20 & 7) << 3) - 40), (v19 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v19 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 7:
            v21 = v5->f0x8_32;
            v22 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143eefc50)((v22 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v22 & 7) << 3) - 40), (v21 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v21 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 8: case 84:
            v23 = v5->f0x8_32;
            v24 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_1455c8260)((v24 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v24 & 7) << 3) - 40), (v23 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v23 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 9: case 85:
            v25 = v5->f0x8_32;
            v26 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef00c0)((v26 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v26 & 7) << 3) - 40), (v25 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v25 & 7) << 3) - 64), v5->f0xc_32, v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 10: case 86:
            v27 = v5->f0x8_32;
            v28 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143eefe10)((v28 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v28 & 7) << 3) - 40), (v27 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v27 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 11: case 87:
            v29 = v5->f0x8_32;
            v30 = v5->f0x4_32;
            v31 = v5->f0x10_32;
            v32 = v5->f0xc_32;
            v33 = (v29 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v29 & 7) << 3) - 64);
            v34 = (v30 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v30 & 7) << 3) - 40);
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0220)(v34, v33, v32, v31, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 12: case 88:
            v36 = v5->f0x8_32;
            v37 = v5->f0x4_32;
            v38 = v5->f0x10_32;
            v39 = v5->f0xc_32;
            v40 = (v36 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v36 & 7) << 3) - 64);
            v41 = (void *)((v37 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v37 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0270)(v41, v40, v39, v38, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 13: case 89:
            v42 = v5->f0x8_32;
            v43 = v5->f0x4_32;
            v44 = v5->f0x10_32;
            v45 = v5->f0xc_32;
            v46 = (v42 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v42 & 7) << 3) - 64);
            v47 = (void *)((v43 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v43 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0330)(v47, v46, v45, v44, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 14:
            v48 = v5->f0x8_32;
            v49 = v5->f0xc_32;
            v50 = v5->f0x10_32;
            v51 = (void *)((v48 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v48 & 7) << 3) - 64));
            v52 = v5->f0x4_32;
            v53 = (void *)((v49 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v49 & 7) << 3) - 40));
            v54 = (void *)((v52 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v52 & 7) << 3) - 40));
            *(uint8_t *)(v6 - 8) = v5->f0x14_8;
            *(uint16_u *)(v6 - 16) = (uint16_t)(v50 >> 16);
            sub_143ef03d0(v54, ((struct s_14395d500_36 *)(v53)), v51, (uint16_t)v50, __unset(stack_28), __unset(stack_30));
            v35 = v6 - 48;
            xmm0 = __clobbered_xmm0;
            goto L_b342;
        case 15:
            v55 = v5->f0x8_32;
            v56 = v5->f0xc_32;
            v57 = v5->f0x10_32;
            v58 = (void *)((v55 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v55 & 7) << 3) - 64));
            v59 = v5->f0x4_32;
            v60 = (void *)((v56 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v56 & 7) << 3) - 40));
            v61 = (void *)((v59 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v59 & 7) << 3) - 40));
            *(uint16_u *)(v6 - 8) = v5->f0x14_16;
            *(uint16_u *)(v6 - 16) = (uint16_t)(v57 >> 16);
            sub_143ef0530(v61, ((struct s_143ef0530_1 *)(v60)), v58, (uint16_t)v57, __unset(stack_28), __unset(stack_30));
            v35 = v6 - 48;
            xmm0 = __clobbered_xmm0;
            goto L_b342;
        case 16:
            v62 = v5->f0xc_32;
            v63 = v5->f0x8_32;
            v64 = v5->f0x4_32;
            sub_140c57840(((void *)((v64 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v64 & 7) << 3) - 40))), ((void *)((v63 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v63 & 7) << 3) - 64))), ((void *)((v62 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v62 & 7) << 3) - 64))), v5->f0x10_32);
            v10 = v6 - 32;
            goto L_b347;
        case 17: case 93:
            v65 = v5->f0xc_32;
            v66 = v5->f0x8_32;
            v67 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_1455c83b0)((v67 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v67 & 7) << 3) - 40), (v66 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v66 & 7) << 3) - 64), (v65 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v65 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 18: case 94:
            v68 = v5->f0xc_32;
            v69 = v5->f0x8_32;
            v70 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_1455c8440)((v70 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v70 & 7) << 3) - 40), (v69 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v69 & 7) << 3) - 64), (v68 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v68 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 19: case 95:
            v71 = v5->f0xc_32;
            v72 = v5->f0x8_32;
            v73 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_1455c8500)((v73 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v73 & 7) << 3) - 40), (v72 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v72 & 7) << 3) - 64), (v71 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v71 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 20: case 96:
            v74 = v5->f0xc_32;
            v75 = v5->f0x8_32;
            v76 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef08a0)((v76 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v76 & 7) << 3) - 40), (v75 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v75 & 7) << 3) - 64), (v74 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v74 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 21:
            v77 = v5->f0x10_32;
            v78 = v5->f0xc_32;
            v79 = v5->f0x8_32;
            v80 = (void *)((v77 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v77 & 7) << 3) - 64));
            v81 = (v79 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v79 & 7) << 3) - 64);
            v82 = (v78 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v78 & 7) << 3) - 64);
            v83 = v5->f0x4_32;
            v84 = (v83 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v83 & 7) << 3) - 40);
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0900)(v84, v81, v82, v80, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 22:
            v85 = v5->f0x10_32;
            v86 = v5->f0xc_32;
            v87 = v5->f0x8_32;
            v88 = (void *)((v85 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v85 & 7) << 3) - 64));
            v89 = (v87 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v87 & 7) << 3) - 64);
            v90 = (v86 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v86 & 7) << 3) - 64);
            v91 = v5->f0x4_32;
            v92 = (v91 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v91 & 7) << 3) - 40);
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0970)(v92, v89, v90, v88, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 23:
            v93 = v5->f0x10_32;
            v94 = v5->f0xc_32;
            v95 = v5->f0x8_32;
            v96 = (void *)((v93 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v93 & 7) << 3) - 64));
            v97 = (v95 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v95 & 7) << 3) - 64);
            v98 = (v94 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v94 & 7) << 3) - 64);
            v99 = v5->f0x4_32;
            v100 = (v99 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v99 & 7) << 3) - 40);
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef09e0)(v100, v97, v98, v96, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 24:
            v101 = v5->f0x10_32;
            v102 = v5->f0xc_32;
            v103 = v5->f0x8_32;
            v104 = (void *)((v101 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v101 & 7) << 3) - 64));
            v105 = (v103 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v103 & 7) << 3) - 64);
            v106 = (v102 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v102 & 7) << 3) - 64);
            v107 = v5->f0x4_32;
            v108 = (v107 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v107 & 7) << 3) - 40);
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0a50)(v108, v105, v106, v104, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 25:
            v109 = v5->f0x30_16;
            if (v109 == 0) goto continue_b348;
            v110 = v5->f0x32_16;
            v111 = 0;
            v112 = 0;
            v113 = v110;
            v114 = v109;
            do {
                if ((uint16_t)v110 == 0) {
                    v110 = 0;
                } else {
                    v115 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v111;
                    *(uint32_u *)&local_a8[20] = v115 * v111;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v111;
                    v116 = v5->f0x34_16;
                    v117 = 0;
                    v118 = v116;
                    do {
                        if ((uint16_t)v116 == 0) {
                            v116 = 0;
                        } else {
                            v119 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v117;
                            *(uint32_u *)local_a8 = v119 * v117 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v117 + *(uint32_u *)&local_a8[24];
                            v120 = v5->f0x36_16;
                            v121 = 0;
                            do {
                                if (v120 != 0) {
                                    v122 = v5->f0x18_32 * v121 + *(uint32_u *)local_a8;
                                    v123 = v5->f0x28_32 * v121 + *(uint32_u *)&local_a8[8];
                                    v124 = 0;
                                    do {
                                        v125 = v5->f0x4_32;
                                        v126 = v5->f0x8_32;
                                        v127 = v5->f0xc_32;
                                        v128 = v5->f0x3a_8;
                                        v129 = v125 & 7;
                                        v130 = (v112 << 4) + (v125 & 0xfffffff8);
                                        v131 = v126 & 7;
                                        v132 = ((v5->f0x1c_32 * v124 + v122) << 4) + (v126 & 0xfffffff8);
                                        v133 = v127 & 7;
                                        v134 = ((v5->f0x2c_32 * v124 + v123) << 4) + (v127 & 0xfffffff8);
                                        if (v128 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_1455c83b0)((v130 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v129 << 3) - 40), (v132 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v131 << 3) - 64), (v134 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v133 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                            v135 = v6 - 32;
                                        } else {
                                            v136 = v132 | v131;
                                            v137 = v134 | v133;
                                            v138 = v128 == 1;
                                            v139 = v138 ? v137 : v136;
                                            v140 = v138 ? v136 : v137;
                                            ((void (*)(FD_ANYARGS))sub_1455c83f0)((v130 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v129 << 3) - 40), insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v140 & 7) << 3) - 64) + (v140 >> 3)), 0, 16), (v139 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v139 & 7) << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                            v135 = v6 - 32;
                                        }
                                        v6 = v135 + 32;
                                        v141 = v124 + 1;
                                        v112 = v112 + v5->f0x38_16;
                                        v142 = v5->f0x36_16;
                                        v124 = v141;
                                    } while (v124 < v142);
                                    v118 = v5->f0x34_16;
                                    v120 = v142;
                                }
                                v143 = v121 + 1;
                                v121 = v143;
                            } while (v121 < (uint16_t)v118);
                            v117 = *(uint32_u *)&local_a8[16];
                            v113 = v5->f0x32_16;
                            v116 = v118;
                        }
                        v144 = v117 + 1;
                        v117 = v144;
                    } while (v117 < (uint16_t)v113);
                    v111 = *(uint32_u *)&local_a8[28];
                    v114 = v5->f0x30_16;
                    v110 = v113;
                }
                v145 = v111 + 1;
                v111 = v145;
            } while (v111 < v114);
            goto continue_b348;
        case 26:
            v146 = v5->f0x30_16;
            if (v146 == 0) goto continue_b348;
            v147 = v5->f0x32_16;
            v148 = 0;
            v149 = 0;
            v150 = v147;
            v151 = v146;
            do {
                if ((uint16_t)v147 == 0) {
                    v147 = 0;
                } else {
                    v152 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v148;
                    *(uint32_u *)&local_a8[20] = v152 * v148;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v148;
                    v153 = v5->f0x34_16;
                    v154 = 0;
                    v155 = v153;
                    do {
                        if ((uint16_t)v153 == 0) {
                            v153 = 0;
                        } else {
                            v156 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v154;
                            *(uint32_u *)local_a8 = v156 * v154 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v154 + *(uint32_u *)&local_a8[24];
                            v157 = v5->f0x36_16;
                            v158 = 0;
                            do {
                                if (v157 != 0) {
                                    v159 = v5->f0x18_32 * v158 + *(uint32_u *)local_a8;
                                    v160 = v5->f0x28_32 * v158 + *(uint32_u *)&local_a8[8];
                                    v161 = 0;
                                    do {
                                        v162 = v5->f0x4_32;
                                        v163 = v5->f0x8_32;
                                        v164 = v5->f0xc_32;
                                        v165 = v5->f0x3a_8;
                                        v166 = v162 & 7;
                                        v167 = (v149 << 4) + (v162 & 0xfffffff8);
                                        v168 = v163 & 7;
                                        v169 = ((v5->f0x1c_32 * v161 + v159) << 4) + (v163 & 0xfffffff8);
                                        v170 = v164 & 7;
                                        v171 = ((v5->f0x2c_32 * v161 + v160) << 4) + (v164 & 0xfffffff8);
                                        if (v165 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_1455c8440)((v167 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v166 << 3) - 40), (v169 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v168 << 3) - 64), (v171 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v170 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        } else {
                                            v172 = v169 | v168;
                                            v173 = v171 | v170;
                                            v174 = v5->f0x38_16;
                                            v175 = v165 == 1;
                                            v176 = v175 ? v173 : v172;
                                            v177 = v175 ? v172 : v173;
                                            v178 = (v167 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v166 << 3) - 40);
                                            v179 = (v176 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v176 & 7) << 3) - 64);
                                            v180 = insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v177 & 7) << 3) - 64) + (v177 >> 3)), 0, 16);
                                            *(uint8_t *)(v6 - 16) = v165 != 1;
                                            ((void (*)(FD_ANYARGS))sub_1455c8480)(v178, v180, v179, (v174 + 7) & 0xfffffff8, __unset(stack_28),   &xmm0);
                                        }
                                        v181 = v161 + 1;
                                        v149 = v149 + v5->f0x38_16;
                                        v182 = v5->f0x36_16;
                                        v161 = v181;
                                    } while (v161 < v182);
                                    v155 = v5->f0x34_16;
                                    v157 = v182;
                                }
                                v183 = v158 + 1;
                                v158 = v183;
                            } while (v158 < (uint16_t)v155);
                            v154 = *(uint32_u *)&local_a8[16];
                            v150 = v5->f0x32_16;
                            v153 = v155;
                        }
                        v184 = v154 + 1;
                        v154 = v184;
                    } while (v154 < (uint16_t)v150);
                    v148 = *(uint32_u *)&local_a8[28];
                    v151 = v5->f0x30_16;
                    v147 = v150;
                }
                v185 = v148 + 1;
                v148 = v185;
            } while (v148 < v151);
            goto continue_b348;
        case 27:
            v186 = v5->f0x30_16;
            if (v186 == 0) goto continue_b348;
            v187 = v5->f0x32_16;
            v188 = 0;
            v189 = 0;
            v190 = v187;
            v191 = v186;
            do {
                if (__builtin_expect(!!((uint16_t)v187 == 0), 0)) {
                    v187 = 0;
                } else {
                    v192 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v188;
                    *(uint32_u *)&local_a8[20] = v192 * v188;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v188;
                    v193 = v5->f0x34_16;
                    v194 = 0;
                    v195 = v193;
                    do {
                        if ((uint16_t)v193 == 0) {
                            v193 = 0;
                        } else {
                            v196 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v194;
                            *(uint32_u *)local_a8 = v196 * v194 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v194 + *(uint32_u *)&local_a8[24];
                            v197 = v5->f0x36_16;
                            v198 = 0;
                            do {
                                if (v197 != 0) {
                                    v199 = v5->f0x18_32 * v198 + *(uint32_u *)local_a8;
                                    v200 = v5->f0x28_32 * v198 + *(uint32_u *)&local_a8[8];
                                    v201 = 0;
                                    do {
                                        v202 = v5->f0x4_32;
                                        v203 = v5->f0x8_32;
                                        v204 = v5->f0xc_32;
                                        v205 = v5->f0x3a_8;
                                        v206 = v202 & 7;
                                        v207 = (v189 << 4) + (v202 & 0xfffffff8);
                                        v208 = v203 & 7;
                                        v209 = ((v5->f0x1c_32 * v201 + v199) << 4) + (v203 & 0xfffffff8);
                                        v210 = v204 & 7;
                                        v211 = ((v5->f0x2c_32 * v201 + v200) << 4) + (v204 & 0xfffffff8);
                                        if (v205 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_1455c8500)((v207 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v206 << 3) - 40), (v209 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v208 << 3) - 64), (v211 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v210 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                            v212 = v6 - 32;
                                        } else {
                                            v213 = v209 | v208;
                                            v214 = v211 | v210;
                                            v215 = v205 == 1;
                                            v216 = v215 ? v214 : v213;
                                            v217 = v215 ? v213 : v214;
                                            ((void (*)(FD_ANYARGS))sub_1455c8540)((v207 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v206 << 3) - 40), insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v217 & 7) << 3) - 64) + (v217 >> 3)), 0, 16), (v216 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v216 & 7) << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                            v212 = v6 - 32;
                                        }
                                        v6 = v212 + 32;
                                        v218 = v201 + 1;
                                        v189 = v189 + v5->f0x38_16;
                                        v219 = v5->f0x36_16;
                                        v201 = v218;
                                    } while (v201 < v219);
                                    v195 = v5->f0x34_16;
                                    v197 = v219;
                                }
                                v220 = v198 + 1;
                                v198 = v220;
                            } while (v198 < (uint16_t)v195);
                            v194 = *(uint32_u *)&local_a8[16];
                            v190 = v5->f0x32_16;
                            v193 = v195;
                        }
                        v221 = v194 + 1;
                        v194 = v221;
                    } while (v194 < (uint16_t)v190);
                    v188 = *(uint32_u *)&local_a8[28];
                    v191 = v5->f0x30_16;
                    v187 = v190;
                }
                v222 = v188 + 1;
                v188 = v222;
            } while (v188 < v191);
            goto continue_b348;
        case 28:
            v223 = v5->f0x30_16;
            if (v223 == 0) goto continue_b348;
            v224 = v5->f0x32_16;
            v225 = 0;
            v226 = 0;
            v227 = v224;
            v228 = v223;
            do {
                if ((uint16_t)v224 == 0) {
                    v224 = 0;
                } else {
                    v229 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v225;
                    *(uint32_u *)&local_a8[20] = v229 * v225;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v225;
                    v230 = v5->f0x34_16;
                    v231 = 0;
                    v232 = v230;
                    do {
                        if ((uint16_t)v230 == 0) {
                            v230 = 0;
                        } else {
                            v233 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v231;
                            *(uint32_u *)local_a8 = v233 * v231 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v231 + *(uint32_u *)&local_a8[24];
                            v234 = v5->f0x36_16;
                            v235 = 0;
                            do {
                                if (v234 != 0) {
                                    v236 = v5->f0x18_32 * v235 + *(uint32_u *)local_a8;
                                    v237 = v5->f0x28_32 * v235 + *(uint32_u *)&local_a8[8];
                                    v238 = 0;
                                    do {
                                        v239 = v5->f0x4_32;
                                        v240 = v5->f0x8_32;
                                        v241 = v5->f0xc_32;
                                        v242 = v5->f0x3a_8;
                                        v243 = v239 & 7;
                                        v244 = (v226 << 4) + (v239 & 0xfffffff8);
                                        v245 = v240 & 7;
                                        v246 = ((v5->f0x1c_32 * v238 + v236) << 4) + (v240 & 0xfffffff8);
                                        v247 = v241 & 7;
                                        v248 = ((v5->f0x2c_32 * v238 + v237) << 4) + (v241 & 0xfffffff8);
                                        if (v242 == 0) {
                                            ((void (*)(FD_ANYARGS))sub_143ef08a0)((v244 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v243 << 3) - 40), (v246 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v245 << 3) - 64), (v248 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)v247 << 3) - 64), ((uint32_t)v5->f0x38_16 + 7) & 0xfffffff8,   &xmm0);
                                        } else {
                                            v249 = v246 | v245;
                                            v250 = v248 | v247;
                                            v251 = v5->f0x38_16;
                                            v252 = v242 == 1;
                                            v253 = v252 ? v250 : v249;
                                            v254 = v252 ? v249 : v250;
                                            v255 = (v244 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v243 << 3) - 40);
                                            v256 = (v253 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v253 & 7) << 3) - 64);
                                            v257 = insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v254 & 7) << 3) - 64) + (v254 >> 3)), 0, 16);
                                            *(uint8_t *)(v6 - 16) = v242 != 1;
                                            ((void (*)(FD_ANYARGS))sub_1455c85a0)(v255, v257, v256, (v251 + 7) & 0xfffffff8, __unset(stack_28),   &xmm0);
                                        }
                                        v258 = v238 + 1;
                                        v226 = v226 + v5->f0x38_16;
                                        v259 = v5->f0x36_16;
                                        v238 = v258;
                                    } while (v238 < v259);
                                    v232 = v5->f0x34_16;
                                    v234 = v259;
                                }
                                v260 = v235 + 1;
                                v235 = v260;
                            } while (v235 < (uint16_t)v232);
                            v231 = *(uint32_u *)&local_a8[16];
                            v227 = v5->f0x32_16;
                            v230 = v232;
                        }
                        v261 = v231 + 1;
                        v231 = v261;
                    } while (v231 < (uint16_t)v227);
                    v225 = *(uint32_u *)&local_a8[28];
                    v228 = v5->f0x30_16;
                    v224 = v227;
                }
                v262 = v225 + 1;
                v225 = v262;
            } while (v225 < v228);
            goto continue_b348;
        case 29:
            v263 = v5->f0x30_16;
            if (v263 == 0) goto continue_b348;
            v264 = v5->f0x32_16;
            v265 = 0;
            v266 = 0;
            v267 = v264;
            v268 = v263;
            do {
                if ((uint16_t)v264 == 0) {
                    v264 = 0;
                } else {
                    v269 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v265;
                    *(uint32_u *)&local_a8[20] = v269 * v265;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v265;
                    v270 = v5->f0x34_16;
                    v271 = 0;
                    v272 = v270;
                    do {
                        if ((uint16_t)v270 == 0) {
                            v270 = 0;
                        } else {
                            v273 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v271;
                            *(uint32_u *)local_a8 = v273 * v271 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v271 + *(uint32_u *)&local_a8[24];
                            v274 = v5->f0x36_16;
                            v275 = 0;
                            do {
                                if (v274 != 0) {
                                    v276 = v5->f0x18_32 * v275 + *(uint32_u *)local_a8;
                                    v277 = v5->f0x28_32 * v275 + *(uint32_u *)&local_a8[8];
                                    v278 = v5->f0x38_16;
                                    v279 = 0;
                                    do {
                                        v280 = v5->f0x8_32;
                                        v281 = v5->f0x4_32;
                                        v282 = v5->f0xc_32;
                                        v283 = ((uint32_t)v278 + 7) & 0xfffffff8;
                                        v284 = v280 & 7;
                                        v285 = (void *)((((v266 << 4) + v281) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v281 & 7) << 3) - 40));
                                        v286 = ((v5->f0x1c_32 * v279 + v276) << 4) + (v280 & 0xfffffff8);
                                        v287 = v282 & 7;
                                        v288 = ((v5->f0x2c_32 * v279 + v277) << 4) + (v282 & 0xfffffff8);
                                        v289 = v5->f0x3a_8;
                                        if (__builtin_expect(!!(v289 == 1), 0)) {
                                            ((void (*)(FD_ANYARGS))sub_143ef0c80)(v285, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v284 << 3) - 64) + (v286 >> 3)), 0, 16), (v288 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v287 << 3) - 64), v283,   &xmm0);
                                            v290 = v6 - 32;
                                        } else if (v289 != 0) {
                                            ((void (*)(FD_ANYARGS))sub_143ef0cf0)(v285, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v287 << 3) - 64) + (v288 >> 3)), 0, 16), (v286 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v284 << 3) - 64), v283,   &xmm0);
                                            v290 = v6 - 32;
                                        } else {
                                            ((void (*)(FD_ANYARGS))sub_143ef0af0)(v285, (v286 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v284 << 3) - 64), (v288 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v287 << 3) - 64), v283,   &xmm0);
                                            v290 = v6 - 32;
                                        }
                                        v6 = v290 + 32;
                                        v291 = v5->f0x38_16;
                                        v292 = v5->f0x36_16;
                                        v293 = v279 + 1;
                                        v266 = v266 + v291;
                                        v278 = v291;
                                        v279 = v293;
                                    } while (v279 < v292);
                                    v272 = v5->f0x34_16;
                                    v274 = v292;
                                }
                                v294 = v275 + 1;
                                v275 = v294;
                            } while (v275 < (uint16_t)v272);
                            v271 = *(uint32_u *)&local_a8[16];
                            v267 = v5->f0x32_16;
                            v270 = v272;
                        }
                        v295 = v271 + 1;
                        v271 = v295;
                    } while (v271 < (uint16_t)v267);
                    v265 = *(uint32_u *)&local_a8[28];
                    v268 = v5->f0x30_16;
                    v264 = v267;
                }
                v296 = v265 + 1;
                v265 = v296;
            } while (v265 < v268);
            goto continue_b348;
        case 30:
            v297 = v5->f0x30_16;
            if (v297 == 0) goto continue_b348;
            v298 = v5->f0x32_16;
            v299 = 0;
            v300 = 0;
            v301 = v298;
            v302 = v297;
            do {
                if ((uint16_t)v298 == 0) {
                    v298 = 0;
                } else {
                    v303 = v5->f0x10_32;
                    *(uint32_u *)&local_a8[28] = v299;
                    *(uint32_u *)&local_a8[20] = v303 * v299;
                    *(uint32_u *)&local_a8[24] = v5->f0x20_32 * v299;
                    v304 = v5->f0x34_16;
                    v305 = 0;
                    v306 = v304;
                    do {
                        if ((uint16_t)v304 == 0) {
                            v304 = 0;
                        } else {
                            v307 = v5->f0x14_32;
                            *(uint32_u *)&local_a8[16] = v305;
                            *(uint32_u *)local_a8 = v307 * v305 + *(uint32_u *)&local_a8[20];
                            *(uint32_u *)&local_a8[8] = v5->f0x24_32 * v305 + *(uint32_u *)&local_a8[24];
                            v308 = v5->f0x36_16;
                            v309 = 0;
                            do {
                                if (v308 != 0) {
                                    v310 = v5->f0x18_32 * v309 + *(uint32_u *)local_a8;
                                    v311 = v5->f0x28_32 * v309 + *(uint32_u *)&local_a8[8];
                                    v312 = v5->f0x38_16;
                                    v313 = 0;
                                    do {
                                        v314 = v5->f0x8_32;
                                        v315 = v5->f0x4_32;
                                        v316 = v5->f0xc_32;
                                        v317 = ((uint32_t)v312 + 7) & 0xfffffff8;
                                        v318 = v314 & 7;
                                        v319 = (void *)((((v300 << 4) + v315) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v315 & 7) << 3) - 40));
                                        v320 = ((v5->f0x1c_32 * v313 + v310) << 4) + (v314 & 0xfffffff8);
                                        v321 = v316 & 7;
                                        v322 = ((v5->f0x2c_32 * v313 + v311) << 4) + (v316 & 0xfffffff8);
                                        v323 = v5->f0x3a_8;
                                        if (__builtin_expect(!!(v323 == 1), 0)) {
                                            ((void (*)(FD_ANYARGS))sub_143ef0cf0)(v319, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v318 << 3) - 64) + (v320 >> 3)), 0, 16), (v322 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v321 << 3) - 64), v317,   &xmm0);
                                            v324 = v6 - 32;
                                        } else if (v323 != 0) {
                                            ((void (*)(FD_ANYARGS))sub_143ef0c80)(v319, insert128(xmm0, *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + (v321 << 3) - 64) + (v322 >> 3)), 0, 16), (v320 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v318 << 3) - 64), v317,   &xmm0);
                                            v324 = v6 - 32;
                                        } else {
                                            ((void (*)(FD_ANYARGS))sub_143ef0d60)(v319, (v320 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v318 << 3) - 64), (v322 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + (v321 << 3) - 64), v317,   &xmm0);
                                            v324 = v6 - 32;
                                        }
                                        v6 = v324 + 32;
                                        v325 = v5->f0x38_16;
                                        v326 = v5->f0x36_16;
                                        v327 = v313 + 1;
                                        v300 = v300 + v325;
                                        v312 = v325;
                                        v313 = v327;
                                    } while (v313 < v326);
                                    v306 = v5->f0x34_16;
                                    v308 = v326;
                                }
                                v328 = v309 + 1;
                                v309 = v328;
                            } while (v309 < (uint16_t)v306);
                            v305 = *(uint32_u *)&local_a8[16];
                            v301 = v5->f0x32_16;
                            v304 = v306;
                        }
                        v329 = v305 + 1;
                        v305 = v329;
                    } while (v305 < (uint16_t)v301);
                    v299 = *(uint32_u *)&local_a8[28];
                    v302 = v5->f0x30_16;
                    v298 = v301;
                }
                v330 = v299 + 1;
                v299 = v330;
            } while (v299 < v302);
            goto continue_b348;
        case 31:
            ((void (*)(FD_ANYARGS))sub_1406e9ba0)(  &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 32:
            v331 = v5->f0x10_32;
            if (v331 == 0) goto continue_b348;
            v332 = v5->f0x8_32;
            v333 = v5->f0x4_32;
            v334 = v5->f0x18_32;
            v335 = (void *)((v332 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v332 & 7) << 3) - 64));
            v336 = (void *)((v333 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v333 & 7) << 3) - 40));
            v337 = 0;
            v338 = v331;
            do {
                if ((uint32_t)v334 == 0) {
                    v334 = 0;
                } else {
                    v339 = v335;
                    v340 = NULL;
                    do {
                        v341 = v5->f0xc_32;
                        if ((uint32_t)v334 != 1) {
                            ((void (*)(FD_ANYARGS))sub_1455c7dc0)(v336, v339, v334, v341,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eecbe0)(v336, v339, v341,   &xmm0);
                        }
                        v334 = v5->f0x18_32;
                        v336 = ((char *)(v336)) + 2;
                        v340 = ((char *)(v340)) + 1;
                        v339 = ((char *)(v339)) + 2;
                    } while ((uint64_t)v340 < v334);
                    v338 = v5->f0x10_32;
                }
                v342 = v337 + 1;
                v335 = ((char *)(v335)) + ((uint64_t)v5->f0x14_32 << 1);
                v337 = v342;
            } while (v337 < v338);
            goto continue_b348;
        case 33:
            v343 = v5->f0x10_32;
            if (v343 == 0) goto continue_b348;
            v344 = v5->f0x8_32;
            v345 = v5->f0x4_32;
            v346 = v5->f0x18_32;
            v347 = (void *)((v344 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v344 & 7) << 3) - 64));
            v348 = (void *)((v345 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v345 & 7) << 3) - 40));
            v349 = 0;
            v350 = v343;
            do {
                if ((uint32_t)v346 == 0) {
                    v346 = 0;
                } else {
                    v351 = v347;
                    v352 = NULL;
                    do {
                        v353 = v5->f0xc_32;
                        if ((uint32_t)v346 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eecd60)(v348, v351, v346, v353,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eecc90)(v348, v351, v353,   &xmm0);
                        }
                        v346 = v5->f0x18_32;
                        v348 = ((char *)(v348)) + 2;
                        v352 = ((char *)(v352)) + 1;
                        v351 = ((char *)(v351)) + 2;
                    } while ((uint64_t)v352 < v346);
                    v350 = v5->f0x10_32;
                }
                v354 = v349 + 1;
                v347 = ((char *)(v347)) + ((uint64_t)v5->f0x14_32 << 1);
                v349 = v354;
            } while (v349 < v350);
            goto continue_b348;
        case 34:
            v355 = v5->f0x10_32;
            if (v355 == 0) goto continue_b348;
            v356 = v5->f0x8_32;
            v357 = v5->f0x4_32;
            v358 = v5->f0x18_32;
            v359 = (void *)((v356 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v356 & 7) << 3) - 64));
            v360 = (void *)((v357 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v357 & 7) << 3) - 40));
            v361 = 0;
            v362 = v355;
            do {
                if ((uint32_t)v358 == 0) {
                    v358 = 0;
                } else {
                    v363 = v359;
                    v364 = NULL;
                    do {
                        v365 = v5->f0xc_32;
                        if ((uint32_t)v358 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eecf90)(v360, v363, v358, v365,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eeced0)(v360, v363, v365,   &xmm0);
                        }
                        v358 = v5->f0x18_32;
                        v360 = ((char *)(v360)) + 2;
                        v364 = ((char *)(v364)) + 1;
                        v363 = ((char *)(v363)) + 2;
                    } while ((uint64_t)v364 < v358);
                    v362 = v5->f0x10_32;
                }
                v366 = v361 + 1;
                v359 = ((char *)(v359)) + ((uint64_t)v5->f0x14_32 << 1);
                v361 = v366;
            } while (v361 < v362);
            goto continue_b348;
        case 35:
            v367 = v5->f0x10_32;
            if (v367 == 0) goto continue_b348;
            v368 = v5->f0x8_32;
            v369 = v5->f0x4_32;
            v370 = v5->f0x18_32;
            v371 = (void *)((v368 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v368 & 7) << 3) - 64));
            v372 = (void *)((v369 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v369 & 7) << 3) - 40));
            v373 = 0;
            v374 = v367;
            do {
                if ((uint32_t)v370 == 0) {
                    v370 = 0;
                } else {
                    v375 = v371;
                    v376 = NULL;
                    do {
                        v377 = v5->f0xc_32;
                        if (__builtin_expect(!!((uint32_t)v370 != 1), 1)) {
                            ((void (*)(FD_ANYARGS))sub_143eed550)(v372, v375, v370, v377,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eed480)(v372, v375, v377,   &xmm0);
                        }
                        v370 = v5->f0x18_32;
                        v372 = ((char *)(v372)) + 2;
                        v376 = ((char *)(v376)) + 1;
                        v375 = ((char *)(v375)) + 2;
                    } while ((uint64_t)v376 < v370);
                    v374 = v5->f0x10_32;
                }
                v378 = v373 + 1;
                v371 = ((char *)(v371)) + ((uint64_t)v5->f0x14_32 << 1);
                v373 = v378;
            } while (v373 < v374);
            goto continue_b348;
        case 36:
            v379 = v5->f0x10_32;
            if (v379 == 0) goto continue_b348;
            v380 = v5->f0x8_32;
            v381 = v5->f0x4_32;
            v382 = v5->f0x18_32;
            v383 = (void *)((v380 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v380 & 7) << 3) - 64));
            v384 = (void *)((v381 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v381 & 7) << 3) - 40));
            v385 = 0;
            v386 = v379;
            do {
                if ((uint32_t)v382 == 0) {
                    v382 = 0;
                } else {
                    v387 = v383;
                    v388 = NULL;
                    do {
                        v389 = v5->f0xc_32;
                        if ((uint32_t)v382 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eedb20)(v384, v387, v382, v389,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eeda50)(v384, v387, v389,   &xmm0);
                        }
                        v382 = v5->f0x18_32;
                        v384 = ((char *)(v384)) + 2;
                        v388 = ((char *)(v388)) + 1;
                        v387 = ((char *)(v387)) + 2;
                    } while ((uint64_t)v388 < v382);
                    v386 = v5->f0x10_32;
                }
                v390 = v385 + 1;
                v383 = ((char *)(v383)) + ((uint64_t)v5->f0x14_32 << 1);
                v385 = v390;
            } while (v385 < v386);
            goto continue_b348;
        case 37:
            v391 = v5->f0x10_32;
            if (v391 == 0) goto continue_b348;
            v392 = v5->f0x8_32;
            v393 = v5->f0x4_32;
            v394 = v5->f0x18_32;
            v395 = (void *)((v392 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v392 & 7) << 3) - 64));
            v396 = (void *)((v393 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v393 & 7) << 3) - 40));
            v397 = 0;
            v398 = v391;
            do {
                if ((uint32_t)v394 == 0) {
                    v394 = 0;
                } else {
                    v399 = v395;
                    v400 = NULL;
                    do {
                        v401 = v5->f0xc_32;
                        if ((uint32_t)v394 != 1) {
                            ((int32_t (*)(FD_ANYARGS))sub_143eedce0)(v396, v399, v394, v401,   &xmm0);
                        } else {
                            ((int32_t (*)(FD_ANYARGS))sub_143eedc90)(v396, v399, v401,   &xmm0);
                        }
                        v394 = v5->f0x18_32;
                        v396 = ((char *)(v396)) + 2;
                        v400 = ((char *)(v400)) + 1;
                        v399 = ((char *)(v399)) + 2;
                    } while ((uint64_t)v400 < v394);
                    v398 = v5->f0x10_32;
                }
                v402 = v397 + 1;
                v395 = ((char *)(v395)) + ((uint64_t)v5->f0x14_32 << 1);
                v397 = v402;
            } while (v397 < v398);
            goto continue_b348;
        case 38:
            v403 = v5->f0x10_32;
            if (v403 == 0) goto continue_b348;
            v404 = v5->f0x8_32;
            v405 = v5->f0x4_32;
            v406 = v5->f0x18_32;
            v407 = (void *)((v404 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v404 & 7) << 3) - 64));
            v408 = (void *)((v405 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v405 & 7) << 3) - 40));
            v409 = 0;
            v410 = v403;
            do {
                if ((uint32_t)v406 == 0) {
                    v406 = 0;
                } else {
                    v411 = v407;
                    v412 = NULL;
                    do {
                        v413 = v5->f0xc_32;
                        if (__builtin_expect(!!((uint32_t)v406 != 1), 1)) {
                            ((uint32_t (*)(FD_ANYARGS))sub_143eede30)(v408, v411, v406, v413,   &xmm0);
                        } else {
                            ((uint32_t (*)(FD_ANYARGS))sub_143eedd30)(v408, v411, v413,   &xmm0);
                        }
                        v406 = v5->f0x18_32;
                        v408 = ((char *)(v408)) + 2;
                        v412 = ((char *)(v412)) + 1;
                        v411 = ((char *)(v411)) + 2;
                    } while ((uint64_t)v412 < v406);
                    v410 = v5->f0x10_32;
                }
                v414 = v409 + 1;
                v407 = ((char *)(v407)) + ((uint64_t)v5->f0x14_32 << 1);
                v409 = v414;
            } while (v409 < v410);
            goto continue_b348;
        case 39:
            v415 = v5->f0x10_32;
            if (v415 == 0) goto continue_b348;
            v416 = v5->f0x8_32;
            v417 = v5->f0x4_32;
            v418 = v5->f0x18_32;
            v419 = (void *)((v416 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v416 & 7) << 3) - 64));
            v420 = (void *)((v417 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v417 & 7) << 3) - 40));
            v421 = 0;
            v422 = v415;
            do {
                if ((uint32_t)v418 == 0) {
                    v418 = 0;
                } else {
                    v423 = v419;
                    v424 = NULL;
                    do {
                        v425 = v5->f0xc_32;
                        if ((uint32_t)v418 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eee000)(v420, v423, v418, v425,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eedfc0)(v420, v423, v425,   &xmm0);
                        }
                        v418 = v5->f0x18_32;
                        v420 = ((char *)(v420)) + 2;
                        v424 = ((char *)(v424)) + 1;
                        v423 = ((char *)(v423)) + 2;
                    } while ((uint64_t)v424 < v418);
                    v422 = v5->f0x10_32;
                }
                v426 = v421 + 1;
                v419 = ((char *)(v419)) + ((uint64_t)v5->f0x14_32 << 1);
                v421 = v426;
            } while (v421 < v422);
            goto continue_b348;
        case 40:
            v427 = v5->f0x10_32;
            if (v427 == 0) goto continue_b348;
            v428 = v5->f0x8_32;
            v429 = v5->f0x4_32;
            v430 = v5->f0x18_32;
            v431 = (void *)((v428 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v428 & 7) << 3) - 64));
            v432 = (void *)((v429 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v429 & 7) << 3) - 40));
            v433 = 0;
            v434 = v427;
            do {
                if ((uint32_t)v430 == 0) {
                    v430 = 0;
                } else {
                    v435 = v431;
                    v436 = NULL;
                    do {
                        v437 = v5->f0xc_32;
                        if ((uint32_t)v430 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eed250)(v432, v435, v430, v437,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eed0f0)(v432, v435, v437,   &xmm0);
                        }
                        v430 = v5->f0x18_32;
                        v432 = ((char *)(v432)) + 4;
                        v436 = ((char *)(v436)) + 1;
                        v435 = ((char *)(v435)) + 2;
                    } while ((uint64_t)v436 < v430);
                    v434 = v5->f0x10_32;
                }
                v438 = v433 + 1;
                v431 = ((char *)(v431)) + ((uint64_t)v5->f0x14_32 << 1);
                v433 = v438;
            } while (v433 < v434);
            goto continue_b348;
        case 41:
            v439 = v5->f0x10_32;
            if (v439 == 0) goto continue_b348;
            v440 = v5->f0x8_32;
            v441 = v5->f0x4_32;
            v442 = v5->f0x18_32;
            v443 = (void *)((v440 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v440 & 7) << 3) - 64));
            v444 = (void *)((v441 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v441 & 7) << 3) - 40));
            v445 = 0;
            v446 = v439;
            do {
                if ((uint32_t)v442 == 0) {
                    v442 = 0;
                } else {
                    v447 = v443;
                    v448 = NULL;
                    do {
                        v449 = v5->f0xc_32;
                        if ((uint32_t)v442 != 1) {
                            ((void (*)(FD_ANYARGS))sub_143eed820)(v444, v447, v442, v449,   &xmm0);
                        } else {
                            ((void (*)(FD_ANYARGS))sub_143eed6c0)(v444, v447, v449,   &xmm0);
                        }
                        v442 = v5->f0x18_32;
                        v444 = ((char *)(v444)) + 4;
                        v448 = ((char *)(v448)) + 1;
                        v447 = ((char *)(v447)) + 2;
                    } while ((uint64_t)v448 < v442);
                    v446 = v5->f0x10_32;
                }
                v450 = v445 + 1;
                v443 = ((char *)(v443)) + ((uint64_t)v5->f0x14_32 << 1);
                v445 = v450;
            } while (v445 < v446);
            goto continue_b348;
        case 42:
            v451 = v5->f0xc_32;
            v452 = v5->f0x8_32;
            v453 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef1030)((v453 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v453 & 7) << 3) - 40), (v452 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v452 & 7) << 3) - 64), (v451 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v451 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 43:
            v454 = v5->f0xc_32;
            v455 = v5->f0x10_32;
            v456 = v5->f0x8_32;
            v457 = (v454 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v454 & 7) << 3) - 64);
            v458 = v5->f0x4_32;
            v459 = (v455 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v455 & 7) << 3) - 64);
            v460 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v456 & 7) << 3) - 64) + (v456 >> 3));
            v461 = (void *)((v458 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v458 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef1040)(v461, v460, v457, v459, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 44:
            v462 = v5->f0x10_32;
            v463 = v5->f0xc_32;
            v464 = v5->f0x8_32;
            v465 = (v462 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v462 & 7) << 3) - 64);
            v466 = (void *)((v464 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v464 & 7) << 3) - 64));
            v467 = (void *)((v463 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v463 & 7) << 3) - 64));
            v468 = v5->f0x4_32;
            v469 = (void *)((v468 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v468 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef1060)(v469, v466, v467, v465, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 45:
            v470 = v5->f0x14_32;
            v471 = v5->f0x10_32;
            v472 = v5->f0xc_32;
            v473 = v5->f0x8_32;
            v474 = (v470 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v470 & 7) << 3) - 64);
            v475 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v473 & 7) << 3) - 64) + (v473 >> 3));
            v476 = (void *)((v471 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v471 & 7) << 3) - 64));
            v477 = (void *)((v472 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v472 & 7) << 3) - 64));
            v478 = v5->f0x4_32;
            v479 = (void *)((v478 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v478 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 8) = v5->f0x18_32;
            *(uint64_u *)(v6 - 16) = v474;
            ((void (*)(FD_ANYARGS))sub_143ef1070)(v479, v475, v477, v476, __unset(stack_28), __unset(stack_30),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 46:
            if (v5->f0x1c_32 == 2) {
                v480 = v5->f0xc_32;
                v481 = v5->f0x8_32;
                v482 = v5->f0x4_32;
                ((void (*)(FD_ANYARGS))sub_143ef10a0)((v482 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v482 & 7) << 3) - 40), (v481 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v481 & 7) << 3) - 64), (v480 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v480 & 7) << 3) - 64), ((char *)((void *)v5)) + 16,   &xmm0);
                v10 = v6 - 32;
                goto L_b347;
            }
            if (v5->f0x20_32 == 0) goto continue_b348;
            v483 = 0;
            do {
                v484 = v5->f0x1c_32;
                if (v484 == 2) {
                    v485 = 0;
                    v486 = 0;
                    goto continue_b373;
                }
                v487 = 0;
                v488 = v483;
                v485 = 0;
                v486 = 0;
                do {
                    v489 = ((char *)((void *)v5)) + (v487 << 2);
                    v490 = *(uint32_u *)(((char *)(v489)) + 36);
                    v491 = v488 / v490;
                    v488 = v488 % v490;
                    if (*(uint32_u *)(((char *)(v489)) + 48) >= 2) {
                        v485 = v485 + *(uint32_u *)(((char *)(v489)) + 60) * v491;
                    }
                    if (*(uint32_u *)(((char *)(v489)) + 72) >= 2) {
                        v486 = v486 + v491 * *(uint32_u *)(((char *)(v489)) + 84);
                    }
                    v487 = v487 + 1;
                } while (v484 - 2 != v487);
            continue_b373:
                v492 = v5->f0x10_32;
                v493 = v5->f0x18_32;
                v494 = v5->f0x14_32;
                v495 = v5->f0x4_32;
                v496 = v5->f0x8_32;
                v497 = v5->f0xc_32;
                ((void (*)(FD_ANYARGS))sub_143ef10a0)(((((v483 * v492 * v493) << 4) + (v495 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v495 & 7) << 3) - 40), ((((v485 * v492 * v494) << 4) + (v496 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v496 & 7) << 3) - 64), ((((v486 * v493 * v494) << 4) + (v497 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v497 & 7) << 3) - 64), ((char *)((void *)v5)) + 16,   &xmm0);
                v498 = v483 + 1;
                v483 = v498;
            } while (v483 < v5->f0x20_32);
            goto continue_b348;
        case 47:
            if (v5->f0x1c_32 == 2) {
                v499 = v5->f0xc_32;
                v500 = v5->f0x8_32;
                v501 = (void *)((v499 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v499 & 7) << 3) - 64));
                v502 = v5->f0x4_32;
                v503 = (v500 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v500 & 7) << 3) - 64);
                v504 = (void *)((v502 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v502 & 7) << 3) - 40));
                *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 116;
                *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 136;
                *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 96;
                *(uint32_u *)(v6 - 16) = 2;
                *(uint32_u *)(v6 - 24) = 0;
                ((void (*)(FD_ANYARGS))sub_143ef11f0)(v504, v503, v501, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                v505 = v6 - 80;
                goto L_b395;
            }
            if (v5->f0x20_32 == 0) goto continue_b348;
            *(ptr_u *)local_a8 = ((char *)((void *)v5)) + 16;
            *(ptr_u *)&local_a8[8] = ((char *)((void *)v5)) + 116;
            v506 = 0;
            do {
                v507 = v5->f0x1c_32;
                if (v507 == 2) {
                    v508 = 0;
                    v509 = 0;
                    goto continue_b384;
                }
                v510 = 0;
                v511 = v506;
                v508 = 0;
                v509 = 0;
                do {
                    v512 = ((char *)((void *)v5)) + (v510 << 2);
                    v513 = *(uint32_u *)(((char *)(v512)) + 36);
                    v514 = v511 / v513;
                    v511 = v511 % v513;
                    if (*(uint32_u *)(((char *)(v512)) + 48) >= 2) {
                        v508 = v508 + *(uint32_u *)(((char *)(v512)) + 60) * v514;
                    }
                    if (*(uint32_u *)(((char *)(v512)) + 72) >= 2) {
                        v509 = v509 + v514 * *(uint32_u *)(((char *)(v512)) + 84);
                    }
                    v510 = v510 + 1;
                } while (v507 - 2 != v510);
            continue_b384:
                v515 = v5->f0x10_32;
                v516 = v5->f0x18_32;
                v517 = v5->f0x4_32;
                v518 = v5->f0x8_32;
                v519 = v5->f0xc_32;
                v520 = (void *)(((((v506 * v515 * v516) << 4) + (v517 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v517 & 7) << 3) - 40));
                v521 = ((((v508 * v515 * v5->f0x14_32) << 4) + (v518 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v518 & 7) << 3) - 64);
                v522 = (void *)((v519 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v519 & 7) << 3) - 64));
                v523 = *(uint64_u *)&local_a8[8];
                *(uint32_u *)(v6 - 16) = v507;
                *(uint32_u *)(v6 - 24) = v516 * v515 * v509;
                *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 136;
                *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 96;
                *(uint64_u *)(v6 - 32) = v523;
                ((void (*)(FD_ANYARGS))sub_143ef11f0)(v520, v521, v522, *(uint64_u *)local_a8, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                v524 = v506 + 1;
                v506 = v524;
            } while (v506 < v5->f0x20_32);
            goto continue_b348;
        case 48:
            if (v5->f0x20_32 == 2) {
                v525 = v5->f0x10_32;
                v526 = v5->f0xc_32;
                v527 = v5->f0x8_32;
                v528 = (v525 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v525 & 7) << 3) - 64);
                v529 = (v527 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v527 & 7) << 3) - 64);
                v530 = (void *)((v526 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v526 & 7) << 3) - 64));
                v531 = v5->f0x4_32;
                v532 = (v531 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v531 & 7) << 3) - 40);
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
                ((uint64_t (*)(FD_ANYARGS))sub_1455c8650)(v532, v529, v530, v528, __unset(stack_28),   &xmm0);
                v35 = v6 - 48;
                goto L_b342;
            }
            if (v5->f0x24_32 == 0) goto continue_b348;
            v533 = 0;
            do {
                v534 = v5->f0x20_32;
                if (v534 == 2) {
                    v535 = 0;
                    v536 = 0;
                    goto continue_b362;
                }
                v537 = 0;
                v538 = v533;
                v535 = 0;
                v536 = 0;
                do {
                    v539 = ((char *)((void *)v5)) + (v537 << 2);
                    v540 = *(uint32_u *)(((char *)(v539)) + 40);
                    v541 = v538 / v540;
                    v538 = v538 % v540;
                    if (*(uint32_u *)(((char *)(v539)) + 52) >= 2) {
                        v535 = v535 + *(uint32_u *)(((char *)(v539)) + 64) * v541;
                    }
                    if (*(uint32_u *)(((char *)(v539)) + 76) >= 2) {
                        v536 = v536 + v541 * *(uint32_u *)(((char *)(v539)) + 88);
                    }
                    v537 = v537 + 1;
                } while (v534 - 2 != v537);
            continue_b362:
                v542 = v5->f0x14_32;
                v543 = v5->f0x1c_32;
                v544 = v5->f0x4_32;
                v545 = v5->f0xc_32;
                v546 = v5->f0x10_32;
                v547 = v5->f0x8_32;
                v548 = v5->f0x18_32;
                v549 = ((((v533 * v542 * v543) << 4) + (v544 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v544 & 7) << 3) - 40);
                v550 = (void *)(((((v535 * v542 * v548) << 4) + (v545 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v545 & 7) << 3) - 64));
                v551 = ((((v536 * v543 * v548) << 4) + (v546 & 0xfffffff8)) >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v546 & 7) << 3) - 64);
                v552 = (v547 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v547 & 7) << 3) - 64);
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
                ((uint64_t (*)(FD_ANYARGS))sub_1455c8650)(v549, v552, v550, v551, __unset(stack_28),   &xmm0);
                v553 = v533 + 1;
                v533 = v553;
            } while (v533 < v5->f0x24_32);
            goto continue_b348;
        case 49:
            v554 = v5->f0x10_32;
            v555 = v5->f0xc_32;
            v556 = v5->f0x8_32;
            v557 = (v554 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v554 & 7) << 3) - 64);
            v558 = (void *)((v556 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v556 & 7) << 3) - 64));
            v559 = (void *)((v555 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v555 & 7) << 3) - 64));
            v560 = v5->f0x4_32;
            v561 = (v560 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v560 & 7) << 3) - 40);
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
            ((void (*)(FD_ANYARGS))sub_143ef1ba0)(v561, v558, v559, v557, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 50:
            v562 = v5->f0x14_32;
            v563 = v5->f0x10_32;
            v564 = v5->f0xc_32;
            v565 = v5->f0x8_32;
            v566 = (v562 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v562 & 7) << 3) - 64);
            v567 = (v565 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v565 & 7) << 3) - 64);
            v568 = (void *)((v563 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v563 & 7) << 3) - 64));
            v569 = (void *)((v564 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v564 & 7) << 3) - 64));
            v570 = v5->f0x4_32;
            v571 = (v570 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v570 & 7) << 3) - 40);
            *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 24;
            *(uint64_u *)(v6 - 16) = v566;
            ((void (*)(FD_ANYARGS))sub_143ef1d10)(v571, v567, v569, v568, __unset(stack_28), __unset(stack_30),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 51:
            v572 = v5->f0xc_32;
            v573 = v5->f0x8_32;
            v574 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef1e50)((v574 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v574 & 7) << 3) - 40), (v573 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v573 & 7) << 3) - 64), (v572 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v572 & 7) << 3) - 64), ((char *)((void *)v5)) + 16,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 52:
            v575 = v5->f0x10_32;
            v576 = v5->f0xc_32;
            v577 = v5->f0x8_32;
            v578 = (v575 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v575 & 7) << 3) - 64);
            v579 = (void *)((v577 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v577 & 7) << 3) - 64));
            v580 = (void *)((v576 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v576 & 7) << 3) - 64));
            v581 = v5->f0x4_32;
            v582 = (v581 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v581 & 7) << 3) - 40);
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 20;
            ((void (*)(FD_ANYARGS))sub_143ef1fb0)(v582, v579, v580, v578, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 53:
            v583 = v5->f0x8_32;
            __chkstk();
            v584 = v6 - ((uint32_t)(((uint64_t)v583 << 3) + 15) & 0xfffffff0);
            if (v583 == 0) {
                v585 = 0;
            } else {
                v586 = 0;
                do {
                    v587 = *(uint32_u *)(((char *)((void *)v5)) + 24 + (v586 << 2));
                    *(uint64_u *)(v584 + (v586 << 3)) = (v587 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v587 & 7) << 3) - 64);
                    v586 = v586 + 1;
                } while (v583 != v586);
                v585 = v583;
            }
            v588 = v5->f0x4_32;
            v589 = v5->f0x14_32;
            v590 = v5->f0xc_32 & 0xf;
            v591 = (void *)((v588 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v588 & 7) << 3) - 40));
            *(uint32_u *)(v584 - 16) = v5->f0x10_32;
            *(uint32_u *)(v584 - 24) = v589;
            *(uint32_u *)(v584 - 32) = v590;
            ((void (*)(FD_ANYARGS))sub_143ef2130)(v591, v584, ((char *)((void *)v5)) + ((uint64_t)v583 << 2) + 24, v585, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &xmm0);
            v592 = v584 - 64;
            v6 = v592 + 64;
            goto continue_b348;
        case 54:
            v593 = v5->f0x60_32;
            if (v593 == 0) {
                v594 = 0;
            } else {
                v595 = ((char *)((void *)v5)) + 140;
                v596 = zext256_64((uint64_t)v593 - 1);
                v597 = 0;
                v598 = 0;
                v599 = 0;
                do {
                    v600 = v_shuffle64x4(zext256_64(v597), zext256_64(v597), 0, 0, 0, 0);
                    v601 = xor256(v_shuffle64x4(v596, v596, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v602 = v_sgt64x4(xor256(or256(v600, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v601);
                    v603 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v600, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v601)), v_truncsats32to16x8(v602));
                    v604 = v_shuffle64x4(v603, v603, 0, 2, 1, 3);
                    v605 = xor256(v604, v_eq32x8(v602, v602));
                    v606 = ((uint128_t)v_truncsats32to16x4(extract128_256(v605, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v605));
                    v607 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v606, v606, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v595,   v597,   trunc128_256(v607),   extract128_256(v607, 128),   &v608,   &v609);
                    __unknown("unlifted vpmaskmovd mem=read",   v595,   v597,   trunc128_256(v607),   extract128_256(v607, 128),   &v610,   &v611);
                    v597 = v597 + 8;
                    v612 = concat256_128(v599, v598);
                    v613 = v_add32x8(v_mul32x8(concat256_128(v610, v611), concat256_128(v608, v609)), v612);
                    v598 = trunc128_256(v613);
                    v599 = extract128_256(v613, 128);
                } while ((((uint64_t)v593 + 7) & 0xfffffffffffffff8) != v597);
                v614 = v_select32x8(v_shuffle64x4(v604, v604, 0, 2, 1, 3), v612, v613);
                v615 = v_add32x4(v_shuffle32x4(extract128_256(v614, 128), trunc128_256(v614), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v614, 128), trunc128_256(v614), 1, 3, 5, 7));
                v616 = v_add32x4(v_shuffle32x4(v615, v615, 0, 2, 4, 6), v_shuffle32x4(v615, v615, 1, 3, 5, 7));
                v594 = v_add32x4(v_shuffle32x4(v616, v616, 0, 2, 4, 6), v_shuffle32x4(v616, v616, 1, 3, 5, 7));
            }
            v617 = v5->f0x8_32;
            v618 = v5->f0x4_32;
            v619 = (void *)((v617 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v617 & 7) << 3) - 64));
            v620 = (v618 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v618 & 7) << 3) - 40);
            *(uint32_u *)(v6 - 16) = v594;
            *(uint32_u *)(v6 - 24) = v593;
            *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 140;
            ((void (*)(FD_ANYARGS))sub_14535df20)(v620, v619, ((char *)((void *)v5)) + 100, ((char *)((void *)v5)) + 120, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &xmm0);
            v621 = v6 - 64;
            v6 = v621 + 64;
            goto continue_b348;
        case 55: case 56: case 58: case 66:
            goto continue_b348;
        case 57:
            v622 = v5->f0x8_32;
            v623 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_1455c7f80)((v623 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v623 & 7) << 3) - 40), (v622 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v622 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 59:
            v624 = v5->f0x8_32;
            v625 = v5->f0x4_32;
            v626 = (void *)((v624 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v624 & 7) << 3) - 64));
            v627 = (void *)((v625 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v625 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 8) = v5->f0xc_32;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 76;
            ((void (*)(FD_ANYARGS))sub_143eee040)(v627, v626, ((char *)((void *)v5)) + 56, ((char *)((void *)v5)) + 36, __unset(stack_28), __unset(stack_30),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 60:
            v628 = v5->f0xc_32;
            v629 = v5->f0x8_32;
            v630 = v5->f0x5c_32;
            v631 = v5->f0x58_32;
            v632 = v5->f0x40_32;
            v633 = v5->f0x28_32;
            v634 = v5->f0x10_32;
            v635 = (v628 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v628 & 7) << 3) - 64);
            v636 = v5->f0x4_32;
            v637 = (v629 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v629 & 7) << 3) - 64);
            v638 = (v636 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v636 & 7) << 3) - 40);
            *(uint32_u *)(v6 - 8) = v5->f0x60_32;
            *(uint32_u *)(v6 - 16) = v630;
            *(uint32_u *)(v6 - 24) = v631;
            *(uint32_u *)(v6 - 32) = v632;
            *(uint32_u *)(v6 - 40) = v633;
            *(uint32_u *)(v6 - 48) = v634;
            *(ptr_u *)(v6 - 56) = ((char *)((void *)v5)) + 68;
            *(ptr_u *)(v6 - 64) = ((char *)((void *)v5)) + 44;
            ((void (*)(FD_ANYARGS))sub_14529e560)(v638, v637, v635, ((char *)((void *)v5)) + 20, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60),   &xmm0);
            v639 = v6 - 96;
            break;
        case 61:
            v640 = v5->f0x10_32;
            v641 = v5->f0xc_32;
            v642 = v5->f0x8_32;
            v643 = v5->f0x48_32;
            v644 = v5->f0x44_32;
            v645 = v5->f0x2c_32;
            v646 = v5->f0x14_32;
            v647 = (void *)((v640 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v640 & 7) << 3) - 64));
            v648 = (void *)((v642 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v642 & 7) << 3) - 64));
            v649 = (void *)((v641 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v641 & 7) << 3) - 64));
            v650 = v5->f0x4_32;
            v651 = (void *)((v650 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v650 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x4c_32;
            *(uint32_u *)(v6 - 24) = v643;
            *(uint32_u *)(v6 - 32) = v644;
            *(uint32_u *)(v6 - 40) = v645;
            *(uint32_u *)(v6 - 48) = v646;
            *(ptr_u *)(v6 - 56) = ((char *)((void *)v5)) + 48;
            *(ptr_u *)(v6 - 64) = ((char *)((void *)v5)) + 24;
            sub_143ef0690(v651, v648, v649, v647, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
            v639 = v6 - 96;
            xmm0 = __clobbered_xmm0;
            break;
        case 62:
            if (v5->f0x48_32 != 1 || v5->f0x4c_32 != 1) {
                v652 = v5->f0xc_32;
                v653 = v5->f0x8_32;
                v654 = (v652 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v652 & 7) << 3) - 64);
                v655 = (void *)((v653 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v653 & 7) << 3) - 64));
                v656 = v5->f0x4_32;
                v657 = (void *)((v656 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v656 & 7) << 3) - 40));
                if (v5->f0x50_32 == 0) {
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
                    *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 64;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 56;
                    *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 48;
                    *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 32;
                    ((void (*)(FD_ANYARGS))sub_143eee720)(v657, v655, v654, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                    v505 = v6 - 80;
                    goto L_b395;
                }
                v658 = ((char *)((void *)v5)) + 64;
                v659 = ((char *)((void *)v5)) + 56;
                v660 = ((char *)((void *)v5)) + 48;
                v661 = ((char *)((void *)v5)) + 32;
                v662 = ((struct s_140465aa0_0 *)(((char *)((void *)v5)) + 16));
            } else {
                v663 = v5->f0xc_32;
                v664 = v5->f0x8_32;
                v654 = (v663 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v663 & 7) << 3) - 64);
                v655 = (void *)((v664 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v664 & 7) << 3) - 64));
                v665 = v5->f0x4_32;
                v657 = (void *)((v665 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v665 & 7) << 3) - 40));
                if (v5->f0x50_32 == 0) {
                    *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 64;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 56;
                    *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 48;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 32;
                    ((void (*)(FD_ANYARGS))sub_143eee2b0)(v657, v655, v654, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40),   &xmm0);
                    v666 = v6 - 64;
                    v6 = v666 + 64;
                    goto continue_b348;
                }
                v658 = ((char *)((void *)v5)) + 64;
                v659 = ((char *)((void *)v5)) + 56;
                v660 = ((char *)((void *)v5)) + 48;
                v661 = ((char *)((void *)v5)) + 32;
                v662 = ((struct s_140465aa0_0 *)(((char *)((void *)v5)) + 16));
            }
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
            *(ptr_u *)(v6 - 24) = v658;
            *(ptr_u *)(v6 - 32) = v659;
            *(ptr_u *)(v6 - 40) = v660;
            *(ptr_u *)(v6 - 48) = v661;
            ((void (*)(FD_ANYARGS))sub_143eee490)(v657, v655, v654, v662, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
            v505 = v6 - 80;
            goto L_b395;
        case 63:
            v667 = v5->f0xc_32;
            v668 = v5->f0x8_32;
            v669 = (v667 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v667 & 7) << 3) - 64);
            v670 = (void *)((v668 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v668 & 7) << 3) - 64));
            v671 = v5->f0x4_32;
            v672 = (void *)((v671 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v671 & 7) << 3) - 40));
            if (v5->f0x50_32 == 0) {
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
                *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 64;
                *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 56;
                *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 48;
                *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 32;
                ((void (*)(FD_ANYARGS))sub_143eee930)(v672, v670, v669, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                v505 = v6 - 80;
                goto L_b395;
            }
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 72;
            *(ptr_u *)(v6 - 24) = ((char *)((void *)v5)) + 64;
            *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 56;
            *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 48;
            *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 32;
            ((void (*)(FD_ANYARGS))sub_143eeec40)(v672, v670, v669, ((char *)((void *)v5)) + 16, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
            v505 = v6 - 80;
            goto L_b395;
        case 64:
            if (v5->f0x4c_32 != 1 || v5->f0x50_32 != 1) {
                v673 = v5->f0x10_32;
                v674 = v5->f0xc_32;
                v675 = v5->f0x8_32;
                v676 = ((char *)((void *)v5)) + 60;
                v677 = (v673 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v673 & 7) << 3) - 64);
                v678 = (void *)((v674 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v674 & 7) << 3) - 64));
                v679 = (void *)((v675 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v675 & 7) << 3) - 64));
                v680 = v5->f0x4_32;
                v681 = (void *)((v680 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v680 & 7) << 3) - 40));
                if (v5->f0x54_32 == 0) {
                    *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
                    *(ptr_u *)(v6 - 24) = v676;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
                    *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
                    *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
                    ((void (*)(FD_ANYARGS))sub_143eef3f0)(v681, v679, v678, v677, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
                    v505 = v6 - 80;
                    goto L_b395;
                }
                v682 = ((char *)((void *)v5)) + 68;
                v683 = ((char *)((void *)v5)) + 52;
                v684 = ((char *)((void *)v5)) + 36;
                v685 = ((char *)((void *)v5)) + 20;
            } else {
                v686 = v5->f0x10_32;
                v687 = v5->f0xc_32;
                v688 = v5->f0x8_32;
                v676 = ((char *)((void *)v5)) + 60;
                v677 = (v686 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v686 & 7) << 3) - 64);
                v678 = (void *)((v687 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v687 & 7) << 3) - 64));
                v679 = (void *)((v688 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v688 & 7) << 3) - 64));
                v689 = v5->f0x4_32;
                v681 = (void *)((v689 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v689 & 7) << 3) - 40));
                if (v5->f0x54_32 == 0) {
                    *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
                    *(ptr_u *)(v6 - 24) = v676;
                    *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
                    *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
                    *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
                    ((void (*)(FD_ANYARGS))sub_143eeef50)(v681, v679, v678, v677, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
                    v505 = v6 - 80;
                    goto L_b395;
                }
                v682 = ((char *)((void *)v5)) + 68;
                v683 = ((char *)((void *)v5)) + 52;
                v684 = ((char *)((void *)v5)) + 36;
                v685 = ((char *)((void *)v5)) + 20;
            }
            *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
            *(ptr_u *)(v6 - 16) = v682;
            *(ptr_u *)(v6 - 24) = v676;
            *(ptr_u *)(v6 - 32) = v683;
            *(ptr_u *)(v6 - 40) = v684;
            *(ptr_u *)(v6 - 48) = v685;
            ((void (*)(FD_ANYARGS))sub_143eef140)(v681, v679, v678, v677, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
            v505 = v6 - 80;
            goto L_b395;
        case 65:
            v690 = v5->f0x10_32;
            v691 = v5->f0xc_32;
            v692 = v5->f0x8_32;
            v693 = ((char *)((void *)v5)) + 60;
            v694 = (v690 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v690 & 7) << 3) - 64);
            v695 = (void *)((v691 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v691 & 7) << 3) - 64));
            v696 = (void *)((v692 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v692 & 7) << 3) - 64));
            v697 = v5->f0x4_32;
            v698 = (void *)((v697 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v697 & 7) << 3) - 40));
            if (v5->f0x54_32 == 0) {
                *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
                *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
                *(ptr_u *)(v6 - 24) = v693;
                *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
                *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
                *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
                ((void (*)(FD_ANYARGS))sub_143eef600)(v698, v696, v695, v694, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
                v505 = v6 - 80;
                goto L_b395;
            }
            *(ptr_u *)(v6 - 8) = ((char *)((void *)v5)) + 76;
            *(ptr_u *)(v6 - 16) = ((char *)((void *)v5)) + 68;
            *(ptr_u *)(v6 - 24) = v693;
            *(ptr_u *)(v6 - 32) = ((char *)((void *)v5)) + 52;
            *(ptr_u *)(v6 - 40) = ((char *)((void *)v5)) + 36;
            *(ptr_u *)(v6 - 48) = ((char *)((void *)v5)) + 20;
            ((void (*)(FD_ANYARGS))sub_143eef930)(v698, v696, v695, v694, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50),   &xmm0);
            v505 = v6 - 80;
            goto L_b395;
        case 67:
            v699 = v5->f0x8_32;
            v700 = v5->f0x4_32;
            v701 = v5->f0x10_32;
            v702 = v5->f0xc_32;
            v703 = (void *)((v699 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v699 & 7) << 3) - 64));
            v704 = (void *)((v700 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v700 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            sub_143ef0740(v704, v703, v702, v701, __unset(stack_28));
            v35 = v6 - 48;
            xmm0 = __clobbered_xmm0;
            goto L_b342;
        case 68:
            v705 = v5->f0x8_32;
            v706 = v5->f0x4_32;
            v707 = v5->f0x10_32;
            v708 = v5->f0xc_32;
            v709 = (void *)((v705 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v705 & 7) << 3) - 64));
            v710 = (void *)((v706 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v706 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_143ef0760)(v710, v709, v708, v707, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 69: case 70:
            v711 = v5->f0x8_32;
            __chkstk();
            v712 = v6 - ((uint32_t)(((uint64_t)v711 << 3) + 15) & 0xfffffff0);
            if (__builtin_expect(!!(v711 == 0), 0)) {
                v713 = 0;
            } else {
                v714 = 0;
                do {
                    v715 = *(uint32_u *)(((char *)((void *)v5)) + (v714 << 2) + 16);
                    *(uint64_u *)(v712 + (v714 << 3)) = (v715 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v715 & 7) << 3) - 64);
                    v714 = v714 + 1;
                } while (v711 != v714);
                v713 = v711;
            }
            v716 = v5->f0x4_32;
            v717 = v5->f0xc_32;
            v718 = (void *)((v716 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v716 & 7) << 3) - 40));
            v10 = v712 - 32;
            if ((uint8_t)__clobbered_r10 != 70) {
                ((void (*)(FD_ANYARGS))sub_1455c8830)(v718, v712, v713, v717,   &xmm0);
                goto L_b347;
            }
            ((void (*)(FD_ANYARGS))sub_1455c8760)(v718, v712, v713, v717,   &xmm0);
            goto L_b347;
        case 71:
            v719 = v5->f0xc_32;
            v720 = v5->f0x8_32;
            v721 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef0af0)((v721 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v721 & 7) << 3) - 40), (v720 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v720 & 7) << 3) - 64), (v719 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v719 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 72:
            v722 = v5->f0xc_32;
            v723 = v5->f0x8_32;
            v724 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef0d60)((v724 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v724 & 7) << 3) - 40), (v723 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v723 & 7) << 3) - 64), (v722 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v722 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 73:
            v725 = v5->f0xc_32;
            v726 = v5->f0x8_32;
            v727 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef0f50)((v727 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v727 & 7) << 3) - 40), (v726 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v726 & 7) << 3) - 64), (v725 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v725 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 74:
            v728 = v5->f0xc_32;
            v729 = v5->f0x8_32;
            v730 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef0fc0)((v730 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v730 & 7) << 3) - 40), (v729 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v729 & 7) << 3) - 64), (v728 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v728 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 75:
            v731 = v5->f0x8_32;
            v732 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_143ef0ef0)((v732 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v732 & 7) << 3) - 40), (v731 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v731 & 7) << 3) - 64), v5->f0xc_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 76:
            v733 = v5->f0x10_32;
            v734 = v5->f0xc_32;
            v735 = v5->f0x8_32;
            v736 = (v733 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v733 & 7) << 3) - 64);
            v737 = (void *)((v735 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v735 & 7) << 3) - 64));
            v738 = (void *)((v734 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v734 & 7) << 3) - 64));
            v739 = v5->f0x4_32;
            v740 = (void *)((v739 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v739 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x14_32;
            ((void (*)(FD_ANYARGS))sub_1413106b0)(v740, v737, v738, v736, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 77:
            v741 = v5->f0xc_32;
            v742 = v5->f0x8_32;
            v743 = v5->f0x4_32;
            ((void (*)(FD_ANYARGS))sub_1413ede60)((v743 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v743 & 7) << 3) - 40), (v742 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v742 & 7) << 3) - 64), (v741 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v741 & 7) << 3) - 64), v5->f0x10_32,   &xmm0);
            v10 = v6 - 32;
            goto L_b347;
        case 78:
            v744 = v5->f0x10_32;
            v745 = v5->f0xc_32;
            v746 = v5->f0x8_32;
            v747 = v5->f0x14_32;
            v748 = (void *)((v747 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v747 & 7) << 3) - 40));
            v749 = (void *)((v745 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v745 & 7) << 3) - 64));
            v750 = (void *)((v746 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v746 & 7) << 3) - 64));
            v751 = v5->f0x4_32;
            v752 = (v751 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v751 & 7) << 3) - 40);
            *(uint64_u *)(v6 - 16) = (v744 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v744 & 7) << 3) - 64);
            ((void (*)(FD_ANYARGS))sub_143ef2230)(v752, v748, v750, v749, __unset(stack_28),   &xmm0);
            v35 = v6 - 48;
            goto L_b342;
        case 90:
            v753 = v5->f0x24_32;
            v754 = v5->f0x20_32;
            v755 = v5->f0x1c_32;
            v756 = v5->f0x18_32;
            v757 = v5->f0x14_32;
            v758 = v5->f0x10_32;
            v759 = v5->f0xc_32;
            v760 = (v753 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v753 & 7) << 3) - 64);
            v761 = (void *)((v759 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v759 & 7) << 3) - 64));
            v762 = (v754 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v754 & 7) << 3) - 64);
            v763 = (v755 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v755 & 7) << 3) - 64);
            v764 = (v756 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v756 & 7) << 3) - 64);
            v765 = (void *)((v757 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v757 & 7) << 3) - 64));
            v766 = (void *)((v758 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v758 & 7) << 3) - 64));
            v767 = v5->f0x4_32;
            v768 = (void *)((v767 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v767 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x28_32;
            *(uint64_u *)(v6 - 24) = v760;
            *(uint64_u *)(v6 - 32) = v762;
            *(uint64_u *)(v6 - 40) = v763;
            *(uint64_u *)(v6 - 48) = v764;
            ((void (*)(FD_ANYARGS))sub_141310610)(v768, v761, v766, v765, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48),   &xmm0);
            v505 = v6 - 80;
            goto L_b395;
        case 91:
            v769 = v5->f0x1c_32;
            v770 = v5->f0x18_32;
            v771 = v5->f0x14_32;
            v772 = v5->f0xc_32;
            v773 = v5->f0x8_32;
            v774 = (v769 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v769 & 7) << 3) - 64);
            v775 = (void *)((v773 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v773 & 7) << 3) - 64));
            v776 = (v770 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v770 & 7) << 3) - 64);
            v777 = (void *)((v771 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v771 & 7) << 3) - 64));
            v778 = (void *)((v772 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v772 & 7) << 3) - 64));
            v779 = v5->f0x4_32;
            v780 = (void *)((v779 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v779 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x20_32;
            *(uint64_u *)(v6 - 24) = v774;
            *(uint64_u *)(v6 - 32) = v776;
            sub_140c577c0(v780, v775, v778, v777, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v781 = v6 - 64;
            v6 = v781 + 64;
            goto continue_b348;
        case 92:
            v782 = v5->f0x1c_32;
            v783 = v5->f0x18_32;
            v784 = v5->f0x14_32;
            v785 = v5->f0xc_32;
            v786 = v5->f0x8_32;
            v787 = (v782 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v782 & 7) << 3) - 64);
            v788 = (void *)((v786 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v786 & 7) << 3) - 64));
            v789 = (v783 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v783 & 7) << 3) - 64);
            v790 = (void *)((v784 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v784 & 7) << 3) - 64));
            v791 = (void *)((v785 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v785 & 7) << 3) - 64));
            v792 = v5->f0x4_32;
            v793 = (void *)((v792 >> 3) + *(uint64_u *)(((char *)((void *)&local_48)) + ((uint64_t)(v792 & 7) << 3) - 40));
            *(uint32_u *)(v6 - 16) = v5->f0x20_32;
            *(uint64_u *)(v6 - 24) = v787;
            *(uint64_u *)(v6 - 32) = v789;
            ((void (*)(FD_ANYARGS))sub_1413edde0)(v793, v788, v791, v790, __unset(stack_28), __unset(stack_30), __unset(stack_38),   &xmm0);
            v794 = v6 - 64;
            v6 = v794 + 64;
            goto continue_b348;
        default:
            __unreachable();
        }
        v6 = v639 + 96;
        goto continue_b348;
    L_b395:
        v6 = v505 + 80;
        goto continue_b348;
    L_b342:
        v6 = v35 + 48;
        goto continue_b348;
    L_b347:
        v6 = v10 + 32;
    continue_b348:
        v5 = (struct s_141055e90_35 *)sub_144e892f0(v5);
    }
}

void sub_141058b60(struct s_141058b60_0 *a1, struct s_141058b60_1 *a2)
{
    uint128_t v1, v2;
    uint64_t v3, v11, v14, v19, v22, v23, v26, v27, v28, v30, v32, v33, v35, v40;
    struct s_141058b60_33 *v4, *v5;
    uint32_t v6, v7, v8, v9, v15, v17, v34, v39;
    struct s_142510130_0 *v10, *v16, *v18, *v20, *v21;
    void *v12, *v13, *v24, *v25, *v29, *v36, *v37, *v38;
    struct s_141058b60_0 *v31;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(((char *)((void *)a2)) + 12);
    *(uint128_u *)(((char *)((void *)a1)) + 12) = v2;
    *(uint128_u *)a1 = v1;
    v3 = a2->f0x20_64;
    if (__builtin_expect(!!(a1->f0x20_64 != v3), 0)) {
        v4 = (struct s_141058b60_33 *)a2->f0x28_64;
        v5 = (struct s_141058b60_33 *)a1->f0x28_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_32;
            v5->f0x8_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 1)(v5, v2);
                v7 = v5->f0xc_32;
                v5->f0xc_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        a1->f0x20_64 = v3;
        a1->f0x28_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x8_32 = v4->f0x8_32 + 1;
        }
    }
    v8 = a2->f0x50_32;
    a1->f0x50_32 = v8;
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
    v9 = a1->f0x5c_32;
    if (__builtin_expect(!!(v9 >= v8), 0)) {
        if (v9 > v8) {
            v10 = (struct s_142510130_0 *)a1->f0x60_64;
            v11 = (uint64_t)v8 << 4;
            do {
                v12 = ((char *)((void *)v10)) + v11;
                *(uint32_u *)(((char *)(v12)) + 4) = 0;
                v13 = ((char *)(v12)) + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 16;
            } while ((uint64_t)v9 << 4 != v11);
        }
    } else {
        if (__builtin_expect(!!(a1->f0x58_32 >= v8), 1)) {
            v15 = v9;
            v16 = (struct s_142510130_0 *)a1->f0x60_64;
        } else {
            v16 = (struct s_142510130_0 *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v17 = a1->f0x5c_32;
            if (v17 != 0) {
                v18 = (struct s_142510130_0 *)a1->f0x60_64;
                v19 = (uint64_t)v17 << 4;
                v20 = v16;
                v21 = v18;
                v22 = v19;
                do {
                    if (v20 != NULL) {
                        *(uint128_u *)v20 = 0;
                        sub_142510130(v20, v21);
                    }
                    v20 = ((struct s_140058f30_0 *)(((char *)((void *)v20)) + 16));
                    v21 = ((struct s_140058f30_0 *)(((char *)((void *)v21)) + 16));
                    v22 = v22 - 16;
                } while (v22 != 0);
                v23 = 0;
                do {
                    v24 = ((char *)((void *)v18)) + v23;
                    *(uint32_u *)(((char *)(v24)) + 4) = 0;
                    v25 = ((char *)(v24)) + 8;
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    *(uint32_u *)v24 = 0;
                    *(uint64_u *)v25 = 0;
                    v23 = v23 + 16;
                } while (v19 != v23);
            }
            v27 = a1->f0x60_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x60_64 = (uint64_t)v16;
            a1->f0x58_32 = v8;
            v15 = a1->f0x5c_32;
        }
        if (v15 != v8) {
            v28 = (uint64_t)v15 << 4;
            v29 = ((char *)((void *)v16)) + v28;
            v30 = ((uint64_t)v8 << 4) - v28;
            do {
                if (v29 != NULL) {
                    *(uint128_u *)v29 = 0;
                }
                v29 = ((char *)(v29)) + 16;
                v30 = v30 - 16;
            } while (v30 != 0);
        }
    }
    a1->f0x5c_32 = v8;
    if (a1->f0x50_32 == 0) {
        return;
    }
    v31 = a1;
    v32 = 8;
    v33 = 0;
    do {
        v34 = *(uint32_u *)(v31->f0x0_64 + 48);
        v35 = a1->f0x60_64 + v32;
        v36 = (void *)(v35 - 4);
        if (*(uint32_u *)v36 >= v34) goto continue_141058c82;
        v37 = (void *)(v35 - 8);
        if (*(uint32_u *)v37 >= v34) goto continue_141058c82;
        v38 = (void *)sub_144d9c140(1, v34);
        v39 = *(uint32_u *)v36;
        if (__builtin_expect(!!(v39 != 0), 0)) {
            memcpy(v38, ((void *)(*(uint64_u *)v35)), v39);
        }
        v40 = *(uint64_u *)v35;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        *(ptr_u *)v35 = v38;
        *(uint32_u *)v37 = v34;
    continue_141058c82:
        *(uint32_u *)v36 = v34;
        memset(((void *)(*(uint64_u *)v35)), 0, v34);
        v33 = v33 + 1;
        v31 = (struct s_141058b60_0 *)v31->f0x20_64;
        v32 = v32 + 16;
    } while (v33 < a1->f0x50_32);
    return;
}
