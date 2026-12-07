#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401bbfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/peds/peds_143206350.h"
#include "americas/src/sub_story/game/vfx/vfx_1432ea960.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void *sub_14369b520(struct s_14369b520_0 *a1, void *a2, void *a3)
{
    struct s_14369b520_32 *v1;
    uint32_t v2;

    v1 = (struct s_14369b520_32 *)sub_14369ba80(a1->f0x170_64, a1->f0x1e0_64);
    if (v1 == NULL || v1->f0x0_32 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)a3 = v1->f0x4_32;
        v2 = v1->f0x0_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t sub_14369b570(struct s_14369b570_0 *a1)
{
    return (a1->f0xd3_8 & 8) >> 3;
}

void *sub_14369b580(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 1104);
    return a2;
}

uint64_t sub_14369b590(struct s_14369b590_0 *a1, struct s_14369b590_1 *a2)
{
    uint64_t v1;

    a2->f0xd_64 = a1->f0x3d_64;
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 48);
    sub_1453c60b0((void *)a2 + 24, (void *)a1 + 72);
    v1 = a1->f0x60_64;
    a2->f0x30_64 = v1;
    return v1;
}

int8_t sub_14369b5d0(struct s_14369b5d0_0 *a1)
{
    return (a1->f0xda_8 & 4) >> 2;
}

int8_t sub_14369b5e0(struct s_14369b5e0_0 *a1)
{
    struct s_14369b5e0_32 *v1;

    if ((a1->f0x8a_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_14369b5e0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return 1;
    }
    return (v1->f0xc0_8 & 2) >> 1;
}

uint64_t class_1464eb270__vf63(uint64_t a1, struct s_143206350_0 *a2, uint64_t a3)
{
    return sub_143206350(a2, 1, (a3 & 0xffffffffffff0000) | 10);
}

int8_t sub_14369b620(struct s_14369b620_0 *a1)
{
    return (a1->f0xd9_8 & 3) != 0;
}

void *sub_14369b630(struct s_14369b630_0 *a1, void *a2)
{
    struct s_14369b630_32 *v1;
    uint32_t v2;

    v1 = (struct s_14369b630_32 *)sub_1450735b0(a1->f0xf0_64, a1->f0x1e0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

struct s_1401bd1f0_0 *sub_14369b670(struct s_14369b670_0 *a1, struct s_1401bd1f0_0 *a2)
{
    struct s_14369b670_32 *v1;
    void *v2;
    int64_t v3;

    v1 = (struct s_14369b670_32 *)sub_1450735b0(a1->f0xf0_64, a1->f0x1e0_64);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        if ((int8_t)v1->f0x2f_8 < 0) {
            *(uint128_u *)a2 = *(uint128_u *)&v1->f0x20_64;
            return a2;
        }
        v2 = (void *)v1->f0x20_64;
        v3 = v1->f0x28_16;
    }
    sub_1401bd1f0(a2, v2, v3);
    return a2;
}

void *sub_14369b6d0(struct s_14369b6d0_0 *a1, void *a2)
{
    struct s_14369b6d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14369b6d0_32 *)sub_1450735b0(a1->f0xf0_64, a1->f0x1e0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t sub_14369b710(struct s_14369b710_0 *a1)
{
    return a1->f0xd4_8 & 1;
}

int8_t sub_14369b720(struct s_14369b720_0 *a1)
{
    return (a1->f0xdd_8 & 0x20) == 0;
}

int8_t sub_14369b730(struct s_14369b730_0 *a1)
{
    return (a1->f0xdd_8 & 0x40) >> 6;
}

void *sub_14369b740(struct s_14369b740_0 *a1, void *a2)
{
    struct s_14369b740_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x970_32 == 0) {
        v1 = *(ptr_u *)&g_14a9b3e18;
        if ((uint8_t)sub_142a25040(v1->f0x7c98_64, v1->f0x7ca0_32, a1->f0x24_32) == 0) {
            v2 = a1->f0x190_32;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v3 = a1->f0x27c_32;
    v2 = v3 != 0 ? v3 : 0x4093aab6;
    *(uint32_u *)a2 = v2;
    return a2;
}

int8_t sub_14369b7a0(struct s_14369b7a0_0 *a1)
{
    return (a1->f0xe2_8 & 4) == 0;
}

int8_t sub_14369b7b0(struct s_14369b7b0_0 *a1)
{
    return (a1->f0xdf_8 & 0x10) >> 4;
}

int8_t sub_14369b7c0(struct s_14369b7c0_0 *a1)
{
    return (a1->f0xe5_8 & 2) >> 1;
}

int8_t sub_14369b7d0(struct s_14369b7d0_0 *a1)
{
    return (a1->f0xdd_8 & 4) >> 2;
}

int8_t sub_14369b7e0(struct s_14369b7e0_0 *a1)
{
    return (a1->f0xd9_8 & 0x20) >> 5;
}

int8_t sub_14369b7f0(struct s_14369b7f0_0 *a1)
{
    return a1->f0xd7_8 & 1;
}

int8_t sub_14369b800(struct s_14369b800_0 *a1)
{
    return a1->f0xd9_8 >> 7;
}

int8_t sub_14369b810(struct s_14369b810_0 *a1)
{
    return (a1->f0xd8_8 & 0x20) >> 5;
}

int8_t sub_14369b820(struct s_14369b820_0 *a1)
{
    return (a1->f0xd9_8 & 4) >> 2;
}

void *sub_14369b830(struct s_14369b830_0 *a1, void *a2, int32_t a3)
{
    uint16_t v1, v9;
    struct s_14369b830_32 *v2, *v4, *v10;
    uint64_t v3, v5, v11, v12;
    void *v6, *v13;
    int32_t v7, v14;
    uint32_t v8;

    v1 = a1->f0x968_16;
    if (v1 != 0) {
        v2 = (struct s_14369b830_32 *)a1->f0x960_64;
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = (void *)v4 + (v5 << 3);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a3 ? v5 : ~v5 + v3;
            v4 = (struct s_14369b830_32 *)(v7 < a3 ? (uint64_t)v6 + 8 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == (uint32_t)a3) {
            v8 = v4->f0x4_32;
            *(uint32_u *)a2 = v8;
            return a2;
        }
    }
    v9 = a1->f0x1c8_16;
    if (v9 == 0) {
        v8 = 0;
        *(uint32_u *)a2 = v8;
        return a2;
    }
    v10 = (struct s_14369b830_32 *)a1->f0x1c0_64;
    v11 = v9;
    v4 = v10;
    do {
        v12 = v11 >> 1;
        v13 = (void *)v4 + (v12 << 3);
        v14 = *(uint32_u *)v13;
        v11 = v14 >= a3 ? v12 : ~v12 + v11;
        v4 = (struct s_14369b830_32 *)(v14 < a3 ? (uint64_t)v13 + 8 : (uint64_t)v4);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v4 == (uint64_t)v10 + ((uint64_t)v9 << 3) || v4->f0x0_32 != (uint32_t)a3) {
        v8 = 0;
        *(uint32_u *)a2 = v8;
        return a2;
    }
    v8 = v4->f0x4_32;
    *(uint32_u *)a2 = v8;
    return a2;
}

int32_t sub_14369b8f0(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = 0xbf800000;
    *(uint32_u *)a4 = 0xbf800000;
    return 0;
}

int8_t sub_14369b900(struct s_14369b900_0 *a1)
{
    struct s_14369b900_32 *v1;
    void *v2;

    v1 = (struct s_14369b900_32 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0xe0_64;
        if (v2 != NULL) {
            return *(uint32_u *)v2 != 0;
        }
    }
    return 0;
}

int32_t sub_14369b930(struct s_14369b930_0 *a1)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 152))(a1)   == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)*(uint64_u *)(a1->f0x1e0_64 + 224);
    }
    return v1;
}

int32_t sub_14369b960(struct s_14369b960_0 *a1)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 154))(a1)   == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x1e0_64 + 224) + 4);
    }
    return v1;
}

int8_t sub_14369b990(struct s_14369b990_0 *a1)
{
    struct s_14369b990_32 *v1;
    struct s_14369b990_33 *v2;

    v1 = (struct s_14369b990_32 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        v2 = (struct s_14369b990_33 *)v1->f0xe0_64;
        if (v2 != NULL) {
            return v2->f0x8_32 != 0;
        }
    }
    return 0;
}

int32_t sub_14369b9c0(struct s_14369b9c0_0 *a1)
{
    uint32_t v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 156))(a1)   == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x1e0_64 + 224) + 8);
    }
    return v1;
}

void *sub_14369b9f0(void *a1, struct s_14369b9f0_1 *a2)
{
    if (a1 != NULL) {
        return a1;
    }
    if (a2 == NULL) {
        return NULL;
    }
    return (void *)a2->f0xc8_64;
}

int32_t sub_14369ba10(struct s_14369ba10_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t v4, v5, v6;
    float v7;

    if (*(uint32_u *)a2 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_140c1a840();
        v2 = sub_140c1a850(v1, *(uint32_u *)a2);
        if (v2 != 0) {
            v3 = (void *)a1->f0x18_64;
            v4 = v_fsub32x4(*(uint128_t *)(v2 + 208), *(uint128_u *)a1);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            if (*(float_u *)v3 > v7) {
                *(float_u *)v3 = v7;
                *(uint32_u *)a1->f0x10_64 = *(uint32_u *)a2;
            }
        }
    }
    return 0;
}

void *sub_14369ba80(uint64_t a1, struct s_14369ba80_1 *a2)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        if (a2 == NULL) {
            return NULL;
        }
        a1 = a2->f0xd8_64;
    }
    return (void *)a1;
}
