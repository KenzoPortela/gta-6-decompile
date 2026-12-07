#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc9d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140557010.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/system/system_140c9e160.h"
#include "americas/src/sub_story/game/renderer/renderer_140e063e0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21c0.h"
#include "americas/src/sub_story/game/network/network_141230590.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/streaming/streaming_141490120.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/task/ai_141733500.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_1430147a0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142dc9d70(void *a1, uint32_t a2)
{
    return ((uint64_t)(class_146378900__vf0_off1(((struct s_1412306f0_0 *)(((char *)(a1)) - 16)), a2)));
}

int32_t sub_142dc9d80(struct s_142dc9d80_0 *a1, struct s_142dc9d80_1 *a2)
{
    struct s_142dc9d80_32 *v1;
    struct s_142dc9d80_33 *v2;
    void *v3, *v4;
    struct s_14399c030_0 *v5;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1e0[24];
    uint8_t local_1c8[32];
    uint8_t local_1a8[344];

    v1 = (struct s_142dc9d80_32 *)a1->f0x30_64;
    local_1e8 = (uint64_t)v1;
    if (v1 == NULL) {
        return 7;
    }
    if (v1->f0x7e0_8 == 1) {
        sub_140e06590(v1);
        if (v1->f0x7e0_8 != 0) {
            return 7;
        }
    }
    v2 = (struct s_142dc9d80_33 *)VCALL(a2, 94)(a2);
    local_1f0 = (uint64_t)v2;
    if (v2 == NULL) {
        return 7;
    }
    if ((uint8_t)sub_140e6b0e0(v2, 0) == 0) {
        return 7;
    }
    v3 = ((char *)((void *)a1)) - 16;
    sub_1410f21c0(((struct s_140007210_32 *)(v3)), a2);
    sub_142dc9f10(((struct s_140674c70_0 *)(v3)), a2);
    v4 = (void *)(*(uint64_u *)(((char *)((void *)a1)) - 8) & 0xfffffffffffffff0);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 55))(a2, v4)   - 1 < 106) {
        return 7;
    }
    if ((uint8_t)sub_141733500(((struct s_141733500_0 *)(v3)), a2) == 0) {
        return 7;
    }
    sub_141490120(((struct s_141490120_0 *)(v3)), a2);
    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1a8))->ctor();
    sub_140886360(((struct class_1463b7370 *)(local_1a8)), a2, ((struct s_1400016d0_33 *)(v4)), 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, local_1a8)   != 0) {
        if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)&local_1a8[336] + 12), 9) == 0) {
            v5 = (struct s_14399c030_0 *)((void * (*)(FD_ANYARGS))sub_145226dc0)(v2->f0x9c_32, 9);
            if (v5 != NULL) {
                *(ptr_u *)local_1e0 = &local_1f0;
                *(ptr_u *)&local_1e0[8] = local_1a8;
                *(ptr_u *)&local_1e0[16] = &local_1e8;
                *(ptr_u *)local_1c8 = local_1e0;
                *(ptr_u *)&local_1c8[8] = (void *)sub_142dc9f50;
                *(ptr_u *)&local_1c8[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
                sub_14399c030(v5, ((struct s_140007b80_0 *)(local_1c8)));
            }
        }
    }
    return 7;
}

void sub_142dc9f10(struct s_140c9e160_0 *a1, struct s_142dc9f10_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2->f0x10_32 == 2), 0)) {
        v1 = VCALL(a2, 58)(a2);
        if (v1 != 0) {
            sub_140c9e160(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, v1); return;
        }
    }
    return;
}

uint64_t sub_142dc9f50(struct s_142dc9f50_0 *a1, struct s_142dc9f50_1 *a2)
{
    uint32_t v1, v3, v6, v8, v9, v12;
    struct s_144fe0ba0_0 *v2;
    uint64_t v4, v10;
    struct s_14164d6f0_1 *v5;
    struct s_142dc9f50_37 *v7;
    struct s_142dc9f50_36 *v11;
    void *v13;
    uint8_t local_198[368];

    v1 = *(uint32_u *)(*(uint64_u *)a1->f0x0_64 + 156);
    v2 = (struct s_144fe0ba0_0 *)sub_144f02de0(v1);
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        if ((uint8_t)sub_144fe0ba0(v2, v3) != 0) goto L_b3;
    }
    v4 = sub_140ef1420(v1, v3, 1);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return v4;
    }
L_b3:
    v5 = (struct s_14164d6f0_1 *)a1->f0x8_64;
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)local_198))->ctor_2(v5);
    *(ptr_u *)local_198 = (void *)&g_1463b7370;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_198[364] = 0;
    }
    sub_1430147a0(((struct class_1463b7370 *)(local_198)), ((struct class_1463b7370 *)(v5)));
    v6 = *(uint32_u *)&local_198[256];
    if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)a2) {
        v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_198[256] = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    }
    v13 = *(ptr_u *)a1->f0x10_64;
    v4 = VCALL(v13, 3)(v13, local_198);
    return v4;
}

struct s_1412306f0_0 *class_146378900__vf0_off1(struct s_1412306f0_0 *a1, uint32_t a2)
{
    struct s_142dca0c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1412306f0(a1);
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab270));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}
