#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e9ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed120.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1421c2040.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/stats/stats_143ddc280.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145372860.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/animation/animation_1458db090.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6da90.h"

void sub_1406ae4d0(void)
{
    ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_1406ae500();
    sub_1406ae4f0(); return;
}

void sub_1406ae4f0(void)
{
    sub_145372860(((struct class_1462e64f8 *)(*(uint64_u *)&g_1478d5450))); return;
}

void class_1462e7bc0::sub_1406ae500()
{
    this->sub_1406ae630();
    this->sub_1406ae5d0();
    if (__builtin_expect(!!((this->f0x152_8 & 1) != 0), 0)) {
        this->sub_1458db090(0);
    }
    this->sub_1406ae550(0);
    this->sub_1406ae580(); return;
}

void class_1462e7bc0::sub_1406ae550(uint8_t a2)
{
    if (__builtin_expect(!!((this->f0x152_8 & 2) != 0 || a2 != 0), 0)) {
        this->sub_1406ae9c0(a2, 0);
        this->f0x152_8 = this->f0x152_8 & 0xfd;
    }
    return;
}

void class_1462e7bc0::sub_1406ae580()
{
    uint8_t v1, v2, v3;

    v1 = this->f0x150_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((v1 & 2) == 0), 1)) {
        v3 = v2 & 0xf8;
        this->f0x150_8 = v3;
        return;
    }
    if ((v1 & 4) == 0) {
        v3 = v1 | 4;
        this->f0x150_8 = v3;
        return;
    }
    if ((int32_t)sub_1406ed120() > 0) {
        return;
    }
    sub_141d5d040(1);
    v2 = this->f0x150_8;
    v3 = v2 & 0xf8;
    this->f0x150_8 = v3;
    return;
}

void class_1462e7bc0::sub_1406ae5d0()
{
    uint64_t v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!((this->f0x152_8 & 8) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140cac900() == 0) {
        return;
    }
    if ((this->f0x154_8 & 1) != 0) {
        this->f0x152_8 = this->f0x152_8 | 8;
        return;
    }
    v1 = sub_1409d3e70(0x9f58bb6d, 0);
    v2 = this->f0x154_32;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = v2 | 1;
    } else {
        v3 = v2 & 0xfffffffe;
    }
    this->f0x154_32 = v3;
    this->f0x152_8 = this->f0x152_8 | 8;
    return;
}

void class_1462e7bc0::sub_1406ae630()
{
    uint32_t v1;

    v1 = this->f0x14c_32;
    if (v1 == 3) {
        sub_145b6da90(600);
        this->f0x14c_32 = 0;
    } else {
        if (v1 != 1) {
            return;
        }
        if ((uint8_t)sub_144f61ce0() != 0) {
            sub_143ddc280(600, 1); return;
        }
        if ((uint8_t)sub_144f862f0() != 0) {
            this->f0x14c_32 = 2;
        }
    }
    return;
}

void sub_1406ae6a0(struct s_1406ae6d0_0 *a1)
{
    if (__builtin_expect(!!((uint32_t)sub_1406ae6d0(a1) != 0), 0)) {
        sub_14274ea70(a1);
        sub_14274eb90(a1); return;
    }
    return;
}

int32_t sub_1406ae6d0(struct s_1406ae6d0_0 *a1)
{
    void *v1;
    uint32_t v2, v3;

    v1 = ((char *)((void *)a1)) + 40;
    v2 = 0xffffffff;
    do {
        a1 = (struct s_1406ae6d0_0 *)a1->f0x20_64;
        v3 = v2 + 1;
        v2 = v3;
    } while (a1 != v1);
    return v3;
}

void sub_1406ae6f0(struct s_1406ae6f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(a1->f0x10_64))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = (void *)sub_140300cf0(((void *)(a1->f0x0_64)), a1->f0x8_16, 0);
        if (v3 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1421c2040)(a1, v3, 0);
        }
        sub_1421c1e00(a1);
        v4 = v2 - 1;
        if (v2 == 1) break;
        v2 = v4;
    }
    return;
}

void sub_1406ae750(struct s_1406ae750_0 *a1)
{
    void *v1, *v3;
    struct s_1406ae750_32 *v2, *v4;
    uint64_t v5;
    struct s_1406ae750_33 *v6;
    struct s_1406ae750_34 *v7;
    uint32_t v8;

    v1 = ((char *)((void *)a1)) + 8;
    if ((uint32_t)sub_1406ae6d0(((struct s_1405dd610_32 *)(v1))) == 0) {
        return;
    }
    v2 = (struct s_1406ae750_32 *)a1->f0x28_64;
    v3 = ((char *)((void *)a1)) + 48;
    if (v2 == v3) {
        return;
    }
    do {
        v4 = (struct s_1406ae750_32 *)v2->f0x20_64;
        v5 = sub_14503f4f0(*(uint32_u *)&g_14ab42e90, v2->f0x0_32);
        v6 = ((struct s_1406ae750_33 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v2->f0x0_32)));
        if (v6 != NULL) {
            v7 = ((struct s_1406ae750_34 *)(*(ptr_u *)v6->f0x30_64));
            if (v7 != NULL) {
                if ((uint32_t)v5 != 1) goto continue_b11;
                if (v7->f0x46_16 != 1) goto continue_b11;
                v8 = atomic_add32((uint64_t)&v6->f0x18_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                }
                sub_14186c9c0(v2->f0x8_64);
                v2->f0x8_64 = 0;
                sub_1425efaf0(((void *)(a1->f0x0_64)), v2->f0x0_32);
                goto L_b10;
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_14690aff8)), 1, 1962, 0xbe7eb565);
        sub_14186c9c0(v2->f0x8_64);
    L_b10:
        v2->f0x0_32 = 0x3fffff;
        v2->f0x8_64 = 0;
        v2->f0x10_32 = 0;
        v2->f0x14_8 = 0;
        sub_141045810(v1, v2);
    continue_b11:
        v2 = v4;
    } while (v2 != v3);
    return;
}

void sub_1406ae870(void)
{
    if ((uint8_t)sub_1406ae890() == 0) {
        return;
    }
    sub_1406ae930(); return;
}

int8_t sub_1406ae890(void)
{
    return sub_1406ae8a0();
}

int8_t sub_1406ae8a0(void)
{
    uint64_t v1;
    uint8_t local_9;

    local_9 = 0;
    v1 = sub_1406ae8c0(&local_9, 0);
    return (uint8_t)v1 | local_9;
}

int32_t sub_1406ae8c0(void *a1, void *a2)
{
    uint64_t rbx;
    uint8_t v1, v2, v4;
    uint64_t v3;

    v1 = *(uint8_t *)&g_149df77c0;
    v2 = *(uint8_t *)&g_1498f84aa;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0), 0)) {
            v3 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_14abbe2e1;
        }
    }
    if (a1 != NULL) {
        *(uint8_t *)a1 = v3;
    }
    v4 = v1 ^ 1;
    if (a2 != NULL) {
        *(uint8_t *)a2 = v4;
    }
    return (v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) & (v4 | v2));
}

uint64_t sub_1406ae930(void)
{
    uint64_t v1;

    v1 = *(int32_u *)&g_14a210d10;
    sub_1406ae980(((struct s_1401e9ff0_0 *)(g_1492c76f0 + v1 * 0x7d08)), 0);
    return ((uint64_t (*)(FD_ANYARGS))sub_1406ae970)(g_1492d7100 + v1 * 1040, 0);
}

void sub_1406ae970(struct s_1406ae970_0 *a1)
{
    a1->f0x400_32 = 0;
    return;
}

void sub_1406ae980(struct s_1406ae980_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0;
        do {
            sub_1429910c0(((struct s_1429910c0_0 *)(((char *)((void *)a1)) + v1)));
            v1 = v1 + 80;
        } while (v1 != 0x7d00);
    }
    a1->f0x7d00_32 = 0;
    return;
}

void class_1462e7bc0::sub_1406ae9c0(uint64_t a2, uint64_t a3)
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = this->f0x152_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = (uint32_t)a3;
        this->sub_1458db090((uint8_t)a3);
        v3 = this->f0x152_8;
        a2 = (uint32_t)a2;
        a3 = v2;
    } else {
        v3 = v1;
    }
    this->f0x152_8 = v3 | 1;
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        this->sub_1458db090((uint8_t)a3); return;
    }
    return;
}
