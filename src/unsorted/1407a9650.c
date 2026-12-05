#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407a9650.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140102500.h"
#include "unsorted/140113a60.h"
#include "unsorted/140113be0.h"
#include "unsorted/140114120.h"
#include "unsorted/140118560.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1402eb370.h"
#include "unsorted/1404a5f80.h"
#include "unsorted/1405e2810.h"
#include "unsorted/140686490.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406b89f0.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1407693e0.h"
#include "unsorted/1411113e0.h"
#include "unsorted/142680800.h"
#include "unsorted/144da6540.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144efb270.h"
#include "unsorted/144efb2c0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fbfe40.h"
#include "unsorted/144fc05e0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144ffa120.h"
#include "unsorted/145125430.h"
#include "unsorted/145130990.h"
#include "unsorted/1451d02f0.h"
#include "unsorted/1452af620.h"
#include "unsorted/1452b2cb0.h"
#include "unsorted/1453600b0.h"
#include "unsorted/1453cdb90.h"
#include "unsorted/1453d8230.h"
#include "unsorted/1453db530.h"
#include "unsorted/1455db8cc.h"

void sub_1407a9650(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    sub_1407a9660(a1 & 0xfffffffffffffff0, __noarg, __noarg, a4); return;
}

void sub_1407a9660(struct s_1407a9660_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1407a9660_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1407a9660_33 *v4;
    struct s_1407a9660_34 *v5;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
        sub_1407a96e0(a1->f0x9c_32, v3);
        sub_1407a9740(a1->f0x9c_32, v2); return;
    }
    v4 = (struct s_1407a9660_33 *)sub_144da6540(v1->f0x9c_32);
    if (v4 == NULL) {
        v2 = 0;
        v3 = 0;
        sub_1407a96e0(a1->f0x9c_32, v3);
        sub_1407a9740(a1->f0x9c_32, v2); return;
    }
    v5 = (struct s_1407a9660_34 *)v4->f0x10e0_64;
    if (v5 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407a9960(v5, a1, __noarg, a4) != 0), 0)) {
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v2 = 0;
            sub_1407a96e0(a1->f0x9c_32, v3);
            sub_1407a9740(a1->f0x9c_32, v2); return;
        }
        v2 = (uint8_t)sub_1407a98c0(v5->f0xa0_32, a1);
        v3 = 0;
        sub_1407a96e0(a1->f0x9c_32, v3);
        sub_1407a9740(a1->f0x9c_32, v2); return;
    }
    v2 = 0;
    v3 = 0;
    sub_1407a96e0(a1->f0x9c_32, v3);
    sub_1407a9740(a1->f0x9c_32, v2); return;
}

void sub_1407a96e0(uint32_t a1, uint8_t a2)
{
    sub_1407a9710(sub_144e59150(a1), 0x8000, a2); return;
}

void sub_1407a9710(struct s_1407a9710_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x28_16 == 0xffff) {
        return;
    }
    sub_1407a9770(*(uint64_u *)&g_14ab72e08, (void *)a1 + 40, a2, a3 != 0 ? a2 : 0); return;
}

void sub_1407a9740(uint32_t a1, uint8_t a2)
{
    sub_1407a9710(sub_144e59150(a1), 0x10000, a2); return;
}

void sub_1407a9770(struct s_1407a9770_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1, v3;
    uint32_t v2, v5, v6, v9, v11, v13;
    uint64_t v4, v8;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint8_t local_50[16];

    v1 = *(uint16_u *)a2;
    if (v1 == 0xffff) {
        return;
    }
    v2 = a1->f0x58_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1;
        v4 = a1->f0x40_64 + v3;
        *(uint32_u *)v4 = (~(uint32_t)a3 & *(uint32_u *)v4) | (uint32_t)a4;
        sub_14268d440(a1, v2 == 0); return;
    }
    *(uint32_u *)&local_50[8] = a3;
    *(uint32_u *)&local_50[12] = a4;
    v5 = a1->f0x0_32;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = a1->f0x0_32;
            v7 = v5 == v6;
            a1->f0x0_32 = v7 ? v5 | 0x1000000 : v6;
            if (v5 == v6) {
                v3 = *(uint16_u *)a2;
                a3 = *(uint32_u *)&local_50[8];
                a4 = *(uint32_u *)&local_50[12];
                break;
            }
            v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
        } else {
            v8 = v5;
            v9 = a1->f0x0_32;
            v10 = v5 == v9;
            a1->f0x0_32 = v10 ? v5 + 0x10000 : v9;
            if (v5 != v9) {
                v5 = v10 ? v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            v12 = a1->f0x10_64;
            v13 = v11;
            while (v13 != 0) {
                if (v12 < 4294967296) {
                    pause();
                    v12 = a1->f0x10_64;
                } else {
                    v14 = a1->f0x10_64;
                    v15 = v12 == v14;
                    a1->f0x10_64 = v15 ? v12 + -4294967296 : v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b18;
                    v12 = v16;
                }
                v13 = v13 - 1;
            }
            v17 = a1->f0x10_64;
            do {
                *(uint64_u *)local_50 = v17;
                for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_50) != 0) goto L_b18;
                }
                v18 = a1->f0x10_64;
                v19 = v17 == v18;
                a1->f0x10_64 = v19 ? v17 + -4294967296 : v18;
                v17 = v19 ? v17 : v18;
            } while (*(uint64_u *)local_50 != (uint64_t)v17);
        L_b18:
            v5 = v8;
        }
    }
    v4 = a1->f0x40_64 + v3;
    *(uint32_u *)v4 = (~(uint32_t)a3 & *(uint32_u *)v4) | (uint32_t)a4;
    sub_14268d440(a1, v2 == 0); return;
}

int8_t sub_1407a98c0(uint128_t a1, struct s_1407a98c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_38;

    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1407a9930(v1) != 0), 0)) {
            if ((uint8_t)sub_1453d8230(v1) == 0) {
                local_38 = *(uint128_t *)((void *)a2 + 112);
                v2 = sub_1453db530(a1, &local_38, v1);
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_1407a9930(uint32_t a1)
{
    uint64_t v1;
    struct s_1407a9930_32 *v2;
    uint8_t v3;

    v1 = sub_144ef6110(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1407a9930_32 *)sub_144ef6100(v1);
        v3 = (v2->f0xf_8 & 0x20) >> 5;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1407a9960(struct s_1407a9960_0 *a1, struct s_1407a9960_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint32_t v1, v11, v17;
    struct s_1407a9960_33 *v2;
    uint64_t v3, v9, v10, v21;
    struct s_144fbfe40_0 *v4;
    struct s_1407a9960_34 *v5;
    struct s_1407a9960_36 *v6;
    struct s_1407a9960_38 *v7;
    struct s_1407a9960_37 *v8;
    struct s_1407a9960_35 *v12;
    void *v13;
    uint8_t v14, v18;
    struct s_1407a9960_40 *v15;
    struct s_1451d02f0_0 *v16;
    struct s_1407a9960_41 *v19;
    struct s_1407a9960_42 *v20;
    struct s_144ffa120_0 *v22;
    uint128_t local_278;
    uint8_t local_268[32];
    uint8_t local_248[72];

    if (a2 == NULL) {
        rbp = 0;
        return rbp;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1407a9960_33 *)sub_144eda820(v1);
    v3 = sub_144ef6280(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x13_8 & 1) != 0), 0)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    if (v3 != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 116) & 0x10) != 0 || (*(uint8_t *)(v3 + 256) & 0x10) != 0 || *(int8_t *)(v3 + 133) < 0 || *(int8_t *)(v3 + 273) < 0) {
            return rbp;
        }
    }
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        rbp = 0;
        return rbp;
    }
    v4 = (struct s_144fbfe40_0 *)sub_144fdf400(v1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        rbp = 0;
        return rbp;
    }
    v5 = (struct s_1407a9960_34 *)a1->f0x8_64;
    if ((uint8_t)sub_144fe0120(a2, v5, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        rbp = 0;
        return rbp;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452b2cb0(a2->f0x9c_32) != 0), 0)) {
        v6 = (struct s_1407a9960_36 *)sub_144fe0500(a2->f0x9c_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = (struct s_1407a9960_38 *)sub_140083360(v6->f0x20_32);
            if (v7 != NULL) goto L_b38;
        }
        v8 = (struct s_1407a9960_37 *)sub_144efb270(v5->f0x9c_32);
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1407a9960_38 *)sub_144efb2c0(v8->f0x13c_32);
        }
        if (v6 == NULL) goto L_b13;
    L_b38:
        if (__builtin_expect(!!((uint8_t)sub_141111d60(v6, 0) != 0), 0)) {
            if (v7 != NULL) {
                v9 = sub_1406e5ea0(v7->f0xf0_64, v7->f0xf8_16, v5, 0);
                v10 = sub_144fc05e0(v5, a2);
                if (__builtin_expect(!!(v9 != 0 && (uint8_t)v10 != 0), 0)) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            } else {
                sub_144fc05e0(v5, a2);
            }
        }
    }
L_b13:
    v11 = a2->f0x9c_32;
    v12 = (struct s_1407a9960_35 *)sub_144fab120(v11);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_140688e20(v12->f0xec_32) != 0), 1)) {
            rbp = v11;
        } else if (*(uint8_t *)(sub_1406b8d70(v12) + 123) != 1) {
            rbp = v11;
        } else {
            v13 = (void *)sub_144e23bb0(v11);
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v15 = (struct s_1407a9960_40 *)sub_145130f70(v13, 1);
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v14 = (v15->f0x54_8 & 0x10) >> 4;
                }
            }
            v16 = (struct s_1451d02f0_0 *)sub_144fdf400(v11);
            if (v16 == NULL) {
                v17 = v11;
                v18 = 0;
            } else {
                v18 = (uint8_t)sub_1451d02f0(v16, v5);
                v17 = a2->f0x9c_32;
            }
            v19 = (struct s_1407a9960_41 *)sub_144dd1230(v5->f0x9c_32);
            v20 = (struct s_1407a9960_42 *)sub_144dd1230(v17);
            if (__builtin_expect(!!(v19 == NULL || v20 == NULL), 0)) {
                rbp = 0;
            } else if ((v19->f0x10_8 & 1) == 0) {
                rbp = 0;
            } else {
                rbp = v20->f0x10_8;
            }
            local_278 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_278, local_248);
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_248[16] = 0;
            *(uint8_t *)&local_248[24] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v21 = *(uint64_u *)&g_14ab771c0;
            *(uint32_u *)&local_248[56] = 109;
            *(uint128_u *)&local_248[40] = 0;
            *(uint128_u *)&local_248[28] = 0;
            *(uint32_u *)&local_248[40] = 1;
            *(uint32_u *)&local_248[60] = 2;
            *(uint64_u *)&local_248[64] = v21;
            if ((v14 | v18) == 0) {
                if (((uint8_t)rbp & 1) != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                if (sub_1452afc90(local_268) != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
        }
    } else {
        rbp = v11;
    }
    if ((uint8_t)sub_144fbfe40(v4, v5, 1, 1, 1) != 0) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    v22 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
    if (v22 != NULL) {
        if (__builtin_expect(!!(sub_144ffa120(v22, v5) != 0), 0)) {
            if ((uint8_t)sub_140113a60(a2, v5) != 0) {
                if (sub_1402eb370(v5, 0) != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_145125430(a2, v5, 1) != 0) {
                return rbp;
            }
        }
    }
    if ((uint8_t)sub_1453600b0(a2, v5) == 0) {
        if ((uint8_t)sub_1404a6050(a1, a2) != 0) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        rbp = (uint32_t)sub_1453cdb90(a2, v5);
        return rbp;
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}
