#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142df6bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/system/system_141b7f9e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80810.h"

void class_14637d760::vf33(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a3 == 0x5b1b30dd), 1)) {
        if (this->f0xd0_32 == 0) {
            v1 = 1;
            this->sub_142df7110(v1);
        }
    } else {
        if (a3 != 0x547f94f9) {
            if (a3 != 0x33202f8f) {
                return;
            }
            sub_141857b00(((struct class_14637e0e0 *)(this)));
            goto L_b11;
        }
        if (this->f0xd0_32 != 2) {
            v2 = 2;
            this->sub_142df7110(v2);
        }
    }
    if (this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    }
L_b11:
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
}

void class_14637d760::vf40()
{
    uint32_t v1;

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    this->sub_142df6ef0();
    v1 = this->f0xd0_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        this->sub_142df7050(); return;
    }
    if (__builtin_expect(!!(v1 == 2), 0)) {
        this->sub_142df70b0(); return;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145b80810(this->f0x38_32); return;
    }
    return;
}

__regs_t class_14637d760::vf72()
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    struct s_1412669d0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    if (__builtin_expect(!!(this->f0xd0_32 != 0), 1)) {
        return __regs(  0,   xmm0);
    }
    v1 = (struct s_1412669d0_0 *)this->f0x10_64;
    if (v1 == NULL) {
        return __regs(  0,   xmm0);
    }
    v2 = (uint32_t)sub_1412669d0(v1);
    v3 = *(int32_u *)(g_146753b1c + (v2 << 2)) + (uint64_t)g_146753b1c;
    switch (v2) {
    case 0:
        v4 = *(uint32_u *)&g_14abbef40;
        v5 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v4 - this->f0xf0_32 < 5001), 0)) {
            return __regs(  v5,   xmm0);
        }
        this->sub_142df6e10((uint64_t)(&xmm0));
        this->f0xf0_32 = v4;
        return __regs(  v5,   xmm0);
    case 1: case 3:
        this->sub_142df6d50((uint64_t)(&xmm0));
        break;
    case 2:
        this->sub_142df6db0((uint64_t)(&xmm0));
        break;
    default:
        __indirect_jump(__undef64(),   v3,   g_146753b1c,   this);
    }
    return __regs(  0,   xmm0);
}

void class_14637d760::sub_142df6d50(uint64_t x1)
{
    struct s_14006cfb0_0 *v1;
    struct s_142df6d50_32 *v2;

    if (this->f0xf4_8 == 0) {
        return;
    }
    v1 = (struct s_14006cfb0_0 *)this->vt->vf71(this);
    if (v1 != NULL) {
        v2 = (struct s_142df6d50_32 *)this->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 5)   != 0) {
                sub_14006cfb0(v1, v2->f0x80_32, 0); return;
            }
        }
    }
    return;
}

void class_14637d760::sub_142df6db0(uint64_t x1)
{
    struct s_14006cfb0_0 *v1;
    struct s_142df6db0_32 *v2;

    if (this->f0xf4_8 == 0) {
        return;
    }
    v1 = (struct s_14006cfb0_0 *)this->vt->vf71(this);
    if (v1 != NULL) {
        v2 = (struct s_142df6db0_32 *)this->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 5)   != 0) {
                sub_14006cfb0(v1, v2->f0x84_32, 0); return;
            }
        }
    }
    return;
}

void class_14637d760::sub_142df6e10(uint64_t x1)
{
    struct s_142df6e10_32 *v1;
    void *v2;
    struct s_142df6e10_33 *v3;
    uint32_t v4, v5, v6, v7, v8, v9;

    if (this->f0xf4_8 == 0) {
        return;
    }
    v1 = (struct s_142df6e10_32 *)this->vt->vf71(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if (sub_144e8f430(((char *)(v2)) + 16, *(uint32_u *)&g_149ab147c) == 0) {
        return;
    }
    v3 = (struct s_142df6e10_33 *)this->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 5)   == 0) {
        return;
    }
    v4 = v3->f0x94_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 < 8 ? v4 : 8;
    v6 = this->f0xec_32;
    v7 = v5;
    for (;;) {
        v8 = v6 + 1;
        v9 = v8 >= v5 ? 0 : v8;
        if (((uint32_t)*(uint8_t *)(((char *)((void *)this)) + (v9 >> 3) + 244) >> (v9 & 7)) & 1) break;
        if (v7 == 1) {
            this->f0xec_32 = v9;
            return;
        }
        v6 = v9;
        v7 = v7 - 1;
    }
    this->f0xec_32 = v9;
    sub_14006cfb0(v1, *(uint32_u *)(v3->f0x98_64 + ((uint64_t)v9 << 2)), 0); return;
}

void class_14637d760::sub_142df6ef0()
{
    struct s_142df6ef0_32 *v1;
    void *v2, *v8, *v15, *v16;
    struct s_142df6ef0_33 *v3;
    struct s_142df6ef0_34 *v4;
    struct s_142df6ef0_35 *v5;
    uint32_t v6, v7, v12, v13, v14;
    uint64_t v9, v10, v11, v17;

    this->f0xf4_8 = 0;
    v1 = (struct s_142df6ef0_32 *)this->vt->vf71(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142df6ef0_33 *)sub_144e8f430(((char *)(v2)) + 16, *(uint32_u *)&g_149ab147c);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142df6ef0_34 *)this->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 5)   == 0) {
        return;
    }
    if (v4->f0x94_32 == 0) {
        return;
    }
    v5 = (struct s_142df6ef0_35 *)sub_145162130(v1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x4c_32;
    this->f0xe8_32 = v6;
    v7 = v4->f0x94_32;
    if (v6 != 0) {
        if (v7 == 0) {
            return;
        }
        v8 = (void *)v4->f0x98_64;
        v9 = (uint64_t)v7 << 2;
        v10 = 0;
        while (*(uint32_u *)(((char *)(v8)) + v10) != v6) {
            v10 = v10 + 4;
            if (v9 == v10) {
                return;
            }
        }
    }
    if (v7 == 0) {
        return;
    }
    v11 = 0;
    v12 = v7;
    do {
        v13 = v3->f0xc_32;
        if (v13 != 0) {
            v14 = *(uint32_u *)(v4->f0x98_64 + (v11 << 2));
            v15 = (void *)v3->f0x10_64;
            v16 = v15;
            v17 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            while (*(uint32_u *)v16 != v14) {
                if (v17 == 24) goto L_b22;
                v16 = ((char *)(v16)) + 24;
                v17 = v17 - 24;
            }
            if ((uint32_t)(((uint64_t)v16 - (uint64_t)v15) >> 3) * 0xaaaaaaab != -1) {
                this->f0xf4_8 = this->f0xf4_8 | (uint8_t)((uint32_t)1 << ((uint8_t)v11 & 0x1f));
                v12 = v4->f0x94_32;
            }
        }
    L_b22:
        if (v11 > 6) break;
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}

void class_14637d760::sub_142df7050()
{
    struct s_14006cfb0_0 *v1;
    struct s_142df7050_32 *v2;

    if (this->f0xf4_8 == 0) {
        return;
    }
    v1 = (struct s_14006cfb0_0 *)this->vt->vf71(this);
    if (v1 != NULL) {
        v2 = (struct s_142df7050_32 *)this->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 5)   != 0) {
                sub_14006cfb0(v1, v2->f0x88_32, 0); return;
            }
        }
    }
    return;
}

void class_14637d760::sub_142df70b0()
{
    struct s_14006cfb0_0 *v1;
    struct s_142df70b0_32 *v2;

    v1 = (struct s_14006cfb0_0 *)this->vt->vf71(this);
    if (v1 != NULL) {
        v2 = (struct s_142df70b0_32 *)this->f0x18_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 5)   != 0) {
                sub_14006cfb0(v1, v2->f0x80_32, 0); return;
            }
        }
    }
    return;
}

void class_14637d760::sub_142df7110(uint32_t a2)
{
    if (this->f0xd0_32 == a2) {
        return;
    }
    this->f0xd0_32 = a2;
    this->vt->vf55(this);
    sub_1412482a0(((struct class_14637e0e0 *)(this)));
    if (a2 != 2) {
        this->sub_142df7050(); return;
    }
    this->sub_142df70b0(); return;
}
