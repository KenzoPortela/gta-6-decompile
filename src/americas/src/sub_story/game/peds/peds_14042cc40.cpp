#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_14042de00.h"
#include "americas/src/sub_story/game/peds/peds_14042de50.h"
#include "americas/src/sub_story/game/control/control_1406fcbc0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/task/ai_140b5ff20.h"
#include "americas/src/sub_story/game/peds/peds_1413daea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db010.h"
#include "americas/src/sub_story/game/renderer/renderer_141406220.h"
#include "americas/src/sub_story/game/stats/stats_141995150.h"
#include "americas/src/sub_story/game/task/ai_142238a60.h"
#include "americas/src/sub_story/game/audio/audio_1422d3e40.h"
#include "americas/src/sub_story/game/control/control_1422d3e80.h"
#include "americas/src/sub_story/game/camera/camera_1422d3f00.h"
#include "americas/src/sub_story/game/control/control_1422d4040.h"
#include "americas/src/sub_story/game/control/control_1422d4180.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/scene/scene_144db8640.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd300.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_1452684c0.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/text/text_145268530.h"
#include "americas/src/sub_story/game/text/text_145268570.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"

void class_14619ce68::sub_14042cc40(struct s_1401afbd0_36 *a2, struct s_140069d60_32 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_4c;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0x60fc2879)   != 0), 0)) {
        this->sub_1422d5760(a2, a4); return;
    }
    VCALL(a2, 2)(a2, &local_4c);
    if (local_4c == 0x658af017) {
        sub_14042cd00(a2, this->f0xf80_16, a3->f0x88_32, v2, 1, v1);
    }
    return;
}

void sub_14042cd00(struct s_14042cd00_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    struct s_14042cd00_32 *v1;
    uint8_t v2, v5;
    uint64_t v3, v4, v6, v8, v9;
    struct s_14042d0f0_0 *v7;
    uint8_t local_40[13];

    if (a1->f0xc78_16 == a2) {
        return;
    }
    v1 = (struct s_14042cd00_32 *)a6;
    v2 = a5;
    v3 = sub_144f2a980(a1);
    a1->f0xc7d_8 = (a1->f0xc7d_8 & 0xdf) | ((uint8_t)v3 << 5);
    a1->f0xc58_32 = 0xffffffff;
    sub_14042cef0(a1, *(uint32_u *)&g_14a943788);
    sub_14042ced0(a1, *(uint32_u *)&g_14a943794, a2);
    a1->f0xc78_16 = a2;
    if ((a1->f0xc7c_8 & 0x20) == 0) {
        return;
    }
    v4 = a1->f0xc0_64;
    v5 = ((uint32_t)v4 >> 30) & 1;
    if ((((uint8_t)sub_14042cea0(v4, (uint8_t)v1->f0x4_32) ^ 1) | v5) == 0) {
        sub_1413daea0(a1, 0, 1); return;
    }
    if ((uint8_t)sub_14042d090(((struct s_1402720a0_2 *)(a1))) == 0) {
        a1->f0x124_8 = a1->f0x124_8 | 2;
        return;
    }
    VCALL(a1, 2)(a1, local_40);
    if (*(uint32_u *)local_40 != 0x658af017) {
        return;
    }
    v6 = sub_1452684c0(a1);
    *(uint32_u *)local_40 = (uint32_t)sub_14042ceb0(a1->f0xc0_64);
    *(uint32_u *)&local_40[4] = a3;
    *(uint32_u *)&local_40[8] = a4;
    *(uint8_t *)&local_40[12] = v2;
    v7 = (struct s_14042d0f0_0 *)a1->f0xc40_64;
    if (v7 == NULL || a1->f0xc28_32 != 2) {
        v8 = sub_14042d0f0(((struct s_14042d0f0_0 *)(((char *)((void *)a1)) + 3080)), ((uint64_t)(local_40)));
        sub_14042cf10(a1, a1->f0xc50_32, (uint32_t)v8);
        v7 = (struct s_14042d0f0_0 *)a1->f0xc40_64;
        if (v7 == NULL) goto L_b8;
    }
    v9 = sub_14042d0f0(v7, ((uint64_t)(local_40)));
    sub_14042cf10(a1, a1->f0xc54_32, (uint32_t)v9);
L_b8:
    if ((uint8_t)v6 == (uint8_t)sub_1452684c0(a1)) {
        return;
    }
    a1->f0x124_8 = a1->f0x124_8 | 2;
    return;
}

int8_t sub_14042cea0(uint8_t a1, uint8_t a2)
{
    return (((a1 & 1) == 0) | a2) & 1;
}

uint64_t sub_14042ceb0(uint32_t a1)
{
    if ((a1 >> 24) & 1) {
        return *(uint32_u *)&g_14a943768;
    }
    return sub_144e4ba80();
}

void sub_14042ced0(struct s_14042ced0_0 *a1, uint128_t a2, uint16_t a3)
{
    if (a1->f0xc78_16 == a3) {
        return;
    }
    sub_14042cf30(((struct s_14042cf90_0 *)(((char *)((void *)a1)) + 48)), a2); return;
}

void sub_14042cef0(struct s_14042cef0_0 *a1, uint32_t a2)
{
    if ((a1->f0xc7d_8 & 1) != 0) {
        sub_1422d5890(a1, a2); return;
    }
    if ((int8_t)a1->f0xc7c_8 < 0) {
        sub_1422d5960(a1, a2); return;
    }
    return;
}

void sub_14042cf10(struct s_14042cf10_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
        a1->f0xc58_32 = a2;
        v1 = (void *)a1->f0x50_64;
        sub_142238a60(v1, a1, a3); return;
    }
    return;
}

void sub_14042cf30(struct s_14042cf90_0 *a1, uint128_t a2)
{
    sub_14042cf90(a1);
    sub_14042cfd0(((struct s_14042cfd0_0 *)(a1)));
    if (__builtin_expect(!!(*(uint32_u *)&g_1474f7468 == 2), 0)) {
        sub_14042db40(a1, a2);
    } else {
        sub_14042d000(a1);
    }
    sub_14042cfa0(a1); return;
}

void sub_14042cf90(struct s_14042cf90_0 *a1)
{
    if ((a1->f0xf4_8 & 0x40) == 0) {
        sub_14042cfa0(a1); return;
    }
    return;
}

void sub_14042cfa0(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = ((char *)(a1)) + 244;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = ((v2 << 1) & 8) | ((v2 & 0xe7) | ((*(uint8_t *)(((char *)(a1)) + 144) << 4) & 0x10));
    return;
}

int32_t sub_14042cfd0(struct s_14042cfd0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1474f7468;
    if (__builtin_expect(!!(a1->f0xec_32 != v1), 0)) {
        a1->f0xec_32 = v1;
        a1->f0xe4_32 = a1->f0xe0_32;
    }
    return v1;
}

uint64_t sub_14042d000(struct s_14042d040_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14042d160)(a1, *(uint32_u *)&g_1474f7468, *(uint32_u *)&g_1474f746c,   &v1);
    sub_14042d060(a1, v1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14042d040)(a1)));
}

void sub_14042d040(struct s_14042d040_0 *a1)
{
    a1->f0xe8_32 = 2;
    a1->f0xf0_32 = 0;
    return;
}

void sub_14042d060(struct s_14042d060_0 *a1, float a2)
{
    float v1;
    bool v2;

    v1 = a1->f0xe0_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        a1->f0xe0_f32 = a2;
        a1->f0xf4_8 = a1->f0xf4_8 | 2;
    }
    return;
}

int8_t sub_14042d090(struct s_14042d090_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a1->f0x118_32;
    v2 = *(uint32_u *)&g_1474f7468;
    v3 = 1;
    if (((v2 ^ 2) | (v1 ^ 2)) == 0) {
        return v3;
    }
    if (__builtin_expect(!!(v1 != 1 && v2 != 1), 1)) {
        if (__builtin_expect(!!(((v2 == 0) | (v1 == 0)) != 1), 0)) {
            v3 = 0;
        } else {
            v4 = sub_144f2a980(((struct s_1401afbd0_36 *)(a1)));
            v3 = (uint8_t)v4 ^ 1;
        }
    }
    return v3;
}

int32_t sub_14042d0f0(struct s_14042d0f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v5;
    struct s_14042d0f0_32 *v3;
    uint8_t v4;

    v1 = sub_145268530(a1);
    v2 = VCALL(a1, 7)(a1, a2);
    v3 = (struct s_14042d0f0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v4 = 32;
    } else {
        v5 = sub_145268530(a1);
        v4 = (uint8_t)v5 << 5;
    }
    v3->f0xf4_8 = (v3->f0xf4_8 & 0xdf) | v4;
    return v2;
}

int32_t sub_14042d150(struct s_14042dca0_0 *a1, struct s_14042dca0_1 *a2)
{
    return sub_14042dca0(a1, a2);
}

void sub_14042d160(struct s_14042d160_0 *a1, uint32_t a2, uint128_t a3)
{
    if (__builtin_expect(!!(a2 != 2), 0)) {
        if (a2 == 3) {
            sub_1422d43d0(a1->f0xe4_32, a1->f0xf4_8, a3); return;
        }
        if (a2 == 1) {
            sub_1422d4380(a1, a3); return;
        }
    }
    return;
}

int32_t sub_14042d1d0(struct s_14042d1d0_0 *a1, struct s_14042d1d0_1 *a2)
{
    uint8_t v1, v7;
    uint64_t v2, v6, v9;
    uint32_t v3, v4, v5, v8;

    v1 = a1->f0x11_8;
    v2 = sub_145268570(a1->f0x10_8, v1);
    if ((uint8_t)sub_145268520(v1) != 0) {
        sub_1422d3e40(a1, 0);
    }
    v4 = a1->f0x24_32;
    v3 = a1->f0x20_32;
    v5 = a2->f0x4_32;
    if (__builtin_expect(!!((v3 | v4) != 0), 0)) {
        if (((v3 != 2) & (uint8_t)v2 & (v4 != 0)) == 1) {
            if ((a1->f0x30_8 & 1) != 0) {
                v6 = 2;
            } else {
                if ((uint8_t)sub_1422d3e80(a1, a2->f0x0_32, v5) != 0) {
                    sub_14042d780(a1, ((struct s_140088aa0_34 *)(a2)), 1);
                    goto L_b6;
                }
                v6 = 2;
            }
        } else {
            v6 = 2;
        }
    } else if (((v5 != -1) & ((v5 & 0xfffffffd) != 0)) != 0) {
        v6 = 2;
    } else if ((a1->f0x30_8 & 1) != 0) {
        v6 = 2;
    } else {
        v6 = 0;
    }
    sub_14042d780(a1, ((struct s_140088aa0_34 *)(a2)), v6);
    sub_14042d300(a1, a2);
L_b6:
    v7 = a1->f0x11_8;
    if (__builtin_expect(!!((uint8_t)sub_145268520(v7) != 0), 0)) {
        if ((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 55) != 0) {
            v8 = 2;
        } else {
            a1->f0x30_8 = a1->f0x30_8 | 1;
            v8 = 2;
        }
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)v2 != (uint8_t)sub_145268570(a1->f0x10_8, v7)), 0)) {
        v9 = a1->f0x8_64 + 244;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 2;
    }
    return v8;
}

int8_t sub_14042d300(struct s_14042d300_0 *a1, struct s_14042d300_1 *a2)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4, v6;

    if (__builtin_expect(!!(a1->f0x24_32 != 0), 0)) {
        v1 = a2->f0x8_32;
        if (__builtin_expect(!!(v1 + 1 <= 3 && v1 != 1), 1)) {
            if ((uint8_t)sub_145268570(a1->f0x10_8, a1->f0x11_8) == 0) {
                sub_14042d410(a1, 1);
                a1->f0x24_32 = 0;
                goto L_b15;
            }
        }
        if ((uint8_t)sub_1422d3e80(a1, a2->f0x0_32, a2->f0x4_32) == 0) {
            sub_14042d410(a1, 0);
        }
    L_b15:
        if ((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 59) == 0) {
            v2 = a2->f0x0_32;
            v3 = a1->f0x24_32;
            v4 = sub_1401af8a0();
            v5 = a1->f0x28_32;
            if ((v5 > (uint32_t)v4 ? v5 : (uint32_t)v4) + v3 <= v2) {
                a1->f0x30_8 = a1->f0x30_8 | 1;
            }
        }
    } else {
        a1->f0x30_8 = a1->f0x30_8 & 0xfe;
        if (__builtin_expect(!!((uint8_t)sub_145268570(a1->f0x10_8, a1->f0x11_8) != 0), 0)) {
            if ((uint8_t)sub_1422d3f00(a1) != 0) {
                a1->f0x24_32 = a2->f0x0_32;
            }
        }
        sub_14042d410(a1, 1);
    }
    v6 = sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 55);
    if (__builtin_expect(!!((uint8_t)v6 != 0 && a1->f0x20_32 == 0), 0)) {
        a1->f0x24_32 = 0;
        a1->f0x30_8 = a1->f0x30_8 & 0xfe;
    }
    return v6;
}

void sub_14042d410(struct s_14042d410_0 *a1, uint8_t a2)
{
    struct s_14042d410_32 *v1;
    uint64_t v2;
    uint8_t v3, v4;

    v1 = (struct s_14042d410_32 *)a1->f0x8_64;
    v2 = sub_144fbd300(v1->f0x90_64, 25);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return;
    }
    if (a2 == 0) {
        v3 = a1->f0x30_8;
        if ((v3 & 2) != 0) {
            v4 = v3;
            a1->f0x30_8 = (v4 & 0xfd) | (a2 << 1);
            return;
        }
    }
    sub_14042de50(((struct s_14042cf90_0 *)(v1)), a2);
    v4 = a1->f0x30_8;
    a1->f0x30_8 = (v4 & 0xfd) | (a2 << 1);
    return;
}

int32_t class_1461a5260::vf7(struct s_140262ea0_33 *a2)
{
    struct s_14042d460_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v5, v8;
    float v6;
    bool v7;
    uint128_t v9;

    sub_14042d5d0(((struct class_14619ce70 *)(this)), a2->f0xc_8);
    v1 = (struct s_14042d460_32 *)this->f0x8_64;
    if (__builtin_expect(!!((v1->f0x9a_8 & 2) != 0), 0)) {
        v2 = sub_145268570(this->f0x10_8, this->f0x11_8);
    } else {
        v2 = sub_14042d540(this);
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = this->f0x2c_32;
        v4 = a2->f0x0_32;
        if (v3 != 0) {
            v5 = v3;
        } else {
            this->f0x2c_32 = v4;
            v5 = v4;
        }
        v6 = this->f0x14_f32;
        if (v4 - v5 >= this->f0x30_32 + this->f0x28_32) {
            v7 = v6 == 0.0f;
            v8 = (uint8_t)sub_144fbd300(v1->f0x90_64, 49) != 0 ? (uint32_t)v7 : 2;
            v9 = 0x3f800000;
        } else {
            v9 = 0;
            v8 = (uint64_t)(v6 > 0.0f) * 3;
        }
        sub_14042d580(((struct s_14042d1d0_0 *)(this)), v9);
    } else {
        v8 = (uint64_t)(this->f0x14_f32 > 0.0f) * 3;
        sub_14042d580(((struct s_14042d1d0_0 *)(this)), 0.0f);
        this->f0x2c_32 = 0;
    }
    return v8;
}

int32_t sub_14042d540(struct s_14042d540_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v5;
    bool v4;

    v1 = *(uint32_u *)(a1->f0x8_64 + 16);
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (v3 >> 3) + 16) >> (v3 & 7)) & 1;
            if (!v4) {
                return (uint32_t)v4;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while ((uint32_t)v1 != v3);
        v2 = v4;
    }
    return v2;
}

void sub_14042d580(struct s_14042d580_0 *a1, float a2)
{
    float v1;
    bool v2;
    uint64_t v3;

    v1 = a1->f0x14_f32;
    v2 = f32_unordered(v1, a2);
    if (__builtin_expect(!!(f32_lessgreater(v1, a2) || v2), 0)) {
        a1->f0x14_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= a2), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, a2)), 0, 32));
        v3 = a1->f0x8_64 + 244;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    return;
}

void sub_14042d5d0(struct s_14042d5d0_0 *a1, uint8_t a2)
{
    struct s_14042d5d0_33 *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        a1->f0x10_16 = 0;
    } else {
        v1 = (struct s_14042d5d0_33 *)sub_14042d640(*(uint64_u *)(a1->f0x8_64 + 144));
        v2 = a1->f0x8_64 + 16;
        if (*(int32_u *)v2 >= 1) {
            v3 = 0;
            do {
                sub_14042d670(a1, v1->f0x308_64, v1->f0x2a45_8, v3);
                v4 = v3 + 1;
                v3 = v4;
            } while ((int32_t)v3 < *(int32_u *)v2);
        }
    }
    return;
}

uint64_t sub_14042d640(uint64_t a1)
{
    if ((uint8_t)sub_144fbd300(a1, 0) == 0) {
        return (uint64_t)&g_14ab7b190;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144fbd2d0)(a1, 0);
}

void sub_14042d670(struct s_14042d670_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_144db8640_0 *v3;
    uint128_t v4;
    bool v5;
    uint64_t local_30;

    v1 = a1->f0x8_64 + ((uint64_t)a4 << 2);
    sub_14501bda0(a2, a3, &local_30, *(uint16_u *)v1, *(uint8_t *)(v1 + 2));
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = (struct s_144db8640_0 *)sub_14501bc50(((struct s_140250010_38 *)(local_30)));
    ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v3, 0, v2,   &v4);
    v5 = as_f32((uint32_t)v4) != 0.0f;
    v6 = sub_1452d2920(v3, 0, 0.5f, v2);
    sub_14042d720(a1, a4, v5);
    sub_14042d750(a1, a4, (uint8_t)v6); return;
}

void sub_14042d720(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = (uint64_t)a1 + (a2 >> 3) + 16;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = ((uint8_t)((uint32_t)1 << ((uint8_t)a2 & 7)) & (-a3 ^ v2)) ^ v2;
    return;
}

void sub_14042d750(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a2 + 4;
    v2 = (uint64_t)a1 + (v1 >> 3) + 16;
    v3 = *(uint8_t *)v2;
    *(uint8_t *)v2 = ((uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)) & (-a3 ^ v3)) ^ v3;
    return;
}

uint64_t sub_14042d780(struct s_14042d780_0 *a1, struct s_14042d780_1 *a2, uint32_t a3)
{
    struct s_14042d780_33 *v1;
    uint8_t v2, v4, v41, v47;
    struct s_14042d780_32 *v3;
    int64_t v5, v7, v33, v35, v38;
    uint32_t v6, v10, v17, v20, v23, v28, v29, v32, v44, v48;
    uint64_t v8, v11, v12, v13, v14, v16, v19, v21, v22, v24, v25, v26, v27, v31, v37, v40, v45;
    void *v9, *v34, *v36, *v39;
    struct s_1407ccb90_0 *v15;
    struct s_144db8640_0 *v18;
    struct s_144db8640_0 *v30;
    struct s_14501bc50_0 *v42;
    struct s_14042d780_34 *v43;
    struct s_140b60140_0 *v46;
    uint8_t local_81;
    uint8_t local_80[24];

    v1 = (struct s_14042d780_33 *)sub_14042d640(*(uint64_u *)(a1->f0x8_64 + 144));
    v2 = a2->f0xc_8;
    v3 = (struct s_14042d780_32 *)a1->f0x8_64;
    *(ptr_u *)&local_80[16] = a2;
    if (v2 != 0) {
        v4 = 1;
        v5 = (uint64_t)v1;
    } else {
        v5 = sub_144fbd300(v3->f0x90_64, 29);
        v4 = (uint8_t)v5 ^ 1;
    }
    if ((int32_t)v3->f0x10_32 < 1) {
        return v5;
    }
    local_81 = v4;
    if (a3 == 0) {
        v6 = *(uint32_u *)&g_14a9b3f50;
        *(uint32_u *)&local_80[12] = v6;
        v7 = 0;
        v8 = v6;
        do {
            v9 = ((char *)((void *)v3)) + (v7 << 2);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_80, *(uint16_u *)v9, *(uint8_t *)(((char *)(v9)) + 2));
            if (__builtin_expect(!!(v4 == 0), 1)) {
                sub_14042d720(a1, (uint32_t)v7, 0);
                if (__builtin_expect(!!(a1->f0x2c_32 == 0), 1)) {
                    v10 = 0;
                    v11 = (uint32_t)v7;
                    v12 = v10;
                    sub_1422d4040(a1, v11, v12);
                    goto continue_b37;
                }
                if (a1->f0x24_32 == 0) goto continue_b37;
                v13 = 0;
                v14 = (uint32_t)v7;
            } else {
                v15 = ((struct s_140250010_38 *)(*(ptr_u *)local_80));
                v16 = sub_1407ccb90(v15);
                sub_14042d720(a1, (uint32_t)v7, (uint8_t)v16);
                v17 = a1->f0x2c_32;
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    v18 = (struct s_144db8640_0 *)sub_14501bc50(v15);
                    v19 = sub_1452d2920(v18, 0, 0.5f, (uint32_t)v8);
                    v20 = (v8 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v19 == 0) {
                        if ((uint8_t)sub_1452d2920(v18, 0, -0.5f, (uint32_t)v8) != 0) {
                            v21 = (uint32_t)v7;
                            v22 = v20;
                            sub_1422d4040(a1, v21, v22);
                            goto continue_b37;
                        }
                        if ((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 55) != 0) {
                            v23 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1407ccb90)(v15, 55);
                            v24 = (uint32_t)v7;
                            v25 = v23;
                            sub_1422d4040(a1, v24, v25);
                            goto continue_b37;
                        }
                        v20 = 0;
                    }
                    v26 = (uint32_t)v7;
                    v27 = v20;
                    sub_1422d4040(a1, v26, v27);
                    goto continue_b37;
                }
                v28 = a1->f0x24_32;
                if (v28 == 0) goto continue_b37;
                v29 = *(uint32_u *)*(uint64_u *)&local_80[16];
                v30 = (struct s_144db8640_0 *)sub_14501bc50(v15);
                v31 = sub_140763780(v30, 0, 0.5f, *(uint32_u *)&local_80[12]);
                v13 = (uint32_t)v31;
                if (__builtin_expect(!!((uint8_t)v31 != 0), 1)) {
                } else {
                    v32 = v29 - v28;
                    if (v32 < v17) {
                    } else {
                        v13 = (uint32_t)sub_1407ccb90(v15);
                    }
                }
                v4 = local_81;
                v14 = (uint32_t)v7;
            }
            sub_1422d4040(a1, v14, v13);
        continue_b37:
            v5 = (int32_t)v3->f0x10_32;
            v7 = v7 + 1;
            v8 = *(uint32_u *)&local_80[12];
        } while (v7 < v5);
    } else if (a3 != 1) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v33 = 0;
            for (;;) {
                v34 = ((char *)((void *)v3)) + (v33 << 2);
                sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_80, *(uint16_u *)v34, *(uint8_t *)(((char *)(v34)) + 2));
                sub_14042d720(a1, (uint32_t)v33, 0);
                v5 = (int32_t)v3->f0x10_32;
                v33 = v33 + 1;
                if (v33 >= v5) {
                    return v5;
                }
            }
        }
        v35 = 0;
        do {
            v36 = ((char *)((void *)v3)) + (v35 << 2);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_80, *(uint16_u *)v36, *(uint8_t *)(((char *)(v36)) + 2));
            v37 = sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_80)));
            sub_14042d720(a1, (uint32_t)v35, (uint8_t)v37);
            v5 = (int32_t)v3->f0x10_32;
            v35 = v35 + 1;
        } while (v35 < v5);
    } else {
        v38 = 0;
        do {
            v39 = ((char *)((void *)v3)) + (v38 << 2);
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, local_80, *(uint16_u *)v39, *(uint8_t *)(((char *)(v39)) + 2));
            if (v4 == 0) {
                v40 = 0;
            } else {
                v40 = (uint32_t)sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_80)));
            }
            sub_14042d720(a1, (uint32_t)v38, v40);
            if (__builtin_expect(!!((uint8_t)sub_144fbd300(*(uint64_u *)(a1->f0x8_64 + 144), 59) == 0), 0)) {
                v41 = 0;
            } else {
                v42 = ((struct s_140250010_38 *)(*(ptr_u *)local_80));
                v43 = (struct s_14042d780_34 *)((uint64_t (*)(FD_ANYARGS))sub_14501bc50)(v42, 59);
                if ((uint8_t)sub_141406220(v43->f0x4_32, ((void *)(v43->f0x8_64))) == 0) {
                    v41 = 0;
                } else {
                    v44 = *(uint32_u *)&g_14a9b3f50;
                    v45 = sub_1401af8a0();
                    v46 = (struct s_140b60140_0 *)sub_14501bc50(v42);
                    v4 = local_81;
                    v41 = (uint8_t)sub_140b600c0(v46, 0, (uint32_t)v45, 0.5f, v44, 0);
                }
            }
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v47 = 0;
            } else {
                v48 = *(uint32_u *)&g_14a9b3f50;
                v47 = (v41 ^ 1) & (uint8_t)sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_80))))), 0, 0.5f, v48);
            }
            sub_1422d4040(a1, (uint32_t)v38, v47);
            v5 = (int32_t)v3->f0x10_32;
            v38 = v38 + 1;
        } while (v38 < v5);
    }
    return v5;
}

void sub_14042db40(struct s_14042db40_0 *a1, uint128_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    uint128_t v3, v4;

    sub_14042dc00(a1);
    v1 = a1->f0xe8_32;
    v2 = sub_14097c150(v1);
    v3 = sub_14097c170((uint32_t)v2, a2, a1->f0xf0_32);
    a1->f0xf0_32 = v3;
    if (v1 == 1) {
        ((void (*)(FD_ANYARGS))sub_14042d160)(a1, v1, v3,   &v4);
        sub_14042d060(a1, v4); return;
    }
    v5 = *(uint32_u *)&g_1474f7468;
    if (v5 == 1) {
        ((void (*)(FD_ANYARGS))sub_14042d160)(a1, v1, v3,   &v4);
        sub_14042d060(a1, v4); return;
    }
    if (v1 != 3 && v5 != 3) {
        if ((a1->f0xf4_8 & 4) != 0) {
            v4 = 0x3ecccccd;
            sub_14042d060(a1, v4); return;
        }
        v6 = a1->f0x90_64;
        if (((uint8_t)v6 & 1) == 0) {
            v4 = 0x3ecccccd;
            sub_14042d060(a1, v4); return;
        }
        v4 = *(uint32_u *)(g_14615a6e0 + ((uint64_t)!((v6 >> 54) & 1) << 2));
        sub_14042d060(a1, v4); return;
    }
    ((void (*)(FD_ANYARGS))sub_14042d160)(a1, v1, v3,   &v4);
    sub_14042d060(a1, v4); return;
}

__regs_t sub_14042dc00(struct s_14042dc00_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3;
    float v4;

    if (*(uint32_u *)&g_1474f7468 != 2) {
        return __tailcall(sub_14042d040(a1));
    }
    v1 = a1->f0xf4_8;
    if (__builtin_expect(!!((a1->f0x90_8 & 1) == (uint8_t)((v1 & 0x10) == 0)), 0)) {
        return __tailcall(sub_14042dc60(a1, 1));
    }
    v2 = (v1 >> 2) ^ (v1 >> 3);
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
        v4 = a1->f0xf0_f32;
        if (!(v4 >= 1.0f)) {
            return __regs(  v3,   (uint128_t)as_u32(v4));
        }
        return __tailcall(sub_14042dc60(a1, 2));
    }
    return __tailcall(sub_14042dc60(a1, 1));
}

void sub_14042dc60(struct s_14042dc60_0 *a1, uint32_t a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a1->f0xe8_32 != a2), 0)) {
        a1->f0xe4_32 = a1->f0xe0_32;
        a1->f0xe8_32 = a2;
        ((void (*)(FD_ANYARGS))sub_1406fcbf0)(a2,   &v1);
        a1->f0xf0_32 = v1;
    }
    return;
}

int32_t sub_14042dca0(struct s_14042dca0_0 *a1, struct s_14042dca0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v7, v8;
    int32_t v2, v4, v9, v10;
    uint32_t local_24;

    sub_14042d5d0(((struct class_14619ce70 *)(a1)), a2->f0xc_8);
    v1 = sub_14042d540(((struct class_1461a5260 *)(a1)));
    local_24 = 0;
    v2 = a1->f0x50_32;
    if (__builtin_expect(!!(v2 != 5), 0)) {
        v3 = v2;
        for (;;) {
            if ((uint32_t)v3 != 0) {
                v4 = v3 - 1;
                if (v4 < 4) {
                    switch ((uint64_t)v4) {
                    case 0:
                        v5 = sub_1422d7a50(a1, a2->f0x0_32, a2->f0x4_32, (uint8_t)v1);
                        break;
                    case 1:
                        sub_1422d7990(((struct class_14650ef70 *)(a1)), (uint8_t)v1);
                        v6 = sub_14042d540(((struct class_1461a5260 *)(a1)));
                        v5 = sub_1422d7ba0(a1, a2, (uint8_t)v6);
                        break;
                    case 2:
                        sub_1422d7990(((struct class_14650ef70 *)(a1)), (uint8_t)v1);
                        v7 = sub_14042d540(((struct class_1461a5260 *)(a1)));
                        v5 = sub_1422d7cf0(a1, (uint8_t)v7);
                        if ((uint32_t)v5 == 0) goto continue_b4;
                        break;
                    case 3:
                        sub_1422d7990(((struct class_14650ef70 *)(a1)), (uint8_t)v1);
                        v8 = sub_14042d540(((struct class_1461a5260 *)(a1)));
                        v5 = sub_1422d7d40(a1, a2, (uint8_t)v8);
                        break;
                    default:
                        __unreachable();
                    }
                    sub_141995150(&local_24, (uint32_t)v5);
                } else {
                    a1->f0x50_32 = 0;
                }
            } else {
                sub_14042ddc0(a1, a2, (uint8_t)v1);
            }
        continue_b4:
            v9 = a1->f0x50_32;
            v10 = local_24;
            if ((((uint32_t)v3 != v9) & (v10 == 0)) == 0) {
                return v10;
            }
            v3 = v9;
        }
    }
    return 0;
}

void sub_14042ddc0(struct s_14042ddc0_0 *a1, void *a2, uint8_t a3)
{
    sub_14042de00(a1, 0);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        a1->f0x50_32 = 1;
        a1->f0x28_32 = *(uint32_u *)a2;
        sub_1413db010(a1); return;
    }
    return;
}
