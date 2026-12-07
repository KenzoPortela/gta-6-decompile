#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d60b60.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_142a23ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d5bd10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"
#include "americas/src/sub_story/game/network/network_14583bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ec70.h"

void *sub_144d60b60(void *a1, struct s_144d60b60_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_146742650 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_64(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146742650 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146742650 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}

uint64_t class_1467420d0__vf26(uint64_t a1, uint64_t a2, struct s_144d60c00_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d60c00_32 *v2;
    struct s_144d60c00_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d617b0(v1, &local_20);
    v2 = (struct s_144d60c00_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d60c00_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d60c90(uint64_t a1, struct s_144d60c90_1 *a2, struct s_144d60c90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d60c90_32 *v1;

    v1 = (struct s_144d60c90_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61a60(((void *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d60cb0(uint64_t a1, uint64_t a2, struct s_144d60cb0_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d60cb0_32 *v2;
    struct s_144d60cb0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d618b0(v1, &local_20);
    v2 = (struct s_144d60cb0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d60cb0_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d60d40(uint64_t a1, struct s_144d60d40_1 *a2, struct s_144d60d40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d60d40_32 *v1;

    v1 = (struct s_144d60d40_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61bc0(((void *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d60d60(uint64_t a1, uint64_t a2, struct s_144d60d60_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d60d60_32 *v2;
    struct s_144d60d60_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d618e0(v1, &local_20);
    v2 = (struct s_144d60d60_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d60d60_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d60df0(uint64_t a1, struct s_144d60df0_1 *a2, struct s_144d60df0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d60df0_32 *v1;

    v1 = (struct s_144d60df0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61c00(((void *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d60e10(uint64_t a1, uint64_t a2, struct s_144d60e10_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d60e10_32 *v2;
    struct s_144d60e10_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d61780(v1, &local_20);
    v2 = (struct s_144d60e10_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d60e10_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d60ea0(uint64_t a1, struct s_144d60ea0_1 *a2, struct s_144d60ea0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d60ea0_32 *v1;

    v1 = (struct s_144d60ea0_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 == 0), 0)) {
        sub_144d619d0(((void *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d60ec0(uint64_t a1, uint64_t a2, struct s_144d60ec0_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d60ec0_32 *v2;
    struct s_144d60ec0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d61820(v1, &local_20);
    v2 = (struct s_144d60ec0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d60ec0_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d60f50(uint64_t a1, struct s_144d60f50_1 *a2, struct s_144d60f50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d60f50_32 *v1;

    v1 = (struct s_144d60f50_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61b20(((void *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d60f70(uint64_t a1, uint64_t a2, struct s_144d60f70_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d60f70_32 *v2;
    struct s_144d60f70_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (void *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d617f0(v1, &local_18);
    v2 = (struct s_144d60f70_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d60f70_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d60fe0(uint64_t a1, struct s_144d60fe0_1 *a2, struct s_144d60fe0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d60fe0_32 *v1;

    v1 = (struct s_144d60fe0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61b00(((void *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d61000(uint64_t a1, uint64_t a2, struct s_144d61000_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d61000_32 *v2;
    struct s_144d61000_33 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (void *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d619a0(v1, &local_18);
    v2 = (struct s_144d61000_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d61000_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

void sub_144d61070(uint64_t a1, struct s_144d61070_1 *a2, struct s_144d61070_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d61070_32 *v1;

    v1 = (struct s_144d61070_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61d10(((void *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

uint64_t sub_144d61090(uint64_t a1, uint64_t a2, struct s_144d61090_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d61090_32 *v2;
    struct s_144d61090_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (void *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d61930(v1, &local_18);
    v2 = (struct s_144d61090_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d61090_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d61100(uint64_t a1, struct s_144d61100_1 *a2, struct s_144d61100_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d61100_32 *v1;

    v1 = (struct s_144d61100_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61c70(((void *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d61120(uint64_t a1, uint64_t a2, struct s_144d61120_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d61120_32 *v2;
    struct s_144d61120_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d61880(v1, &local_20);
    v2 = (struct s_144d61120_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d61120_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d611b0(uint64_t a1, struct s_144d611b0_1 *a2, struct s_144d611b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d611b0_32 *v1;

    v1 = (struct s_144d611b0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61b80(((void *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d611d0(uint64_t a1, uint64_t a2, struct s_144d611d0_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d611d0_32 *v2;
    struct s_144d611d0_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (void *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d61850(v1, &local_18);
    v2 = (struct s_144d611d0_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d611d0_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d61240(uint64_t a1, struct s_144d61240_1 *a2, struct s_144d61240_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d61240_32 *v1;

    v1 = (struct s_144d61240_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61b60(((void *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d61260(uint64_t a1, uint64_t a2, struct s_144d61260_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d61260_32 *v2;
    struct s_144d61260_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (void *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d61910(v1, &local_20);
    v2 = (struct s_144d61260_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d61260_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

void sub_144d612f0(uint64_t a1, struct s_144d612f0_1 *a2, struct s_144d612f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d612f0_32 *v1;

    v1 = (struct s_144d612f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d61c40(((void *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

uint64_t sub_144d61310(uint64_t a1, struct s_144d61310_1 *a2, struct s_144d61310_2 *a3, uint64_t a4)
{
    void *v1;
    struct s_144d61310_33 *v2;
    struct s_144d61310_34 *v3;
    struct s_144d61310_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d61950(v1, &local_10);
    v3 = (struct s_144d61310_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d61310_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d61310_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d61380(uint64_t a1, struct s_144d61380_1 *a2, struct s_144d61380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d61380_32 *v1;
    void *v2, *v4, *v5;
    struct s_144d61380_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d61380_32 *)a6;
    v2 = (void *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d61380_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        v4 = (void *)sub_144d61ca0(v2, &local_10);
        a2 = (struct s_144d61380_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v3, ((uint64_t)(a2)))));
    }
    return (uint64_t)v4;
}

void sub_144d61410(uint64_t a1, uint64_t a2, struct s_144d61410_2 *a3, uint64_t a4)
{
    struct s_144d61490_0 *v1;
    struct s_144d61410_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d61490_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d61490(v1, ((uint64_t)(&local_10)));
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        sub_1445dbb40(&local_10);
        return;
    }
    v2 = (struct s_144d61410_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1445dbb40(local_28);
    sub_1445dbb40(&local_10);
    return;
}

void sub_144d61490(struct s_144d61490_0 *a1, uint64_t a2)
{
    struct s_144d61490_32 *v1;
    struct class_1467420d0 *v2;
    struct s_144d61490_35 *v3;
    void *v4;
    struct s_144d61490_36 *v5;
    uint32_t v6;
    uint8_t local_95;
    uint8_t local_94[12];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_144d61490_32 *)a1->f0x28_64;
    *(uint64_u *)&local_94[4] = a2;
    v2 = (struct class_1467420d0 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_1467420d0 *)(v2))->ctor(v1);
    }
    v3 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
    v3->f0x60_32 = v3->f0x60_32 + 1;
    local_88 = (uint64_t)v3 + 72;
    sub_144d61780(a1, &local_48);
    sub_144d617b0(a1, &local_50);
    sub_144d617f0(a1, &local_5c);
    sub_144d61820(a1, &local_58);
    sub_144d61850(a1, &local_60);
    sub_144d61880(a1, &local_68);
    sub_144d618b0(a1, &local_70);
    sub_144d618e0(a1, &local_78);
    sub_144d61910(a1, &local_80);
    sub_144d61930(a1, local_94);
    sub_144d61950(a1, &local_88);
    sub_144d619a0(a1, &local_95);
    sub_144d619d0(v2, local_48);
    sub_144d61a60(v2, local_50);
    sub_144d61b00(v2, local_5c);
    sub_144d61b20(v2, local_58);
    sub_144d61b60(v2, local_60);
    sub_144d61b80(v2, local_68);
    sub_144d61bc0(v2, local_70);
    sub_144d61c00(v2, local_78);
    sub_144d61c40(v2, local_80);
    sub_144d61c70(v2, *(uint32_u *)local_94);
    sub_144d61ca0(v2, &local_88);
    sub_144d61d10(v2, local_95);
    v4 = *(ptr_u *)&local_94[4];
    if (*(uint64_u *)v4 != (uint64_t)v2) {
        sub_1445dbb40(v4);
        *(ptr_u *)v4 = v2;
    }
    v5 = (struct s_144d61490_36 *)local_88;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg); return;
    }
    return;
}

struct class_1467420d0 *class_1467420d0::ctor(struct class_14663e220 *a2)
{
    struct class_14663bde0 *v1;
    struct class_14674abf0 *v2, *v5;
    float v3, v4;

    ((struct class_146742700 *)((struct class_146742700 *)this))->ctor(a2);
    this->vt = ((struct class_1467420d0_vtbl *)((void *)&g_1467420d0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14674abf0 *)v1->vt->vf10__purecall(v1, 80, 0);
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 3;
    v2->f0x14_8 = 0;
    v2->f0x30_32 = 0x3f800000;
    v2->f0x40_64 = 0;
    v2->vt = ((struct class_14674abf0_vtbl *)((void *)&g_14674abf0));
    v3 = as_f32((uint32_t)sub_145389d90(4.0f));
    v2->f0x20_f32 = v3;
    v2->f0x24_f32 = v3;
    v2->f0x4c_32 = 0x3f490fdb;
    v2->f0x48_f32 = v3;
    v4 = v3 * 0.70710677f;
    v2->f0x28_f32 = v4;
    v2->f0x2c_f32 = v4;
    v2->f0x18_64 = 0x1000000a3;
    v2->f0x36_8 = 0;
    v2->f0x34_16 = 0;
    v2->f0x37_32 = 0xffffffff;
    v2->f0x3b_8 = 255;
    v5 = (struct class_14674abf0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    this->f0x40_64 = (uint64_t)v2;
    return this;
}

void sub_144d61780(void *a1, void *a2)
{
    *(double_u *)a2 = (double)(*(float_u *)(VCALL(a1, 25)(a1)   + 72) * 0.05f);
    return;
}

void sub_144d617b0(void *a1, void *a2)
{
    *(double_u *)a2 = f64_fma((double)*(float_u *)(VCALL(a1, 25)(a1)   + 76), 57.29577951308232, -180.0);
    return;
}

void sub_144d617f0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(VCALL(a1, 25)(a1)   + 56) & 0xffffff;
    return;
}

void sub_144d61820(void *a1, void *a2)
{
    *(double_u *)a2 = (double)(int32_t)(uint32_t)*(uint8_t *)(VCALL(a1, 25)(a1)   + 59) * 0.00392156862745098;
    return;
}

void sub_144d61850(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(VCALL(a1, 25)(a1)   + 52) & 0xffffff;
    return;
}

void sub_144d61880(void *a1, void *a2)
{
    *(double_u *)a2 = (double)(int32_t)(uint32_t)*(uint8_t *)(VCALL(a1, 25)(a1)   + 55) * 0.00392156862745098;
    return;
}

void sub_144d618b0(void *a1, void *a2)
{
    *(double_u *)a2 = (double)(*(float_u *)(VCALL(a1, 25)(a1)   + 32) * 0.05f);
    return;
}

void sub_144d618e0(void *a1, void *a2)
{
    *(double_u *)a2 = (double)(*(float_u *)(VCALL(a1, 25)(a1)   + 36) * 0.05f);
    return;
}

void sub_144d61910(void *a1, void *a2)
{
    *(double_u *)a2 = (double)*(float_u *)(VCALL(a1, 25)(a1)   + 48);
    return;
}

void sub_144d61930(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(VCALL(a1, 25)(a1)   + 28);
    return;
}

void sub_144d61950(void *a1, void *a2)
{
    int8_t v1;

    v1 = *(uint32_u *)(VCALL(a1, 25)(a1)   + 24);
    sub_145803600(a2, ((void *)(v1 > -1 ? ((v1 & 0x20) == 0 ? (uint64_t)"outer" : (uint64_t)"inner") : (uint64_t)"full"))); return;
}

void sub_144d619a0(void *a1, void *a2)
{
    *(uint8_t *)a2 = (*(uint8_t *)(VCALL(a1, 25)(a1)   + 24) >> 4) & 1;
    return;
}

float sub_144d619d0(void *a1, uint128_t a2)
{
    struct s_144d619d0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    float v4, v5;

    v1 = (struct s_144d619d0_32 *)VCALL(a1, 25)(a1);
    v2 = sub_145389d90(insert128(a2, as_u32((float)as_f64((uint64_t)a2)), 0, 32));
    v3 = *(uint32_u *)(VCALL(a1, 25)(a1)   + 76);
    v1->f0x4c_32 = v3;
    v1->f0x48_32 = v2;
    v4 = as_f32((uint32_t)as_u128(sinf(v3))) * as_f32((uint32_t)v2);
    v5 = as_f32((uint32_t)as_u128(cosf(v3))) * as_f32((uint32_t)v2);
    v1->f0x28_f32 = v5;
    v1->f0x2c_f32 = v4;
    return v5;
}

float sub_144d61a60(void *a1, double a2)
{
    double v1;
    struct s_144d61a60_32 *v2;
    float v3, v4, v5, v6;

    v1 = a2 + 180.0;
    v2 = (struct s_144d61a60_32 *)VCALL(a1, 25)(a1);
    v3 = *(float_u *)(VCALL(a1, 25)(a1)   + 72);
    v4 = (float)((double)(float)v1 * 0.017453292519943295);
    v2->f0x4c_f32 = v4;
    v2->f0x48_f32 = v3;
    v5 = v3 * as_f32((uint32_t)as_u128(sinf(v4)));
    v6 = v3 * as_f32((uint32_t)as_u128(cosf(v4)));
    v2->f0x28_f32 = v6;
    v2->f0x2c_f32 = v5;
    return v6;
}

struct s_144d61b00_16 *sub_144d61b00(void *a1, uint32_t a2)
{
    struct s_144d61b00_16 *v1;
    uint8_t v2;

    v1 = (struct s_144d61b00_16 *)VCALL(a1, 25)(a1);
    v2 = v1->f0x3b_8;
    v1->f0x38_32 = a2;
    v1->f0x3b_8 = v2;
    return v1;
}

struct s_144d61b20_16 *sub_144d61b20(void *a1, double a2)
{
    struct s_144d61b20_16 *v1;

    v1 = (struct s_144d61b20_16 *)VCALL(a1, 25)(a1);
    v1->f0x3b_8 = f64_to_i32_trunc(a2 * 255.0);
    return v1;
}

struct s_144d61b60_16 *sub_144d61b60(void *a1, uint32_t a2)
{
    struct s_144d61b60_16 *v1;
    uint8_t v2;

    v1 = (struct s_144d61b60_16 *)VCALL(a1, 25)(a1);
    v2 = v1->f0x37_8;
    v1->f0x34_32 = a2;
    v1->f0x37_8 = v2;
    return v1;
}

struct s_144d61b80_16 *sub_144d61b80(void *a1, double a2)
{
    struct s_144d61b80_16 *v1;

    v1 = (struct s_144d61b80_16 *)VCALL(a1, 25)(a1);
    v1->f0x37_8 = f64_to_i32_trunc(a2 * 255.0);
    return v1;
}

struct s_144d61bc0_16 *sub_144d61bc0(void *a1, double a2)
{
    double v1;
    uint128_t v2;
    struct s_144d61bc0_16 *v3;

    v1 = f64_max_x86(0.0, a2);
    v2 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32((float)v1), 0, 32));
    v3 = (struct s_144d61bc0_16 *)VCALL(a1, 25)(a1);
    v3->f0x20_32 = v2;
    return v3;
}

struct s_144d61c00_16 *sub_144d61c00(void *a1, double a2)
{
    double v1;
    uint128_t v2;
    struct s_144d61c00_16 *v3;

    v1 = f64_max_x86(0.0, a2);
    v2 = sub_145389d90(insert128((uint128_t)as_u64(v1), as_u32((float)v1), 0, 32));
    v3 = (struct s_144d61c00_16 *)VCALL(a1, 25)(a1);
    v3->f0x24_32 = v2;
    return v3;
}

struct s_144d61c40_16 *sub_144d61c40(void *a1, double a2)
{
    float v1;
    struct s_144d61c40_16 *v2;

    v1 = (float)a2;
    v2 = (struct s_144d61c40_16 *)VCALL(a1, 25)(a1);
    v2->f0x30_f32 = v1;
    return v2;
}

struct s_144d61c70_16 *sub_144d61c70(void *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144d61c70_16 *v2;

    v1 = a2 < 15 ? a2 : 15;
    v2 = (struct s_144d61c70_16 *)VCALL(a1, 25)(a1);
    v2->f0x1c_32 = v1;
    return v2;
}

int32_t sub_144d61ca0(void *a1, void *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v5;
    void *v3;

    v1 = VCALL(a1, 25)(a1)   + 24;
    v2 = *(uint32_u *)v1 & 0xffffff5f;
    *(uint32_u *)v1 = v2;
    v3 = *(ptr_u *)*(uint64_u *)a2;
    v4 = strcmp(v3, ((void *)("inner")));
    if ((uint32_t)v4 == 0) {
        v5 = 32;
    } else {
        v4 = strcmp(v3, ((void *)("outer")));
        if ((uint32_t)v4 == 0) {
            return v4;
        }
        v5 = 128;
    }
    *(uint32_u *)v1 = v2 | v5;
    return v4;
}

struct s_144d61d10_16 *sub_144d61d10(void *a1, uint8_t a2)
{
    struct s_144d61d10_16 *v1;

    v1 = (struct s_144d61d10_16 *)VCALL(a1, 25)(a1);
    v1->f0x18_32 = ((uint32_t)a2 << 4) | (v1->f0x18_32 & 0xffffffef);
    return v1;
}

void class_1467420d0::vf11(uint32_t a2, struct s_140aa0d40_1 *a3)
{
    struct s_144d61d40_35 *v1;
    uint8_t v2;
    struct s_144d61d40_33 *v3;
    struct s_144d61d40_36 *v4;
    uint32_t v5, v7;
    struct s_144d61d40_37 *v6;
    uint8_t local_80[16];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_64 = 0xffffff;
    local_68 = 0;
    local_6c = 1;
    local_28 = 0x4010000000000000;
    local_30 = 0x4046800000000000;
    local_38 = 0x3ff0000000000000;
    local_40 = 0x3ff0000000000000;
    local_58 = 0x3ff0000000000000;
    local_48 = 0x4010000000000000;
    local_50 = 0x4010000000000000;
    v1 = (struct s_144d61d40_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536))), ((void *)("inner")), 5, 0);
    local_60 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (__builtin_expect(!!(a2 < 13), 0)) {
        if (a2 != 0) {
            sub_140d3f3e0(a3, local_80, &local_28);
            if (*(uint8_t *)local_80 != 1) goto L_b8;
            if (a2 != 1) {
                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), local_80, &local_30);
                if (*(uint8_t *)local_80 != 1) goto L_b8;
                if (a2 >= 3) {
                    sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 64)), local_80, &local_64);
                    if (*(uint8_t *)local_80 != 1) goto L_b8;
                    if (a2 != 3) {
                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 96)), local_80, &local_38);
                        if (*(uint8_t *)local_80 != 1) goto L_b8;
                        if (a2 >= 5) {
                            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 128)), local_80, &local_68);
                            if (*(uint8_t *)local_80 != 1) goto L_b8;
                            if (a2 != 5) {
                                sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 160)), local_80, &local_40);
                                if (*(uint8_t *)local_80 != 1) goto L_b8;
                                if (a2 >= 7) {
                                    sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 192)), local_80, &local_48);
                                    if (*(uint8_t *)local_80 != 1) goto L_b8;
                                    if (a2 != 7) {
                                        sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 224)), local_80, &local_50);
                                        if (*(uint8_t *)local_80 != 1) goto L_b8;
                                        if (a2 >= 9) {
                                            sub_140d3f3e0(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 256)), local_80, &local_58);
                                            if (*(uint8_t *)local_80 != 1) goto L_b8;
                                            if (a2 != 9) {
                                                sub_140d3fc30(((struct s_140d3fc30_0 *)(((char *)((void *)a3)) + 288)), local_80, &local_6c);
                                                if (*(uint8_t *)local_80 != 1) goto L_b8;
                                                if (a2 >= 11) {
                                                    sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 320)), local_80, &local_60);
                                                    if (*(uint8_t *)local_80 != 1) goto L_b8;
                                                    if (a2 == 12) {
                                                        v2 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 352)));
                                                        goto L_b7;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v2 = 0;
    L_b7:
        sub_144d619d0(this, local_28);
        sub_144d61a60(this, local_30);
        sub_144d61b00(this, local_64);
        sub_144d61b20(this, local_38);
        sub_144d61b60(this, local_68);
        sub_144d61b80(this, local_40);
        sub_144d61bc0(this, local_48);
        sub_144d61c00(this, local_50);
        sub_144d61c40(this, local_58);
        sub_144d61c70(this, local_6c);
        sub_144d61ca0(this, &local_60);
        sub_144d61d10(this, v2);
    } else {
        v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(this->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445daf30(v3, local_80);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_80[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            sub_140d0a190(v4, __noarg);
        }
    }
L_b8:
    v6 = (struct s_144d61d40_37 *)local_60;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    return;
}

struct class_1467288e0 *class_1467288e0::ctor_64(struct class_14663eae8 *a2)
{
    this->ctor_120(a2, ((struct s_140df03f0_2 *)(&g_146733aa8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

struct class_146742650 *class_146742650::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146742800 *)((struct class_146742800 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_146733aa8)));
    this->vt = ((struct class_146742650_vtbl *)((void *)&g_146742650));
    return this;
}

uint64_t class_146742650__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d62140_2 *a3)
{
    struct class_1467420d0 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_1467420d0 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_1467420d0 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}
