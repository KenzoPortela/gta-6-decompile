#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e84e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/network/network_141a3f400.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a31a90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/control/control_142a81ed0.h"
#include "americas/src/sub_story/game/control/control_142a82520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cecb0.h"

int8_t sub_14230b020(struct s_14230b020_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x40_8;
    if (v1 != (uint8_t)a2) {
        VCALL(a1, 20)(a1, a2);
        a1->f0x40_8 = a2;
        sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 64);
    }
    return v1 != (uint8_t)a2;
}

int8_t sub_14230b070(struct s_14230b070_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x8_32 == 0) {
        if (a1->f0xc_32 == -1) {
            v1 = a1->f0x10_32 != -1;
        }
    }
    return v1;
}

uint128_t sub_14230b090(struct s_14230b090_0 *a1)
{
    uint128_t xmm0;
    uint128_t v1;

    v1 = v_eq32x4(xmm0, xmm0);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = v1;
    a1->f0x1c_8 = a1->f0x1c_8 & 0xc7;
    return v1;
}

void sub_14230b0b0(struct s_14230b0b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = v1;
    a1->f0x18_32 = v2;
    a1->f0x1c_8 = a1->f0x1c_8 & 0xf7;
    return;
}

void sub_14230b0d0(struct s_14230b0d0_0 *a1, void *a2, void *a3)
{
    *(uint32_u *)a2 = a1->f0x0_32;
    *(uint32_u *)a3 = a1->f0x4_32;
    return;
}

void sub_14230b0e0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = 0;
    if (__builtin_expect(!!(a2 == 2), 1)) {
        sub_142a27f10(a1); return;
    }
    if (__builtin_expect(!!(a2 == 1), 1)) {
        *(uint32_u *)a1 = 0xf060ec30;
    } else if (a2 == 0) {
        sub_140c80c20(a1); return;
    }
    return;
}

int8_t sub_14230b110(struct s_14230b110_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint8_t local_28[17];

    if (__builtin_expect(!!((uint32_t)(a2 - 1) > 1), 0)) {
        if (__builtin_expect(!!((uint32_t)a2 == 0), 1)) {
            return sub_140c80b90(((struct s_14050c330_0 *)(a1)));
        }
        v1 = 0;
    } else {
        ((struct class_146315380 *)((struct class_146315380 *)local_28))->ctor(a1);
        *(ptr_u *)local_28 = (void *)&g_1461af200;
        *(uint8_t *)&local_28[16] = 0;
        sub_140c80cb0(((struct s_140669d40_32 *)(a1->f0x78_64)), ((uint64_t)(local_28)));
        v1 = *(uint8_t *)&local_28[16];
    }
    return v1;
}

uint64_t sub_14230b170(void *a1)
{
    uint8_t local_14[4];

    sub_140c80bd0(local_14);
    return VCALL(a1, 3)(a1, local_14);
}

int32_t sub_14230b1a0(void *a1, struct s_140c80b90_0 *a2)
{
    struct s_14230b1a0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = (struct s_14230b1a0_32 *)sub_1408e84e0(a2);
    if (v1 == NULL) {
        v2 = (uint8_t)sub_140c80b90(a2);
        v3 = 0;
    } else {
        v2 = v1->f0x1e0_32;
        v3 = 1;
    }
    v4 = *(ptr_u *)a1;
    *(uint32_u *)v4 = *(uint32_u *)v4 + v2;
    return v3;
}

void sub_14230b1e0(struct s_14230b1e0_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_142a37cb0_0 *v1;
    struct s_142a37ce0_0 *v2;

    v1 = (struct s_142a37cb0_0 *)sub_14230b250(((void *)(a1->f0x70_64)));
    if (v1 == NULL) {
        v2 = (struct s_142a37ce0_0 *)a1->f0x70_64;
        if (v2 != NULL) {
            sub_142a37ce0(v2, a1, a2, a3, a4);
        }
    } else {
        sub_142a37cb0(v1, a1, a2, a3, a4);
    }
    return;
}

void *sub_14230b250(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1408e8520(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

int8_t sub_14230b290(uint32_t a1)
{
    uint32_t local_14;

    sub_14230b2c0(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

void sub_14230b2c0(void *a1)
{
    *(uint32_u *)a1 = 0xa6e3f635;
    return;
}

void sub_14230b2d0(void *a1)
{
    sub_14230b2c0(a1); return;
}

int8_t class_1461bc370__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860ae0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230b290(v1);
    }
    return 1;
}

void *class_1461bc370__vf1(uint64_t a1, void *a2)
{
    sub_141860ae0(a2);
    return a2;
}

void *sub_14230b330(uint64_t a1, void *a2)
{
    sub_14230b2d0(a2);
    return a2;
}

int8_t class_146317930__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860b00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230b290(v1);
    }
    return 1;
}

void *class_146317930__vf1(uint64_t a1, void *a2)
{
    sub_141860b00(a2);
    return a2;
}

int8_t class_1463178f0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860af0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230b290(v1);
    }
    return 1;
}

void *class_1463178f0__vf1(uint64_t a1, void *a2)
{
    sub_141860af0(a2);
    return a2;
}

int8_t class_1463179b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14230b420(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230b290(v1);
    }
    return 1;
}

void sub_14230b420(void *a1)
{
    *(uint32_u *)a1 = 0x3a0b7308;
    return;
}

void *class_1463179b0__vf1(uint64_t a1, void *a2)
{
    sub_14230b420(a2);
    return a2;
}

int8_t class_146317970__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14230b480(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230b290(v1);
    }
    return 1;
}

void sub_14230b480(void *a1)
{
    *(uint32_u *)a1 = 0x6349919b;
    return;
}

void *class_146317970__vf1(uint64_t a1, void *a2)
{
    sub_14230b480(a2);
    return a2;
}

int8_t class_1461a4fe0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141860b10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230b290(v1);
    }
    return 1;
}

void *class_1461a4fe0__vf1(uint64_t a1, void *a2)
{
    sub_141860b10(a2);
    return a2;
}

uint64_t sub_14230b500(struct s_14230b500_0 *a1, struct s_1405934a0_0 *a2)
{
    struct s_14230b540_0 *v1;

    v1 = (struct s_14230b540_0 *)sub_141a3f1e0(((void *)(a1->f0x0_64)), a1->f0x8_64, a2);
    if (v1 != NULL) {
        sub_14230b540(v1, 1);
    }
    return ((uint64_t)(sub_1457cecb0(a1)));
}

void sub_14230b540(struct s_14230b540_0 *a1, uint8_t a2)
{
    struct s_14230b020_0 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_30[17];

    sub_140c80c20(local_30);
    v1 = (struct s_14230b020_0 *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), *(uint32_u *)local_30);
    v2 = (uint8_t)sub_14230b170(a1);
    if (((v1 == NULL) & (v2 ^ 1)) != 0) {
        return;
    }
    if (v2 == 0) {
        v3 = sub_14230b020(v1, 0);
    } else {
        v3 = sub_142a320b0(((struct s_140c80c60_32 *)(a1)), 0);
    }
    if ((uint8_t)v3 != 0) {
        ((struct class_146315380 *)((struct class_146315380 *)local_30))->ctor(a1);
        *(ptr_u *)local_30 = (void *)&g_146317340;
        *(uint8_t *)&local_30[16] = a2;
        sub_140591110(a1, ((uint64_t)(local_30)));
    }
    return;
}

uint64_t sub_14230b5d0(void *a1, uint64_t a2, struct s_14230b5d0_2 *a3)
{
    uint8_t local_18[8];

    sub_141a3f210(a1, a2, ((struct s_140196350_32 *)(local_18)));
    return sub_142a81ed0(a3->f0x1304_32, ((void *)(a3->f0x1308_64)), *(uint32_u *)local_18, *(uint32_u *)&local_18[4]);
}

void sub_14230b610(struct s_14230b610_0 *a1, struct s_1405934a0_0 *a2)
{
    struct s_14230b610_32 *v1;
    struct s_142a2d4a0_0 *v2;
    uint64_t v3;

    a1->f0xd8_32 = 0xffffffff;
    v1 = (struct s_14230b610_32 *)sub_141a3f1e0(((void *)(a1->f0x0_64)), a1->f0x8_64, a2);
    if (v1 != NULL) {
        v2 = (struct s_142a2d4a0_0 *)v1->f0x70_64;
        if (v2 != NULL) {
            v3 = sub_142a82520(v2, v1);
            a1->f0xd8_32 = v3;
            a1->f0xdc_32 = (uint32_t)sub_142a2d4a0(v2, (uint32_t)v3);
        }
    }
    return;
}

void sub_14230b670(struct s_14230b670_0 *a1, struct s_1405934a0_0 *a2)
{
    struct s_14230b540_0 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_14230b540_0 *)sub_141a3f1e0(((void *)(a1->f0x0_64)), a1->f0x8_64, a2);
    if (v1 == NULL) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            v3 = (struct s_14230b540_0 *)sub_14230b5d0(((void *)(a1->f0x0_64)), v2, ((struct s_14230b5d0_2 *)(a2)));
            if (v3 != NULL) {
                sub_14230b540(v3, 0);
            }
        }
    } else {
        sub_14230b540(v1, 0);
    }
    a1->f0xd0_32 = 0;
    a1->f0x0_64 = (uint64_t)a1 + 16;
    a1->f0x8_64 = 0;
    a1->f0xd8_32 = 0xffffffff;
    return;
}

void sub_14230b6e0(struct s_14230b6e0_0 *a1, struct s_1405934a0_0 *a2, struct s_14050c330_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14230b540_0 *v2, *v4;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_14230b540_0 *)sub_141a3f1e0(((void *)(a1->f0x0_64)), a1->f0x8_64, a2);
    if ((void *)v2 != a3) {
        if (v2 == NULL) {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                v4 = (struct s_14230b540_0 *)sub_14230b5d0(((void *)(a1->f0x0_64)), v3, ((struct s_14230b5d0_2 *)(a2)));
                if (v4 != NULL) {
                    sub_14230b540(v4, a3 != NULL);
                }
            }
        } else {
            sub_14230b540(v2, a3 != NULL);
        }
        a1->f0xd0_32 = 0;
        a1->f0x0_64 = (uint64_t)a1 + 16;
        a1->f0x8_64 = 0;
        if (a3 != NULL) {
            sub_14230b790(a3);
            if (a1->f0x8_64 == 0) {
                sub_14050c330(a3, a1, 0);
            }
        }
    }
    a1->f0xd8_32 = a4;
    a1->f0xdc_32 = v1;
    return;
}

void sub_14230b790(struct s_14230b790_0 *a1)
{
    struct s_14230b020_0 *v1;
    uint64_t v2;
    uint8_t local_20[8];

    sub_140c80c20(local_20);
    v1 = (struct s_14230b020_0 *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), *(uint32_u *)local_20);
    if ((uint8_t)sub_14230b170(a1) == 0) {
        v2 = sub_14230b020(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    } else {
        v2 = sub_142a320b0(((struct s_140c80c60_32 *)(a1)), 1);
    }
    if ((uint8_t)v2 != 0) {
        ((struct class_146315380 *)((struct class_146315380 *)local_20))->ctor(a1);
        *(ptr_u *)local_20 = (void *)&g_146317300;
        sub_140591110(a1, ((uint64_t)(local_20)));
    }
    return;
}
