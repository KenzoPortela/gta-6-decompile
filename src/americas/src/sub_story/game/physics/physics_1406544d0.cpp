#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406544d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e57f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1463ddb40::vf17()
{
    uint64_t v1, v3, v11, v15, v19, v23, v30, v32;
    uint32_t v2, v5;
    uint8_t v4, v27, v28, v29, v31, v34, v35;
    void *v6, *v7, *v8, *v9, *v10, *v12, *v13, *v14, *v16, *v17, *v18, *v20, *v21, *v22, *v24, *v25, *v26;
    struct s_1406544d0_36 *v33;
    uint8_t local_78[24];

    sub_140654a90();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) != 0), 1)) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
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
    v8 = ((char *)((void *)this)) + 0x4fb0;
    v9 = ((char *)((void *)this)) + 0x2bc0;
    memcpy(v7, v6, 1840);
    memcpy(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v7)), 1);
    memcpy(v8, v7, 1840);
    v10 = ((char *)((void *)this)) + 3816;
    *(uint128_t *)local_78 = *(uint128_u *)v10;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v7)), ((struct s_140001830_35 *)(local_78)));
    memcpy(v9, v7, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v10;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v9)), ((struct s_140001830_35 *)(local_78)));
    v11 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v11, v9, 1840);
    v12 = ((char *)((void *)this)) + 3840;
    memcpy(v12, v6, 1840);
    memcpy(g_14a94bbb0 + v11, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v12)), 1);
    memcpy(((char *)((void *)this)) + 0x56e0, v12, 1840);
    v13 = ((char *)((void *)this)) + 5656;
    *(uint128_t *)local_78 = *(uint128_u *)v13;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v12)), ((struct s_140001830_35 *)(local_78)));
    v14 = ((char *)((void *)this)) + 0x32f0;
    memcpy(v14, v12, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v13;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v14)), ((struct s_140001830_35 *)(local_78)));
    v15 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v15, v14, 1840);
    v16 = ((char *)((void *)this)) + 5680;
    memcpy(v16, v6, 1840);
    memcpy(g_14a94bbb0 + v15, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v16)), 1);
    memcpy(((char *)((void *)this)) + 0x5e10, v16, 1840);
    v17 = ((char *)((void *)this)) + 7496;
    *(uint128_t *)local_78 = *(uint128_u *)v17;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v16)), ((struct s_140001830_35 *)(local_78)));
    v18 = ((char *)((void *)this)) + 0x3a20;
    memcpy(v18, v16, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v17;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v18)), ((struct s_140001830_35 *)(local_78)));
    v19 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v19, v18, 1840);
    v20 = ((char *)((void *)this)) + 7520;
    memcpy(v20, v6, 1840);
    memcpy(g_14a94bbb0 + v19, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v20)), 1);
    memcpy(((char *)((void *)this)) + 0x6540, v20, 1840);
    v21 = ((char *)((void *)this)) + 9336;
    *(uint128_t *)local_78 = *(uint128_u *)v21;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v20)), ((struct s_140001830_35 *)(local_78)));
    v22 = ((char *)((void *)this)) + 0x4150;
    memcpy(v22, v20, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v21;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v22)), ((struct s_140001830_35 *)(local_78)));
    v23 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    memcpy(((char *)((void *)&g_14a94ca10)) + v23, v22, 1840);
    v24 = ((char *)((void *)this)) + 9360;
    memcpy(v24, v6, 1840);
    memcpy(g_14a94bbb0 + v23, v6, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v24)), 1);
    memcpy(((char *)((void *)this)) + 0x6c70, v24, 1840);
    v25 = ((char *)((void *)this)) + 0x2ba8;
    *(uint128_t *)local_78 = *(uint128_u *)v25;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v5;
    sub_1451d1b40(((struct s_140031a00_35 *)(v24)), ((struct s_140001830_35 *)(local_78)));
    v26 = ((char *)((void *)this)) + 0x4880;
    memcpy(v26, v24, 1840);
    *(uint128_t *)local_78 = *(uint128_u *)v25;
    *(uint32_u *)&local_78[16] = v5;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v26)), ((struct s_140001830_35 *)(local_78)));
    memcpy(((char *)((void *)&g_14a94ca10)) + (int64_t)*(int32_u *)&g_14a210d10 * 1840, v26, 1840);
    sub_140654b10();
    v27 = this->f0x73a0_8 | 0x3f;
    this->f0x73a0_8 = v27;
    if (*(uint8_t *)&g_146b4d750 != 1) {
        v28 = v27;
        v29 = 0;
    } else {
        v30 = sub_1407b5740();
        v28 = this->f0x73a0_8;
        v29 = (uint8_t)v30 << 6;
    }
    v31 = (v28 & 0xbf) | v29;
    this->f0x73a0_8 = v31;
    this->f0x73a1_8 = this->f0x73a1_8 | 1;
    v32 = this->f0xc_32;
    v33 = ((struct s_1406544d0_36 *)(*(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + v32 * 24 + 528)));
    v34 = 128;
    if ((int32_t)v33->f0x504_32 < 1 && (int32_t)v33->f0x534_32 <= 0 && (int32_t)v33->f0x564_32 <= 0) {
        v34 = ((int32_t)v33->f0x594_32 > 0) << 7;
    }
    v35 = (v31 & 0x7f) | v34;
    this->f0x73a0_8 = v35;
    return v35;
}

void sub_140654a90(void)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t v4;
    uint128_t local_48;
    uint8_t local_30[12];

    v1 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    v2 = ((char *)((void *)g_14a94bbb0)) + v1;
    v3 = sub_1425e57f0();
    v4 = *(uint128_t *)(g_14a94c150 + v1);
    *(uint32_u *)&local_30[8] = *(uint32_u *)&g_147531d28;
    *(ptr_u *)local_30 = (void *)&g_147531238;
    local_48 = v4;
    sub_140cdfff0(v2, ((struct s_140006c10_32 *)(&local_48)), ((struct s_140cdfff0_2 *)(&g_147651500)), 1, (uint8_t)v3, ((uint64_t)(local_30)));
    *(uint8_t *)&g_147658280 = v3;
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
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)   != 0) {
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
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 5))(v8)   != 0) {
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
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11)   != 0) {
                v9 = *(uint16_u *)&g_14a94d9d8;
                *(uint32_u *)&g_14a94da08 = v10;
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
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   != 0) break;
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
