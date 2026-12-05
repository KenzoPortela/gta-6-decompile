#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406544d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/14008fe30.h"
#include "unsorted/140137420.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/140312660.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/1406291b0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140cdfdd0.h"
#include "unsorted/1425e57f0.h"
#include "unsorted/1451d1b40.h"
#include "unsorted/145355850.h"
#include "unsorted/1455db8cc.h"

void class_1463ddb40::vf17()
{
    uint64_t v1, v3, v10, v14, v18, v22, v29, v31;
    uint32_t v2, v5;
    uint8_t v4, v26, v27, v28, v30, v33;
    void *v6, *v7, *v8, *v9, *v11, *v12, *v13, *v15, *v16, *v17, *v19, *v20, *v21, *v23, *v24, *v25;
    struct s_1406544d0_36 *v32;
    uint8_t local_78[24];

    sub_140654a90();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    if (*(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v3)) != 0) {
        v5 = *(uint32_u *)&g_14a94e16c;
    } else {
        v5 = 0x3f800000;
    }
    v6 = ((char *)((void *)this)) + 32;
    v7 = ((char *)((void *)this)) + 2000;
    v8 = ((char *)((void *)this)) + 0x2bc0;
    memcpy(v7, v6, 1840);
    memcpy(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v7)), 1);
    memcpy(((char *)((void *)this)) + 0x4fb0, v7, 1840);
    v9 = ((char *)((void *)this)) + 3816;
    *(uint128_t *)local_78 = *(uint128_u *)v9;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v7)), ((struct s_140001830_35 *)(local_78)));
    memcpy(v8, v7, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v9;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v8)), ((struct s_140001830_35 *)(local_78)));
    v10 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v10, v8, 1840);
    v11 = ((char *)((void *)this)) + 3840;
    memcpy(v11, v6, 1840);
    memcpy(g_14a94bbb0 + v10, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v11)), 1);
    memcpy(((char *)((void *)this)) + 0x56e0, v11, 1840);
    v12 = ((char *)((void *)this)) + 5656;
    *(uint128_t *)local_78 = *(uint128_u *)v12;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v11)), ((struct s_140001830_35 *)(local_78)));
    v13 = ((char *)((void *)this)) + 0x32f0;
    memcpy(v13, v11, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v12;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v13)), ((struct s_140001830_35 *)(local_78)));
    v14 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v14, v13, 1840);
    v15 = ((char *)((void *)this)) + 5680;
    memcpy(v15, v6, 1840);
    memcpy(g_14a94bbb0 + v14, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v15)), 1);
    memcpy(((char *)((void *)this)) + 0x5e10, v15, 1840);
    v16 = ((char *)((void *)this)) + 7496;
    *(uint128_t *)local_78 = *(uint128_u *)v16;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v15)), ((struct s_140001830_35 *)(local_78)));
    v17 = ((char *)((void *)this)) + 0x3a20;
    memcpy(v17, v15, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v16;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v17)), ((struct s_140001830_35 *)(local_78)));
    v18 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v18, v17, 1840);
    v19 = ((char *)((void *)this)) + 7520;
    memcpy(v19, v6, 1840);
    memcpy(g_14a94bbb0 + v18, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v19)), 1);
    memcpy(((char *)((void *)this)) + 0x6540, v19, 1840);
    v20 = ((char *)((void *)this)) + 9336;
    *(uint128_t *)local_78 = *(uint128_u *)v20;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v19)), ((struct s_140001830_35 *)(local_78)));
    v21 = ((char *)((void *)this)) + 0x4150;
    memcpy(v21, v19, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v20;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v21)), ((struct s_140001830_35 *)(local_78)));
    v22 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v22, v21, 1840);
    v23 = ((char *)((void *)this)) + 9360;
    memcpy(v23, v6, 1840);
    memcpy(g_14a94bbb0 + v22, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v23)), 1);
    memcpy(((char *)((void *)this)) + 0x6c70, v23, 1840);
    v24 = ((char *)((void *)this)) + 0x2ba8;
    *(uint128_t *)local_78 = *(uint128_u *)v24;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v23)), ((struct s_140001830_35 *)(local_78)));
    v25 = ((char *)((void *)this)) + 0x4880;
    memcpy(v25, v23, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v24;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v25)), ((struct s_140001830_35 *)(local_78)));
    memcpy(((char *)((void *)&g_14a94ca10)) + (int64_t)*(int32_u *)&g_14a210d10 * 1840, v25, 1840);
    sub_140654b10();
    v26 = this->f0x73a0_8 | 0x3f;
    this->f0x73a0_8 = v26;
    if (*(uint8_t *)&g_146b4d750 != 1) {
        v27 = v26;
        v28 = 0;
    } else {
        v29 = sub_1407b5740();
        v27 = this->f0x73a0_8;
        v28 = (uint8_t)v29 << 6;
    }
    v30 = (v27 & 0xbf) | v28;
    this->f0x73a0_8 = v30;
    this->f0x73a1_8 = this->f0x73a1_8 | 1;
    v31 = this->f0xc_32;
    v32 = ((struct s_1406544d0_36 *)(*(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + v31 * 24 + 528)));
    v33 = 128;
    if (__builtin_expect(!!((int32_t)v32->f0x504_32 < 1 && (int32_t)v32->f0x534_32 <= 0 && (int32_t)v32->f0x564_32 <= 0), 0)) {
        v33 = ((int32_t)v32->f0x594_32 > 0) << 7;
    }
    this->f0x73a0_8 = (v30 & 0x7f) | v33;
    return;
}

void sub_140654a90(void)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint128_t local_48;
    uint8_t local_30[12];

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    v2 = sub_1425e57f0();
    v3 = *(uint128_t *)(g_14a94c150 + v1);
    *(ptr_u *)local_30 = (void *)&g_147531238;
    *(uint32_u *)&local_30[8] = *(uint32_u *)&g_147531d28;
    local_48 = v3;
    sub_140cdfff0(g_14a94bbb0 + v1, ((struct s_140006c10_32 *)(&local_48)), ((struct s_140cdfff0_2 *)(&g_147651500)), 1, (uint8_t)v2, ((uint64_t)(local_30)));
    *(uint8_t *)&g_147658280 = v2;
    return;
}

uint64_t sub_140654b10(void)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v12, v13;
    void *v4, *v8, *v11, *v14;

    if (__builtin_expect(!!(*(uint16_u *)&g_14a94d9d8 == 0), 0)) {
        v1 = 0;
        *(uint64_u *)&g_14a94d9f0 = 0;
    } else {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + v3);
            if ((uint8_t)VCALL(v4, 4)(v4)   != 0) {
                *(uint64_u *)&g_14a94d9f0 = *(uint64_u *)(*(uint64_u *)&g_14a94d9d0 + v3);
                v1 = *(uint16_u *)&g_14a94d9d8;
                goto L_b6;
            }
            v1 = *(uint16_u *)&g_14a94d9d8;
            v2 = v2 + 1;
        } while (v2 < v1);
        *(uint64_u *)&g_14a94d9f0 = 0;
    }
L_b6:
    if ((uint16_t)v1 == 0) {
        v5 = 0;
        *(uint64_u *)&g_14a94d9f8 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 3;
            v8 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + v7);
            if ((uint8_t)VCALL(v8, 5)(v8)   != 0) {
                *(uint64_u *)&g_14a94d9f8 = *(uint64_u *)(*(uint64_u *)&g_14a94d9d0 + v7);
                v5 = *(uint16_u *)&g_14a94d9d8;
                goto L_b10;
            }
            v5 = *(uint16_u *)&g_14a94d9d8;
            v6 = v6 + 1;
        } while (v6 < v5);
        *(uint64_u *)&g_14a94d9f8 = 0;
    }
L_b10:
    if ((uint16_t)v5 == 0) {
        v9 = 0;
        *(uint32_u *)&g_14a94da08 = 0xffffffff;
    } else {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + (v10 << 3));
            if ((uint8_t)VCALL(v11, 4)(v11)   != 0) {
                *(uint32_u *)&g_14a94da08 = v10;
                v9 = *(uint16_u *)&g_14a94d9d8;
                goto L_b16;
            }
            v9 = *(uint16_u *)&g_14a94d9d8;
            v10 = v10 + 1;
        } while (v10 < v9);
        *(uint32_u *)&g_14a94da08 = 0xffffffff;
    }
L_b16:
    if ((uint16_t)v9 == 0) {
        *(uint64_u *)&g_14a94da00 = 0;
        return v9;
    }
    v12 = 0;
    for (;;) {
        v13 = v12 << 3;
        v14 = *(ptr_u *)(*(uint64_u *)&g_14a94d9d0 + v13);
        if ((uint8_t)VCALL(v14, 6)(v14)   != 0) break;
        v9 = *(uint16_u *)&g_14a94d9d8;
        v12 = v12 + 1;
        if (v12 >= v9) {
            *(uint64_u *)&g_14a94da00 = 0;
            return v9;
        }
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_14a94d9d0 + v13);
    *(uint64_u *)&g_14a94da00 = v9;
    return v9;
}
