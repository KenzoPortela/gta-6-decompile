#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cd83c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14008eee0.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/14034f7f0.h"
#include "unsorted/14034f930.h"
#include "unsorted/1406c6690.h"
#include "unsorted/1407a05e0.h"
#include "unsorted/1407fe850.h"
#include "unsorted/1408dfb60.h"
#include "unsorted/140c1f180.h"
#include "unsorted/140cba630.h"
#include "unsorted/141f91a20.h"
#include "unsorted/141f91a30.h"
#include "unsorted/141f91a40.h"
#include "unsorted/1432bc2c0.h"
#include "unsorted/1432bc2e0.h"
#include "unsorted/144e3abc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e3eae0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/145355850.h"
#include "unsorted/1454b60f0.h"
#include "unsorted/1455bcc00.h"
#include "unsorted/1455bcc60.h"
#include "unsorted/1455db8cc.h"

int8_t sub_140cd83c0(void)
{
    sub_140cd83d0();
    return 1;
}

void sub_140cd83d0(void)
{
    uint64_t v1;
    struct s_140cd83d0_32 *v2;
    struct s_140cd83d0_33 *v3;
    uint8_t v4;
    uint32_t v5, v6;

    sub_1454b60f0();
    sub_140cd8480();
    sub_140cd8470();
    if ((uint8_t)sub_140cd8460() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14855f500;
        v3 = (struct s_140cd83d0_33 *)v2->f0x8_64;
        v4 = (v2->f0x12_8 >> 1) & 0xf;
        v5 = lshr32((uint32_t)v3->f0x3a_16, v4);
        v6 = lshr32((uint32_t)v3->f0x38_16, v4);
        v1 = sub_140cd8520(*(uint64_u *)&g_1498e6410, v6 + (v6 == 0), v5 + (v5 == 0), *(uint32_u *)&g_146ade850);
    }
    sub_140cd84b0((uint8_t)v1);
    if ((uint8_t)sub_144e3abc0() == 0) {
        return;
    }
    sub_140cd8680(); return;
}

int8_t sub_140cd8460(void)
{
    return *(uint8_t *)&g_14856449a;
}

void sub_140cd8470(void)
{
    *(uint8_t *)&g_148564307 = 0;
    return;
}

uint64_t sub_140cd8480(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1485642e0 = sub_144e3e310();
    v1 = sub_144e3eae0();
    *(uint64_u *)&g_1485642e8 = v1;
    return v1;
}

uint64_t sub_140cd84b0(uint8_t a1)
{
    uint64_t v1, v2, v4, v6;
    uint8_t v3, v5;

    v1 = sub_1408dfe90();
    *(uint8_t *)&g_148564306 = (uint8_t)sub_1408dfe60() & (uint8_t)v1;
    v2 = sub_141f91a30();
    v3 = (uint8_t)v2 & *(uint8_t *)&g_148564306;
    *(uint8_t *)&g_1485642f0 = v3;
    if ((a1 & v3) != 1) {
        v4 = 0;
        v5 = v3;
    } else {
        v4 = sub_141f91a40();
        v5 = *(uint8_t *)&g_1485642f0;
    }
    *(uint8_t *)&g_1485642f1 = v4;
    v6 = sub_141f91a20();
    *(uint8_t *)&g_14855f598 = v6;
    *(uint8_t *)&g_14855f599 = v5;
    return v6;
}

int8_t sub_140cd8520(uint64_t a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v2, v3, v9;
    void *v4, *v5, *v7;
    uint64_t v6;
    uint128_t v8;
    bool v10;
    uint8_t v11, v12;
    uint32_t local_70;
    uint32_t local_6c;

    local_6c = a3;
    local_70 = a2;
    sub_1432bc2c0();
    v1 = *(uint32_u *)&g_147c17754;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_147c17738;
        v5 = *(ptr_u *)&g_147c17758;
        v6 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v7 = v4 + (uint64_t)*(uint16_u *)(v5 + v6) * 240;
            if ((*(uint64_u *)(v7 + 48) & a1) == 0) goto continue_b5;
            if ((*(uint8_t *)(v7 + 234) & 4) != 0) {
                sub_1455bcc00(*(uint8_t *)(v7 + 227));
                v8 = sub_1455bcc60(v7, (uint32_t)*(uint8_t *)(v7 + (221 - (uint64_t)((*(uint8_t *)(v7 + 232) & 0x20) == 0))) - 1, a2, a3, (uint32_t)a4);
                v9 = ((*(uint32_u *)(v7 + 188) >> 1) + 63) >> 6;
                v10 = !(6.0f >= as_f32((uint32_t)v8));
                v2 = v2 + (v10 ? v9 : 0);
                v3 = v3 + (v10 ? 0 : v9);
            }
        continue_b5:
            v6 = v6 + 2;
        } while ((uint64_t)v1 << 1 != v6);
    }
    v11 = (uint8_t)sub_1432bc2e0();
    v12 = (*(uint16_u *)&g_148564304 != 0) & (v3 > (v11 > 1 ? (uint32_t)v11 : 1) * ((a3 * a2) >> 12) + v2);
    *(uint8_t *)&g_148564307 = v12;
    return v12;
}

void sub_140cd8680(void)
{
    int32_t v1, v2;
    uint64_t v3, v5;
    uint32_t v4, v7;
    uint8_t v6, v8;
    float v9, v10;
    uint8_t local_7c8[64];
    uint8_t local_788[1814];

    v1 = *(uint32_u *)&g_1499fecf8;
    v2 = *(uint32_u *)&g_1499fecfc;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) == 0) {
            v5 = 88;
        } else {
            v5 = 92;
        }
    }
    v7 = *(uint32_u *)&g_14a94e16c;
    v8 = *(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v5));
    memcpy(local_788, g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, 1840);
    sub_145355850(local_788, 1);
    if (__builtin_expect(!!(*(uint8_t *)&local_788[1813] == 0), 0)) {
        *(uint64_u *)local_7c8 = 0x3f800000;
        *(uint64_u *)&local_7c8[8] = 0;
        *(uint64_u *)&local_7c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_7c8[24] = 0;
        *(uint64_u *)&local_7c8[32] = 0;
        *(uint64_u *)&local_7c8[40] = 0x3f800000;
        *(uint128_t *)&local_7c8[48] = 0;
        sub_144e3d5c0(local_788, local_7c8, 0);
    }
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v7 = 0x3f800000;
    }
    v9 = (float)v1;
    v10 = (float)v2;
    *(uint64_u *)local_7c8 = 0;
    *(uint8_t *)&local_788[1813] = 1;
    *(float_u *)&local_7c8[8] = v9;
    *(float_u *)&local_7c8[12] = v10;
    *(uint32_u *)&local_7c8[16] = 0;
    *(uint32_u *)&local_7c8[20] = v7;
    sub_1451d1b40(local_788, local_7c8);
    memcpy(&g_14855f5b0, local_788, 1840);
    *(uint64_u *)local_7c8 = 0;
    *(float_u *)&local_7c8[8] = v9;
    *(float_u *)&local_7c8[12] = v10;
    *(uint32_u *)&local_7c8[16] = v7;
    *(uint32_u *)&local_7c8[20] = 0x3f800000;
    sub_1451d1b40(local_788, local_7c8);
    memcpy(&g_14855fce0, local_788, 1840);
    return;
}
