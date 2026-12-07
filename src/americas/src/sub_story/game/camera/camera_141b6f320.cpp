#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140392b40.h"
#include "americas/src/sub_story/game/network/network_1416de670.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fc40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220c7d0.h"
#include "americas/src/sub_story/game/network/network_143dc7ec0.h"
#include "americas/src/sub_story/game/network/network_143dc91a0.h"
#include "americas/src/sub_story/game/network/network_143dc9fa0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/camera/camera_145870800.h"
#include "americas/src/sub_story/game/frontend/frontend_145870840.h"
#include "americas/src/sub_story/game/network/network_14599c150.h"
#include "americas/src/sub_story/game/system/system_145b32150.h"
#include "americas/src/sub_story/game/network/network_145b81140.h"
#include "americas/src/sub_story/game/system/system_145c8ed90.h"

void sub_141b6f320(void)
{
    struct s_141b6f3a0_0 *v1;
    int32_t v2;

    if (*(uint64_u *)&g_147efff40 != 0) {
        return;
    }
    v1 = ((struct class_146547000 *)(*(ptr_u *)&g_147efff38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146547000 *)(v1))->sub_141b6f3a0();
    }
    v2 = *(uint32_u *)&g_147efff30 - 1;
    if (v2 >= 5) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        ((__regs_t (*)(FD_ANYARGS))sub_141b6f670)(208); return;
    case 1:
        ((uint64_t (*)(FD_ANYARGS))sub_145870800)(208); return;
    case 2:
        ((__regs_t (*)(FD_ANYARGS))sub_141b6f700)(208); return;
    case 3:
        ((__regs_t (*)(FD_ANYARGS))sub_141b6f450)(208); return;
    case 4:
        ((__regs_t (*)(FD_ANYARGS))sub_141b6f590)(208); return;
    default:
        __unreachable();
    }
}

uint64_t class_146547000::sub_141b6f3a0()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x18_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        return this->sub_143dc7ec0();
    }
    if (v1 == 2) {
        this->vt->vf8(this);
        return this->sub_143dc7f60();
    }
    if (v1 == 0) {
        v2 = sub_1457c2690(((uint64_t)v1 & 0xffffffffffffff00) | this->f0xc_8);
        if ((uint8_t)v2 != 0) {
            this->f0x18_32 = 4;
        }
    } else {
        v2 = v1;
    }
    return v2;
}

int8_t sub_141b6f400(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140392ba0(a1) != 0), 0)) {
        return 1;
    }
    return sub_141b6f430(a1);
}

int8_t sub_141b6f430(uint32_t a1)
{
    return a1 == 4;
}

void sub_141b6f440(uint32_t a1)
{
    if (*(uint32_u *)&g_147efff30 != a1) {
        *(uint32_u *)&g_147efff30 = a1;
    }
    return;
}

__regs_t sub_141b6f450(void)
{
    uint128_t xmm0;
    struct s_141b6f450_32 *v1;
    uint64_t v2, v4, v8, v9, v12, v14, v19;
    uint32_t v3, v5, v6, v16, v17;
    void *v7, *v10, *v11, *v15, *v18;
    uint8_t v13, v20;

    v1 = ((struct s_141b6f450_32 *)(*(ptr_u *)&g_147efff38));
    if (v1 == NULL) {
        sub_145870840();
        v2 = 6;
        return __tailcall(sub_141b6f440(v2));
    }
    v3 = v1->f0x18_32;
    v4 = sub_141b6f400(v3);
    if ((uint8_t)v4 == 0) {
        return __regs(  v4,   xmm0);
    }
    if ((uint8_t)sub_140392ba0(v3) == 0) {
        sub_145870840();
        v2 = 6;
        return __tailcall(sub_141b6f440(v2));
    }
    v5 = v1->f0x1820_32;
    *(uint32_u *)&g_147f004b0 = v5 < 55 ? v5 : 55;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((char *)((void *)v1)) + 32;
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v8;
            v9 = v9 + 1;
            *(uint64_u *)(g_147efff98 + v8) = *(uint64_u *)(((char *)(v10)) + 16);
            *(uint128_u *)(g_147efff88 + v8) = *(uint128_u *)v10;
            v8 = v8 + 24;
        } while (v9 < *(uint32_u *)&g_147f004b0);
        v6 = v1->f0x1820_32;
    }
    v11 = ((char *)((void *)v1)) + 32;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v12 * 40;
        v15 = ((char *)((void *)g_147134028)) + v14;
        if (v6 == 0) {
            v16 = 0;
            goto continue_b15;
        }
        v17 = *(uint32_u *)(g_147134034 + v14);
        v18 = v11;
        v19 = 0;
        while (*(uint32_u *)v18 != v17) {
            v19 = v19 + 1;
            if (v6 == v19) {
                v16 = 0;
                goto continue_b15;
            }
            v18 = ((char *)(v18)) + 24;
        }
        v16 = *(uint32_u *)(((char *)(v11)) + v19 * 24 + 4);
    continue_b15:
        v20 = v13 | ((uint32_t)sub_1416de670(v15) > v16);
        v12 = v12 + 1;
        v13 = v20;
    } while (v12 != 55);
    sub_145870840();
    v2 = 6 - ((uint32_t)v20 & 1);
    return __tailcall(sub_141b6f440(v2));
}

void sub_141b6f580(struct s_141b6f580_0 *a1)
{
    if (a1->f0x10_32 != 1) {
        return;
    }
    sub_1441d4360(((char *)((void *)a1)) + 16); return;
}

__regs_t sub_141b6f590(void)
{
    uint128_t xmm0;
    uint64_t v1, v2;

    v1 = sub_145c8ed90();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v1 = ((int8_t (*)(FD_ANYARGS))sub_145b81140)(  &xmm0);
        if ((uint8_t)v1 != 0) {
            v2 = sub_145268610();
            sub_143dd36d0((uint32_t)v2, *(uint32_u *)&g_147f004b0);
            return __tailcall(sub_141b6f440(6));
        }
    }
    return __regs(  v1,   xmm0);
}

void sub_141b6f5d0(void *a1, uint64_t a2)
{
    uint64_t r8;
    void *v1;
    uint64_t v2;

    if ((uint32_t)a2 != 0) {
        v1 = a1;
        v2 = (uint32_t)a2;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 40;
            v2 = v2 - 1;
        } while (v2 != 0);
        a2 = __clobbered_rdx;
        r8 = __clobbered_r8;
    }
    sub_141b0fc40(a1, a2, r8); return;
}

uint64_t sub_141b6f610(void)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147f004f0)));
    v1 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_147134048;
    if ((uint8_t)sub_140005970(v1) != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)))));
    }
    v2 = 72;
    do {
        v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)(g_147134028 + v2);
        if ((uint8_t)sub_140005970(v1) == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)))));
        }
        v2 = v2 + 40;
    } while (v2 != 2232);
    sub_14220c330();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f004f0)))));
}

__regs_t sub_141b6f670(void)
{
    uint64_t v1, v6, v7, v8, v9;
    uint128_t v2;
    struct class_1465470a0 *v3;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_140388490)(  &v2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return __regs(  v1,   v2);
    }
    v3 = (struct class_1465470a0 *)sub_14599c150();
    if (v3 == NULL) {
        v4 = (struct s_1457d1ec0_0 *)&g_146843008;
        v5 = 1;
        v6 = 545;
        v7 = 0x75211e46;
    } else {
        v8 = sub_145268610();
        if ((uint8_t)sub_143dc91a0(v3, (uint32_t)v8) != 0) {
            *(ptr_u *)&g_147efff38 = v3;
            v9 = 2;
            return __tailcall(sub_141b6f440(v9));
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146843008;
        v5 = 1;
        v6 = 546;
        v7 = 0xde664e5f;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    v9 = 6;
    return __tailcall(sub_141b6f440(v9));
}

__regs_t sub_141b6f700(void)
{
    uint128_t xmm0;
    uint64_t v1, v3, v4;
    struct class_1465470f0 *v2;

    v1 = sub_145c8ed90();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return __regs(  v1,   xmm0);
    }
    v2 = (struct class_1465470f0 *)sub_145b32150();
    if (v2 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843008)), 1, 601, 0x75211e46);
    } else {
        v3 = sub_145268610();
        if ((uint8_t)sub_143dc9fa0(v2, (uint32_t)v3) != 0) {
            *(ptr_u *)&g_147efff38 = v2;
            v4 = 4;
            return __tailcall(sub_141b6f440(v4));
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843008)), 1, 602, 0x4ea240d);
        sub_14220c7d0(v2);
    }
    v4 = 6;
    return __tailcall(sub_141b6f440(v4));
}
