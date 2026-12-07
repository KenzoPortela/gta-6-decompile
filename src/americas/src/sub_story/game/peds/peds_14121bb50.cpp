#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121bb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1bb0.h"
#include "americas/src/sub_story/game/animation/animation_1403e34d0.h"
#include "americas/src/sub_story/game/text/text_14042a790.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee63a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411198a0.h"
#include "americas/src/sub_story/game/peds/peds_14121c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407650.h"
#include "americas/src/sub_story/game/vfx/vfx_141501e20.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/text/text_141fd90f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/peds/peds_1424d3400.h"
#include "americas/src/sub_story/game/peds/peds_142d982a0.h"
#include "americas/src/sub_story/game/peds/peds_142d98310.h"
#include "americas/src/sub_story/game/peds/peds_142d98390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450001a0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458130c0.h"

void sub_14121bb50(struct s_14121bb50_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 13), 0)) {
        return;
    }
    if (a4 != 0) {
        if (a1->f0x140_32 != a3) {
            a1->f0x140_32 = a3;
        }
    }
    sub_14121bc60(a1);
    v1 = a1->f0x158_32;
    if (v1 != a2) {
        sub_14121be30(a1, v1, a2);
    }
    sub_14121bbc0(a1, a3);
    sub_1408b00c0(a1); return;
}

void sub_14121bbc0(struct s_14121bbf0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_14121c250(a1, a2);
    } else {
        sub_14121bed0(a1);
    }
    sub_14121bd50(a1);
    sub_14121bbf0(a1); return;
}

uint64_t sub_14121bbf0(struct s_14121bbf0_0 *a1)
{
    struct s_14121bbf0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_142d982a0(a1);
    v1 = (struct s_14121bbf0_32 *)sub_144ef6100(a1);
    v2 = v1->f0x18_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64;
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_142d98310;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        *(uint64_u *)local_40 = v3 & 0xfffffffffffffff0;
        *(uint32_u *)&local_40[8] = v2;
        v1 = (struct s_14121bbf0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        a1->f0xf0_32 = v2;
    }
    return (uint64_t)v1;
}

void sub_14121bc60(struct s_14121bc60_0 *a1)
{
    struct s_14121bc60_32 *v1;
    struct s_1406e5090_0 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4;

    v1 = (struct s_14121bc60_32 *)sub_14121bcd0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1406e5090_0 *)sub_1406e43d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    for (;;) {
        v6 = *(uint32_u *)(v1->f0x8_64 + (v4 << 2));
        if (v6 != 0) {
            sub_1406e5090(v2, v6, 1);
            v5 = v1->f0x4_32;
        }
        v4 = v4 + 1;
        if (v4 >= v5) break;
    }
    return;
}

void *sub_14121bcd0(struct s_14121bcd0_0 *a1)
{
    struct s_14121bcd0_32 *v1;
    struct s_140113f50_0 *v2;
    struct s_14121bcd0_33 *v3;
    uint32_t local_1c;

    v1 = (struct s_14121bcd0_32 *)sub_14511b7d0(a1->f0x128_32);
    if (v1 != NULL) {
        v2 = (struct s_140113f50_0 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 120);
        if (v2 != NULL) {
            sub_140113f10(a1->f0x8_64, &local_1c);
            v3 = (struct s_14121bcd0_33 *)sub_140113f50(v2, a1->f0x158_32, local_1c);
            if (v3 != NULL) {
                return (void *)(v3->f0xc_32 != 0 ? (uint64_t)v3 + 8 : 0);
            }
        }
    }
    return NULL;
}

uint64_t sub_14121bd50(struct s_14121bd50_0 *a1)
{
    uint64_t v1, v6;
    struct s_14121bd50_32 *v2;
    uint32_t v3;
    struct s_140113f50_0 *v4;
    struct s_14121bd50_33 *v5;
    uint32_t local_2c;

    v1 = sub_145449c70(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    v1 = ((uint64_t)(sub_144fdf400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_14121bd50_32 *)sub_14511b7d0(a1->f0x128_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140113f50_0 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            sub_140113f10(a1->f0x8_64, &local_2c);
            v5 = (struct s_14121bd50_33 *)sub_140113f50(v4, a1->f0x158_32, local_2c);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x24_32;
            }
        }
    }
    v6 = sub_1403e34d0(((void *)(v1 + 0x6860)), 11);
    if (__builtin_expect(!!(v3 != (uint32_t)v6), 0)) {
        return sub_1411128f0(((void *)(v1)), v3, 11);
    }
    return v6;
}

void sub_14121be30(struct s_14121be30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    bool v2;

    if (a1->f0x158_32 != a3) {
        a1->f0x158_32 = a3;
    }
    a1->f0x100_32 = a3;
    sub_14121c5b0(((struct s_14121c5b0_0 *)(a1)));
    v1 = a1->f0x8_64;
    sub_141fd90f0(v1, a1->f0x158_32);
    v2 = a3 != 0;
    if (((a2 != 0) & v2) != 0) {
        return;
    }
    v3 = (v1 & 0xfffffffffffffff0) + 156;
    if ((uint8_t)sub_145449c70(*(uint32_u *)v3) == 0) {
        sub_1407a9710(((struct s_1400c69e0_33 *)(sub_144e59150(*(uint32_u *)v3))), 4096, v2);
    }
    if (a3 == 0) {
        sub_1403d1bb0(a1, 1); return;
    }
    return;
}

void sub_14121bed0(struct s_14121bed0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a1->f0x158_32 == 0) {
        sub_14121bf70(a1); return;
    }
    v1 = a1->f0x140_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (sub_14121c3c0(v1) == 0) {
            sub_14121bf70(a1); return;
        }
        v2 = v1;
    } else {
        sub_140113f10(a1->f0x8_64, &local_4c);
        v3 = a1->f0x158_32;
        local_48 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_48, local_38);
        v2 = sub_14121c080(local_38, v3, local_4c);
        if ((uint32_t)v2 == 0) {
            sub_14121bf70(a1); return;
        }
    }
    sub_14121c250(a1, (uint32_t)v2); return;
}

void sub_14121bf70(struct s_14121bf70_0 *a1)
{
    uint32_t local_14;

    sub_140019da0(a1->f0x160_32, &local_14);
    sub_14121bfa0(a1, local_14); return;
}

void sub_14121bfa0(struct s_14121bfa0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_14121bfa0_32 *v2;
    uint32_t v3;
    struct s_14121bfa0_33 *v4;
    void *v5, *v6;
    uint32_t local_2c;

    v1 = 1;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        sub_141075a60(a1, v1); return;
    }
    v2 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v3 = v2->f0x80_32;
    if (v3 == 0) {
        sub_141075a60(a1, v1); return;
    }
    v4 = ((struct s_14121bfa0_33 *)(*(ptr_u *)(v2->f0x78_64 + ((uint64_t)(a2 % v3) << 3))));
    if (v4 == NULL) {
        sub_141075a60(a1, v1); return;
    }
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    while (v4->f0x0_32 != a2) {
        v4 = (struct s_14121bfa0_33 *)v4->f0x199e0_64;
        if (v4 == NULL) {
            sub_141075a60(a1, v1); return;
        }
    }
    v6 = ((char *)((void *)v4)) + 16;
    if ((uint8_t)sub_140006170(a1->f0x108_32) == 0) {
        a1->f0x108_32 = a2;
    } else {
        sub_140019da0(a1->f0x160_32, &local_2c);
        if (local_2c == a2) {
            a1->f0x108_32 = a2;
        }
    }
    sub_145449c70(*(uint32_u *)(((char *)(v5)) + 156));
    if (__builtin_expect(!!((uint8_t)sub_1424d0900(((struct class_1461f5e90 *)(v6)), v5) != 0), 1)) {
        return;
    }
    v1 = 0;
    sub_141075a60(a1, v1); return;
}

int32_t sub_14121c080(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v15;
    uint16_t v2;
    uint32_t v3, v11, v12, v14;
    void *v4, *v5;
    float v6, v9;
    struct s_14121c080_34 *v7;
    struct s_14121c080_35 *v8;
    struct s_14121c080_36 *v10;
    struct s_14121c080_37 *v13;
    uint8_t local_2a0[20];
    uint8_t local_288[104];

    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_288[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_288[48] = 0;
    *(uint8_t *)&local_288[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab772e0;
    *(uint32_u *)&local_288[88] = 109;
    *(uint128_u *)&local_288[72] = 0;
    *(uint128_u *)&local_288[60] = 0;
    *(uint32_u *)&local_288[72] = 0x1000000;
    *(uint32_u *)&local_288[92] = 2;
    *(uint64_u *)&local_2a0[8] = 0;
    *(uint32_u *)&local_2a0[16] = 0;
    *(ptr_u *)local_2a0 = (void *)&g_1466630b0;
    *(uint64_u *)&local_288[96] = v1;
    sub_145024b40(((struct s_140004850_16 *)(local_288)), local_2a0);
    v2 = *(uint16_u *)&local_2a0[16];
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&local_2a0[8];
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 3);
        v6 = 3.4028235e38f;
        v3 = 0;
        do {
            v7 = ((struct s_14121c080_34 *)(*(ptr_u *)v4));
            v8 = (struct s_14121c080_35 *)sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 120);
            if (v8 == NULL) goto continue_b14;
            if (sub_140113f50(((struct s_140113f50_0 *)(v8)), a2, a3) == 0) goto continue_b14;
            v9 = v7->f0x80_f32;
            if (!(v6 > v9)) goto continue_b14;
            v10 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
            v11 = v10->f0x80_32;
            if (v11 == 0) goto continue_b14;
            v12 = v8->f0x8_32;
            v13 = ((struct s_14121c080_37 *)(*(ptr_u *)(v10->f0x78_64 + ((uint64_t)(v12 % v11) << 3))));
            for (; v13 != NULL; v13 = ((struct s_14121c080_37 *)(v13->f0x199e0_64))) {
                if (v13->f0x0_32 != v12) continue;
                v14 = v7->f0x14_32;
                if (sub_140ee63a0(((struct class_1461f5e90 *)(((char *)((void *)v13)) + 16)), v14) == 0) break;
                v6 = v9;
                v3 = v14;
                break;
            }
        continue_b14:
            v4 = ((char *)(v4)) + 8;
        } while (v4 != v5);
    }
    if (*(uint16_u *)&local_2a0[18] != 0) {
        v15 = *(uint64_u *)&local_2a0[8];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    return v3;
}

void sub_14121c250(struct s_14121c250_0 *a1, uint32_t a2)
{
    struct s_14121c250_32 *v1;
    uint64_t v2, v7, v8;
    uint32_t v3, v5;
    struct s_14121c3d0_0 *v4;
    struct s_14121c250_33 *v6;
    uint32_t local_24;

    a1->f0x104_32 = a2;
    sub_14121c340(a2, &local_24);
    v1 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v2 = a1->f0x8_64;
    v3 = v1->f0x80_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = NULL;
    } else {
        v5 = local_24;
        v6 = ((struct s_14121c250_33 *)(*(ptr_u *)(v1->f0x78_64 + ((uint64_t)(v5 % v3) << 3))));
        if (v6 == NULL) {
            v4 = NULL;
        } else {
            do {
                if (v6->f0x0_32 == v5) {
                    v4 = ((struct class_1461f5e90 *)(((char *)((void *)v6)) + 16));
                    goto L_b5;
                }
                v6 = (struct s_14121c250_33 *)v6->f0x199e0_64;
            } while (v6 != NULL);
            v4 = NULL;
        }
    }
L_b5:
    v7 = v2 & 0xfffffffffffffff0;
    if (a1->f0xf4_32 == a2) {
        sub_141075af0(v2);
        if (v4 == NULL) {
            v8 = 0;
            sub_14121c480(a1, v8); return;
        }
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_14121c3d0(v4, ((void *)(v7))) != -1);
        if (a1->f0x115_8 != 0) {
            sub_14121c480(a1, v8); return;
        }
    } else {
        sub_14121bf70(a1);
        if (v4 == NULL) {
            v8 = 0;
            sub_14121c480(a1, v8); return;
        }
    }
    if ((uint8_t)sub_14121c380(v4, v7) == 0) {
        v8 = 0;
        sub_14121c480(a1, v8); return;
    }
    return;
}

void sub_14121c340(uint32_t a1, void *a2)
{
    struct s_14121c340_32 *v1;
    uint32_t v2;
    struct s_14121c340_33 *v3;

    v1 = (struct s_14121c340_32 *)sub_140655950(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14121c340_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 120);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x8_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

int8_t sub_14121c380(struct s_141501f60_0 *a1, uint64_t a2)
{
    uint8_t local_648[1592];

    ((struct class_1461f6020 *)((struct class_1461f6020 *)local_648))->ctor(0, a2);
    return sub_141501e20(a1, ((struct class_1461f6020 *)(local_648)));
}

uint64_t sub_14121c3c0(uint32_t a1)
{
    if (a1 != 0) {
        return ((uint64_t)(sub_144f1f810(a1)));
    }
    return 0;
}

int32_t sub_14121c3d0(struct s_14121c3d0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8;
    struct s_14121c3d0_32 *v3;
    void *v4;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    v1 = a1->f0x199bc_8;
    if (v1 == 0) {
        v2 = 0xffffffff;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
        return v2;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v4 = ((char *)((void *)a1)) + 160;
    v5 = 0;
    for (;;) {
        v6 = *(uint32_u *)v4;
        if (v6 == 0x1ffff) goto continue_b6;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v3->f0x30_32) != 0) goto continue_b6;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b6;
        if (v7 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
            v2 = v5;
            break;
        }
    continue_b6:
        v5 = v5 + 1;
        if (v1 == v5) {
            v2 = 0xffffffff;
            break;
        }
        v4 = ((char *)(v4)) + 24;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
    return v2;
}

uint64_t sub_14121c480(struct s_14121c480_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_14121c480_32 *v2;
    struct s_14121c480_33 *v3;
    struct s_144f01450_0 *v4;

    v1 = a1->f0x104_32;
    if (a1->f0x128_32 != v1) {
        a1->f0x128_32 = v1;
    }
    a1->f0xf4_32 = v1;
    a1->f0x160_32 = 0;
    v2 = (struct s_14121c480_32 *)sub_14511b7d0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14121c480_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 120);
        if (v3 != NULL) {
            a1->f0x160_32 = v3->f0x8_32;
        }
    }
    a1->f0x104_32 = 0;
    a1->f0x114_8 = 255;
    v4 = (struct s_144f01450_0 *)sub_14121c5b0(((struct s_14121c5b0_0 *)(a1)));
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return (uint64_t)v4;
    }
    a1->f0x115_8 = 1;
    sub_14121c7c0(a1);
    sub_14121c6d0(a1);
    sub_14121c590(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1496))), a1);
    v4 = (struct s_144f01450_0 *)sub_144f013e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v4 != NULL) {
        v4 = (struct s_144f01450_0 *)sub_144f01450(v4);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v4 = (struct s_144f01450_0 *)sub_144f3ad40(v4);
            if ((uint8_t)(uint64_t)v4 != 0) {
                return sub_1458130c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1488))), a1);
            }
        }
    }
    return (uint64_t)v4;
}

void sub_14121c590(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14121c590_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1d8));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

int32_t sub_14121c5b0(struct s_14121c5b0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14121c5b0_32 *v3;
    uint32_t local_14;

    v1 = sub_14121c640(((struct s_140f8ebc0_32 *)(a1)), &local_14);
    v2 = local_14;
    if (v2 != a1->f0x164_32) {
        a1->f0x164_32 = v2;
        v3 = (struct s_14121c5b0_32 *)sub_14121c620(v2);
        a1->f0x168_64 = v3->f0x0_64;
        a1->f0x178_32 = v3->f0x10_32;
        a1->f0x170_64 = v3->f0x8_64;
        a1->f0x17c_64 = v3->f0x14_64;
        v4 = v3->f0x1c_32;
        a1->f0x184_32 = v4;
        v1 = v4;
    }
    return v1;
}

void *sub_14121c620(uint32_t a1)
{
    void *v1;

    if (a1 != 0) {
        v1 = (void *)sub_1424d3400(a1);
        if (v1 != NULL) {
            return v1;
        }
    }
    return sub_141c0d950();
}

int32_t sub_14121c640(struct s_14121c640_0 *a1, void *a2)
{
    struct s_14121c640_32 *v1;
    void *v2;
    struct s_140113f50_0 *v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_2c;

    v1 = (struct s_14121c640_32 *)sub_14511b7d0(a1->f0x128_32);
    if (v1 == NULL) {
        v2 = (void *)&g_14a9e90d4;
    } else {
        v3 = (struct s_140113f50_0 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 120);
        if (v3 == NULL) {
            v2 = (void *)&g_14a9e90d4;
        } else {
            sub_140113f10(a1->f0x8_64, &local_2c);
            v4 = ((uint64_t)(sub_140113f50(v3, a1->f0x158_32, local_2c)));
            if (v4 == 0) {
                v2 = (void *)&g_14a9e90d4;
            } else {
                v2 = (void *)(v4 + 44);
            }
        }
    }
    v5 = *(uint32_u *)v2;
    *(uint32_u *)a2 = v5;
    return v5;
}

void sub_14121c6d0(struct s_14121c6d0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14121c6d0_32 *v3;
    struct s_14121c8e0_0 *v5;
    struct s_14121c6d0_33 *v6;
    uint8_t v7;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    if (__builtin_expect(!!((uint8_t)sub_145449c70(*(uint32_u *)v1) != 0), 0)) {
        return;
    }
    sub_14121c790(*(uint32_u *)v1);
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14121c6d0_32 *)sub_144dd79f0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x15ec_8 = v3->f0x15ec_8 | 1;
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_14121c8e0_0 *)sub_144edb7b0(v4);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14121c8e0(v5);
    }
    if ((uint8_t)sub_14121c760(a1->f0x8_64) != 0) {
        v6 = (struct s_14121c6d0_33 *)sub_144f20050(*(uint32_u *)v1);
        if (v6 != NULL) {
            v7 = atomic_or8((uint64_t)&v6->f0x1098_8, 2);
        }
    }
    return;
}

int8_t sub_14121c760(uint64_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    if (__builtin_expect(!!((uint8_t)sub_1453d8230(v1) != 0), 0)) {
        v2 = 0;
    } else {
        v3 = sub_144f988f0(v1);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

void sub_14121c790(uint32_t a1)
{
    struct s_14121c790_32 *v1;

    v1 = (struct s_14121c790_32 *)sub_145049640(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14151a500(((struct class_1466e2430 *)(v1->f0x20_64)), v1->f0x8_64); return;
    }
    return;
}

void sub_14121c7c0(struct s_14121c7c0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v9, v11, v12;
    struct s_14121c7c0_34 *v3;
    uint64_t v4, v10;
    struct s_14121c7c0_32 *v6;
    struct s_14121bcd0_0 *v7;
    struct s_14121c7c0_33 *v8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (sub_14121bcd0(a1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    if ((uint8_t)sub_1450001a0(v2) == 0) {
        v3 = (struct s_14121c7c0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 38, 0, 1, 5);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x70_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(ptr_u *)(((char *)(v5)) + 8) = v1;
        }
        v3->f0x60_64 = (uint64_t)sub_142d98390;
        v3->f0x70_64 = (uint64_t)sub_140004380;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    } else {
        v6 = (struct s_14121c7c0_32 *)sub_1406e43d0(v2);
        v7 = (struct s_14121bcd0_0 *)sub_144ef6110(*(uint32_u *)((v6->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_14121c7c0_33 *)sub_14121bcd0(v7);
        if (v8 == NULL) {
            return;
        }
        v9 = v8->f0x4_32;
        if (v9 == 0) {
            return;
        }
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = *(uint32_u *)(v8->f0x8_64 + (v10 << 2));
            if (v12 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v6, v12, 1);
                v11 = v8->f0x4_32;
            }
            v10 = v10 + 1;
            if (v10 >= v11) break;
        }
    }
    return;
}
