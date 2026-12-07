#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144df0140.h"
#include "americas/src/sub_story/game/system/system_144df0df0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_14001ae10(struct s_14001ae10_0 *a1)
{
    void *v1;

    sub_14001b040(a1);
    sub_144df0140(((struct class_14669ab70 *)(a1->f0x88_64)));
    sub_14001aec0(((struct class_14669ab70 *)(a1->f0x88_64)));
    sub_144dfd390(a1);
    sub_144dff670(a1);
    sub_144dfd190(a1);
    sub_14001e700(((struct class_14669ab70 *)(a1->f0x88_64)));
    sub_144df7ec0(a1);
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 576)) != 0) {
        return;
    }
    v1 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 32) + 0x3b30);
    if (*(uint8_t *)(((char *)(v1)) + 121) != 255 || *(uint8_t *)(((char *)(v1)) + 126) != 255 || *(uint8_t *)(((char *)(v1)) + 122) != 255 || *(uint8_t *)(((char *)(v1)) + 124) != 255) {
        sub_1448e2400(a1); return;
    }
    return;
}

int32_t sub_14001aec0(struct s_14001aef0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144df8330(a1, 1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return ((int32_t (*)(FD_ANYARGS))sub_14001aef0)(a1, 1);
}

int32_t sub_14001aef0(struct s_14001aef0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144daa460(((struct class_146696f80 *)(a1->f0x20_64 + 16)), &local_28, *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)(a1->f0x3b74_32 - 1) * 48 + 0x3b80));
    *(uint128_t *)(((char *)((void *)a1)) + 0x5f60) = local_28;
    return v1;
}

struct s_14001af40_1 *sub_14001af40(struct s_14001af40_0 *a1, struct s_14001af40_1 *a2, uint32_t a3)
{
    struct s_14001af40_32 *v1, *v6;
    uint64_t v2, v4, v5, v7;
    void *v3;
    uint8_t local_40[28];

    if (a3 == 0) {
        v1 = (struct s_14001af40_32 *)a1->f0x20_64;
        v2 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v1->f0x3b30_64)), 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(v1, (uint8_t)v2, 0);
        *(ptr_u *)local_40 = (void *)&g_14669fee0;
        v3 = *(ptr_u *)&local_40[8];
        v4 = VCALL(v3, 4)(v3, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_40[24] << 2)), (uint32_t)v2, 0);
        v5 = 0;
    } else {
        v6 = (struct s_14001af40_32 *)a1->f0x20_64;
        v7 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v6->f0x3b30_64)), 5);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_40))->ctor_2(v6, (uint8_t)v7, 1);
        *(ptr_u *)local_40 = (void *)&g_14669fee0;
        v3 = *(ptr_u *)&local_40[8];
        v4 = VCALL(v3, 4)(v3, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_40[24] << 2)), (uint32_t)v7, 1);
        v5 = 0;
    }
    a2->f0x0_64 = (uint32_t)v4 != -1 ? (uint64_t)v3 : v5;
    a2->f0x8_32 = v4;
    return a2;
}

struct s_14001b020_1 *sub_14001b020(uint64_t a1, struct s_14001b020_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    return a2;
}

void sub_14001b040(struct s_14001b040_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 569)) == 0) {
        v1 = *(uint32_u *)(a1->f0x80_64 + 36);
    } else {
        v1 = (uint32_t)sub_144dfd1f0(((void *)(a1->f0x88_64)), 8) + 1;
    }
    sub_144df0df0(a1, 0, v1); return;
}
