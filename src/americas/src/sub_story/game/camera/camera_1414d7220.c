#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1770.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/peds/peds_14031eea0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_14076fe20.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

void sub_1414d7220(struct s_1414d7220_0 *a1)
{
    struct s_1414d7220_32 *v1;
    uint64_t v2, v9, v10;
    uint8_t v3, v4, v5, v6, v12;
    uint32_t v7;
    void *v8, *v11;

    v1 = (struct s_1414d7220_32 *)a1->f0x20_64;
    v2 = (v1->f0x29c_8 & 2) == 0 ? (uint64_t)v1 + 32 : (uint64_t)v1 + 208;
    v3 = 1;
    if (v1->f0x18_32 != 0 && ((uint32_t)*(uint16_u *)(v2 + 164) & 0xc) == 0) {
        v4 = a1->f0x12e1_8;
        v5 = v4 >> 4;
        v6 = ((v4 & 8) == 0) & v5;
        v3 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1400f1770)(v5)   == 0 ? (uint32_t)v6 : 1;
    }
    a1->f0x12e0_8 = v3;
    v7 = a1->f0x1254_32;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        if (v3 != 0) {
            sub_1414d72f0(a1); return;
        }
        return;
    }
    v8 = (void *)a1->f0x1258_64;
    v9 = (uint64_t)v7 << 4;
    v10 = 0;
    for (;;) {
        v11 = v8 + v10;
        if (__builtin_expect(!!(*(uint8_t *)(v11 + 9) != 1), 0)) {
            if ((v3 & 1) == 0) {
                v3 = 0;
            } else {
                v3 = *(uint8_t *)(v11 + 8);
            }
        } else {
            v12 = 1;
            if (__builtin_expect(!!((v3 & 1) == 0), 1)) {
                v3 = *(uint8_t *)(v11 + 8);
            } else {
                v3 = v12;
            }
        }
        v10 = v10 + 16;
        a1->f0x12e0_8 = v3;
        if (v9 == v10) break;
    }
    if (v3 != 0) {
        sub_1414d72f0(a1); return;
    }
    return;
}

void sub_1414d72f0(struct s_1414d72f0_0 *a1)
{
    uint64_t v1;
    struct class_1466d0d10 *v2;

    v1 = sub_1414d7390(a1->f0xc9c_32, a1->f0xca0_64);
    sub_1414d7350(a1);
    sub_14092cdc0(a1);
    sub_1414d73d0(a1);
    v2 = (struct class_1466d0d10 *)sub_14031eea0((void *)a1 + 3224);
    v2->f0x8_8 = v1;
    v2->f0x9_8 = 1;
    v2->vt = (void *)&g_1466d0d10;
    return;
}

void sub_1414d7350(struct s_1414d7350_0 *a1)
{
    sub_14092c560(a1);
    sub_1453e9f50();
    *(uint128_t *)((void *)a1 + 4672) = *(uint128_t *)&g_1498c13b0;
    a1->f0x12d8_64 = 0;
    return;
}

int8_t sub_1414d7390(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 4;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a2 + v2;
            if (__builtin_expect(!!(*(uint8_t *)(v4 + 9) != 1), 0)) {
                if ((v3 & 1) != 0) {
                    v3 = *(uint8_t *)(v4 + 8);
                } else {
                    v3 = 0;
                }
            } else if ((v3 & 1) != 0) {
                v3 = 1;
            } else {
                v3 = *(uint8_t *)(v4 + 8);
            }
            v2 = v2 + 16;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_1414d73d0(void *a1)
{
    sub_1414d7490(a1 + 688);
    sub_1414d74c0(a1 + 4464);
    sub_1414d7720(a1 + 2208);
    sub_1414d7520(a1 + 800);
    sub_1414d7590(a1 + 928);
    sub_1414d75d0(a1 + 1456);
    sub_1414d7480(a1 + 1712);
    sub_1414d7680(a1 + 3472);
    sub_1414d78a0(a1 + 2672);
    sub_140ed6970(a1 + 3216);
    sub_1414d7620(a1 + 4416);
    sub_1414d7550(a1 + 2128);
    sub_1414d74f0(a1 + 48); return;
}

int32_t sub_1414d7480(struct s_1414d7480_0 *a1)
{
    a1->f0x20_16 = 0;
    a1->f0x30_16 = 0;
    return 0;
}

void sub_1414d7490(struct s_1414d7490_0 *a1)
{
    sub_1453e9e70((void *)a1 + 72, 0.0f);
    a1->f0x64_64 = 0;
    return;
}

void sub_1414d74c0(struct s_1414d74c0_0 *a1)
{
    sub_14092c740(a1);
    a1->f0xb0_32 = 0;
    a1->f0xb8_8 = a1->f0xb8_8 & 0xf8;
    return;
}

void sub_1414d74f0(struct s_1414d74f0_0 *a1)
{
    sub_1414d77a0(a1);
    a1->f0x260_32 = 0;
    a1->f0x270_8 = a1->f0x270_8 & 0xf0;
    return;
}

void sub_1414d7520(void *a1)
{
    sub_1453e9f50();
    *(uint128_t *)(a1 + 16) = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)(a1 + 32) = *(uint128_t *)&g_1498c13b0;
    return;
}

void sub_1414d7550(struct s_1414d7550_0 *a1)
{
    a1->f0x4c_8 = a1->f0x4c_8 & 0xf0;
    a1->f0x40_64 = 0;
    sub_1453e9f50();
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)&g_1498c13b0;
    a1->f0x48_32 = 0;
    return;
}

void sub_1414d7590(struct s_1414d7590_0 *a1)
{
    sub_1453e9f50();
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9e70((void *)a1 + 448, 1.0f);
    a1->f0x20c_32 = 0;
    return;
}

uint64_t sub_1414d75d0(void *a1)
{
    sub_1453e9f50();
    *(uint128_t *)(a1 + 16) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(a1 + 224) = *(uint128_t *)&g_1498c13b0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1453e9e70)(a1 + 184, 0.0f);
}

void sub_1414d7620(struct s_1414d7620_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1450cb0e0_0 *v4;

    a1->f0x28_32 = 0;
    a1->f0x2c_8 = a1->f0x2c_8 & 0xfc;
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x1c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 4;
    for (;;) {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        v2 = v2 + 16;
        v5 = v3 - 16;
        if (v3 == 16) break;
        v3 = v5;
    }
    a1->f0x1c_32 = 0;
    return;
}

uint64_t sub_1414d7680(struct s_1414d7680_0 *a1)
{
    uint64_t v1;

    v1 = sub_1414d76f0(a1);
    a1->f0x368_64 = 0x3f8000004cbebc20;
    sub_14076ff70((void *)a1 + 8, 100000000.0f);
    sub_14076ff70((void *)a1 + 36, 0.0f);
    a1->f0x360_64 = 0x4cbebc20;
    a1->f0x3a8_8 = a1->f0x3a8_8 & 0xfd;
    a1->f0x370_32 = 0;
    return v1;
}

void *sub_1414d76f0(struct s_1414d76f0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140885d90();
    a1->f0x3a8_8 = a1->f0x3a8_8 & 0xe8;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)((uint64_t)(uint8_t)v1 * 3,   &v2);
    a1->f0x3a4_32 = (uint32_t)(uint64_t)v2;
    return v2;
}

void sub_1414d7720(struct s_1414d7720_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_14076ff70((void *)a1 + 408, 0.0f);
    a1->f0x1b4_32 = 0;
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xfc;
    if (__builtin_expect(!!(a1->f0x180_64 == 0), 1)) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v1 = (struct s_1452dfd90_0 *)a1->f0x180_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1452dfd90(v1, (void *)a1 + 384);
    }
    a1->f0x180_64 = 0;
    sub_144d9dab0(&g_14abbf350); return;
}

void sub_1414d77a0(struct s_1414d77a0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1414d77a0_33 *v3;
    uint8_t v4, v5;
    int32_t v6;
    bool v7;
    struct s_1414d77a0_36 *v8;

    sub_1453e9f50();
    *(uint128_t *)((void *)a1 + 480) = *(uint128_t *)&g_1498c13b0;
    a1->f0x230_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)((uint64_t)(uint8_t)sub_140885d90() * 3,   &v1);
    a1->f0x234_32 = v1;
    a1->f0x238_32 = 0;
    a1->f0x268_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(sub_145073c10() + 3057) == 1), 0)) {
        v2 = *(uint32_u *)(a1->f0x0_64 + 44);
        a1->f0x234_32 = (uint32_t)v1 < v2 ? 0 : (uint32_t)v1 - v2;
    }
    v3 = (struct s_1414d77a0_33 *)sub_144eb9b00();
    v4 = v3->f0x24_8;
    v5 = (v4 & 2) == 0;
    v6 = v3->f0x20_32;
    v7 = v6 > 0;
    if (((v4 >> 1) & (v6 < 1)) == 0) {
        if ((v5 & v7) == 0) {
            if (*(uint8_t *)(sub_145073c10() + 3054) == 0) {
                if (*(uint8_t *)(sub_145073c10() + 3055) == 0) {
                    a1->f0x244_16 = 0;
                }
            }
        }
    }
    v8 = (struct s_1414d77a0_36 *)sub_144ea4d00();
    if (v8->f0x88_32 == -1 && v8->f0x98_32 == -1) {
        if (1e-6f > a1->f0x21c_f32) {
            *(uint64_u *)((void *)a1 + 496) = 0x4880000048800000;
            *(uint64_u *)((void *)a1 + 504) = 0x4880000046a8c000;
        }
    }
    return;
}

uint64_t sub_1414d78a0(struct s_1414d78a0_0 *a1)
{
    sub_1453e9e70((void *)a1 + 344, 0.0f);
    sub_1453e9e70((void *)a1 + 372, 0.0f);
    sub_1453e9e70((void *)a1 + 400, 1.0f);
    *(uint64_u *)((void *)a1 + 432) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 440) = 0;
    *(uint64_u *)((void *)a1 + 448) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 456) = 0;
    *(uint64_u *)((void *)a1 + 464) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 472) = 0;
    a1->f0x1f0_32 = 0x4cbebc20;
    *(uint128_u *)((void *)a1 + 500) = 0;
    a1->f0x204_32 = 0x4cbebc20;
    a1->f0x21c_8 = a1->f0x21c_8 & 0x18;
    a1->f0x21d_8 = a1->f0x21d_8 & 0xfe;
    return 0x4cbebc20;
}
