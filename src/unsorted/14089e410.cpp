#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14089e410.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013a90.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040480.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140074070.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1120.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140114490.h"
#include "unsorted/14013d990.h"
#include "unsorted/14013ffd0.h"
#include "unsorted/14014c9a0.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1401fef90.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140494be0.h"
#include "unsorted/1404b7d40.h"
#include "unsorted/1404e2710.h"
#include "unsorted/1404e2770.h"
#include "unsorted/140502de0.h"
#include "unsorted/14050c420.h"
#include "unsorted/1405389d0.h"
#include "unsorted/1405777f0.h"
#include "unsorted/140577ab0.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/1407b2650.h"
#include "unsorted/1407f5140.h"
#include "unsorted/140a31b90.h"
#include "unsorted/140a33620.h"
#include "unsorted/140a60380.h"
#include "unsorted/140b5ff20.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/140d2f570.h"
#include "unsorted/141515520.h"
#include "unsorted/1417b34a0.h"
#include "unsorted/142c3f490.h"
#include "unsorted/1440fb720.h"
#include "unsorted/1440fb8c0.h"
#include "unsorted/144313540.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd09f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144edcba0.h"
#include "unsorted/144edcc30.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f3f430.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f972e0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14501bb20.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bc80.h"
#include "unsorted/14501bda0.h"
#include "unsorted/14501bf10.h"
#include "unsorted/14504eed0.h"
#include "unsorted/145071430.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450e1ce0.h"
#include "unsorted/145203960.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145268650.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1452d2970.h"
#include "unsorted/1452dd5f0.h"
#include "unsorted/145304dc0.h"
#include "unsorted/145430cf0.h"
#include "unsorted/14550c740.h"
#include "unsorted/14553bf20.h"

uint64_t sub_14089e410(struct s_14089e410_0 *a1)
{
    uint64_t v1, v2, v3, v6, v8, v10, v11, v14, v17, v19, v21, v23, v24, v26;
    uint8_t v4, v5, v7, v9, v12, v13, v15, v20, v22;
    struct s_14089e410_33 *v16;
    struct s_14501bb20_0 *v18;
    struct s_14089e410_34 *v25;
    struct s_140264ac0_0 *v27;
    uint8_t local_19;

    v1 = sub_14089f3f0(a1, 0);
    a1->f0xcb3_8 = (a1->f0xcb3_8 & 0xfd) | ((uint8_t)v1 << 1);
    v2 = sub_14089e920(a1, 0, 0);
    a1->f0xcb3_8 = (a1->f0xcb3_8 & 0xfb) | ((uint8_t)v2 << 2);
    v3 = sub_14089ea70(a1);
    a1->f0xcb3_8 = (a1->f0xcb3_8 & 0xf7) | ((uint8_t)v3 << 3);
    v4 = (uint8_t)sub_14089f280(a1, 0);
    v5 = (a1->f0xcb3_8 & 0xfe) | v4;
    a1->f0xcb3_8 = v5;
    if (v4 != 0) {
        v6 = 0;
        v7 = v5;
    } else {
        v8 = sub_14089f1e0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0xc98_32);
        v6 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 << 2);
        v7 = a1->f0xcb3_8;
    }
    a1->f0xcb0_8 = (a1->f0xcb0_8 & 0xfb) | (uint8_t)v6;
    a1->f0xcb3_8 = ((uint8_t)v6 >> 2) | v7;
    sub_14089f6a0(a1);
    v9 = a1->f0xcb3_8;
    v10 = (v6 & 0xffffffffffffff00) | v9;
    if ((v9 & 2) != 0) {
        v11 = sub_14089f610(a1);
        v12 = ((uint8_t)v11 ^ 1) << 4;
    } else {
        v12 = 0;
    }
    v13 = (a1->f0xcb2_8 & 0xef) | v12;
    a1->f0xcb2_8 = v13;
    if ((v9 & 4) != 0) {
        v14 = sub_14089ea20(a1);
        v15 = ((uint8_t)v14 ^ 1) << 5;
    } else {
        v15 = 0;
    }
    a1->f0xcb2_8 = ((uint8_t)(v10 << 3) & 0x40) | ((v13 & 0x9f) | v15);
    v16 = (struct s_14089e410_33 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v18 = (struct s_14501bb20_0 *)v16->f0x10e8_64;
        if (v18 == NULL) {
            v17 = 0;
        } else {
            v17 = sub_14501bb20(v18, 0, 0);
            v10 = (v6 & 0xffffffffffffff00) | a1->f0xcb3_8;
        }
    }
    sub_14089e710(a1, (uint8_t)v10 & 1, (uint8_t)v17, (a1->f0xcb0_8 & 4) >> 2);
    a1->f0xcb0_8 = a1->f0xcb0_8 & 0xfd;
    if ((a1->f0xcb3_8 & 1) != 0) {
        v19 = sub_1440fb720(a1);
        if ((uint8_t)v19 != 0) {
            v20 = 0;
        } else {
            v20 = (~a1->f0xcb0_8 << 1) & 4;
        }
    } else {
        v20 = 0;
    }
    a1->f0xcb2_8 = (a1->f0xcb2_8 & 0xfb) | v20;
    if ((uint8_t)sub_14089ec90(a1) != 0) {
        v21 = sub_1440fb720(a1);
        if ((uint8_t)v21 != 0) {
            v22 = 0;
        } else {
            v22 = (~a1->f0xcb0_8 << 2) & 8;
        }
    } else {
        v22 = 0;
    }
    a1->f0xcb2_8 = (a1->f0xcb2_8 & 0xf7) | v22;
    v23 = sub_14089e730(a1, 0, 0, 1, 0, 0);
    a1->f0xcb3_8 = (a1->f0xcb3_8 & 0xef) | ((uint8_t)v23 << 4);
    v24 = sub_14089e730(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0, 0);
    a1->f0xcb2_8 = (a1->f0xcb2_8 & 0x7f) | ((uint8_t)v24 << 7);
    if ((a1->f0xcb3_8 & 1) != 0) {
        v25 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
        if ((uint8_t)sub_14014c9a0(v25->f0xe94_32, ((void *)(v25->f0xe98_64)), 0xeeac5562) != 0) {
            v26 = sub_144e6ea40(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v26 != 0) {
                v27 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v26)));
                local_19 = 1;
                sub_140264ac0(v27, 0x2a89d3cf, &local_19, 2);
            }
        }
    }
    return sub_14089f8a0(a1);
}

void sub_14089e710(struct s_14089e710_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    if (((a2 ^ 1) | a4) == 0) {
        sub_1440fb8c0(a1, a3); return;
    }
    a1->f0xc98_32 = 0;
    return;
}

int32_t sub_14089e730(struct s_14089e730_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r12;
    uint8_t v1, v2, v14, v16;
    struct s_14089e730_32 *v3;
    uint32_t v4, v12, v15;
    struct s_14089e730_33 *v5;
    struct s_14089e730_34 *v6;
    struct s_14089e730_35 *v7;
    uint64_t v8, v11, v13;
    struct s_14089e730_36 *v9;
    bool v10;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_14089e730_32 *)a1->f0x8_64;
    local_42 = a2;
    local_41 = a4;
    v4 = v3->f0x9c_32;
    v5 = (struct s_14089e730_33 *)sub_144da6540(v4);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_14089e730_34 *)v5->f0x10b8_64;
    }
    v7 = (struct s_14089e730_35 *)sub_144da6540(v4);
    if (v7 == NULL) {
        v8 = v4;
    } else {
        v9 = (struct s_14089e730_36 *)v7->f0x10e8_64;
        v10 = v9 == NULL;
        if (!v10) {
            if (v1 == 0) {
                if ((uint8_t)sub_14501bb20(v9, 0, (uint32_t)((r12 & 0xffffffffffffff00) | v2)) == 0) goto L_b6;
                if ((uint8_t)sub_140a60470(v9->f0x3c_32) != 0) goto L_b6;
                return 0;
            }
        }
        if (v10) {
            v8 = v4;
            goto L_b8;
        }
    L_b6:
        if (v9->f0x5a_8 != 0) {
            return 0;
        }
        v8 = *(uint32_u *)(a1->f0x8_64 + 156);
    }
L_b8:
    v11 = sub_14089e8d0((uint32_t)v8);
    v12 = (v8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v11 != 0 || (v6 != NULL && (v6->f0x10_8 & 1) != 0)) {
        return v12;
    }
    v13 = sub_14504fd10(v3);
    if (v13 != 0 && (*(uint8_t *)(v13 + 169) & 2) != 0 && (*(uint8_t *)(v13 + 1497) & 1) != 0) {
        return v12;
    }
    if (a4 == 0) {
        if ((uint8_t)sub_14089e920(a1, a2, a3)   != 0) {
            return v12;
        }
        return sub_14089f3f0(a1, (uint8_t)a3);
    }
    if (a2 != 0 && (a1->f0xcb2_8 & 0x40) != 0) {
        return v12;
    }
    if ((uint8_t)a3 != 0) {
        v14 = a1->f0xcb2_8;
        if ((v14 & 0x20) != 0) {
            return v12;
        }
        v15 = (v13 & 0xffffffffffffff00) | ((v14 & 0x10) >> 4);
    } else {
        v16 = a1->f0xcb3_8;
        if ((v16 & 4) != 0) {
            return v12;
        }
        v15 = (v13 & 0xffffffffffffff00) | ((v16 & 2) >> 1);
    }
    return v15;
}

int8_t sub_14089e8d0(uint32_t a1)
{
    struct s_14089e8d0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_14089e8d0_32 *)sub_144f3a1d0(a1);
    if (v1 == NULL || (v1->f0x44_8 & 2) == 0) {
        v2 = sub_144ef6280(a1);
        if (v2 != 0) {
            v3 = 1;
            if ((*(uint8_t *)(v2 + 17) & 0x10) != 0 || (*(uint8_t *)(v2 + 157) & 0x10) != 0) {
                return v3;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

int32_t sub_14089e920(struct s_14089e920_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14089e920_32 *v1;
    struct s_14089e920_33 *v2;
    struct s_14089e920_34 *v3;
    uint32_t v4, v6;
    uint128_t v5;
    uint64_t local_30;

    v1 = (struct s_14089e920_32 *)a1->f0x8_64;
    v2 = (struct s_14089e920_33 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)a3 != 0) {
        if ((uint8_t)sub_14089ea20(a1) != 0) {
            return 0;
        }
    }
    v3 = (struct s_14089e920_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL && (v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
        if ((uint8_t)sub_14089efc0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0) != 0) {
            if ((uint8_t)sub_14089eb10(a1) != 0) {
                return 0;
            }
        }
    }
    v4 = *(uint32_u *)&g_14a9b3f50 | 0x10;
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2b20_16, v2->f0x2b22_8);
    v5 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), v4);
    v6 = ((uint64_t)&local_30 & 0xffffffffffffff00) | 1;
    if (as_f32((uint32_t)v5) > 0.0f) {
        if (0.779f >= as_f32((uint32_t)v5)) {
            return v6;
        }
    }
    if ((uint8_t)a2 != 0) {
        if ((uint8_t)sub_14089ea70(a1)   != 0) {
            return v6;
        }
    }
    return 0;
}

int32_t sub_14089ea20(struct s_14089ea20_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_14089ea20_32 *v2;
    int8_t v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0xcb1_8 & 0x60) == 0) {
        v2 = (struct s_14089ea20_32 *)a1->f0x8_64;
        if ((uint8_t)sub_144eb1320(v2->f0x9c_32) == 0) {
            v3 = a1->f0xcb3_8;
            v1 = (rbx & 0xffffffffffffff00) | ((v3 < 0) | (uint8_t)sub_14089f650(v2, (uint8_t)v3));
        }
    }
    return v1;
}

int32_t sub_14089ea70(struct s_14089ea70_0 *a1)
{
    uint64_t v1;
    struct s_14089ea70_32 *v2;
    uint128_t v3;

    if ((uint8_t)sub_14089eb10(a1) != 0) {
        if ((uint8_t)sub_14089e730(a1, 0, 0, 0, 0, 1)   == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v2 = (struct s_14089ea70_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144f47310(v2->f0x9c_32, 1) != 0) {
        if ((uint8_t)sub_14527f5c0(v2, 0, 0, 1) != 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v3 = sub_14089ed30(a1);
    v1 = (uint32_t)(v_fcmp_olt32x4(0, v3) & v_fcmp_ole32x4(v3, 0x3f476c8b));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_14089eb10(struct s_14089eb10_0 *a1)
{
    struct s_14089eb10_32 *v1;
    struct s_14089eb10_33 *v2;
    void *v3, *v7;
    uint32_t v4, v10;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_14089eb10_35 *v9;
    struct s_142c56930_0 *v11;
    struct s_14089eb10_34 *v12;

    v1 = (struct s_14089eb10_32 *)a1->f0x8_64;
    v2 = (struct s_14089eb10_33 *)sub_144edcc30(v1, 0);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        if ((*(uint8_t *)(((char *)(v3)) + 849) & 0x20) != 0) {
            v4 = v1->f0x9c_32;
            if ((uint8_t)sub_144e2dfb0(v4) == 0) {
                v5 = ((uint64_t)(sub_144da6540(v4)));
                if ((a1->f0xcb0_8 & 1) == 0) {
                    a1 = (struct s_14089eb10_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                    if (v5 == 0) {
                        return (uint64_t)a1;
                    }
                    v6 = *(uint8_t *)&g_1499aabb0;
                    if (v6 > 63) {
                        return (uint64_t)a1;
                    }
                    if (*(uint8_t *)(v5 + v6 + 4336) == 0) {
                        return (uint64_t)a1;
                    }
                }
            }
        }
        if ((*(uint8_t *)(((char *)(v3)) + 866) & 0x20) != 0) {
            v7 = (void *)sub_140a31b90(v1);
            if (v7 != NULL) {
                sub_1406c11e0(v7);
            }
            v8 = sub_1417b34a0(v1, 0, 0, 0);
            if ((uint8_t)sub_1407f5c70((uint32_t)v8) != 0) {
                v9 = (struct s_14089eb10_35 *)sub_140074070(v1, 0);
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v10 = v9->f0x20_32;
                }
                v11 = (struct s_142c56930_0 *)sub_144313540(v1, v10, ((struct s_1400016d0_33 *)(sub_141515520(v1->f0x9c_32))), 1);
                if (v11 != NULL) {
                    if ((uint8_t)sub_142c56930(v11, v1, 1, 0) == 0) {
                        a1 = (struct s_14089eb10_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                        return (uint64_t)a1;
                    }
                }
            }
        }
    }
    if (((uint64_t)(sub_145234970(v1, 0, 0))) != (uint64_t)v1) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v12 = (struct s_14089eb10_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v12 != NULL) {
        if (sub_144f3ea40(((struct s_14019bd30_0 *)(v12->f0x650_64)), 190) != 0) {
            a1 = NULL;
            return (uint64_t)a1;
        }
    }
    if ((uint8_t)sub_1404e2710() == 0) {
        a1 = (struct s_14089eb10_0 *)1;
        return (uint64_t)a1;
    }
    a1 = NULL;
    return (uint64_t)a1;
}

int8_t sub_14089ec90(struct s_14089ec90_0 *a1)
{
    struct s_14089ec90_32 *v1;
    uint8_t v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint64_t local_20;

    v1 = (struct s_14089ec90_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14089f280(a1, 0);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2b1c_16, v1->f0x2b1e_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_20))))), 0, 150, 0.5f, v4, 1);
        v2 = (uint8_t)v5 & (uint8_t)v3;
    }
    return v2;
}

uint128_t sub_14089ed30(struct s_14089ed30_0 *a1)
{
    struct s_14089ed30_32 *v1, *v3;
    struct s_14089ed30_33 *v2;
    uint64_t v4, v5, v6, v8, v18;
    uint8_t v7, v14;
    uint32_t v9, v15, v17, v19, v21;
    struct s_14089ed30_34 *v10;
    void *v11;
    struct s_14089ed30_35 *v12;
    uint128_t v13, v16;
    float v20;
    uint64_t local_40;

    v1 = (struct s_14089ed30_32 *)a1->f0x8_64;
    v2 = (struct s_14089ed30_33 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14089ed30_32 *)a1->f0x8_64;
    v4 = sub_14089efc0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v5 = sub_14089f070(v3);
    if ((uint8_t)v4 == 0 && (uint8_t)v5 == 0) {
        v6 = sub_144edcba0(v1);
        if ((uint8_t)v6 != 0) {
            v7 = v2->f0x2fc2_8;
            v8 = v2->f0x2fc0_16;
        } else {
            v7 = v2->f0x2b1e_8;
            v8 = v2->f0x2b1c_16;
        }
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_40, v8, v7);
        v9 = *(uint32_u *)&g_14a9b3f50;
        return sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), v9);
    }
    sub_14089f120(v1);
    if ((uint8_t)sub_14089f7a0() != 0) {
        return 0;
    }
    v10 = (struct s_14089ed30_34 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v10 != NULL) {
        v11 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v10->f0x1420_64)), v10->f0x14c0_32);
        if (v11 != NULL) {
            if ((uint32_t)VCALL(v11, 28)(v11)   == 1) {
                return 0;
            }
        }
    }
    v12 = (struct s_14089ed30_35 *)sub_145234a80(v1, 0, 0);
    if ((((uint8_t)v4 ^ 1) | (v12 == NULL)) != 0) {
        v13 = 0;
    } else {
        v14 = v12->f0xfa_8;
        if ((uint8_t)(v14 - 5) < 2) {
            sub_14089f170(v2, &local_40, v14);
            v15 = *(uint32_u *)&g_14a9b3f50;
            v16 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), v15);
            v17 = v15;
        } else {
            v18 = sub_144dd09f0(v12->f0x9c_32);
            sub_14089f170(v2, &local_40, v14);
            v19 = *(uint32_u *)&g_14a9b3f50;
            v16 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), v19);
            if ((uint8_t)v18 == 0) {
                v20 = 0.0f;
                goto L_b12;
            }
            v17 = v19;
        }
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_40, v2->f0x2de8_16, v2->f0x2dea_8);
        v20 = as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), v17));
    L_b12:
        v13 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v20)), 0, 32);
    }
    if ((uint8_t)v5 != 0) {
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_40, v2->f0x2d3c_16, v2->f0x2d3e_8);
        v21 = *(uint32_u *)&g_14a9b3f50;
        v13 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_40))))), v21)))), 0, 32);
    }
    return v13;
}

int8_t sub_14089efc0(struct s_14089efc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14089efc0_32 *v2;
    uint64_t v3, v5, v6;
    struct s_14089efc0_33 *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14089efc0_32 *)sub_144e58940(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1450e1ce0(v2->f0x9c_32, a1, 1, 1, 0);
    v4 = (struct s_14089efc0_33 *)sub_144dd7540(v1);
    if ((uint32_t)v3 == -1 || v4 == NULL) {
        return 0;
    }
    if ((v4->f0x12_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145304dc0(v2, (uint32_t)v3, 33) == 0) {
        if ((uint8_t)sub_145430cf0(v2, 0) == 0) {
            v5 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v4)));
            if ((uint8_t)v5 != 0) {
                return 1;
            }
        }
        v6 = sub_1404e2710();
        return ((uint8_t)v6 ^ 1) | (uint8_t)a2;
    }
    return 0;
}

int32_t sub_14089f070(struct s_14089f070_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_14089f070_32 *v2;
    uint64_t v4, v6;
    struct s_14089f070_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14089f070_32 *)sub_144e58940(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = sub_1450e1ce0(v2->f0x9c_32, a1, 1, 1, 0);
    v5 = (struct s_14089f070_33 *)sub_144dd7540(v1);
    if (((v5 == NULL) | ((uint32_t)v4 == -1)) != 0) {
        return 0;
    }
    if ((v5->f0x12_8 & 0x20) != 0) {
        return v3;
    }
    if ((uint8_t)sub_145304dc0(v2, (uint32_t)v4, 33) != 0) {
        return v3;
    }
    if ((uint8_t)sub_145304dc0(v2, (uint32_t)v4, 55) != 0) {
        return v3;
    }
    v6 = sub_14501bf10(((struct s_1402ee3f0_37 *)(v5)));
    return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
}

uint64_t sub_14089f120(struct s_14089f120_0 *a1)
{
    uint32_t v1;
    struct s_14089f120_32 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14089f120_32 *)sub_144da28f0(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_14089f120_32 *)sub_144dd7540(v1);
        if (v2 != NULL && (v2->f0x15_8 & 0x20) != 0) {
            return sub_1404e2770(a1);
        }
    }
    return (uint64_t)v2;
}

void sub_14089f170(struct s_14089f170_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + ((uint64_t)(uint32_t)sub_14089f1c0(a3) << 2);
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)(((char *)(v1)) + 0x2a50), *(uint8_t *)(((char *)(v1)) + 0x2a52));
    return;
}

int32_t sub_14089f1c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 11) {
        v1 = 163;
    } else {
        v1 = *(uint32_u *)(g_14619597c + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_14089f1e0(struct s_1450718c0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_14089f1e0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a2 != 0 && *(uint32_u *)&g_14abbef40 - a2 <= 249) {
        v1 = (struct s_14089f1e0_32 *)sub_1450718b0(a1, 1);
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2b1c_16, v1->f0x2b1e_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            if ((uint32_t)sub_140b5ff20(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_20))))), 0, 500, 0.5f, v2, 1) <= 1) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

int32_t sub_14089f280(struct s_14089f280_0 *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_14089f280_32 *v2;
    float v3;
    struct s_14089f280_33 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v8, v10, v12;
    uint8_t v9;
    struct s_14089f280_34 *v11;
    struct s_14501bb20_0 *v13;

    v1 = sub_14089ed30(a1);
    v2 = (struct s_14089f280_32 *)a1->f0x8_64;
    if ((uint8_t)sub_14527f5c0(v2, 0, 0, 1) != 0) {
        v3 = *(float_u *)(g_14617a798 + ((uint64_t)((a1->f0xcb1_8 & 4) == 0) << 2));
    } else {
        v3 = 0.78f;
    }
    v4 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v5 = v4->f0xe94_32;
    v6 = (void *)v4->f0xe98_64;
    v7 = sub_14014c9a0(v5, v6, 0x9ca4c5e3);
    v8 = sub_14014c9a0(v5, v6, 0xeeac5562);
    v9 = (uint8_t)v8 | (uint8_t)v7 | (as_f32((uint32_t)v1) >= v3);
    v10 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | v9;
    if ((uint8_t)sub_14089eb10(a1) != 0) {
        v11 = (struct s_14089f280_34 *)sub_144da6540(v2->f0x9c_32);
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v13 = (struct s_14501bb20_0 *)v11->f0x10e8_64;
            if (v13 == NULL) {
                v12 = 0;
            } else {
                v12 = (uint32_t)sub_14501bb20(v13, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            }
        }
        if (v9 == 0) {
            if ((uint8_t)a2 == 0) {
                return 0;
            }
            goto L_b6;
        }
        v10 = (uint32_t)((v12 & 0xffffffffffffff00) | ((uint8_t)v12 | (uint8_t)sub_14089e730(a1, 1, a2, 0, 0, 1)));
    }
    if ((uint8_t)a2 == 0) {
        return v10;
    }
    if ((uint8_t)v10 == 0) {
    L_b6:
        if ((a1->f0xcb0_8 & 4) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1440fb720(a1) != 0) {
        return 0;
    }
    return (v10 & 0xffffffffffffff00) | (uint8_t)((a1->f0xcb0_8 & 2) == 0);
}

int8_t sub_14089f3f0(struct s_14089f3f0_0 *a1, uint8_t a2)
{
    struct s_14089f3f0_32 *v1, *v5;
    struct s_14089f3f0_33 *v2;
    struct s_14089f3f0_34 *v3;
    struct s_14089f3f0_35 *v4;
    uint32_t v6, v8, v11;
    uint64_t v7, v9, v10;
    uint128_t v12;
    uint64_t local_30;

    v1 = (struct s_14089f3f0_32 *)a1->f0x8_64;
    v2 = (struct s_14089f3f0_33 *)sub_1450718b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    if (a2 != 0) {
        if ((uint8_t)sub_14089f610(a1) != 0) {
            return 0;
        }
    }
    v3 = (struct s_14089f3f0_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_14089f3f0_35 *)v3->f0x898_64;
        if (((v4 != NULL) & (v3->f0x10_8 >> 5)) == 1) {
            if ((uint32_t)sub_1450e1ce0(v4->f0x9c_32, v1, 1, 1, 0) != -1) {
                v5 = (struct s_14089f3f0_32 *)a1->f0x8_64;
                if ((uint8_t)sub_14089efc0(v5, 0) != 0) {
                    if ((uint8_t)sub_1404e2710() == 0) {
                        sub_140d2f570(v2, &local_30, v4->f0xfa_8);
                        v6 = *(uint32_u *)&g_14a9b3f50;
                        v7 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 0.5f, v6);
                        if ((uint8_t)v7 != 0) {
                            return 1;
                        }
                    }
                }
                if ((uint8_t)sub_14089f070(v5) == 0) {
                    return 0;
                }
                sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2d38_16, v2->f0x2d3a_8);
                v8 = *(uint32_u *)&g_14a9b3f50;
                v9 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), 0, 0.5f, v8);
                if ((uint8_t)v9 == 0) {
                    return 0;
                }
                return 1;
            }
        }
    }
    sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2b20_16, v2->f0x2b22_8);
    v10 = sub_14501bc50(((struct s_140384900_34 *)(local_30)));
    if (*(uint8_t *)(v10 + 69) == 1 && (*(uint8_t *)(v10 + 70) & 1) == 0) {
        v11 = *(uint32_u *)&g_14a9b3f50 | 0x10;
        sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_30, v2->f0x2b20_16, v2->f0x2b22_8);
        v12 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_30))))), v11);
        if (as_f32((uint32_t)v12) >= 0.78f && 1.0f >= as_f32((uint32_t)v12)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14089f610(struct s_14089f610_0 *a1)
{
    uint8_t v1;
    int8_t v2;
    uint64_t v3;

    if ((a1->f0xcb1_8 & 0x70) != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0xcb3_8;
        v3 = sub_14089f650(((struct s_1400016d0_33 *)(a1->f0x8_64)), (uint8_t)v2);
        v1 = (v2 < 0) | (uint8_t)v3;
    }
    return v1;
}

int32_t sub_14089f650(struct s_14089f650_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_14089f650_32 *v2;
    struct s_14089f650_33 *v3;
    struct s_140577ab0_1 *v5;

    if ((a2 & 0x20) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14089f650_32 *)sub_1450e1520(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14089f650_33 *)v2->f0x88_64;
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_140577ab0_1 *)v3->f0x20_64;
    if (v5 == NULL) {
        return v4;
    }
    if ((uint8_t)sub_1405777f0(v1, v5) == 0) {
        return v4;
    }
    return 0;
}

uint64_t sub_14089f6a0(struct s_14089f6a0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v3, v4, v5, v9, v10, v12, v13, v14, v15;
    struct s_14089f6a0_33 *v2;
    uint32_t v6, v8;
    bool v7, v11;

    v1 = a1->f0xcb3_8;
    v2 = (struct s_14089f6a0_33 *)((rax & 0xffffffffffffff00) | v1);
    if ((v1 & 2) == 0) {
        a1->f0xcb1_8 = a1->f0xcb1_8 & 0xef;
    }
    v3 = a1->f0xcb2_8;
    if ((v3 & 2) != 0) {
        v4 = v3 & 0xfd;
        a1->f0xcb2_8 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = a1->f0xc9c_32;
    v7 = (v1 & 1) != 0;
    if (v7) {
        v8 = v6;
    } else {
        if (v6 == 1) {
            v9 = v5 | 2;
            a1->f0xc9c_32 = 0;
            a1->f0xcb2_8 = v9;
            v5 = v9;
            v8 = 0;
        } else {
            v8 = v6;
        }
        if ((v5 & 1) != 0) {
            a1->f0xcb2_8 = (v5 & 0xfc) | 2;
        }
    }
    if (v8 > 1) {
        a1->f0xc9c_32 = v8 - 1;
    }
    v10 = a1->f0xcb1_8;
    v11 = (v1 & 0xe) != 0;
    if (v11) {
        v12 = v10;
        v13 = v1 ^ 1;
    } else {
        v14 = v10 & 0xdf;
        v12 = v14;
        a1->f0xcb1_8 = v14;
        if (!v7) {
            a1->f0xcb1_8 = v12 & 0xbf;
            return (uint64_t)v2;
        }
        v13 = 0;
    }
    v2 = (struct s_14089f6a0_33 *)sub_144fa1860(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((((v12 & 2) == 0) & v11) != 0) {
        a1->f0xcb1_8 = v12 & 0xbf;
        return (uint64_t)v2;
    }
    v15 = ((v2->f0xe41_8 & 0x20) >> 5) | v13;
    v2 = (struct s_14089f6a0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v15);
    if ((v15 & 1) != 0) {
        return (uint64_t)v2;
    }
    a1->f0xcb1_8 = v12 & 0xbf;
    return (uint64_t)v2;
}

int8_t sub_14089f7a0(void)
{
    struct s_14089f7a0_32 *v1;
    uint8_t v2, v3;
    struct s_14089f7a0_33 *v4;
    void *v5;
    struct s_140494be0_0 *v6;
    uint64_t v7, v8;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = (struct s_14089f7a0_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x44558e2);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_145071430(v1, 0, 0, 1) == 0 && v1->f0x70_32 - 2 >= 5) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)&g_14ab7a3ca;
        *(uint16_u *)local_3c = *(uint16_u *)&g_14ab7a3c8;
        *(uint8_t *)&local_3c[2] = v3;
        *(uint8_t *)&local_3c[3] = 0;
        sub_14050c420(&g_14ab778d0, ((struct s_140045f20_0 *)(local_38)), ((struct s_140143bb0_42 *)(local_3c)));
        v4 = ((struct s_140057c80_38 *)(*(ptr_u *)&local_38[8]));
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)local_38;
            v2 = v4->f0x1c_32 - 5 < 2;
            *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
        }
    }
    v6 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
    v7 = sub_140494be0(v6, 0x44558e2);
    v8 = sub_140494be0(v6, 0x47008ed);
    sub_14013ffd0(v6, local_38, 9);
    return (uint8_t)v7 | v2 | (uint8_t)v8 | (*(uint32_u *)local_38 == 0x9235d667);
}

uint64_t sub_14089f8a0(struct s_14089f8a0_0 *a1)
{
    struct s_14089f8a0_32 *v1;
    uint64_t v2, v6, v17, v18, v24, v25, v28, v34, v40, v43, v44, v50, v51;
    struct s_14089f8a0_33 *v3;
    void *v4, *v5, *v12, *v13, *v15, *v22, *v38, *v41, *v48, *v59;
    uint32_t v7, v10, v14, v16, v19, v20, v21, v23, v26, v27, v30, v39, v42, v45, v46, v47, v49, v52,
        v53, v58, v60;
    struct s_14089f8a0_34 *v8;
    struct s_14089f8a0_35 *v9;
    struct s_140bc37f0_0 *v11;
    struct s_14089f8a0_36 *v29;
    uint8_t v31, v54, v55;
    struct s_14089f8a0_37 *v32, *v35;
    struct s_14550c740_0 *v33;
    struct s_14089f8a0_40 *v36;
    struct s_14089f8a0_41 *v37;
    struct s_14089f8a0_38 *v56;
    struct s_14089f8a0_39 *v57;
    uint32_t local_64;
    uint8_t local_60[16];

    a1->f0xc58_32 = 0;
    v1 = (struct s_14089f8a0_32 *)a1->f0x8_64;
    v2 = sub_14527f5c0(v1, 0, 0, 1);
    v3 = (struct s_14089f8a0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (void *)v3->f0x10b8_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + 3641;
            *(uint8_t *)(((char *)(v4)) + 3642) = *(uint8_t *)v5;
            *(uint8_t *)v5 = v2;
        }
    }
    v6 = sub_145268800(v1);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = v1->f0x9c_32;
    v6 = sub_1452dd5f0(v7, 0);
    if ((uint8_t)v6 != 0) {
        return v6;
    }
    v8 = (struct s_14089f8a0_34 *)sub_144da10f0(v7);
    if (v8 != NULL) {
        v6 = ((uint64_t)(sub_145203960(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 1, 1)));
        if (v6 != 0) {
            return v6;
        }
    }
    v9 = (struct s_14089f8a0_35 *)sub_144da6540(v7);
    if (v9 == NULL) {
        v10 = v7;
    } else {
        v11 = (struct s_140bc37f0_0 *)v9->f0x10e8_64;
        if (v11 == NULL) {
            v10 = v7;
        } else {
            v6 = sub_140bc37f0(v11);
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            v10 = v1->f0x9c_32;
        }
    }
    v6 = ((uint64_t)(sub_144f3a1d0(v10)));
    if (v6 == 0) {
        return v6;
    }
    v6 = sub_144f3a0a0(((void *)(v6)));
    if (v6 == 0) {
        return v6;
    }
    v12 = *(ptr_u *)(v6 + 40);
    if (v12 == NULL) {
        return v6;
    }
    v13 = ((char *)(v12)) + 4;
    if (*(uint32_u *)v13 != 9) {
        v14 = *(uint32_u *)&g_149fefaf8;
        local_64 = 0x5c66421b;
        if (v14 == 0) {
            return v14;
        }
        v15 = *(ptr_u *)&g_149fefb00;
        v16 = v14 - 1;
        v17 = v16 & 0x5c66421b;
        for (;;) {
            v18 = v17 << 3;
            v19 = *(uint32_u *)(((char *)(v15)) + v18);
            if (v19 == 0) {
                return v16;
            }
            if (v19 == 0x5c66421b) break;
            v17 = (uint32_t)((v18 + 8) >> 3) & v16;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
        v20 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
        if ((int32_t)v20 < 0) {
            return v20;
        }
        if (!((*(uint32_u *)(((char *)(v12)) + ((uint64_t)(v20 >> 5) << 2) + 24) >> (v20 & 0x1f)) & 1)) {
            return v20;
        }
    }
    a1->f0xc58_32 = 2;
    local_64 = 0xd809f78b;
    v21 = *(uint32_u *)&g_149fefaf8;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_149fefb00;
        v23 = v21 - 1;
        v24 = v23 & 0xd809f78b;
        for (;;) {
            v25 = v24 << 3;
            v26 = *(uint32_u *)(((char *)(v22)) + v25);
            if (v26 == 0xd809f78b) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                v27 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                if ((int32_t)v27 < 0 || !((*(uint32_u *)(((char *)(v12)) + ((uint64_t)(v27 >> 5) << 2) + 24) >> (v27 & 0x1f)) & 1)) break;
                a1->f0xc58_32 = 1;
                return v27;
            }
            if (v26 == 0) break;
            v24 = (uint32_t)((v25 + 8) >> 3) & v23;
        }
    }
    if (sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe6454f59) == 0) {
        v28 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x5eee3e6a)));
        if (v28 == 0) {
            return v28;
        }
    }
    v29 = (struct s_14089f8a0_36 *)sub_1450e1520(v1->f0x9c_32);
    if (v29 == NULL) {
        v30 = 0;
        v31 = 0;
    } else {
        v32 = (struct s_14089f8a0_37 *)v29->f0x88_64;
        if (v32 == NULL) {
            v30 = 0;
            v31 = 0;
        } else {
            v33 = (struct s_14550c740_0 *)sub_14553bf20(v32->f0x18_32);
            if (v33 == NULL) {
                v30 = 0;
                v31 = 0;
            } else {
                ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_30();
                v34 = sub_14550c740(v33, ((struct s_140050480_35 *)(local_60)));
                v31 = v34;
                if ((uint8_t)v34 == 0) {
                    v35 = (struct s_14089f8a0_37 *)v29->f0x88_64;
                    if (v35 == NULL) {
                        v30 = 0;
                    } else {
                        v36 = (struct s_14089f8a0_40 *)v35->f0x20_64;
                        if (v36 == NULL) {
                            v30 = 0;
                        } else {
                            v37 = (struct s_14089f8a0_41 *)v36->f0x28_64;
                            if (v37 == NULL) {
                                v30 = 0;
                            } else {
                                v30 = ((uint64_t)v29 & 0xffffffffffffff00) | ((*(uint8_t *)(v37->f0x10_64 + 858) & 8) >> 3);
                            }
                        }
                    }
                } else {
                    v30 = 0;
                }
            }
        }
    }
    v38 = *(ptr_u *)(v6 + 16);
    v39 = *(uint32_u *)&g_149fefaf8;
    local_64 = 0x115632a4;
    if (v39 == 0) {
        v40 = v39;
    } else {
        v41 = *(ptr_u *)&g_149fefb00;
        v42 = v39 - 1;
        v43 = v42 & 0x115632a4;
        for (;;) {
            v44 = v43 << 3;
            v45 = *(uint32_u *)(((char *)(v41)) + v44);
            if (v45 == 0) {
                v40 = v42;
                break;
            }
            if (v45 != 0x115632a4) goto continue_14089fbc0;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
            v46 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
            if ((int32_t)v46 >= 0 && (*(uint32_u *)(((char *)(v12)) + ((uint64_t)(v46 >> 5) << 2) + 24) >> (v46 & 0x1f)) & 1) {
                v6 = (uint64_t)local_60;
                goto L_b46;
            }
            v6 = (uint64_t)local_60;
            v40 = v46;
            break;
        continue_14089fbc0:
            v43 = (uint32_t)((v44 + 8) >> 3) & v42;
        }
    }
    if (v38 != NULL && *(uint32_u *)v13 == 8) {
        v47 = *(uint32_u *)&g_149fefaf8;
        local_64 = 0x115632a4;
        if (v47 == 0) {
            v40 = v47;
            goto L_b58;
        }
        v48 = *(ptr_u *)&g_149fefb00;
        v49 = v47 - 1;
        v50 = v49 & 0x115632a4;
        for (;;) {
            v51 = v50 << 3;
            v52 = *(uint32_u *)(((char *)(v48)) + v51);
            if (v52 == 0) {
                v40 = v49;
                goto L_b58;
            }
            if (v52 != 0x115632a4) goto continue_14089fc76;
            sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
            v53 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
            if ((int32_t)v53 >= 0 && (*(uint32_u *)(((char *)(v38)) + ((uint64_t)(v53 >> 5) << 2) + 24) >> (v53 & 0x1f)) & 1) {
                v6 = (uint64_t)local_60;
                break;
            }
            v6 = (uint64_t)local_60;
            v40 = v53;
            goto L_b58;
        continue_14089fc76:
            v50 = (uint32_t)((v51 + 8) >> 3) & v49;
        }
    L_b46:
        v54 = (uint8_t)v30 | v31;
        if (v54 != 0) {
            a1->f0xc58_32 = 4 - (uint32_t)(uint8_t)v30;
            v55 = 1;
            goto L_b60;
        }
        v40 = ((uint64_t)v30 & 0xffffffffffffff00) | v54;
    }
L_b58:
    if ((v31 | (uint8_t)v30) != 1) {
        return v40;
    }
    v55 = a1->f0xc58_32 != 2;
L_b60:
    v56 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
    v6 = sub_14014c9a0(v56->f0xe94_32, ((void *)(v56->f0xe98_64)), 0x5eee3e6a);
    if ((uint8_t)v6 == 0 || v55 == 0) {
        v6 = sub_140a33620(v1, 1);
        if (v6 != 0) {
            v57 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
            v58 = v57->f0xe94_32;
            v59 = (void *)v57->f0xe98_64;
            if ((uint8_t)sub_14014c9a0(v58, v59, 0xe6454f59) == 0) {
                v6 = sub_14014c9a0(v58, v59, 0x5eee3e6a);
                if ((uint8_t)v6 == 0) {
                    return v6;
                }
            }
            v60 = a1->f0xc58_32 == 2 ? 4 - (uint32_t)(uint8_t)v30 : 2;
            a1->f0xc58_32 = v60;
            v6 = v60;
        }
    } else {
        a1->f0xc58_32 = 2;
    }
    return v6;
}
