#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402669c0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140037f30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/14006dc10.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140093420.h"
#include "unsorted/1400c1000.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1400f9d50.h"
#include "unsorted/140104070.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14025c930.h"
#include "unsorted/1403db3f0.h"
#include "unsorted/1403dba20.h"
#include "unsorted/1403df190.h"
#include "unsorted/1404e0d90.h"
#include "unsorted/140555560.h"
#include "unsorted/14061b9a0.h"
#include "unsorted/140743a70.h"
#include "unsorted/140746d90.h"
#include "unsorted/1409510a0.h"
#include "unsorted/140aff870.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/140c010f0.h"
#include "unsorted/140c01bd0.h"
#include "unsorted/140e78a50.h"
#include "unsorted/141042580.h"
#include "unsorted/1411069c0.h"
#include "unsorted/141288090.h"
#include "unsorted/1412c55f0.h"
#include "unsorted/1413d7480.h"
#include "unsorted/1414714d0.h"
#include "unsorted/1414716f0.h"
#include "unsorted/1416ee990.h"
#include "unsorted/141791870.h"
#include "unsorted/1417cb130.h"
#include "unsorted/14180fe20.h"
#include "unsorted/14180fee0.h"
#include "unsorted/141810000.h"
#include "unsorted/141897770.h"
#include "unsorted/14195f870.h"
#include "unsorted/141a50c80.h"
#include "unsorted/141cd6820.h"
#include "unsorted/141cf34f0.h"
#include "unsorted/141d2e500.h"
#include "unsorted/141dec210.h"
#include "unsorted/1420b6390.h"
#include "unsorted/1420b6eb0.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14220c960.h"
#include "unsorted/14220c9b0.h"
#include "unsorted/14220c9f0.h"
#include "unsorted/14220ca30.h"
#include "unsorted/142213c90.h"
#include "unsorted/143dd8300.h"
#include "unsorted/1441d06e0.h"
#include "unsorted/1441e5710.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba50.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f1fb20.h"
#include "unsorted/144f1fb40.h"
#include "unsorted/144f1fbc0.h"
#include "unsorted/144f1fbe0.h"
#include "unsorted/144f1fc30.h"
#include "unsorted/144f1fc50.h"
#include "unsorted/144f97130.h"
#include "unsorted/14502b2e0.h"
#include "unsorted/1450496f0.h"
#include "unsorted/14512a480.h"
#include "unsorted/14512a4d0.h"
#include "unsorted/14512a4e0.h"
#include "unsorted/14512a7a0.h"
#include "unsorted/14512a7b0.h"
#include "unsorted/14512a7f0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145268620.h"
#include "unsorted/1452ffd00.h"
#include "unsorted/1453b2420.h"
#include "unsorted/1454828c0.h"
#include "unsorted/14553f3a0.h"
#include "unsorted/1455caa00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456aced0.h"
#include "unsorted/1456acf20.h"
#include "unsorted/1456ad130.h"
#include "unsorted/14571d5b0.h"
#include "unsorted/1457c7230.h"
#include "unsorted/1457c7350.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/1457d2040.h"
#include "unsorted/1457e6a20.h"
#include "unsorted/145861300.h"
#include "unsorted/14587c8d0.h"
#include "unsorted/145884350.h"
#include "unsorted/145895b30.h"
#include "unsorted/1458fd760.h"
#include "unsorted/1459e29d0.h"
#include "unsorted/1459e2a00.h"
#include "unsorted/145a83290.h"
#include "unsorted/145a926c0.h"
#include "unsorted/145ac20b0.h"
#include "unsorted/145b1b180.h"
#include "unsorted/145b62500.h"
#include "unsorted/145b88500.h"
#include "unsorted/145bf0410.h"
#include "unsorted/145f04fc0.h"
#include "unsorted/145f05600.h"

void sub_1402669c0(uint8_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    uint128_t v3;
    uint8_t v6;
    uint32_t local_18;

    if (*(uint8_t *)&g_147453db8 != 1) {
        return;
    }
    v1 = sub_144e4ba80();
    v2 = *(uint32_u *)&g_147134aa0;
    *(uint32_u *)a2 = v2 == 0 ? v2 : (uint32_t)v1 - v2;
    *(uint32_u *)&g_147134aa0 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_140266b50)(&local_18,   &v3);
    v4 = *(uint32_u *)&g_147134bb0;
    *(uint64_u *)(g_147134b88 + ((uint64_t)v4 << 3)) = local_18;
    v5 = v4 + 1;
    v6 = v5 / 5 * 5;
    *(uint32_u *)&g_147134bb0 = v5 % 5;
    ((void (*)(FD_ANYARGS))sub_140266a70)(v6, 0x47134b88, v3);
    sub_140266ad0();
    if (__builtin_expect(!!((uint8_t)sub_14512a480(0) != 0), 0)) {
        sub_142208b90();
    } else {
        sub_140266be0(a1);
        sub_140267fd0();
    }
    *(uint8_t *)&g_147134ac1 = (uint8_t)sub_140266aa0();
    return;
}

void sub_140266a70(uint64_t a1, uint32_t a2)
{
    if ((uint8_t)sub_14220c960(__noarg, a2) != 0) {
        if ((uint8_t)sub_14220c9b0() != 0) {
            sub_14220c9f0(); return;
        }
    }
    return;
}

int8_t sub_140266aa0(void)
{
    sub_140268140(2);
    sub_14512a7f0(2);
    return *(uint64_u *)&g_149a46c48 != 0;
}

void sub_140266ad0(void)
{
    uint8_t local_38[48];

    if (*(uint8_t *)&g_147134ac0 == 1) {
        sub_144e4ba80();
    }
    if (*(uint8_t *)&g_147134ab9 == 1) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_38))->ctor();
        *(uint64_u *)&local_38[20] = 0xbf80000000000000;
        *(uint8_t *)&local_38[28] = *(uint8_t *)&local_38[28] & 0xe0;
        *(uint8_t *)&local_38[32] = *(uint8_t *)&local_38[32] & 0xf0;
        *(uint32_u *)&local_38[16] = 0x92bf8ece;
        *(ptr_u *)local_38 = (void *)&g_146187590;
        *(uint64_u *)&local_38[40] = 1;
        sub_142207880(local_38);
        *(ptr_u *)local_38 = (void *)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_38))->dtor();
        *(uint8_t *)&g_147134ab9 = 0;
    }
    return;
}

uint64_t sub_140266b50(void *a1)
{
    int64_t v1, v2, v3;
    uint64_t local_18;

    GetSystemTimeAsFileTime(&local_18);
    v1 = local_18 / 0x2710;
    v2 = v1 + -11644473600000;
    if (__builtin_expect(!!(v1 == 11644473600000), 0)) {
        v3 = _Xtime_get_ticks(__noarg, v2);
        if ((uint64_t)(v3 + 9999) > 0x4e1e) {
            v2 = v3 / 10000;
            v1 = mulhi_s64((uint64_t)v3, 0x346dc5d63886594b) >> 63;
        } else {
            v1 = _time64(0);
            v2 = v1 * 1000;
        }
    }
    *(uint64_u *)a1 = v2;
    return v1;
}

void sub_140266be0(uint8_t a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_149a436c8 == 0) {
        return;
    }
    v1 = sub_14512a480(1);
    v2 = sub_14512a480(0);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (((uint8_t)v1 & (*(uint64_u *)&g_149a42b28 != 0)) == 1) {
            sub_14220eb20(((struct s_140004b40_0 *)(&g_149a42af0)), 0);
        }
        if (__builtin_expect(!!(((*(uint64_u *)&g_149a43018 != 0) & (uint8_t)v2) == 1), 1)) {
            sub_14220eb20(((struct s_140004b40_0 *)(&g_149a42fe0)), 0);
        }
        sub_140266f30(0);
    }
    sub_140266cb0();
    sub_140267410();
    if ((uint8_t)v2 != 0) {
        sub_140266cf0();
        sub_1402675d0();
        sub_14512a4e0();
        sub_140266e10();
        sub_140266ca0();
        sub_140268300(); return;
    }
    return;
}

void sub_140266ca0(void)
{
    sub_1402671c0(); return;
}

void sub_140266cb0(void)
{
    if ((uint8_t)sub_14512a480(0) != 0) {
        sub_140266fd0(((struct s_140266fd0_0 *)(&g_149a62060)));
    }
    if (__builtin_expect(!!((uint8_t)sub_14512a480(1) != 0), 0)) {
        sub_140266fd0(((struct s_140266fd0_0 *)(&g_149a62048))); return;
    }
    return;
}

void sub_140266cf0(void)
{
    struct s_140266cf0_32 *v1;
    uint64_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a43998)));
    if (*(uint8_t *)&g_149a43a48 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998))); return;
    }
    sub_140266ea0();
    v1 = ((struct s_140266cf0_32 *)(*(ptr_u *)&g_149a43980));
    while (v1 != NULL) {
        sub_140266db0(((struct s_140266db0_0 *)(v1)));
        v1 = (struct s_140266cf0_32 *)v1->f0x10_64;
    }
    v2 = sub_140266d50();
    sub_140266d70((uint8_t)v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998))); return;
}

uint64_t sub_140266d50(void)
{
    void *v1;

    v1 = (void *)sub_14502b2e0();
    return VCALL(v1, 6)(v1);
}

int8_t sub_140266d70(uint8_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_149a43a49;
    *(uint8_t *)&g_149a43a49 = a1;
    if (__builtin_expect(!!(a1 == 0 && v1 != 0), 1)) {
        *(uint8_t *)&g_149a439b8 = *(uint8_t *)&g_149a439b8 & 0xfd;
        sub_144f1fc50(&g_149a439c4);
        *(uint8_t *)&g_149a439bc = 0;
    }
    return v1;
}

void sub_140266db0(struct s_140266db0_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_140266db0_32 *v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = sub_144e4ba80();
    v3 = (struct s_140266db0_32 *)a1->f0x40_64;
    while (v3 != NULL) {
        VCALL(v3, 2)(v3, (uint32_t)v2);
        v3 = (struct s_140266db0_32 *)v3->f0x8_64;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140266e10(void)
{
    uint8_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a421b8)));
    v1 = *(uint8_t *)&g_149a3fa90;
    *(uint8_t *)&g_149a3fa90 = 0;
    if (v1 != 0) {
        sub_1414714d0();
    }
    if (*(uint8_t *)&g_149a3fa91 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a421b8))); return;
    }
    sub_140267a20();
    if (__builtin_expect(!!((uint8_t)sub_140266e90() == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14553f3a0(*(uint32_u *)&g_149a428b4, *(uint16_u *)&g_149a428b8) != 0), 0)) {
            *(uint16_u *)&g_149a42950 = 256;
        }
        sub_1456aced0();
    }
    sub_1402670c0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a421b8))); return;
}

int8_t sub_140266e90(void)
{
    return *(uint8_t *)&g_149a42918;
}

void sub_140266ea0(void)
{
    uint64_t v1, v4;
    uint8_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a43998)));
    if (*(uint8_t *)&g_149a43970 != 0) {
        v1 = sub_1400f9d50();
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4848)), 5, 95, 0x4ab81bb8);
            sub_1441ef490();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998))); return;
        }
        v2 = *(uint8_t *)&g_149a43970;
        if (v2 != 0) {
            v3 = v2;
            goto L_b5;
        }
    }
    v4 = sub_1400f9d50();
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        sub_145bf0410();
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998))); return;
    }
    v3 = *(uint8_t *)&g_149a43970;
L_b5:
    if (v3 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998))); return;
    }
    sub_141dec210(2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43998))); return;
}

void sub_140266f30(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1 | *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    v2 = sub_14512a4d0(0);
    v3 = sub_14512a4d0(1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434d0)));
    if ((v1 & (uint32_t)v2) != 0) {
        sub_1402672e0(((struct s_1400c1000_0 *)(&g_149a43520)), 0);
    }
    if (__builtin_expect(!!(((uint32_t)v3 & v1) != 0), 0)) {
        sub_1402672e0(((struct s_1400c1000_0 *)(&g_149a43538)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434d0))); return;
}

void sub_140266fd0(struct s_140266fd0_0 *a1)
{
    uint64_t v1, v5, v7;
    struct s_140266fd0_32 *v2, *v3;
    uint32_t v4, v6;

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = sub_144e4ba80();
    v2 = (struct s_140266fd0_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (struct s_140266fd0_32 *)v2->f0xf0_64;
        v4 = v2->f0xdc_32;
        if ((uint8_t)sub_142216300((uint32_t)v1, v4) != 0) {
            return;
        }
        if (v2->f0xec_8 == 1) {
            sub_1441ef4f0(a1, v2);
        } else {
            v5 = v2->f0xb8_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)v2 + 119) & 0xfffffffffffffff0);
            }
            if (v2->f0xed_8 == 1) {
                v6 = v2->f0xe0_32 + 1;
                v2->f0xe0_32 = v6;
                if ((uint8_t)((fn_t)v2->f0x50_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0, v6)   == 0) {
                    sub_1441ef4f0(a1, v2);
                    goto continue_b11;
                }
            }
            if (v2->f0xec_8 != 1) {
                if (v4 == v2->f0xdc_32) {
                    v7 = sub_144e4ba80();
                    v2->f0xdc_32 = (uint32_t)v7 + v2->f0xd8_32;
                    sub_145f04fc0(a1, v2);
                    sub_145b1b180(a1, v2);
                }
            } else {
                sub_1441ef4f0(a1, v2);
            }
        }
    continue_b11:
        v2 = v3;
    } while (v2 != NULL);
    return;
}

void sub_1402670c0(void)
{
    uint8_t v1;
    bool v2;
    struct s_1402670c0_32 *v3;
    uint64_t v4, v5;
    uint32_t local_140;

    if (__builtin_expect(!!(*(uint8_t *)&g_149a427f9 != 0), 1)) {
        return;
    }
    v1 = *(uint8_t *)&g_149a427f8 - 9;
    sub_140c02020(((struct s_14007c4d0_32 *)(&g_149a42120)));
    v2 = v1 < 2;
    if (!v2) {
        if ((uint8_t)sub_1450496f0(*(uint32_u *)&g_149a42120, *(uint32_u *)&g_149a4212c) == 0) {
            return;
        }
    }
    sub_1459e29d0();
    v3 = (struct s_1402670c0_32 *)sub_1403df480(((void *)(sub_1420b6eb0())));
    if (__builtin_expect(!!((uint8_t)sub_14553f3a0(v3->f0x0_32, v3->f0x4_16) == 0), 0)) {
        sub_144f1fb40(&local_140);
        if (__builtin_expect(!!((uint8_t)sub_145b88500(&local_140) == 0), 1)) {
            v4 = 0x540d50f0;
        } else {
            v4 = (uint8_t)sub_14512a7b0(local_140) != 0 ? (uint32_t)0x1c3a752f : 0x540d50f0;
        }
    } else {
        v4 = v2 ? (uint32_t)0x78841b0d : 0x1b8776e1;
    }
    if (*(uint8_t *)&g_149a3fb70 == 1) {
        ((struct class_14654cce0 *)((struct class_14654cce0 *)&local_140))->ctor(*(uint8_t *)&g_149a427f8 == 9, v4);
        v5 = sub_145268620();
        sub_140bb9680((uint32_t)v5, &local_140);
    }
    *(uint8_t *)&g_149a427f9 = 1;
    return;
}

void sub_1402671c0(void)
{
    struct s_1402671c0_32 *v1, *v2;
    void *v3, *v5, *v7;
    struct s_1402671c0_34 *v4;
    struct s_1402671c0_33 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a624e8)));
    v1 = ((struct s_1402671c0_32 *)(*(ptr_u *)&g_149a624d0));
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a624e8))); return;
    }
    do {
        v2 = (struct s_1402671c0_32 *)v1->f0x0_64;
        if (v1->f0x1c8_32 == 0 || v1->f0x1cc_32 != 0) goto continue_b11;
        v3 = *(ptr_u *)&g_149a624d0;
        if (__builtin_expect(!!(v3 != v1), 0)) {
            v4 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149a624d8));
            if ((void *)v4 == v1) {
                *(uint64_u *)&g_149a624d8 = v4->f0x8_64;
                v1->f0x8_64 = 0;
                v5 = *(ptr_u *)&g_149a624d8;
                if (v5 != NULL) {
                    *(uint64_u *)v5 = 0;
                }
            } else {
                *(ptr_u *)v1->f0x8_64 = v2;
                v2->f0x8_64 = v1->f0x8_64;
                *(uint128_u *)v1 = 0;
            }
        } else {
            *(uint64_u *)&g_149a624d0 = *(uint64_u *)v3;
            v1->f0x0_64 = 0;
            v6 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149a624d0));
            if (v6 != NULL) {
                v6->f0x8_64 = 0;
            } else {
                *(uint64_u *)&g_149a624d8 = 0;
            }
        }
        *(uint64_u *)&g_149a624e0 = *(uint64_u *)&g_149a624e0 - 1;
        v7 = (void *)v1->f0x10_64;
        sub_1417cb130(v1);
        sub_14110a540(v7, v1);
    continue_b11:
        v1 = v2;
    } while (v1 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a624e8))); return;
}

void sub_1402672e0(struct s_1402672e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    uint32_t v2, v3, v5, v8, v9, v10, v11;
    uint64_t v4;
    void *v7;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
    v1 = a1->f0x4_32;
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
        return;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_32;
    v4 = (uint32_t)v1;
    for (;;) {
        if (v2 < v3) {
            v5 = 0;
        } else {
            v5 = v3;
        }
        *(uint128_t *)local_38 = *(uint128_u *)(a1->f0x10_64 + ((uint64_t)(v2 - v5) << 4));
        v6 = *(uint32_u *)&local_38[8];
        if (v6 >= 0 && v6 < *(uint16_u *)&g_149a43518) {
            v7 = *(ptr_u *)(*(uint64_u *)&g_149a43510 + ((int64_t)v6 << 3));
            if (v7 != NULL) {
                VCALL(v7, 1)(v7, local_38, a2);
                goto continue_b10;
            }
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4828, 1, __noarg, 107, 0xd17760fa, 2, v6);
    continue_b10:
        v8 = a1->f0x8_32;
        v9 = a1->f0x0_32;
        v10 = a1->f0x4_32;
        v11 = v8 + (uint64_t)-(v8 + 1 < v9 ? 0 : v9) + 1;
        a1->f0x8_32 = v11;
        a1->f0x4_32 = v10 - 1;
        if (((v10 == 1) | ((int32_t)v4 < 2)) != 1) {
            v2 = v11;
            v3 = v9;
            v4 = (uint32_t)(v4 - 1);
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
    return;
}

void sub_140267410(void)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v4, v7, v8, v9, v10, v11;

    v1 = sub_144e4ba80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (uint32_t)v1 | 1;
    v3 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824);
    if ((*(uint32_u *)&g_149a46bc0 & v3) == 0) {
        v4 = *(uint32_u *)&g_149a46c18 & v3;
        if (v4 != 0) {
            v5 = 1;
        } else if ((*(uint32_u *)&g_149a46c70 & v3) != 0) {
            v5 = 2;
        } else if ((*(uint32_u *)&g_149a46cc8 & v3) != 0) {
            v5 = 3;
        } else {
            if ((*(uint32_u *)&g_149a46d20 & v3) == 0) {
                return;
            }
            v5 = 4;
        }
        v6 = v5 * 88 + (uint64_t)g_149a46bc4;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v2;
        v8 = v4;
        v9 = v7 == 0 ? v7 : v2 - v7;
    } else {
        v10 = *(uint32_u *)g_149a46bc4;
        *(uint32_u *)g_149a46bc4 = v2;
        v11 = v10 == 0 ? v10 : v2 - v10;
        sub_140268140(0);
        sub_14512a7f0(0);
        sub_1454828c0(0, v11);
        v8 = *(uint32_u *)&g_149a46c18 & v3;
        v9 = v11;
    }
    if (v8 != 0) {
        sub_140268140(1);
        sub_14512a7f0(1);
        sub_1454828c0(1, v9);
    }
    if ((*(uint32_u *)&g_149a46c70 & v3) != 0) {
        sub_140268140(2);
        sub_14512a7f0(2);
        sub_1454828c0(2, v9);
    }
    if ((*(uint32_u *)&g_149a46cc8 & v3) != 0) {
        sub_140268140(3);
        sub_14512a7f0(3);
        sub_1454828c0(3, v9);
    }
    if ((*(uint32_u *)&g_149a46d20 & v3) == 0) {
        return;
    }
    sub_140268140(4);
    sub_14512a7f0(4);
    sub_1454828c0(4, v9); return;
}

uint64_t sub_1402675a0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_8;
    uint8_t stack_arg_2[8];

    v1 = a5;
    v2 = a6;
    local_8 = (uint64_t)stack_arg_2;
    return sub_140268dd0(((struct s_1400554e0_0 *)(a1)), a2, a4, v1, v2, ((uint64_t)(stack_arg_2)));
}

void sub_1402675d0(void)
{
    uint64_t r14;
    uint64_t v1, v7, v17, v22, v25;
    struct s_1402675d0_32 *v2;
    uint8_t v3, v4, v5, v8, v18, v19, v21;
    int64_t v6;
    uint16_t v9, v12, v13;
    uint32_t v10, v11, v14, v15, v16, v20;
    void *v23;
    bool v24;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149a48550)));
    if (__builtin_expect(!!((uint8_t)sub_141a50ee0() == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
    }
    sub_1441ed340();
    sub_140e78a50();
    sub_144e4ba50(((struct s_14003ac60_0 *)(&g_149a4c058)));
    sub_144e4ba50(((struct s_14003ac60_0 *)(&g_149a4c248)));
    v1 = sub_1453b2420();
    v2 = ((struct s_14002dec0_36 *)(*(ptr_u *)&g_149a4c4b8));
    v3 = 1;
    if (v2 == NULL) {
        v4 = 0;
        v5 = 0;
        v6 = __clobbered_rcx;
    } else {
        v7 = sub_14006dc10(v2->f0x80_64);
        v5 = v7;
        v8 = (uint8_t)v1 & (uint8_t)v7;
        if (v8 != 1) {
            v4 = 0;
            v6 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v8;
        } else {
            v5 = 1;
            if ((uint8_t)sub_140555560() == 0) {
                v4 = 0;
                v6 = __clobbered_rcx;
                v3 = 0;
            } else if ((uint32_t)sub_1452ffd00() == 0) {
                v4 = 0;
                v6 = __clobbered_rcx;
                v3 = 0;
            } else {
                v9 = *(uint16_u *)&g_149a4c1d4;
                v10 = *(uint32_u *)&g_149a4c1d0;
                if ((uint8_t)sub_14553f3a0(v10, v9) != 0) {
                    v11 = v10;
                    v12 = v9;
                } else {
                    sub_1441ed9c0();
                    v13 = *(uint16_u *)&g_149a4c1d4;
                    v14 = *(uint32_u *)&g_149a4c1d0;
                    if ((uint8_t)sub_14553f3a0(v14, v13) != 0) {
                        sub_1457c72e0(((struct s_14003ac60_0 *)(&g_149a4c220)));
                        ((struct class_1463a01e0 *)((struct class_1463a01e0 *)&g_149a4c220))->vf30();
                        v11 = *(uint32_u *)&g_149a4c1d0;
                        v12 = *(uint16_u *)&g_149a4c1d4;
                    } else {
                        v11 = v14;
                        v12 = v13;
                    }
                }
                if ((uint8_t)sub_14553f3a0(v11, v12) == 0) {
                    v6 = __clobbered_rcx;
                } else {
                    v15 = *(uint32_u *)&g_149a4c218;
                    if (v15 == 3) {
                        v6 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_149a4c244;
                        if ((uint8_t)sub_140005970(v6) != 0) {
                            sub_141791870(((struct s_14003ac60_0 *)(&g_149a4c220)));
                            sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c220)));
                            v11 = 0x49a4c220;
                            v6 = (uint64_t)&g_149a4c220;
                        }
                    } else if (v15 != 0) {
                        v6 = __clobbered_rcx;
                    } else {
                        v16 = *(uint32_u *)&g_149a4c264;
                        if ((uint8_t)sub_1455caa00(v16) == 0) {
                            v6 = v16;
                        } else {
                            *(uint16_u *)&g_149a4bfa4 = *(uint16_u *)&g_149a4bfa4 + 1;
                            v17 = sub_1441edc30();
                            sub_1441edc40(((struct s_140746d90_0 *)(&g_149a4c1d0)), (uint8_t)v17, ((struct s_140005030_32 *)(&g_149a4c218)));
                            v6 = __clobbered_rcx;
                        }
                    }
                }
                v4 = 1;
                v5 = 1;
                v3 = 0;
            }
        }
    }
    v18 = *(uint8_t *)&g_149a4c4a8;
    if (__builtin_expect(!!(v18 == 2), 0)) {
        v19 = *(uint8_t *)&g_149a4c4c1;
        *(uint8_t *)&g_149a4c4c1 = v1;
        v20 = (r14 & 0xffffffffffffff00) | ((v19 ^ 1) | (uint8_t)v1);
        if (*(uint32_u *)&g_149a4c098 < 5) {
            v21 = v20;
        } else {
            sub_14512a7a0(&g_149a4bfc4, *(uint32_u *)&g_149a4bfe0);
            *(uint16_u *)&g_149a4bfc8 = *(uint16_u *)&g_149a4bfe4;
            *(uint16_u *)&g_149a4bfb0 = *(uint16_u *)&g_149a4bfb0 + 1;
            sub_144e4ba80();
            v21 = 0;
        }
        if (*(uint32_u *)&g_149a4c028 == 2) {
            sub_14195f8f0(((struct s_14003ac60_0 *)(&g_149a4c058)), 200);
            sub_14180fee0(((struct s_14003ac60_0 *)(&g_149a4c058)));
            if ((uint32_t)sub_141042580(*(uint32_u *)&g_149a4c074) >= 0x927c1) {
                sub_14180fe20(((struct s_14003ac60_0 *)(&g_149a4c058)), 0x927c0);
                sub_14180fee0(((struct s_14003ac60_0 *)(&g_149a4c058)));
            }
            sub_144e4ba80();
            v21 = 0;
        }
        if (__builtin_expect(!!(v3 != 0), 0)) {
            *(uint32_u *)&g_149a485f0 = 0;
            *(uint64_u *)&g_149a485e0 = 0;
            *(uint64_u *)&g_149a485e6 = 0;
            v22 = 0xfffffffffffffc00;
            v23 = (void *)&g_149a489f4;
            do {
                sub_144f1fc30(((struct s_140746d90_0 *)(((char *)((void *)&g_149a489f4)) + v22)));
                sub_144f1fbc0(v23);
                v22 = v22 + 8;
                v23 = ((char *)(v23)) + 64;
            } while (v22 != 0);
            sub_14180fe20(((struct s_14003ac60_0 *)(&g_149a4c058)), 4000);
            sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c058)));
            *(uint8_t *)&g_149a4aaf8 = 0;
            memset(&g_149a4aafc, 0, 4164);
            sub_14180fe20(((struct s_14003ac60_0 *)(&g_149a4c248)), 4000);
            sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c248)));
        }
        if (*(uint32_u *)&g_149a4c218 == 2) {
            sub_14195f8f0(((struct s_14003ac60_0 *)(&g_149a4c248)), 200);
            sub_14180fee0(((struct s_14003ac60_0 *)(&g_149a4c248)));
            if ((uint32_t)sub_141042580(*(uint32_u *)&g_149a4c264) >= 0x927c1) {
                sub_14180fe20(((struct s_14003ac60_0 *)(&g_149a4c248)), 0x927c0);
                sub_14180fee0(((struct s_14003ac60_0 *)(&g_149a4c248)));
            }
            v20 = 0;
        }
        if (v3 != 0) {
            sub_1441ede70();
            sub_1441eb7a0(1);
            v21 = 0;
            v20 = 0;
        }
        if (v5 == 0) {
            sub_1441eb7a0(0);
        }
        v24 = v21 != 0;
        if (!v24) {
            sub_14512a7a0(&g_149a4c0d8, *(uint32_u *)&g_149a4bfe0);
            *(uint16_u *)&g_149a4c0dc = *(uint16_u *)&g_149a4bfe4;
            memcpy(&g_149a4c0e0, &g_149a4bfe8, 237);
        }
        if (__builtin_expect(!!((uint8_t)v20 == 0), 0)) {
            sub_1457c7350(((struct s_140746d90_0 *)(&g_149a4c1d0)));
            sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149a4c294)));
            if (!v24) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
            }
        }
        sub_1441ee140();
    } else {
        if (__builtin_expect(!!(v18 != 1), 0)) {
            if (__builtin_expect(!!(v5 == 0), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
            }
            v25 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        } else {
            if (v4 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
            }
            sub_144f1fbe0(((struct s_140746d90_0 *)(&g_149a48590)));
            sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a485d0)));
            sub_144f1fc30(((struct s_140746d90_0 *)(&g_149a485d8)));
            v25 = 0x149a48502;
        }
        sub_1441eb7a0(v25);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a48550))); return;
}

void sub_140267a20(void)
{
    uint8_t v1, v2, v14, v15, v27, v39, v42, v43, v44;
    uint64_t v3, v4, v6, v9, v13, v16, v17, v20, v23, v24, v41, v45, v46, v48;
    struct s_144f1fc30_0 *v5;
    uint32_t v7, v8, v10, v11, v12, v19, v22, v28, v29, v30, v31, v40, v49, v50;
    uint16_t v18, v21, v26, v47;
    struct s_140267a20_32 *v25;
    uint32_t v32, v33, v34, v35, v36, v37, v38;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (uint8_t)sub_1453b2420();
    if (v1 == 0) {
        sub_1414714d0();
    }
    v2 = *(uint8_t *)&g_149a427f8;
    if (__builtin_expect(!!(v2 > 8), 0)) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        if (v1 == 0) {
            return;
        }
        if ((uint32_t)sub_1452ffd00() == 0) {
            return;
        }
        sub_141288090(&g_149a42120);
        sub_1413d7480(((struct s_14007c4d0_32 *)(&g_149a42120)), 0x927c0);
        if ((uint32_t)sub_1452ffd00() != 2) {
            sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 1); return;
        }
        sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 10); return;
    case 1:
        sub_141288090(&g_149a42110);
        sub_1413d7480(((struct s_14007c4d0_32 *)(&g_149a42110)), 0x7530);
        sub_145f05600(((struct s_14007c4d0_32 *)(&g_149a42110)));
        sub_140c02020(((struct s_14007c4d0_32 *)(&g_149a42110)));
        sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 2); return;
    case 2:
        sub_140c02020(((struct s_14007c4d0_32 *)(&g_149a42110)));
        if ((uint8_t)sub_1457e6a20(((struct s_141973e20_0 *)(&g_149a3fbf8))) != 0) {
            sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 3); return;
        }
        if (__builtin_expect(!!((uint8_t)sub_1450496f0(*(uint32_u *)&g_149a42110, *(uint32_u *)&g_149a4211c) != 0), 0)) {
            sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 10); return;
        }
        return;
    case 3:
        if ((uint8_t)sub_1416eea70() != 0 || *(uint8_t *)&g_149a3fac8 == 0) {
            v3 = (uint64_t)g_1467652b8;
            sub_1414716a0((v3 & 0xffffffffffffff00) | 7); return;
        }
        if ((uint8_t)sub_1441e60d0(((struct s_1441e60d0_0 *)(&g_149a42218)), 2, 3) == 0) {
            sub_1414716f0(((struct s_1414716f0_0 *)(&g_149a42218)));
            v3 = __clobbered_rcx;
            sub_1414716a0((v3 & 0xffffffffffffff00) | 7); return;
        }
        sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 4); return;
    case 4:
        sub_141288090(&g_149a42110);
        sub_1413d7480(((struct s_14007c4d0_32 *)(&g_149a42110)), 0x2710);
        sub_145f05600(((struct s_14007c4d0_32 *)(&g_149a42110)));
        sub_140c02020(((struct s_14007c4d0_32 *)(&g_149a42110)));
        sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 5); return;
    case 5:
        sub_140c02020(((struct s_14007c4d0_32 *)(&g_149a42110)));
        if ((uint8_t)sub_1441e7190(((struct s_1441e7190_0 *)(*(uint64_u *)&g_149a422b0))) == 0) {
            if ((uint8_t)sub_1450496f0(*(uint32_u *)&g_149a42110, *(uint32_u *)&g_149a4211c) != 0) {
                sub_1414716f0(((struct s_1414716f0_0 *)(&g_149a42218)));
                v3 = __clobbered_rcx;
                sub_1414716a0((v3 & 0xffffffffffffff00) | 7); return;
            }
            return;
        }
        if ((uint32_t)sub_1441e7100() != 0) {
            v4 = 0;
            v5 = (struct s_144f1fc30_0 *)g_149a3fbb0;
            v6 = (uint64_t)g_149a3fbd0;
            for (;;) {
                sub_1441e8380((uint32_t)v4, v5, v6);
                v4 = v4 + 1;
                if (v4 < (uint32_t)sub_1441e7100()) {
                    v5 = ((struct s_140746d90_0 *)(((char *)((void *)v5)) + 8));
                    v6 = v6 + 8;
                } else {
                    break;
                }
            }
        }
        sub_1441e83b0();
        sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 6); return;
    case 6:
        sub_1441e7890(((struct s_1414716f0_0 *)(&g_149a42218)));
        v7 = *(uint32_u *)&g_149a3fbf0;
        v8 = (uint32_t)sub_1441e7100();
        if (v8 == 0) {
            if (v7 == 1) {
                return;
            }
            sub_1414716f0(((struct s_1414716f0_0 *)(&g_149a42218)));
            v3 = __clobbered_rcx;
            sub_1414716a0((v3 & 0xffffffffffffff00) | 7); return;
        }
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(g_149a3fbd0 + v9);
            if (v11 == 1) {
                return;
            }
            v9 = v9 + 8;
            v12 = v10 + (v11 == 3);
            v10 = v12;
        } while ((uint64_t)v8 << 3 != v9);
        if (v7 == 1) {
            return;
        }
        if (v12 < 2) {
            sub_1414716f0(((struct s_1414716f0_0 *)(&g_149a42218)));
            v3 = __clobbered_rcx;
            sub_1414716a0((v3 & 0xffffffffffffff00) | 7); return;
        }
        local_5c = v7;
        sub_144f1fb20(((struct s_140746d90_0 *)(local_58)));
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[16] = v8;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = v8;
        do {
            v17 = v13 << 3;
            v18 = *(uint16_u *)(g_149a3fbb4 + v17);
            v19 = *(uint32_u *)(g_149a3fbb0 + v17);
            if ((uint8_t)sub_14553f3a0(v19, v18) == 0) {
                v20 = v18;
                goto continue_b24;
            }
            v21 = *(uint16_u *)&local_58[4];
            v22 = *(uint32_u *)local_58;
            if ((uint8_t)sub_14553f3a0(v22, v21) == 0) {
                sub_14512a7a0(local_58, v19);
                *(uint16_u *)&local_58[4] = v18;
            } else {
                v23 = sub_1412c55f0(v22, v21, v19, v18);
                v24 = *(uint64_u *)&local_58[8];
                *(uint64_u *)&local_58[8] = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v23);
            }
            v25 = (struct s_140267a20_32 *)sub_1441e7180();
            v26 = v25->f0x4_16;
            v14 = v14 | (uint8_t)sub_1412c55f0(v19, v18, v25->f0x0_32, v26);
            v16 = *(uint64_u *)&local_58[16];
            v15 = v15 | (v18 == v26);
            v20 = __clobbered_rdx;
        continue_b24:
            v13 = v13 + 1;
        } while (v16 != v13);
        v27 = v14 & 1;
        if (__builtin_expect(!!(v27 == 0), 0)) {
            v28 = local_5c;
        } else {
            v28 = local_5c;
            if ((*(uint8_t *)&local_58[8] & 1) != 0) {
                v29 = *(uint16_u *)g_149a3fbb4;
                v30 = *(uint16_u *)&g_149a3fbbc;
                v31 = *(uint16_u *)&g_149a3fbc4;
                *(uint8_t *)&g_149a3fb78 = 3;
                v32 = v30 - v29;
                v33 = v32 < 0 ? v29 - v30 : (uint32_t)v32;
                v34 = v29 - v31;
                v35 = v31 - v29;
                v36 = v35 < 0 ? v34 : v35;
                v37 = v31 - v30;
                v38 = v37 < 0 ? v30 - v31 : (uint32_t)v37;
                v39 = ((uint16_t)v38 == 1) | (((uint16_t)v36 == 1) | ((uint16_t)v33 == 1));
                if (v39 == 0) {
                    v40 = (uint32_t)v36 & 0xffff;
                    v41 = ((uint64_t)v40 & 0xffffffffffffff00) | ((((uint32_t)v38 & 0xffff) == 2) | ((v40 == 2) | (((uint32_t)v33 & 0xffff) == 2)));
                    v42 = v41 << 1;
                } else {
                    v41 = 0;
                    v42 = 1;
                }
                v43 = 0;
                v44 = (v39 | (uint8_t)v41) ^ 1;
                v45 = (v41 & 0xffffffffffffff00) | 3;
                v46 = 0xc074fd3a;
                goto L_b72;
            }
        }
        if (v28 != 2) {
            *(uint8_t *)&g_149a3fb78 = 1;
            v43 = 1;
            v45 = (v20 & 0xffffffffffffff00) | 1;
            v46 = 0x74ac3367;
        } else {
            *(uint8_t *)&g_149a3fb78 = 2;
            v43 = 1;
            v45 = (v20 & 0xffffffffffffff00) | 2;
            v46 = 0x74ac3367;
        }
        v42 = 0;
        v44 = 1;
    L_b72:
        sub_1441e5d90(v27, v45, v46, v28 == 2 ? (uint32_t)0xb212cace : 0xc40cf091, (v15 & 1) == 0 ? (v44 != 0 ? 0x2e33de03 : (v43 != 0 ? (uint32_t)0x2e33de03 : 0x3f969694)) : 0xfaf9ff37, v42);
        sub_1414716f0(((struct s_1414716f0_0 *)(&g_149a42218)));
        sub_1414716a0(7);
        return;
    case 7:
        if (*(uint8_t *)&g_149a3fb00 == 1) {
            if ((uint8_t)sub_1441e93d0() != 0) {
                if (*(uint32_u *)&g_149a3fba0 != 0xfdb0dbb2) {
                    *(uint32_u *)&g_149a3fba0 = 0xfdb0dbb2;
                    sub_1459e2a00();
                }
                sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 8); return;
            }
        }
        sub_1414715a0();
        if (*(uint32_u *)&g_149a3fba0 == 0x4896b4b9) {
            sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 9); return;
        }
        *(uint32_u *)&g_149a3fba0 = 0x4896b4b9;
        sub_1459e2a00();
        sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 9); return;
    case 8:
        sub_1441e9500();
        v47 = (uint16_t)sub_1441e95b0();
        if (*(uint16_u *)&g_149a3fb8c != v47) {
            *(uint16_u *)&g_149a3fb8c = v47;
            sub_1459e2a00();
        }
        if ((uint8_t)sub_1441e95f0() != 0) {
            return;
        }
        v48 = sub_1441e9600();
        v49 = *(uint32_u *)&g_149a3fba0;
        if ((uint8_t)v48 == 0) {
            if (v49 == 0x4896b4b9) {
                sub_1414715a0();
                sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 9); return;
            }
            v50 = 0x4896b4b9;
        } else {
            if (v49 == 0xbc3b8a72) {
                sub_1414715a0();
                sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 9); return;
            }
            v50 = 0xbc3b8a72;
        }
        *(uint32_u *)&g_149a3fba0 = v50;
        sub_1459e2a00();
        sub_1414715a0();
        sub_1414716a0((__clobbered_rcx & 0xffffffffffffff00) | 9); return;
    default:
        __unreachable();
    }
}

uint64_t sub_140267fd0(void)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    if (__builtin_expect(!!((uint8_t)sub_14061b9a0() == 0), 0)) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b08)), 1, 580, 0x667ab7a2);
    }
    v1 = sub_14512a480(1);
    v2 = sub_14512a480(0);
    if (__builtin_expect(!!((uint8_t)v1 != 0 && *(uint64_u *)&g_1498449c0 != 0), 0)) {
        sub_145a926c0(((struct s_140004b40_0 *)(&g_149844988)), 0);
        v2 = (uint32_t)v2;
    }
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (*(uint64_u *)&g_149844ff0 != 0) {
        sub_145a926c0(((struct s_140004b40_0 *)(&g_149844fb8)), 0);
    }
    sub_1403db3f0();
    sub_140743a70();
    sub_143dba670();
    sub_140c010f0();
    sub_1409510a0();
    sub_1403dba20();
    sub_14025c930();
    sub_1403df190();
    sub_143dba8d0();
    v2 = sub_143dba940();
    v3 = *(ptr_u *)&g_1498448a0;
    if (v3 != NULL) {
        v4 = VCALL(v3, 18)(v3);
        v2 = VCALL(v3, 28)(v3);
        v5 = v2 - v4;
        if (v5 < *(uint64_u *)&g_1498455f0) {
            *(uint64_u *)&g_1498455e8 = VCALL(v3, 28)(v3);
            *(uint64_u *)&g_1498455f0 = v5;
            *(uint64_u *)&g_1498455f8 = VCALL(v3, 14)(v3);
            *(uint64_u *)&g_149845600 = VCALL(v3, 16)(v3);
            v2 = VCALL(v3, 37)(v3);
            *(uint64_u *)&g_149845608 = v2;
            *(uint8_t *)&g_149845610 = 1;
        }
    }
    return v2;
}

void sub_140268140(uint32_t a1)
{
    uint64_t v1, v5, v8, v9, v14, v16;
    void *v2, *v13, *v15;
    struct s_140268140_32 *v3, *v4, *v6, *v7, *v10, *v11, *v17, *v18;
    uint8_t v12;

    if (__builtin_expect(!!(a1 == 3), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_149a46d68 == 0), 0)) {
        return;
    }
    v1 = (uint64_t)a1 * 88;
    v2 = ((char *)((void *)&g_149a46ba0)) + v1;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a46d78)));
    v3 = ((struct s_140268140_32 *)(*(ptr_u *)&g_149a46d60));
    if (v3 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
    }
    for (;;) {
        v4 = (struct s_140268140_32 *)v3->f0x50_64;
        if (v4 != NULL) {
            v3 = v4;
        } else {
            break;
        }
    }
    v5 = v3->f0x60_64;
    v6 = (struct s_140268140_32 *)(v3->f0x48_64 & 0xfffffffffffffffe);
    if (v6 != NULL) {
        for (;;) {
            v7 = (struct s_140268140_32 *)v6->f0x50_64;
            if (v7 != NULL) {
                v6 = v7;
            } else {
                break;
            }
        }
        v8 = v6->f0x60_64;
        v9 = 0xffffffffffffffff;
    } else {
        v10 = v3;
        for (;;) {
            v6 = (struct s_140268140_32 *)v10->f0x58_64;
            if (v6 != NULL) goto continue_1402681c7;
            v6 = NULL;
            v8 = v5;
            v9 = 0xffffffffffffffff;
            goto L_b12;
        continue_1402681c7:
            if ((uint64_t)v10 == (v6->f0x48_64 & 0xfffffffffffffffe)) {
                v10 = v6;
            } else {
                break;
            }
        }
        v8 = v6->f0x60_64;
        v9 = 0xffffffffffffffff;
    }
    for (;;) {
    L_b12:
        v11 = v3;
        v3 = v6;
        for (;;) {
            if (v5 != v9) {
                v12 = v11->f0x11c_16;
                if (__builtin_expect(!!((v12 & 0x10) == 0), 0)) {
                    if ((uint32_t)sub_1404e0d90(v11->f0x11f_8) == a1) {
                        v13 = ((char *)((void *)v11)) + 136;
                        v11->f0x11c_8 = v12 | 0x10;
                        v14 = v1 + (uint64_t)g_149a46b90;
                        v15 = *(ptr_u *)v14;
                        if (v15 == NULL) {
                            *(ptr_u *)v14 = v13;
                            *(ptr_u *)(g_149a46b88 + v1) = v13;
                        } else {
                            *(ptr_u *)v15 = v13;
                            v11->f0x90_64 = *(uint64_u *)v14;
                            *(ptr_u *)v14 = v13;
                            if (*(uint64_u *)(g_149a46b88 + v1) == 0) {
                                *(ptr_u *)(g_149a46b88 + v1) = v13;
                            }
                        }
                        v16 = v1 + (uint64_t)g_149a46b98;
                        *(uint64_u *)v16 = *(uint64_u *)v16 + 1;
                        v11->f0x11c_8 = v11->f0x11c_8 | 0x20;
                    }
                }
                v9 = v5;
            }
            if (v3 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a46d78)));
                sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
            }
            v6 = (struct s_140268140_32 *)(v3->f0x48_64 & 0xfffffffffffffffe);
            if (v6 != NULL) break;
            v17 = v3;
            for (;;) {
                v6 = (struct s_140268140_32 *)v17->f0x58_64;
                if (v6 == NULL) break;
                if ((uint64_t)v17 != (v6->f0x48_64 & 0xfffffffffffffffe)) {
                    v5 = v8;
                    v8 = v6->f0x60_64;
                    goto L_b12;
                }
                v17 = v6;
            }
            v5 = v8;
            v11 = v3;
            v3 = NULL;
        }
        for (;;) {
            v18 = (struct s_140268140_32 *)v6->f0x50_64;
            if (v18 != NULL) {
                v6 = v18;
            } else {
                break;
            }
        }
        v5 = v8;
        v8 = v6->f0x60_64;
    }
}

void sub_140268300(void)
{
    uint64_t rbx;
    uint32_t v1, v3, v64;
    uint32_t v2, v6, v7, v17, v18, v19, v21, v22, v26, v38, v39, v41, v42, v52, v53, v55, v56, v58, v59,
        v62, v63;
    uint64_t v4, v8, v9, v10, v11, v14, v20, v25, v27, v28, v30, v31, v32, v33, v35, v40, v44, v45, v46,
        v47, v49, v54, v61;
    struct s_140268300_32 *v5;
    uint8_t v12, v13, v34, v48, v60;
    void *v15, *v23, *v29, *v36, *v43, *v50, *v57;
    struct class_1465b5788 *v16;
    struct s_140268300_33 *v24;
    struct class_1465b57b8 *v37;
    struct class_1465b5798 *v51;
    uint32_t local_5c;
    uint8_t local_58[13];

    v1 = *(uint32_u *)&g_149a620a4;
    if (v1 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
    if (v1 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (uint64_t)v2 << 3;
        v5 = ((struct s_140268300_32 *)(*(ptr_u *)(*(uint64_u *)&g_149a620a8 + v4)));
        v6 = v5->f0x170_32;
        lfence();
        if (v5->f0x18c_8 == 0) {
            v7 = v5->f0x16c_32 - 1;
            if (v7 > 4) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4920)), 5, 618, 0xf1c5d294);
                v5->f0x18c_8 = 1;
            } else {
                switch ((uint64_t)v7) {
                case 0:
                    if ((v6 & 0xfffffffe) == 2) {
                        ((struct class_1465b5788 *)((struct class_1465b5788 *)local_58))->ctor(v5->f0x168_32, v6 == 3);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
                        if (*(uint8_t *)&g_149a62108 == 2) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 5, 362, 0xc95574d4);
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
                            v5->f0x18c_8 = 1;
                        } else {
                            v8 = sub_14512a480(0);
                            v9 = sub_14512a480(1);
                            v10 = *(uint64_u *)&g_149a62120;
                            v11 = *(uint64_u *)&g_149a62140;
                            v12 = v10 == 0;
                            v13 = v12;
                            if (((v10 != 0) & (uint8_t)v8) == 1) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
                                sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62110)), local_58);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
                                v14 = *(uint64_u *)&g_149a62140;
                            } else {
                                v14 = v11;
                            }
                            if (__builtin_expect(!!(((v14 != 0) & (uint8_t)v9) == 1), 0)) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
                                sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62130)), local_58);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
                            }
                            if (*(uint32_u *)&g_149a6210c == -1) {
                                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4828)), 1, 400, 0xeb46f5a0);
                                goto L_b86;
                            }
                            if (((uint8_t)v8 | v12) == 0) {
                                v15 = *(ptr_u *)&g_149a62100;
                                if (v15 != NULL) {
                                    v16 = (struct class_1465b5788 *)sub_140104070(v15, 16);
                                    if (v16 != NULL) {
                                        v13 = 1;
                                        goto L_b59;
                                    }
                                }
                                v16 = (struct class_1465b5788 *)sub_144f97130(16);
                                if (v16 == NULL) {
                                    v17 = *(uint32_u *)&g_149a6225c;
                                    goto L_b85;
                                }
                                v13 = 0;
                            L_b59:
                                v16->vt = ((struct class_1465b5788_vtbl *)((void *)&g_1465b5788));
                                v16->f0x8_32 = *(uint32_u *)&local_58[8];
                                v16->f0xc_8 = *(uint8_t *)&local_58[12];
                                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                                v18 = *(uint32_u *)&g_149a6210c;
                                v19 = *(uint32_u *)&g_149a43524;
                                if (__builtin_expect(!!(v19 == *(uint32_u *)&g_149a43520), 0)) {
                                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v19 < 2 ? 1 : v19 >> 1) + v19);
                                }
                                v20 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                                *(ptr_u *)v20 = v16;
                                *(uint32_u *)(v20 + 8) = v18;
                                *(uint8_t *)(v20 + 12) = v13;
                                v21 = *(uint32_u *)&g_149a4352c;
                                v22 = *(uint32_u *)&g_149a43520;
                                *(uint32_u *)&g_149a4352c = v21 + (uint64_t)-(v21 + 1 < v22 ? 0 : v22) + 1;
                                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                                rbx = (uint64_t)&g_149a434f0;
                            } else {
                                rbx = (uint64_t)&g_149a434f0;
                            }
                            if (__builtin_expect(!!(((uint8_t)v9 | (v11 == 0)) == 0), 0)) {
                                v23 = *(ptr_u *)&g_149a62100;
                                if (__builtin_expect(!!(v23 != NULL), 1)) {
                                    v24 = (struct s_140268300_33 *)sub_140104070(v23, 16);
                                    if (v24 != NULL) {
                                        local_5c = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                                        v25 = (uint64_t)&g_1465b5788;
                                        goto L_b74;
                                    }
                                }
                                v24 = (struct s_140268300_33 *)sub_144f97130(16);
                                if (v24 == NULL) {
                                    v26 = *(uint32_u *)&g_149a6225c;
                                    goto L_b90;
                                }
                                local_5c = 0;
                                v25 = (uint64_t)&g_1465b5788;
                                goto L_b74;
                            }
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
                            v5->f0x18c_8 = 1;
                            rbx = v13;
                        }
                    }
                    break;
                case 1:
                    if (v6 == 2) {
                        rbx = (uint64_t)local_58;
                        v27 = v5->f0x168_32;
                        v28 = 0;
                        v29 = NULL;
                    } else {
                        if (v6 != 3) break;
                        rbx = (uint64_t)local_58;
                        v27 = v5->f0x168_32;
                        v28 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                        v29 = ((char *)((void *)v5)) + 392;
                    }
                    ((struct class_1465b57a8 *)((struct class_1465b57a8 *)rbx))->ctor(v27, v28, v29);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
                    sub_1441ecef0(((struct s_142a56cb0_32 *)(rbx)));
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
                    v5->f0x18c_8 = 1;
                    ((struct class_1465b5778 *)((struct class_1465b5778 *)rbx))->dtor();
                    break;
                case 2:
                    if ((v6 & 0xfffffffe) == 2) {
                        ((struct class_1465b57b8 *)((struct class_1465b57b8 *)local_58))->ctor(v5->f0x168_32, v6 == 3);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
                        if (*(uint8_t *)&g_149a62108 == 2) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 5, 362, 0xc95574d4);
                            v13 = rbx;
                            goto L_b91;
                        }
                        v30 = sub_14512a480(0);
                        v31 = sub_14512a480(1);
                        v32 = *(uint64_u *)&g_149a62120;
                        v33 = *(uint64_u *)&g_149a62140;
                        v34 = v32 == 0;
                        v13 = v34;
                        if (((v32 != 0) & (uint8_t)v30) == 1) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
                            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62110)), local_58);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
                            v35 = *(uint64_u *)&g_149a62140;
                        } else {
                            v35 = v33;
                        }
                        if (__builtin_expect(!!(((v35 != 0) & (uint8_t)v31) == 1), 0)) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
                            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62130)), local_58);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
                        }
                        if (*(uint32_u *)&g_149a6210c == -1) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4828)), 1, 400, 0xeb46f5a0);
                            goto L_b86;
                        }
                        if (((uint8_t)v30 | v34) == 0) {
                            v36 = *(ptr_u *)&g_149a62100;
                            if (v36 != NULL) {
                                v37 = (struct class_1465b57b8 *)sub_140104070(v36, 16);
                                if (v37 != NULL) {
                                    v13 = 1;
                                    goto L_b43;
                                }
                            }
                            v37 = (struct class_1465b57b8 *)sub_144f97130(16);
                            if (v37 == NULL) {
                                v17 = *(uint32_u *)&g_149a622cc;
                                goto L_b85;
                            }
                            v13 = 0;
                        L_b43:
                            v37->vt = ((struct class_1465b57b8_vtbl *)((void *)&g_1465b57b8));
                            v37->f0x8_32 = *(uint32_u *)&local_58[8];
                            v37->f0xc_8 = *(uint8_t *)&local_58[12];
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                            v38 = *(uint32_u *)&g_149a6210c;
                            v39 = *(uint32_u *)&g_149a43524;
                            if (__builtin_expect(!!(v39 == *(uint32_u *)&g_149a43520), 0)) {
                                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v39 < 2 ? 1 : v39 >> 1) + v39);
                            }
                            v40 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                            *(ptr_u *)v40 = v37;
                            *(uint32_u *)(v40 + 8) = v38;
                            *(uint8_t *)(v40 + 12) = v13;
                            v41 = *(uint32_u *)&g_149a4352c;
                            v42 = *(uint32_u *)&g_149a43520;
                            *(uint32_u *)&g_149a4352c = v41 + (uint64_t)-(v41 + 1 < v42 ? 0 : v42) + 1;
                            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                            rbx = (uint64_t)&g_149a434f0;
                        } else {
                            rbx = (uint64_t)&g_149a434f0;
                        }
                        if (((uint8_t)v31 | (v33 == 0)) != 0) goto L_b91;
                        v43 = *(ptr_u *)&g_149a62100;
                        if (v43 != NULL) {
                            v24 = (struct s_140268300_33 *)sub_140104070(v43, 16);
                            if (v24 != NULL) {
                                local_5c = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                                v25 = (uint64_t)&g_1465b57b8;
                                goto L_b74;
                            }
                        }
                        v24 = (struct s_140268300_33 *)sub_144f97130(16);
                        if (__builtin_expect(!!(v24 == NULL), 1)) {
                            v26 = *(uint32_u *)&g_149a622cc;
                            goto L_b90;
                        }
                        local_5c = 0;
                        v25 = (uint64_t)&g_1465b57b8;
                        goto L_b74;
                    }
                    break;
                case 3:
                    if ((v6 & 0xfffffffe) == 2) {
                        ((struct class_1465b5798 *)((struct class_1465b5798 *)local_58))->ctor(v5->f0x168_32, v6 == 3);
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
                        if (*(uint8_t *)&g_149a62108 == 2) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b58)), 5, 362, 0xc95574d4);
                            v13 = rbx;
                            goto L_b91;
                        }
                        v44 = sub_14512a480(0);
                        v45 = sub_14512a480(1);
                        v46 = *(uint64_u *)&g_149a62120;
                        v47 = *(uint64_u *)&g_149a62140;
                        v48 = v46 == 0;
                        v13 = v48;
                        if (((v46 != 0) & (uint8_t)v44) == 1) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
                            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62110)), local_58);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
                            v49 = *(uint64_u *)&g_149a62140;
                        } else {
                            v49 = v47;
                        }
                        if (__builtin_expect(!!(((v49 != 0) & (uint8_t)v45) == 1), 1)) {
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a620e0)));
                            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_149a62130)), local_58);
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a620e0)));
                        }
                        if (*(uint32_u *)&g_149a6210c == -1) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4828)), 1, 400, 0xeb46f5a0);
                            goto L_b86;
                        }
                        if (((uint8_t)v44 | v48) == 0) {
                            v50 = *(ptr_u *)&g_149a62100;
                            if (v50 != NULL) {
                                v51 = (struct class_1465b5798 *)sub_140104070(v50, 16);
                                if (v51 != NULL) {
                                    v13 = 1;
                                    goto L_b51;
                                }
                            }
                            v51 = (struct class_1465b5798 *)sub_144f97130(16);
                            if (v51 == NULL) {
                                v17 = *(uint32_u *)&g_149a62294;
                                goto L_b85;
                            }
                            v13 = 0;
                        L_b51:
                            v51->vt = ((struct class_1465b5798_vtbl *)((void *)&g_1465b5798));
                            v51->f0x8_32 = *(uint32_u *)&local_58[8];
                            v51->f0xc_8 = *(uint8_t *)&local_58[12];
                            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                            v52 = *(uint32_u *)&g_149a6210c;
                            v53 = *(uint32_u *)&g_149a43524;
                            if (__builtin_expect(!!(v53 == *(uint32_u *)&g_149a43520), 0)) {
                                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v53 < 2 ? 1 : v53 >> 1) + v53);
                            }
                            v54 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                            *(ptr_u *)v54 = v51;
                            *(uint32_u *)(v54 + 8) = v52;
                            *(uint8_t *)(v54 + 12) = v13;
                            v55 = *(uint32_u *)&g_149a4352c;
                            v56 = *(uint32_u *)&g_149a43520;
                            *(uint32_u *)&g_149a4352c = v55 + (uint64_t)-(v55 + 1 < v56 ? 0 : v56) + 1;
                            *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
                            rbx = (uint64_t)&g_149a434f0;
                        } else {
                            rbx = (uint64_t)&g_149a434f0;
                        }
                        if (((uint8_t)v45 | (v47 == 0)) == 0) {
                            v57 = *(ptr_u *)&g_149a62100;
                            if (v57 != NULL) {
                                v24 = (struct s_140268300_33 *)sub_140104070(v57, 16);
                                if (v24 != NULL) {
                                    local_5c = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                                    v25 = (uint64_t)&g_1465b5798;
                                    goto L_b74;
                                }
                            }
                            v24 = (struct s_140268300_33 *)sub_144f97130(16);
                            if (v24 == NULL) {
                                v26 = *(uint32_u *)&g_149a62294;
                                goto L_b90;
                            }
                            local_5c = 0;
                            v25 = (uint64_t)&g_1465b5798;
                            goto L_b74;
                        }
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
                        v5->f0x18c_8 = 1;
                        rbx = v13;
                    }
                    break;
                case 4:
                    if ((v6 & 0xfffffffe) == 2) {
                        v5->f0x18c_8 = 1;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        }
    L_b93:
        if (v5->f0x18c_8 != 1 || v5->f0x188_32 != 0) goto continue_b95;
        sub_14587c8d0(((void *)(v4 + *(uint64_u *)&g_149a620a8)));
        v2 = v2 - 1;
        v3 = v3 - 1;
        goto continue_b95;
    L_b74:
        v24->f0x0_64 = v25;
        v24->f0x8_32 = *(uint32_u *)&local_58[8];
        v24->f0xc_8 = *(uint8_t *)&local_58[12];
        sub_140004b40(((struct s_140004b40_0 *)(rbx)));
        v58 = *(uint32_u *)&g_149a6210c;
        v59 = *(uint32_u *)&g_149a4353c;
        if (__builtin_expect(!!(v59 == *(uint32_u *)&g_149a43538), 0)) {
            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v59 < 2 ? 1 : v59 >> 1) + v59);
        }
        v60 = local_5c;
        v61 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
        *(ptr_u *)v61 = v24;
        *(uint32_u *)(v61 + 8) = v58;
        *(uint8_t *)(v61 + 12) = v60;
        v62 = *(uint32_u *)&g_149a43544;
        v63 = *(uint32_u *)&g_149a43538;
        *(uint32_u *)&g_149a43544 = v62 + (uint64_t)-(v62 + 1 < v63 ? 0 : v63) + 1;
        *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(rbx)));
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
        v5->f0x18c_8 = 1;
        goto L_b93;
    L_b90:
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 4, __noarg, 421, 0xeb968b3f, 83, v26, 16);
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
        v5->f0x18c_8 = 1;
        rbx = v13;
        goto L_b93;
    L_b85:
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 4, __noarg, 406, 0xc52ca8ea, 83, v17, 16);
    L_b91:
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
        v5->f0x18c_8 = 1;
        rbx = v13;
        goto L_b93;
    L_b86:
        sub_140004b40(((struct s_140004b40_0 *)(&g_149a62150)));
        v5->f0x18c_8 = 1;
        rbx = v13;
        goto L_b93;
    continue_b95:
        v64 = v2 + 1;
        v2 = v64;
    } while ((int32_t)v2 < v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a62150)));
    return;
}

uint64_t sub_140268dd0(struct s_140268dd0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_174;
    uint8_t local_170[320];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4289;
    if (*(uint8_t *)v2 != 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140268eb0(a1->f0x4_8, (uint32_t)a2, a4);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 == 0), 1)) {
        return (uint64_t)v1;
    }
    v3 = *(uint64_u *)&g_149a43888;
    local_174 = 0;
    *(uint8_t *)v2 = 1;
    if (v3 == 0) {
        v4 = 0;
    } else {
        sub_1457d1ff0(&local_174);
        v4 = local_174;
    }
    sub_1457d2040(((struct s_1457d2040_0 *)(local_170)), a1->f0x0_32, (uint8_t)a2, a3, a4, v4);
    if (*(uint8_t *)&g_149a437f0 == 1) {
        sub_1456ad130(((struct s_1441d2560_0 *)(local_170)), a5, ((void *)(a6)));
    }
    v1 = (void *)sub_1457d1f70(local_170);
    *(uint8_t *)v2 = 0;
    return (uint64_t)v1;
}

int8_t sub_140268eb0(uint8_t a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(((a1 < a2) | (*(uint8_t *)&g_146cb4840 ^ 1) | (*(uint64_u *)&g_149a43880 == 0)) == 0), 0)) {
        v1 = sub_1402694b0(a3);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_140268ef0(struct s_140268ef0_0 *a1, void *a2)
{
    struct s_140268ef0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_140268ef0_33 *v6;
    uint8_t local_40[41];

    v1 = (struct s_140268ef0_32 *)a1->f0x0_64;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = a1;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = a1;
    *(uint8_t *)&local_40[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_40 = v2;
    a1->f0x18_64 = (uint64_t)local_40;
    if (v1 == NULL) {
        a1->f0x18_64 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            ((fn_t)v4)(a2);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = ((struct s_140268ef0_32 *)(*(ptr_u *)&local_40[8]));
        } else {
            v6 = ((struct s_140268ef0_33 *)(*(ptr_u *)&local_40[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_40[16] = v8;
                v1 = ((struct s_140268ef0_32 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_140268ef0_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_40[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
    v2 = *(uint64_u *)a1->f0x18_64;
    a1->f0x18_64 = v2;
    return;
}

uint64_t class_14654d6c0::vf1(struct s_140268fb0_1 *a2, uint8_t a3)
{
    uint64_t v1, v7, v8, v9, v12, v13;
    void *v2, *v3, *v4, *v6;
    struct s_140268fb0_32 *v5;
    uint8_t v10;
    struct s_140268fb0_33 *v11;
    uint8_t local_60[41];

    v1 = a2->f0x0_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
    v2 = ((char *)((void *)this)) + ((uint32_t)a3 << 5);
    if (*(uint64_u *)(((char *)(v2)) + 72) != 0) {
        v3 = ((char *)((void *)this)) + 8;
        v4 = ((char *)(v2)) + 56;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v5 = ((struct s_140007b80_0 *)(*(ptr_u *)v4));
        *(ptr_u *)&local_60[8] = v5;
        *(ptr_u *)&local_60[16] = v4;
        *(uint64_u *)&local_60[24] = 0;
        *(ptr_u *)&local_60[32] = v4;
        *(uint8_t *)&local_60[40] = 255;
        v6 = ((char *)(v2)) + 80;
        v7 = *(uint64_u *)v6;
        *(uint64_u *)local_60 = v7;
        *(ptr_u *)v6 = local_60;
        if (v5 != NULL) {
            do {
                v8 = v5->f0x0_64;
                v9 = v5->f0x8_64;
                if (v8 == 0) {
                    ((fn_t)v9)(v1);
                } else {
                    ((fn_t)v9)(v8, v1);
                }
                v10 = *(uint8_t *)&local_60[40];
                if ((v10 & 1) == 0) {
                    *(uint8_t *)&local_60[40] = v10 | 1;
                    v5 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_60[8]));
                } else {
                    v11 = ((struct s_140268fb0_33 *)(*(ptr_u *)&local_60[8]));
                    if (v11 == NULL) {
                        v12 = *(uint64_u *)&local_60[16];
                        if (__builtin_expect(!!(((((uint8_t)v12 & 1) == 0) | (v12 < 2)) != 0), 0)) {
                            v5 = NULL;
                            continue;
                        }
                        v13 = v12 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_60[16] = v13;
                        v5 = ((struct s_140007b80_0 *)(*(ptr_u *)v13));
                    } else {
                        v5 = (struct s_140268fb0_32 *)v11->f0x10_64;
                    }
                    *(ptr_u *)&local_60[8] = v5;
                }
            } while ((uint64_t)v5 != *(uint64_u *)&local_60[24]);
            v7 = *(uint64_u *)*(uint64_u *)v6;
        }
        *(uint64_u *)v6 = v7;
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
    return this->vt->vf2__purecall(this, v1, a2->f0xc_8);
}

void sub_1402690e0(struct s_1402690e0_0 *a1, void *a2, uint64_t a3)
{
    if ((uint8_t)a3 != 0) {
        VCALL(a2, 0)(a2, 0);
        sub_140093420(((void *)(a1->f0x28_64)), ((uint64_t)(a2))); return;
    }
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 0)(a2, 1, a3); return;
}

void sub_140269140(struct s_140269140_0 *a1, struct s_140269140_1 *a2)
{
    uint64_t v1, v2;
    struct class_1462b0640 *v3;
    uint8_t local_38[40];

    if ((uint32_t)VCALL(a2, 1)(a2)   == 0) {
        v1 = a1->f0x80_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 63) & 0xfffffffffffffff0);
        }
    }
    if ((uint32_t)VCALL(a2, 1)(a2)   == 1) {
        v2 = a1->f0xe8_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)a1 + 167) & 0xfffffffffffffff0, ((char *)((void *)a2)) + 8); return;
        }
    }
    if ((uint32_t)VCALL(a2, 1)(a2)   == 3) {
        sub_1456acf20(((struct s_1401a3360_32 *)(a2))); return;
    }
    if ((uint32_t)VCALL(a2, 1)(a2)   == 4) {
        v3 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_38[32] = 0;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_38))->ctor();
        *(uint64_u *)&local_38[20] = 0xbf80000000000000;
        *(uint8_t *)&local_38[28] = *(uint8_t *)&local_38[28] & 0xe0;
        *(uint8_t *)&local_38[32] = *(uint8_t *)&local_38[32] & 0xf0;
        *(uint32_u *)&local_38[16] = 0x6e8129ea;
        *(ptr_u *)local_38 = (void *)&g_146204a70;
        v3->vt->vf1(v3, local_38, 0);
        *(ptr_u *)local_38 = (void *)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)local_38))->dtor();
    }
    return;
}

int32_t class_14654cc00__vf1(void)
{
    return *(uint32_u *)&g_14989153c;
}

int32_t class_14654d7f8__vf1(void)
{
    return *(uint32_u *)&g_1498914cc;
}

void sub_140269280(struct s_140269280_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 == 3), 1)) {
        a1->f0x8_32 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140aff950() != 0), 0)) {
            sub_1458fd760(); return;
        }
    } else if (a2 == 2) {
        a1->f0x8_32 = a1->f0x8_32 + 1;
    }
    return;
}

void sub_1402692c0(struct s_1402692c0_0 *a1, void *a2)
{
    struct s_1402692c0_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_1402692c0_33 *v6;
    uint8_t local_40[41];

    v1 = (struct s_1402692c0_32 *)a1->f0x0_64;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = a1;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = a1;
    *(uint8_t *)&local_40[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_40 = v2;
    a1->f0x18_64 = (uint64_t)local_40;
    if (v1 == NULL) {
        a1->f0x18_64 = v2;
        return;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 != 0) {
            ((fn_t)v4)(v3);
        } else {
            ((fn_t)v4)(a2);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = ((struct s_140268ef0_32 *)(*(ptr_u *)&local_40[8]));
        } else {
            v6 = ((struct s_140268ef0_33 *)(*(ptr_u *)&local_40[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_40[16] = v8;
                v1 = ((struct s_140268ef0_32 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_1402692c0_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_40[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
    v2 = *(uint64_u *)a1->f0x18_64;
    a1->f0x18_64 = v2;
    return;
}

void sub_140269380(struct s_140269380_0 *a1)
{
    struct s_140269380_32 *v1;

    if ((uint32_t)VCALL(a1, 1)(a1)   == 2) {
        v1 = (struct s_140269380_32 *)a1->f0x8_64;
        if (v1->f0x105_8 == 1 && v1->f0x100_32 == 1) {
            sub_143da91d0(); return;
        }
    }
    return;
}

void sub_1402693c0(struct s_1402693c0_0 *a1)
{
    int32_t v1, v2;

    v1 = (uint32_t)VCALL(a1, 1)(a1);
    if (v1 > 7) {
        v2 = 0xffffffff;
        sub_142207e90(v2);
        sub_142208040(a1); return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 7:
        v2 = a1->f0x8_32;
        break;
    case 2: case 3: case 5: case 6:
        v2 = 0xffffffff;
        sub_142207e90(v2);
        sub_142208040(a1); return;
    case 4:
        sub_142207610(a1->f0x8_32, 1);
        if (__builtin_expect(!!(a1->f0xc_8 == 1), 0)) {
            sub_145ac20b0(a1->f0x8_32);
            if ((uint8_t)sub_145b62500() == 0) {
                v2 = 0xffffffff;
            } else {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843038)), 5, 3418, 0xbaad4d56);
                sub_141cf34f0();
                v2 = 0xffffffff;
            }
        } else {
            v2 = 0xffffffff;
        }
        break;
    default:
        __unreachable();
    }
    sub_14189b8a0(sub_141cd6820(), 1);
    sub_142207e90(v2);
    sub_142208040(a1); return;
}

void sub_140269460(struct s_140269460_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0x12b9_8 = 1;
    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_145a83290;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141d2e500(0, ((struct s_1400548c0_2 *)(local_20)));
    return;
}

int32_t sub_1402694b0(uint32_t a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v6, v8, v9, v10, v11;
    struct s_1402694b0_32 *v7;
    uint32_t local_14;
    uint8_t local_10[8];

    v1 = a1;
    local_14 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a43860)));
    if (*(uint8_t *)&g_149a4385c != 1) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
        return v2;
    }
    v3 = sub_144e4ba80();
    v4 = *(uint64_u *)&g_149a43848;
    if (v4 == 0 || v4 + 0x36ee80 <= (uint32_t)v3) {
        sub_1420b6390();
    }
    v5 = *(uint32_u *)&g_149a43858;
    if (v5 >= *(uint32_u *)&g_149a43850) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
        return v2;
    }
    v6 = *(uint32_u *)&g_149a43820;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v7 = ((struct s_1402694b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149a43818 + ((uint64_t)(a1 % v6) << 3))));
        for (; v7 != NULL; v7 = ((struct s_1402694b0_32 *)(v7->f0x10_64))) {
            if (v7->f0x0_32 != a1) continue;
            v8 = v7->f0x4_32;
            if (v8 >= v7->f0x8_32) {
                v2 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
                return v2;
            }
            v7->f0x4_32 = v8 + 1;
            v9 = v5;
            *(uint32_u *)&g_149a43858 = v9 + 1;
            v2 = (v1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
            return v2;
        }
    }
    if (*(uint64_u *)&g_149a43808 != 0) {
        v10 = *(uint32_u *)&g_149a43854;
        *(uint32_u *)local_10 = 1;
        *(uint32_u *)&local_10[4] = v10;
        sub_1441d2770(&local_14, local_10);
        v11 = *(uint32_u *)&g_149a43858;
        *(uint32_u *)&g_149a43858 = v11 + 1;
        v2 = (v1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a43860)));
    return v2;
}
