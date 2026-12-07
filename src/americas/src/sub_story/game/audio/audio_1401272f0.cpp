#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/scene/scene_140a7b480.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149cb0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0bc0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/audio/audio_1420f5e50.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145547480.h"
#include "americas/src/sub_story/game/renderer/renderer_1456a7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65b60.h"

uint64_t sub_1401272f0(struct s_1401272f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140127680(a1);
    if (a1->f0x54_32 > 5) {
        return v1;
    }
    return VCALL(a1, 12)(a1);
}

void sub_140127320(struct s_140127320_0 *a1, uint32_t a2)
{
    if (a1->f0x58_32 != 0) {
        return;
    }
    sub_1411b0bc0(a1, 6);
    a1->f0x58_32 = a2;
    a1->f0x1c_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) * 5.3333335f);
    a1->f0x34_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1->f0x5c_32 << 5));
    a1->f0x4c_32 = *(uint32_u *)&g_14abbef40;
    VCALL(a1, 6)(a1, 6); return;
}

int32_t sub_1401273a0(struct s_1401273a0_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4, v7, v9, v10, v11, v13, v14, v15;
    struct s_1401273a0_32 *v5, *v17;
    uint128_t v6;
    struct s_1401273a0_33 *v8;
    struct s_1401273a0_34 *v12;
    struct s_141bdf310_0 *v16;

    v1 = ((char *)((void *)a1)) - 16;
    v2 = a1->f0x94_32;
    if (v2 != 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v5 = ((struct s_140126f60_32 *)(*(ptr_u *)a1->f0x78_64));
        if (v5->f0x650_8 == 0) {
            v6 = sub_1401275f0(a1);
            if (as_f64((uint64_t)v6) >= as_f64((uint64_t)sub_1401275d0(a1))) {
                v4 = 1;
                goto L_b5;
            }
            v5 = ((struct s_140126f60_32 *)(*(ptr_u *)a1->f0x78_64));
        }
        if ((uint8_t)sub_144da2930(v5->f0x61c_32) != 0) {
            a1->f0x94_32 = 1;
            v4 = 0;
            goto L_b12;
        }
        v4 = 0;
    L_b5:
        v3 = a1->f0x94_32;
    }
    if (v3 == 1) {
    L_b12:
        v7 = a1->f0xd8_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((v7 ^ v9) <= 0x1ffff) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10 && v8->f0x0_64 != 0) goto L_b16;
            }
        }
        ((struct class_1461d8910 *)((struct class_1461d8910 *)((uint64_t)a1 + 208)))->vf3();
    L_b16:
        if ((uint8_t)sub_140127870(*(uint32_u *)(*(uint64_u *)a1->f0x78_64 + 1564), ((struct s_1403222f0_0 *)(a1->f0xa8_64))) != 0) {
            v11 = a1->f0xd8_32;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                if ((v11 ^ v13) <= 0x1ffff) {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) == v14) {
                        if (v12->f0x0_64 != 0) {
                            v15 = (uint32_t)sub_141149d60(a1);
                            if (v15 == 0) goto L_b22;
                            if (v15 == 1) {
                                if (*(uint8_t *)(*(uint64_u *)a1->f0x78_64 + 1616) != 0) goto L_b22;
                                v16 = (struct s_141bdf310_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xa8_64)));
                                if (v16 == NULL) goto L_b22;
                                sub_141bdf310(v16);
                                a1->f0x94_32 = 2;
                                v4 = v4;
                                goto L_b27;
                            }
                        }
                    }
                }
            }
        }
        sub_140128430(((struct s_140128430_0 *)(v1)));
    L_b22:
        v4 = v4;
    }
    if (__builtin_expect(!!(a1->f0x94_32 != 2), 1)) {
        return v4;
    }
L_b27:
    v17 = ((struct s_140126f60_32 *)(*(ptr_u *)a1->f0x78_64));
    if (__builtin_expect(!!(v17->f0x650_8 == 0), 1)) {
        if ((uint8_t)sub_140127870(v17->f0x61c_32, ((struct s_1403222f0_0 *)(a1->f0xa8_64))) != 0) {
            v4 = sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xa8_64))) == 0 ? 1 : v4;
            return v4;
        }
    }
    sub_140128430(((struct s_140128430_0 *)(v1)));
    return v4;
}

double sub_1401275d0(struct s_1401275d0_0 *a1)
{
    return (double)(int64_t)(uint64_t)a1->f0x11c_32 * 0.001;
}

double sub_1401275f0(struct s_1401275f0_0 *a1)
{
    double v1, v3;
    uint64_t v2;
    struct s_140628580_0 *v4;

    v1 = a1->f0x80_f64;
    if (v1 >= 0.0) {
        v2 = sub_1451d3c40(*(uint16_u *)(a1->f0x78_64 + 8));
        if (v2 != 0) {
            v3 = *(double_u *)v2 - v1 + a1->f0x88_f64;
            return f64_max_x86(0.0, v3);
        }
    }
    v4 = (struct s_140628580_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xa8_64)));
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return a1->f0x88_f64;
    }
    v3 = (double)(int32_t)sub_140628580(v4) * 0.001;
    return f64_max_x86(0.0, v3);
}

uint64_t sub_140127680(struct s_140127680_0 *a1)
{
    if (a1->f0x63_8 == 0) {
        a1->f0x63_8 = 1;
        a1->f0x18_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) * 5.3333335f);
        a1->f0x30_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1->f0x5c_32 << 5));
        a1->f0x48_32 = *(uint32_u *)&g_14abbef40;
    }
    return VCALL(a1, 5)(a1);
}

int32_t sub_1401276e0(struct s_1401276e0_0 *a1)
{
    uint32_t v1, v2;

    sub_140127760(a1);
    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (v1 == 3) {
                return 1;
            }
            if (__builtin_expect(!!(v1 != 5), 1)) {
                sub_140127320(a1, 2);
                return 2;
            }
            return 1;
        }
    } else {
        sub_1411b0bc0(a1, 2);
    }
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 2) {
            return v2;
        }
        sub_140127320(a1, 2);
        return 2;
    }
    if (a1->f0x54_32 == 6) {
        return 1;
    }
    sub_1411b0bc0(a1, 3);
    return 1;
}

void sub_140127760(struct s_140127760_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x60_8 == 0), 0)) {
        a1->f0x60_8 = 1;
        a1->f0xc_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) * 5.3333335f);
        a1->f0x24_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1->f0x5c_32 << 5));
        a1->f0x3c_32 = *(uint32_u *)&g_14abbef40;
        VCALL(a1, 1)(a1, &g_14aa282e0); return;
    }
    return;
}

int32_t class_1461da2d0::vf7()
{
    sub_140a7b480(this);
    return 1;
}

int32_t sub_1401277e0(void *a1)
{
    return sub_140127cd0(((struct s_140127cd0_0 *)(((char *)(a1)) - 16)));
}

void class_1466279e0::vf12()
{
    uint128_t v1;
    struct s_1409519a0_0 *v2;

    ((struct class_146627e80 *)((struct class_146627e80 *)this->f0x218_64))->sub_1409d2080((uint64_t)(&v1));
    if (__builtin_expect(!!(!(as_f64((uint64_t)v1) >= f64_fma((double)(int64_t)(uint64_t)this->f0x1f8_32, 0.001, this->f0x1f0_f64))), 1)) {
        return;
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 560)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    ((struct class_146307460 *)((struct class_146307460 *)this))->vf12(); return;
}

void class_146307460::vf12()
{
    sub_140127320(((struct class_146627d10 *)(this)), 6); return;
}

int8_t sub_140127870(uint32_t a1, struct s_14546afb0_0 *a2)
{
    struct s_140127870_32 *v1;
    void *v2;

    if (__builtin_expect(!!(a1 == -1), 0)) {
        return 0;
    }
    v1 = (struct s_140127870_32 *)sub_14546afb0(a2);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (void *)v1->f0x1c8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_140127870_32 *)(uint64_t)((uint8_t (*)(FD_ANYARGS))VCALL(v2, 19))(v2);
    }
    if ((uint32_t)(uint64_t)v1 != a1) {
        return 0;
    }
    return 1;
}

int8_t class_14631efb0::vf19()
{
    return this->f0xfa8_8;
}

struct class_1462495d0 *class_1462495d0::ctor(uint32_t a2, float a3, float a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 668;
    this->vt = ((struct class_1462495d0_vtbl *)((void *)&g_1462495d0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = as_u32(a3);
    this->f0xa8_32 = as_u32(a4);
    return this;
}

struct class_146249a40 *class_146249a40::ctor(uint32_t a2, float a3, float a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 669;
    this->vt = ((struct class_146249a40_vtbl *)((void *)&g_146249a40));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = as_u32(a3);
    this->f0xa8_32 = as_u32(a4);
    return this;
}

void class_1466279e0::vf5(struct s_1401279b0_1 *a2)
{
    double v1, v6, v10;
    bool v2;
    uint128_t v3, v11;
    uint32_t v4, v5, v7;
    void *v8, *v13;
    struct s_1401279b0_32 *v9;
    uint64_t v12;
    uint16_t v14, v15;
    struct s_1401279b0_33 *v16;
    uint16_t local_4a;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x1f0_f64;
    v2 = f64_lessgreater(v1, 0.0);
    if (__builtin_expect(!!(v2 || f64_unordered(v1, 0.0)), 1)) {
        ((struct class_146627e80 *)((struct class_146627e80 *)this->f0x218_64))->sub_1409d2080((uint64_t)(&v3));
        if (as_f64((uint64_t)v3) >= f64_fma((double)(int64_t)(uint64_t)this->f0x1f8_32, 0.001, v1)) {
            return;
        }
    }
    v4 = a2->f0x8_32;
    if (v4 == -1) {
        v5 = 0;
    } else {
        v5 = v4;
    }
    v6 = a2->f0x0_f64;
    v7 = a2->f0xc_32;
    if (__builtin_expect(!!(v2 || f64_unordered(v1, 0.0)), 1)) {
        if (!(f64_fma(0.001, (double)(int64_t)(uint64_t)this->f0x1f8_32, v1) > f64_fma(0.001, (double)(int64_t)(uint64_t)v5, v6))) {
            return;
        }
    }
    v8 = ((char *)((void *)this)) + 560;
    this->f0x1f0_f64 = v6;
    this->f0x1f8_32 = v5;
    this->f0x1fc_32 = v7;
    v9 = (struct s_1401279b0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
    if (v9 == NULL) {
        return;
    }
    v10 = f64_fma((double)(int64_t)(uint64_t)v5, 0.001, v6);
    if (v5 != 0) {
        v11 = (uint128_t)as_u64(v10);
    } else {
        v12 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0) + v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
        v13 = (void *)(v12 + 1595);
        *(uint8_t *)v13 = *(uint8_t *)v13 | 0x80;
        if (__builtin_expect(!!(((uint8_t)v7 & 1) == 0), 1)) {
            *(uint32_u *)(v12 + 1532) = 16;
            v11 = (uint128_t)as_u64(v10 + -0.0003333333333333333);
        } else {
            *(uint32_u *)(v12 + 1532) = 256;
            v11 = (uint128_t)as_u64(v10);
        }
    }
    sub_144ddb0d0(&local_4a);
    sub_140c40cf0(&local_4a);
    v14 = local_4a;
    if ((uint8_t)sub_144ddb170(v14) == 0) {
        v15 = v14;
    } else {
        sub_1420f5e50(*(uint16_u *)(this->f0x218_64 + 1524), v14, v11);
        v16 = (struct s_1401279b0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0) + v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1580)), local_4a);
        v15 = local_4a;
    }
    sub_144ddb0c0(v15);
    return;
}

void sub_140127ba0(struct s_140127ba0_0 *a1, void *a2)
{
    uint32_t v1;
    uint16_t v2;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (*(uint8_t *)a2 != 1) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 != 5) {
        if (v1 != 4) {
            return;
        }
        v2 = a1->f0x50_16;
        if ((uint8_t)sub_1451cca70(v2) == 0) {
            return;
        }
    }
    a1->f0x80_8 = 1;
    return;
}

void class_1461da3a0::vf6()
{
    struct s_140127be0_32 *v1;
    uint32_t v2, v3, v5, v6, v7;
    struct s_140127be0_33 *v4;
    void *v8, *v9;

    if (this->f0x58_32 != 7) {
        return;
    }
    v1 = (struct s_140127be0_32 *)this->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    if (v2 == 16) {
        return;
    }
    v3 = this->f0x88_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        return;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) == v7) {
        v8 = (void *)v4->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + v5 * v4->f0x8_32;
            if (*(uint32_u *)(((char *)(v9)) + 0x2b58) == 1) {
                sub_140128470(((struct class_146399310 *)(v9)), v2); return;
            }
        }
    }
    return;
}

struct class_14624a790 *class_14624a790::ctor(uint32_t a2, float a3, float a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 672;
    this->vt = ((struct class_14624a790_vtbl *)((void *)&g_14624a790));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = as_u32(a3);
    this->f0xa8_32 = as_u32(a4);
    return this;
}

int32_t sub_140127cd0(struct s_140127cd0_0 *a1)
{
    uint64_t rsi;
    int16_t v1, v10;
    void *v2;
    uint64_t v3, v6;
    int32_t v4;
    uint32_t v5, v7, v9;
    struct s_140127cd0_33 *v8;

    a1->f0x88_64 = 0xffffffffffffffff;
    v1 = a1->f0x80_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x78_64;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 84) != 6) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    a1->f0x88_32 = v3;
    if (__builtin_expect(!!((uint32_t)v3 >= v1), 0)) {
        return 0;
    }
    v4 = v3 + 1;
    v5 = (rsi & 0xffffffffffffff00) | 1;
    a1->f0x8c_32 = v3;
    if (__builtin_expect(!!(v4 >= v1), 1)) {
        return v5;
    }
    if (a1->f0x90_8 == 0) {
        for (;;) {
            v6 = v3 + 1;
            if (((*(uint32_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3) + 8) + 84) == 6) & (v3 + 2 < v1)) != 0) {
                v3 = v6;
            } else {
                break;
            }
        }
        v7 = v6;
    } else {
        v8 = ((struct s_140127cd0_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v4 << 3))));
        v9 = v8->f0x54_32;
        if (__builtin_expect(!!(v9 == 5), 1)) {
            v7 = v4;
        } else {
            if (v9 != 4) {
                return v5;
            }
            v10 = v8->f0x50_16;
            if ((uint8_t)sub_1451cca70(v10) == 0) {
                return v5;
            }
            v7 = v4;
        }
    }
    a1->f0x8c_32 = v7;
    return v5;
}

int32_t class_14631d310::vf7()
{
    uint32_t v1, v4, v5, v7, v8, v13, v18, v19, v24;
    struct s_140127da0_33 *v2;
    struct s_140127da0_32 *v3;
    struct s_1451dc190_0 *v6;
    struct s_140e810f0_0 *v9, *v10, *v11, *v12;
    void *v14, *v22;
    uint8_t v15;
    struct s_1407e3090_0 *v16;
    struct s_140127da0_35 *v17;
    struct s_140127da0_36 *v20;
    uint64_t v21;
    struct s_140e12630_0 *v23;
    uint8_t local_4c[12];
    uint8_t local_40[32];

    v1 = this->f0x70_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140127da0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_1451dc190_0 *)this->f0x260_64;
    if (sub_1451dc190(v6) != 0) {
        v7 = 2;
    } else if (v2 == NULL) {
        if (this->f0x259_8 != 1) {
            v7 = 2;
        } else {
            v8 = this->f0x108_32;
            if (v8 == 7) {
                v9 = (struct s_140e810f0_0 *)(*(uint64_u *)&g_14ab5cdf8 + 3712);
                v7 = (uint32_t)((uint32_t)sub_1403da4b0(v9, ((struct s_140322280_0 *)(((char *)((void *)this)) + 608)), ((struct s_141799f00_1 *)(((char *)((void *)this)) + 128))) - 75 > 4) << 1;
                v6 = (struct s_1451dc190_0 *)this->f0x260_64;
            } else if (v8 != 5) {
                v10 = (struct s_140e810f0_0 *)&g_14a9fbfa0;
                v7 = (uint32_t)((uint32_t)sub_1403da4b0(v10, ((struct s_140322280_0 *)(((char *)((void *)this)) + 608)), ((struct s_141799f00_1 *)(((char *)((void *)this)) + 128))) - 75 > 4) << 1;
                v6 = (struct s_1451dc190_0 *)this->f0x260_64;
            } else {
                v11 = (struct s_140e810f0_0 *)&g_14a9f6c28;
                v7 = (uint32_t)((uint32_t)sub_1403da4b0(v11, ((struct s_140322280_0 *)(((char *)((void *)this)) + 608)), ((struct s_141799f00_1 *)(((char *)((void *)this)) + 128))) - 75 > 4) << 1;
                v6 = (struct s_1451dc190_0 *)this->f0x260_64;
            }
        }
    } else {
        v12 = (struct s_140e810f0_0 *)sub_140fbe600(v2->f0x9c_32);
        if (v12 == NULL) {
            v13 = v2->f0x9c_32;
            if ((uint8_t)sub_144fb28c0(v13) != 0) {
                v14 = (void *)(*(uint64_u *)(((char *)(sub_144dd30d0(v13))) + 8) & 0xfffffffffffffff0);
                v15 = *(uint8_t *)(((char *)(v14)) + 48);
                v16 = (struct s_1407e3090_0 *)sub_1453df200(v15);
                if (v16 == NULL) {
                    return 0;
                }
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                *(ptr_u *)local_40 = local_4c;
                *(uint8_t *)local_4c = 0;
                *(ptr_u *)&local_40[8] = (void *)sub_142aa4ac0;
                *(uint32_u *)&local_4c[4] = (((uint32_t)v15 & 0x1f) << 17) | v18 | ((v19 << 5) & 0xffc00000);
                *(ptr_u *)&local_40[16] = (void *)sub_140ac0700;
                *(uint32_u *)&local_4c[8] = 8;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1407e3090(v16, ((struct s_1400016d0_33 *)(v14)), 0xe41402ca, local_40);
                return 0;
            }
            v20 = (struct s_140127da0_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 0x20009, 0, 1, 5);
            if (v20 == NULL) {
                return 0;
            }
            v21 = v20->f0x70_64;
            v22 = (void *)(((uint64_t)v20 + 31) & 0xfffffffffffffff0);
            if (v21 != 0) {
                ((fn_t)v21)(v22);
            }
            if (v22 != NULL) {
                *(uint64_u *)v22 = 0x800000000;
                *(ptr_u *)(((char *)(v22)) + 8) = v2;
            }
            v20->f0x60_64 = (uint64_t)sub_142aa4a80;
            v20->f0x68_64 = (uint64_t)sub_1408d04c0;
            v20->f0x70_64 = (uint64_t)sub_140004380;
            return 0;
        }
        v7 = (uint32_t)((uint32_t)sub_1403da4b0(v12, ((struct s_140322280_0 *)(((char *)((void *)this)) + 608)), ((struct s_141799f00_1 *)(((char *)((void *)this)) + 128))) - 75 > 4) << 1;
        v6 = (struct s_1451dc190_0 *)this->f0x260_64;
    }
    v23 = (struct s_140e12630_0 *)sub_1451dc190(v6);
    if (v23 == NULL) {
        return v7;
    }
    v24 = (uint32_t)sub_1403da470(v23);
    return v24 == 0 ? v24 : (uint32_t)(v24 != 1) + 1;
}

struct class_14624ac00 *class_14624ac00::ctor(uint32_t a2, float a3, float a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 673;
    this->vt = ((struct class_14624ac00_vtbl *)((void *)&g_14624ac00));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = as_u32(a3);
    this->f0xa8_32 = as_u32(a4);
    return this;
}

void class_146627bd0::vf12()
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c;

    ((struct class_146627e80 *)((struct class_146627e80 *)this->f0x5b8_64))->sub_1409d2080((uint64_t)(&v1));
    if (!(as_f64((uint64_t)v1) >= f64_fma((double)(int64_t)(uint64_t)this->f0x590_32, 0.001, this->f0x580_f64))) {
        return;
    }
    if (this->f0x554_32 != 0) {
        v2 = 0;
        do {
            local_28 = 0;
            local_20 = 0;
            local_1c = 0;
            sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(this->f0x558_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v2 < this->f0x554_32);
    }
    ((struct class_146307460 *)((struct class_146307460 *)this))->vf12();
    return;
}

void class_146627bd0::vf5(struct s_140128130_1 *a2)
{
    double v1, v5, v9;
    bool v2, v3;
    uint128_t v4, v10;
    uint64_t v6, v11, v13;
    uint32_t v7, v8;
    void *v12;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54;
    uint32_t local_4c;

    if (a2 == NULL) {
        return;
    }
    v1 = this->f0x580_f64;
    v2 = f64_unordered(v1, 0.0);
    v3 = f64_lessgreater(v1, 0.0);
    if (__builtin_expect(!!(v3 || v2), 0)) {
        ((struct class_146627e80 *)((struct class_146627e80 *)this->f0x5b8_64))->sub_1409d2080((uint64_t)(&v4));
        if (__builtin_expect(!!(as_f64((uint64_t)v4) >= f64_fma((double)(int64_t)(uint64_t)this->f0x590_32, 0.001, v1)), 1)) {
            return;
        }
    }
    v6 = a2->f0x8_64;
    v5 = a2->f0x0_f64;
    v7 = a2->f0x10_32;
    local_68 = a2->f0x1c_32;
    local_70 = a2->f0x14_64;
    if (v7 == -1) {
        v8 = 0;
    } else {
        v8 = v7;
    }
    if (__builtin_expect(!!(v3 || v2), 0)) {
        if (!(f64_fma(0.001, (double)(int64_t)(uint64_t)this->f0x590_32, v1) > f64_fma(0.001, (double)(int64_t)(uint64_t)v8, v5))) {
            return;
        }
    }
    if (__builtin_expect(!!(1.0f > this->f0x61c_f32), 0)) {
        v9 = f64_fma((double)(int64_t)(uint64_t)v8, 0.001, v5);
        ((struct class_146627e80 *)((struct class_146627e80 *)this->f0x5b8_64))->sub_1409d2080((uint64_t)(&v10));
        v5 = as_f64((uint64_t)v10);
        v8 = f64_to_i64_trunc(f64_max_x86(0.0, (v9 - as_f64((uint64_t)v10)) * 1000.0));
    }
    this->f0x580_f64 = v5;
    this->f0x588_64 = v6;
    this->f0x590_32 = v8;
    v11 = local_70;
    this->f0x594_64 = v11;
    this->f0x59c_32 = local_68;
    if ((uint32_t)sub_144e66270(v11) != 0) {
        v12 = ((char *)((void *)this)) + 1288;
        sub_144dd3330(((void *)(this->f0x594_32)), &local_4c);
        sub_144f86e10(((struct s_140004c80_0 *)(v12)), local_4c);
    }
    this->f0x618_32 = this->f0x61c_32;
    local_54 = 0;
    local_60 = this->f0x580_64;
    local_58 = this->f0x590_32;
    if (this->f0x554_32 != 0) {
        v13 = 0;
        do {
            sub_1401272f0(((struct class_146627d10 *)(*(uint64_u *)(this->f0x558_64 + (v13 << 3)))));
            v13 = v13 + 1;
        } while (v13 < this->f0x554_32);
    }
    return;
}

struct class_146249eb0 *class_146249eb0::ctor(uint32_t a2, float a3, float a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 670;
    this->vt = ((struct class_146249eb0_vtbl *)((void *)&g_146249eb0));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = as_u32(a3);
    this->f0xa8_32 = as_u32(a4);
    return this;
}

struct class_14624a320 *class_14624a320::ctor(uint32_t a2, float a3, float a4)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 671;
    this->vt = ((struct class_14624a320_vtbl *)((void *)&g_14624a320));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = as_u32(a3);
    this->f0xa8_32 = as_u32(a4);
    return this;
}

void sub_140128430(struct s_140128430_0 *a1)
{
    struct s_140d87a10_0 *v1;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xb8_64)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140d87a10(v1, 0);
    }
    a1->f0xa4_32 = 0;
    return;
}

uint64_t sub_140128470(struct s_140128470_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v7, v8, v12, v15;
    void *v2, *v19, *v20;
    uint32_t v3, v6, v11, v16, v17, v18, v26;
    uint16_t v9, v25;
    uint128_t v10, v21, v22, v23;
    float v13, v24;
    struct s_140128470_32 *v14;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = sub_145547480(a2);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = (void *)((uint64_t)((uint32_t)v1 >> 4) * 1360 + *(uint64_u *)&g_147f035c0);
    if (*(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v1 & 0xf) * 84 + 70) != 1) {
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!(a2 != 40), 0)) {
        if (a2 != 56) {
            if (a2 == 57) {
                v3 = a1->f0x2a78_32;
                v1 = sub_142f50950(v3);
                if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
                    return v1;
                }
                v4 = v3;
                v5 = 5;
                sub_1456a7b40(v4, v5);
            }
        } else {
            v1 = sub_142f50910(a1->f0x2a78_32, a1->f0xb21b_8);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
        }
    } else {
        v6 = a1->f0x2a78_32;
        v1 = sub_140128710(v6, a1->f0xb21b_8);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v7 = v6;
        v8 = 4;
        sub_1456a7b40(v7, v8);
    }
    v1 = ((uint64_t)(sub_1451ad2b0(a1->f0x2a78_32)));
    if (v1 == 0) {
        return v1;
    }
    local_98 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_98, &local_a8);
    v9 = a1->f0x20_16;
    if (v9 == 0) {
        return v1;
    }
    v10 = local_a8;
    v11 = 0;
    v12 = v9;
    v13 = 0.0f;
    v14 = NULL;
    do {
        v1 = ((uint64_t)(sub_1454382e0(((void *)(a1->f0x18_64)), v12, v11)));
        if (v1 == 0) goto continue_b17;
        v15 = VCALL(v1, 3)(v1, v12, v11);
        if ((uint8_t)v15 == 0) {
            v1 = v15;
            goto continue_b17;
        }
        v16 = *(uint32_u *)(v1 + 88);
        if (v16 == 0x1ffff) {
            v1 = v15;
            goto continue_b17;
        }
        v1 = *(uint64_u *)&g_14abb6918;
        v17 = v16 & 0x1ffff;
        v18 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v17 << 2));
        if ((~v18 & *(uint32_u *)(v1 + 48)) != 0) goto continue_b17;
        if ((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b17;
        v19 = *(ptr_u *)v1;
        if (v19 == NULL) goto continue_b17;
        v20 = ((char *)(v19)) + v17 * *(uint32_u *)(v1 + 8);
        v1 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(((char *)(v20)) + 32) + 612));
        if ((uint8_t)v1 == 0) goto continue_b17;
        local_c8 = *(uint128_t *)(((char *)(v20)) + 112);
        sub_144dc3790(&local_c8, &local_b8);
        v21 = v_fsub32x4(local_b8, v10);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v24 > v13), 0)) {
            v14 = (struct s_140128470_32 *)sub_141460980(*(uint32_u *)(((char *)(v20)) + 156));
            v13 = v24;
            v1 = (uint64_t)v14;
        }
    continue_b17:
        v25 = a1->f0x20_16;
        v26 = v11 + 1;
        v11 = v26;
        v12 = v25;
    } while (v11 < v25);
    if (v14 != NULL) {
        return sub_14195f600(v14->f0x14_32, a2, 0);
    }
    return v1;
}

int32_t sub_140128710(uint32_t a1, uint8_t a2)
{
    struct s_140128710_32 *v1;
    struct s_140128710_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_140128710_32 *)sub_1451ad2b0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140128710_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x5f20_32;
        if (((uint8_t)v3 & 8) == 0) {
            if (__builtin_expect(!!(a2 != 1), 1)) {
                v4 = (v3 & 0x10) >> 4;
            } else {
                v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            return v4;
        }
    }
    return 0;
}
