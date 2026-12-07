#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/control/control_1402764c0.h"
#include "americas/src/sub_story/game/audio/audio_1402765f0.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/audio/audio_140276710.h"
#include "americas/src/sub_story/game/audio/audio_140276750.h"
#include "americas/src/sub_story/game/audio/audio_140276770.h"
#include "americas/src/sub_story/game/audio/audio_140276790.h"
#include "americas/src/sub_story/game/audio/audio_1402767b0.h"
#include "americas/src/sub_story/game/audio/audio_1402768f0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/audio/audio_140276940.h"
#include "americas/src/sub_story/game/audio/audio_140276970.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/task/ai_1411f8ff0.h"
#include "americas/src/sub_story/game/camera/camera_142bdbf60.h"
#include "americas/src/sub_story/game/audio/audio_1433fc2a0.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/camera/camera_144e74860.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/animation/animation_144ff7870.h"
#include "americas/src/sub_story/game/animation/animation_144ff7970.h"
#include "americas/src/sub_story/game/animation/animation_144ff79b0.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145306060.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void class_146401200::vf3(uint64_t a2, uint64_t a3, struct s_1400535c0_34 *a4)
{
    int32_t v1, v3, v5, v10, v11;
    uint64_t v2, v4, v8, v9;
    void *v6;
    v256_t v7;
    uint8_t local_68[64];

    v1 = (uint32_t)(uint8_t)a2 - 7;
    if (v1 > 10) {
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_140278ae0(((struct class_14633bb60 *)(this)), 1);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    case 1: case 2: case 3: case 6: case 7: case 8:
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    case 4:
        v2 = 9;
        v3 = a2;
        v4 = 0;
        v5 = a3;
        break;
    case 5:
        v2 = 8;
        v3 = a2;
        v4 = 0;
        v5 = a3;
        break;
    case 9:
        v2 = 1;
        v3 = a2;
        v4 = 0;
        v5 = a3;
        break;
    case 10:
        v6 = (void *)a4->f0x0_64;
        if (v6 == NULL) {
            ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
            return;
        }
        v7 = *(v256_u *)v6;
        *(v256_u *)&local_68[32] = *(v256_u *)(((char *)(v6)) + 32);
        *(v256_u *)local_68 = v7;
        v8 = 4;
        v9 = (uint64_t)local_68;
        v10 = a2;
        v11 = a3;
        sub_1402779c0(this, v8, ((void *)(v9)));
        a2 = v10;
        a3 = v11;
        ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
        return;
    default:
        __unreachable();
    }
    sub_1402779c0(this, v2, ((void *)(v4)));
    a2 = v3;
    a3 = v5;
    ((struct class_14633bb60 *)((struct class_14633bb60 *)this))->vf3(a2, a3, ((struct s_1407ccb30_0 *)(a4)));
    return;
}

void class_14633bb60::vf3(uint8_t a2, uint8_t a3, struct s_1407ccb30_0 *a4)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7, v11, v12, v13;
    uint128_t v3, v6, v8, v14;
    struct class_1463d1380 *v9;
    struct s_145145f20_1 *v10;

    v1 = (uint32_t)a2 - 2;
    if (v1 > 8) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (__builtin_expect(!!(a3 == 0), 0)) {
            v2 = 0;
            v3 = a4->f0x0_32;
        } else {
            if (a3 != 3) break;
            v2 = (uint64_t)&g_146752c03;
            v3 = a4->f0x0_32;
        }
        this->sub_145145f40(v2, v3); return;
    case 1:
        if (__builtin_expect(!!(a3 == 3), 0)) {
            v4 = (uint64_t)&g_146752c03;
            v5 = ((uint64_t)a4 & 0xffffffffffffff00) | a4->f0x8_8;
            v6 = a4->f0x0_32;
        } else {
            if (a3 != 0) break;
            v4 = 0;
            v5 = ((uint64_t)a4 & 0xffffffffffffff00) | a4->f0x8_8;
            v6 = a4->f0x0_32;
        }
        this->sub_142bdbf60(v4, v6, v5); return;
    case 2: case 3: case 7:
        break;
    case 5:
        this->f0x12_8 = this->f0x12_8 | 8;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1402770a0)(this, 8); return;
    case 6:
        if (a3 == 3) {
            v7 = (uint64_t)&g_146752c03;
            v8 = a4->f0x0_32;
        } else if (a3 == 0) {
            v7 = 0;
            v8 = a4->f0x0_32;
        } else {
            if (a3 != 4) break;
            v9 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            v10 = ((struct s_140051d40_34 *)(*(ptr_u *)this->f0x8_64));
            v11 = (uint64_t)v9->vt->vf27;
            if (v11 != (uint64_t)class_1463d1380__vf27) {
                v12 = ((fn_t)v11)(v9, v10);
                v10 = (struct s_145145f20_1 *)__clobbered_rdx;
            } else {
                v12 = class_1463d1380__vf27(((uint64_t)((struct class_1463d1380 *)(uint64_t)32)), v10);
            }
            if ((uint8_t)v12 == 0) {
                return;
            }
            v7 = ((uint64_t)v10 & 0xffffffffffffff00) | 4;
            v8 = a4->f0x0_32;
        }
        this->sub_145145ff0(v7, v8); return;
    case 8:
        if (a3 == 3) {
            v13 = (uint64_t)&g_146752c03;
            v14 = a4->f0x0_32;
        } else {
            if (a3 != 0) break;
            v13 = 0;
            v14 = a4->f0x0_32;
        }
        this->sub_145146410(v13, v14); return;
    default:
        __unreachable();
    }
    return;
}

int32_t class_1463d1380__vf27(uint64_t a1, struct s_145145f20_1 *a2)
{
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    return sub_144da28f0(a2->f0x9c_32);
}

void class_14633bb60::sub_145145f40(uint32_t a2, float a3)
{
    uint64_t v1, v6, v8, v11;
    void *v2, *v3, *v7, *v10;
    uint16_t v4, v9;
    struct s_145145f40_33 *v5;

    this->f0x68_32 = as_u32(a3);
    if ((*(uint8_t *)(((char *)((void *)this)) + ((uint64_t)(uint8_t)a2 << 1) + 118) & 2) != 0) {
        v1 = (uint64_t)this->vt->vf4;
        if (__builtin_expect(!!(v1 != (uint64_t)class_146401200__vf4), 0)) {
            ((fn_t)v1)(this);
        } else {
            class_146401200__vf4((struct class_146401200 *)this, a2);
        }
    }
    v2 = ((char *)((void *)this)) + ((uint32_t)(uint8_t)a2 << 4);
    v3 = ((char *)(v2)) + 32;
    v4 = *(uint16_u *)v3;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x40_64;
    if (v6 == 0) {
        return;
    }
    v7 = ((char *)(v2)) + 24;
    v8 = 0;
    v9 = v4;
    for (;;) {
        v10 = *(ptr_u *)(*(uint64_u *)v7 + (v8 << 3));
        v11 = *(uint64_u *)(*(uint64_u *)v10 + 120);
        if (v11 != (uint64_t)sub_145955790) {
            ((fn_t)v11)(v10, v6);
            v9 = *(uint16_u *)v3;
        }
        v8 = v8 + 1;
        if (v8 >= v9) break;
    }
    return;
}

uint64_t class_14633bb60::sub_145145ff0(uint32_t a2, float a3)
{
    uint64_t v1, v5, v7, v9;
    struct s_145145ff0_33 *v2;
    void *v3, *v4, *v6;
    struct s_145145ff0_34 *v8;

    this->f0x68_32 = as_u32(a3);
    v1 = (uint64_t)this->vt->vf6;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146401200__vf6), 0)) {
        v2 = (struct s_145145ff0_33 *)((fn_t)v1)(this, a2);
    } else {
        v2 = (struct s_145145ff0_33 *)class_146401200__vf6((struct class_146401200 *)this, a2);
    }
    v3 = ((char *)((void *)this)) + ((uint32_t)(uint8_t)a2 << 4);
    v4 = ((char *)(v3)) + 32;
    if (__builtin_expect(!!(*(uint16_u *)v4 == 0), 1)) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_14000b810_32 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v5 = v2->f0x40_64;
    if (v5 == 0) {
        return (uint64_t)v2;
    }
    v6 = ((char *)(v3)) + 24;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)v6 + (v7 << 3))));
        v9 = *(uint64_u *)(v8->f0x0_64 + 136);
        if (__builtin_expect(!!(v9 != (uint64_t)sub_1451460d0), 0)) {
            if (v9 != (uint64_t)sub_1402765f0) {
                if (v9 != (uint64_t)sub_140004380) {
                    ((fn_t)v9)(v8, v5);
                }
            } else {
                sub_1402765f0(((struct s_140096f50_44 *)(v8)));
            }
        } else {
            sub_1451460d0(((struct s_140b21ef0_0 *)(v8)));
        }
        v2 = (struct s_145145ff0_33 *)(uint64_t)*(uint16_u *)v4;
        v7 = v7 + 1;
        if (v7 >= (uint64_t)v2) break;
    }
    return (uint64_t)v2;
}

int8_t sub_1451460d0(struct s_145146170_0 *a1)
{
    return sub_145146170(a1);
}

void class_146401200__vf4(struct class_146401200 *self, uint32_t a2)
{
    struct s_1451460e0_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    void *v5;

    v1 = (struct s_1451460e0_32 *)self->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if ((uint8_t)a2 == 3) {
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v1->f0x9c_32) != 0), 0)) {
            sub_1402781f0(self, v1);
        }
    }
    v2 = self->f0x1b8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)((void *)self)) + v4 + 304);
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 32);
        if (__builtin_expect(!!(v6 != (uint64_t)sub_145955790), 0)) {
            ((fn_t)v6)(v5, a2);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int8_t sub_145146170(struct s_145146170_0 *a1)
{
    struct s_145146170_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_19;

    v1 = (struct s_145146170_32 *)a1->f0x6b0_64;
    sub_144f97b70(((void *)(sub_144d9fa40(v1->f0x9c_32))), &local_19);
    a1->f0xa98_8 = local_19;
    v2 = sub_1451461e0(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 0;
    } else {
        if (a1->f0xa98_8 == 0) {
            return v2;
        }
        v2 = sub_145146220(((struct s_1400c9040_32 *)(a1->f0x6b0_64)), 0);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return v2;
        }
        v3 = 255;
    }
    a1->f0xa98_8 = v3;
    return v2;
}

int8_t sub_1451461e0(struct s_1451461e0_0 *a1)
{
    if ((uint8_t)sub_145146320() == 0) {
        if ((uint8_t)sub_145146360(a1) == 0) {
            return sub_145146330(a1->f0x9c_32);
        }
    }
    return 1;
}

int8_t sub_145146220(struct s_145146220_0 *a1, uint8_t a2)
{
    int8_t v1, v8, v9, v10, v11, v12, v13, v14;
    bool v2;
    int32_t v3, v16;
    uint64_t v4, v5, v6;
    void *v7;
    struct s_145146220_33 *v15;
    struct s_145146220_32 *v17;

    v1 = a1->f0x30_8;
    v2 = v1 == 3;
    if ((v2 & a2) != 1) {
        v3 = a1->f0x9c_32;
        if (!v2) goto L_b4;
    } else {
        v4 = sub_145146320();
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    }
    v4 = sub_145146330(v3);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        return 1;
    }
L_b4:
    v5 = sub_144d9fa40(v3);
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v7 = (void *)(v5 + v6);
    v8 = *(uint8_t *)(((char *)(v7)) + 24);
    if (v8 == 30) {
        v9 = *(uint8_t *)(((char *)(v7)) + 25);
        if (v9 != 30) {
            v10 = v9;
        } else {
            v11 = *(uint8_t *)(((char *)(v7)) + 26);
            if (v11 != 30) {
                v10 = v11;
            } else {
                v12 = *(uint8_t *)(((char *)(v7)) + 27);
                if (v12 != 30) {
                    v10 = v12;
                } else {
                    v13 = *(uint8_t *)(((char *)(v7)) + 28);
                    if (v13 != 30) {
                        v10 = v13;
                    } else {
                        v14 = *(uint8_t *)(((char *)(v7)) + 29);
                        if (v14 == 30) {
                            v15 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
                            v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) << 2;
                            return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1;
                        }
                        v10 = v14;
                    }
                }
            }
        }
    } else {
        v10 = v8;
    }
    v17 = ((struct s_1400d0610_34 *)(*(ptr_u *)(v5 + ((uint64_t)v10 << 3) + 160)));
    if (v17 == NULL) {
        v15 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v16 = (uint32_t)(((uint64_t)a1 - v15->f0x0_64) / v15->f0x8_32) << 2;
        return (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v16 >> 5) << 2)) >> (v16 & 0x1f)) & 1;
    }
    return (v17->f0xe8_8 & 0xb) != 0;
}

int8_t sub_145146320(void)
{
    return sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000);
}

int8_t sub_145146330(uint32_t a1)
{
    struct s_145146330_33 *v1;

    if (*(uint64_u *)(*(uint64_u *)&g_14875b5a0 + 88) != 0) {
        v1 = (struct s_145146330_33 *)sub_144e59150(a1);
        if (v1 != NULL) {
            return v1->f0x2a_8 == 33;
        }
    }
    return 0;
}

int32_t sub_145146360(struct s_145146360_0 *a1)
{
    struct s_145146360_32 *v1;
    struct s_145146360_33 *v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_145146360_32 *)sub_144e74860(((struct class_1465ae260 *)(sub_144e74830())));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    VCALL(v1, 2)(v1, &local_1c);
    if (local_1c != 0x534c62b) {
        VCALL(v1, 2)(v1, &local_20);
        if (local_20 != 0x2b622bc0) {
            return 0;
        }
    }
    v2 = (struct s_145146360_33 *)sub_1441677f0(((struct class_1465afa30 *)(v1)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x20_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 4)(v3);
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if (v4 == (uint64_t)a1) {
            return v5;
        }
        if (VCALL(v3, 5)(v3)   == (uint64_t)a1) {
            return v5;
        }
        v5 = (uint32_t)sub_144da28f0(a1->f0x9c_32);
        return v5;
    }
    return 0;
}

uint64_t class_14633bb60::sub_145146410(uint32_t a2, float a3)
{
    struct s_145146410_33 *v1;
    uint64_t v2, v7, v9, v11, v28, v31, v33, v36, v38, v41, v43, v46, v48, v51;
    struct s_145146410_34 *v3;
    void *v4, *v5, *v6, *v10, *v12, *v21, *v24, *v27, *v30, *v35, *v40, *v45, *v50;
    struct s_145146410_36 *v8;
    uint8_t v13, v14, v15, v16, v17, v18, v19;
    struct s_145146410_35 *v20;
    uint32_t v22;
    int16_t v23;
    uint128_t v25;
    uint16_t v26, v29, v32, v34, v37, v39, v42, v44, v47, v49;
    uint32_t local_80;
    uint8_t local_7c[4];
    uint8_t local_78[32];

    this->f0x68_32 = as_u32(a3);
    v1 = ((struct s_1400076c0_35 *)(*(ptr_u *)(sub_144db7870(((void *)(this->f0x8_64))) + 128)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            return ((fn_t)v2)(this, a2);
        }
        return class_146401200__vf7((struct class_146401200 *)this, a2);
    }
    v3 = (struct s_145146410_34 *)v1->f0x40_64;
    if (v3 == NULL) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            return ((fn_t)v2)(this, a2);
        }
        return class_146401200__vf7((struct class_146401200 *)this, a2);
    }
    v4 = ((char *)((void *)this)) + ((uint32_t)(uint8_t)a2 << 4);
    v5 = ((char *)(v4)) + 32;
    if (__builtin_expect(!!(*(uint16_u *)v5 != 0), 0)) {
        v6 = ((char *)(v4)) + 24;
        v7 = 0;
        for (;;) {
            v8 = ((struct s_140276710_0 *)(*(ptr_u *)(*(uint64_u *)v6 + (v7 << 3))));
            v9 = *(uint64_u *)(v8->f0x0_64 + 144);
            if (v9 != (uint64_t)sub_145147150) {
                if (v9 != (uint64_t)sub_140276710) {
                    if (v9 != (uint64_t)sub_140004380) {
                        ((fn_t)v9)(v8, v3);
                    }
                } else {
                    sub_140276710(v8);
                }
            } else {
                sub_145147150(((struct s_145147150_0 *)(v8)));
            }
            v7 = v7 + 1;
            if (v7 >= *(uint16_u *)v5) break;
        }
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            return ((fn_t)v2)(this, a2);
        }
        return class_146401200__vf7((struct class_146401200 *)this, a2);
    }
    if (this->f0x8a_8 == 1) {
        if ((uint8_t)sub_1400746e0(v3, 0x74fe809a, local_7c) != 0) {
            if ((uint8_t)sub_1400746e0(v3, 0x21953556, &local_80) != 0) {
                v10 = (void *)this->f0x8_64;
                v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                v12 = ((char *)(v10)) + v11;
                v13 = *(uint8_t *)(((char *)(v12)) + 24);
                if (__builtin_expect(!!(v13 == 30), 0)) {
                    v14 = *(uint8_t *)(((char *)(v12)) + 25);
                    if (v14 != 30) {
                        v15 = v14;
                    } else {
                        v16 = *(uint8_t *)(((char *)(v12)) + 26);
                        if (v16 != 30) {
                            v15 = v16;
                        } else {
                            v17 = *(uint8_t *)(((char *)(v12)) + 27);
                            if (v17 != 30) {
                                v15 = v17;
                            } else {
                                v18 = *(uint8_t *)(((char *)(v12)) + 28);
                                if (v18 != 30) {
                                    v15 = v18;
                                } else {
                                    v19 = *(uint8_t *)(((char *)(v12)) + 29);
                                    if (v19 == 30) goto L_b12;
                                    v15 = v19;
                                }
                            }
                        }
                    }
                } else {
                    v15 = v13;
                }
                v20 = ((struct s_1400f1480_32 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)v15 << 3) + 160)));
                if (v20 != NULL) {
                    v21 = (void *)v3->f0x0_64;
                    v22 = local_80;
                    v23 = *(uint16_u *)(((char *)(v21)) + (int64_t)(int32_t)v3->f0x1d8_32 * 96 + ((int64_t)v22 << 1) + 48);
                    if (__builtin_expect(!!(v23 != -1), 0)) {
                        v24 = ((char *)(v21)) + (int64_t)v23 * 48;
                        v25 = *(uint128_t *)(((char *)(v24)) + 16);
                    } else {
                        v25 = *(uint128_t *)(((char *)(sub_144da1090(v3, (uint32_t)v22, local_78))) + 16);
                        v24 = (void *)sub_144da1090(v3, (uint32_t)v22, local_78);
                    }
                    *(uint128_t *)local_78 = *(uint128_t *)v24;
                    *(uint128_t *)&local_78[16] = v25;
                    sub_140276630(((struct s_140034e90_1 *)(v20->f0x18_64)), 0xf791a95f, 0x98e1750c, 0x74fe809a, ((uint64_t)(local_78)), 0);
                }
            }
        }
    }
L_b12:
    v26 = this->f0x20_16;
    if (v26 != 0) {
        v27 = ((char *)((void *)this)) + 24;
        v28 = 0;
        v29 = v26;
        for (;;) {
            v30 = *(ptr_u *)(*(uint64_u *)v27 + (v28 << 3));
            v31 = *(uint64_u *)(*(uint64_u *)v30 + 152);
            if (v31 != (uint64_t)sub_140004380) {
                ((fn_t)v31)(v30, v3);
                v29 = this->f0x20_16;
            }
            v28 = v28 + 1;
            if (v28 >= v29) break;
        }
    }
    v32 = this->f0x30_16;
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        for (;;) {
            v35 = *(ptr_u *)(this->f0x28_64 + (v33 << 3));
            v36 = *(uint64_u *)(*(uint64_u *)v35 + 152);
            if (v36 != (uint64_t)sub_140004380) {
                ((fn_t)v36)(v35, v3);
                v34 = this->f0x30_16;
            }
            v33 = v33 + 1;
            if (v33 >= v34) break;
        }
    }
    v37 = this->f0x40_16;
    if (v37 != 0) {
        v38 = 0;
        v39 = v37;
        for (;;) {
            v40 = *(ptr_u *)(this->f0x38_64 + (v38 << 3));
            v41 = *(uint64_u *)(*(uint64_u *)v40 + 152);
            if (v41 != (uint64_t)sub_140004380) {
                ((fn_t)v41)(v40, v3);
                v39 = this->f0x40_16;
            }
            v38 = v38 + 1;
            if (v38 >= v39) break;
        }
    }
    v42 = this->f0x50_16;
    if (v42 != 0) {
        v43 = 0;
        v44 = v42;
        for (;;) {
            v45 = *(ptr_u *)(this->f0x48_64 + (v43 << 3));
            v46 = *(uint64_u *)(*(uint64_u *)v45 + 152);
            if (v46 != (uint64_t)sub_140004380) {
                ((fn_t)v46)(v45, v3);
                v44 = this->f0x50_16;
            }
            v43 = v43 + 1;
            if (v43 >= v44) break;
        }
    }
    v47 = this->f0x60_16;
    if (v47 == 0) {
        v2 = (uint64_t)this->vt->vf7;
        if (v2 != (uint64_t)class_146401200__vf7) {
            return ((fn_t)v2)(this, a2);
        }
        return class_146401200__vf7((struct class_146401200 *)this, a2);
    }
    v48 = 0;
    v49 = v47;
    for (;;) {
        v50 = *(ptr_u *)(this->f0x58_64 + (v48 << 3));
        v51 = *(uint64_u *)(*(uint64_u *)v50 + 152);
        if (v51 != (uint64_t)sub_140004380) {
            ((fn_t)v51)(v50, v3);
            v49 = this->f0x60_16;
        }
        v48 = v48 + 1;
        if (v48 >= v49) break;
    }
    v2 = (uint64_t)this->vt->vf7;
    if (v2 != (uint64_t)class_146401200__vf7) {
        return ((fn_t)v2)(this, a2);
    }
    return class_146401200__vf7((struct class_146401200 *)this, a2);
}

uint64_t class_146401200__vf7(struct class_146401200 *self, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v6, v7, v8;
    uint32_t v3;
    struct class_146401690 *v5;
    uint8_t v9;

    v1 = self->f0x1b8_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v4 = 0;
        for (;;) {
            v5 = ((struct class_146401690 *)(*(ptr_u *)(((char *)((void *)self)) + v4 + 304)));
            if ((v3 & v5->f0x10_8) != 0) {
                v6 = (uint64_t)v5->vt->vf8;
                if (__builtin_expect(!!(v6 == (uint64_t)class_1464019a0__vf8), 1)) {
                    class_1464019a0__vf8((struct class_1464019a0 *)v5, (uint8_t)a2);
                } else if (v6 != (uint64_t)class_146401690__vf8) {
                    if (v6 != (uint64_t)class_146401850__vf8) {
                        ((fn_t)v6)(v5, a2);
                    } else {
                        class_146401850__vf8((struct class_146401850 *)v5, a2);
                    }
                } else {
                    class_146401690__vf8(v5, (uint8_t)a2);
                }
            }
            v4 = v4 + 8;
            if (v2 == v4) break;
        }
    }
    if (__builtin_expect(!!((uint8_t)a2 != 3), 0)) {
        if ((uint8_t)a2 == 0) {
            self->f0x8a_8 = 1;
            return sub_145147250(self);
        }
        v7 = (uint8_t)a2;
    } else {
        v8 = sub_144e23920(*(uint32_u *)(self->f0xa0_64 + 156));
        v9 = (uint8_t)v8 << 7;
        self->f0x64c_8 = (self->f0x64c_8 & 0x7e) | v9;
        self->f0x644_8 = self->f0x644_8 & 0xfb;
        v7 = (v8 & 0xffffffffffffff00) | v9;
    }
    return v7;
}

void class_1464019a0__vf8(struct class_1464019a0 *self, int8_t a2)
{
    void *v1, *v6;
    uint64_t v2;
    int32_t v3;
    struct s_145146920_34 *v4;
    struct s_145146920_33 *v5;
    uint8_t v7;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)self)) + a2;
    *(uint8_t *)(((char *)(v1)) + 24) = 0;
    v2 = self->f0x28_64;
    if (__builtin_expect(!!(v2 != 0 && self->f0x30_8 == (uint8_t)a2), 0)) {
        v3 = self->f0x34_32;
        self->f0x34_32 = v3 - 1;
        if (v3 <= 1) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd520));
            sub_1455060a0(v4, ((void *)(v2)));
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, ((void *)(v2)));
            }
            self->f0x28_64 = 0;
        }
    }
    if ((uint8_t)((struct class_1464019a0 *)(self))->sub_145146ae0((uint8_t)a2) == 0) {
        *(uint8_t *)(((char *)(v1)) + 29) = 0;
        if (__builtin_expect(!!(a2 != 3), 0)) {
            return;
        }
    } else {
        v5 = (struct s_145146920_33 *)sub_145306060(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), (uint8_t)a2);
        local_39 = 0;
        v6 = ((char *)((void *)v5)) + (uint64_t)v5->f0x78_32 * 48 + 128;
        sub_144e295e0(((struct s_14003bdc0_0 *)(v6)), 0xdb711f52, &local_39);
        *(uint8_t *)(((char *)(v1)) + 29) = local_39;
        local_38 = 0xbf800000;
        sub_145146ab0(((struct s_14003bdc0_0 *)(v6)), 0x999ecd02, &local_38);
        self->f0x50_32 = local_38;
        local_34 = 0xbf800000;
        sub_145146ab0(((struct s_14003bdc0_0 *)(v6)), 0x3c14b3f0, &local_34);
        self->f0x54_32 = local_34;
        if (a2 != 3) {
            if (__builtin_expect(!!(a2 != 0), 0)) {
                return;
            }
            v7 = self->f0x64_8;
            if ((v7 & 4) == 0) {
                return;
            }
            self->f0x64_8 = v7 & 0xfb;
            self->f0x5c_8 = self->f0x5d_8;
            return;
        }
        if (__builtin_expect(!!(self->f0x60_32 != 3 || self->f0x5d_8 != 0), 1)) {
            if ((self->f0x64_8 & 4) == 0) {
                self->f0x60_32 = 0;
                return;
            }
            ((struct class_1464019a0 *)(self))->sub_1433fc5b0(3);
            if (self->f0x28_64 != 0) {
                self->f0x60_32 = 0;
                return;
            }
        } else {
            ((struct class_1464019a0 *)(self))->sub_1433fc5b0(3);
        }
        self->f0x64_8 = self->f0x64_8 & 0xfb;
    }
    self->f0x60_32 = 0;
    return;
}

int8_t sub_145146ab0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145146ab0_32 *v1;

    v1 = (struct s_145146ab0_32 *)sub_144e28fc0(a1, a2, 4);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x10_32;
    }
    return v1 != NULL;
}

int8_t class_1464019a0::sub_145146ae0(uint8_t a2)
{
    uint8_t v1, v2;

    v1 = this->f0x5d_8;
    if (__builtin_expect(!!(a2 != 3 || this->f0x60_32 != 3), 1)) {
        v2 = v1 == a2;
        if (((a2 == 0) & ((this->f0x64_8 & 4) >> 2)) != 0) {
            v2 = 1;
        }
        return v2;
    }
    if (v1 == 0) {
        v2 = v1;
        return 1;
    }
    if (v1 == 3 && this->f0x5c_8 == 0) {
        return 0;
    }
    v2 = v1 == a2;
    if (((a2 == 0) & ((this->f0x64_8 & 4) >> 2)) != 0) {
        v2 = 1;
    }
    return v2;
}

uint64_t class_146401690__vf8(struct class_146401690 *self, int8_t a2)
{
    struct s_145146b20_33 *v1;
    uint8_t v2, v4, v5, v7, v9;
    uint128_t v3, v6;
    struct s_144d9e2f0_0 *v8;
    uint64_t v10, v11, v12, v13;

    if ((uint8_t)((struct class_146401690 *)(self))->sub_145146da0((uint8_t)a2) == 0) {
        ((struct class_146401690 *)(self))->sub_145146df0((uint8_t)a2, 0);
    } else {
        v1 = (struct s_145146b20_33 *)sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(self->f0x8_64 + 160))), (uint8_t)a2);
        if (v1 != NULL) {
            ((struct class_146401690 *)(self))->sub_145146df0((uint8_t)a2, *(uint64_u *)(v1->f0x8_64 + 80) != 0);
            self->f0x34_32 = (uint32_t)sub_1402767b0(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))));
            if (__builtin_expect(!!((uint8_t)sub_145146e20(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0)   == 0), 0)) {
                self->f0x44_64 = 0xffffffffffffffff;
                v2 = self->f0x50_8 & 0xfe;
                self->f0x50_8 = v2;
                v3 = 0;
                v4 = v2;
            } else {
                self->f0x44_32 = (uint8_t)sub_140276750(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0);
                self->f0x48_32 = (uint8_t)sub_140276770(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0);
                v3 = sub_140276790(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0);
                v4 = self->f0x50_8 & 0xfe;
            }
            self->f0x4c_32 = v3;
            self->f0x50_8 = (uint8_t)sub_145146e40(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 0) | v4;
            if (__builtin_expect(!!((uint8_t)sub_145146e20(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1)   == 0), 0)) {
                self->f0x54_64 = 0xffffffffffffffff;
                v5 = self->f0x60_8 & 0xfe;
                self->f0x60_8 = v5;
                v6 = 0;
                v7 = v5;
            } else {
                self->f0x54_32 = (uint8_t)sub_140276750(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1);
                self->f0x58_32 = (uint8_t)sub_140276770(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1);
                v6 = sub_140276790(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1);
                v7 = self->f0x60_8 & 0xfe;
            }
            self->f0x5c_32 = v6;
            self->f0x60_8 = (uint8_t)sub_145146e40(((void *)(*(uint64_u *)(v1->f0x8_64 + 80))), 1) | v7;
            if (__builtin_expect(!!(*(uint64_u *)(v1->f0x8_64 + 80) != 0), 0)) {
                self->f0x64_8 = self->f0x64_8 & 0xfb;
            }
        }
    }
    if (__builtin_expect(!!(a2 != 3), 0)) {
        if (a2 != 0) {
            return (uint8_t)a2;
        }
        self->f0x40_32 = 0;
        v8 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(*(uint64_u *)(self->f0x8_64 + 8))), 0x66492d96, 0, 1);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = (uint8_t)sub_140276940(v8);
            v10 = sub_140276970(v8);
        } else {
            v9 = 0;
            v10 = 0;
        }
        if (__builtin_expect(!!(v9 != 0 || (uint8_t)v10 != 0), 1)) {
            v11 = (uint32_t)v10;
        } else {
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        return ((struct class_146401690 *)(self))->sub_145146de0(v11);
    }
    v12 = (uint64_t)self->vt->vf10;
    if (__builtin_expect(!!(v12 != (uint64_t)class_146401690__vf10), 0)) {
        v13 = ((fn_t)v12)(self);
    } else {
        v13 = class_146401690__vf10(self);
    }
    if ((uint8_t)v13 == 0) {
        self->f0x44_64 = 0xffffffffffffffff;
        self->f0x4c_32 = 0;
        self->f0x50_8 = self->f0x50_8 & 0xfe;
        self->f0x54_64 = 0xffffffffffffffff;
        self->f0x5c_32 = 0;
        self->f0x60_8 = self->f0x60_8 & 0xfe;
        v13 = 0xffffffffffffffff;
    }
    return v13;
}

int8_t class_146401690::sub_145146da0(int8_t a2)
{
    return this->sub_145146db0((uint8_t)a2);
}

int8_t class_146401690::sub_145146db0(int8_t a2)
{
    return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 64) >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1;
}

int8_t class_146401690__vf10(struct class_146401690 *self)
{
    return self->f0x3c_32 != 0;
}

int32_t class_146401690::sub_145146de0(uint8_t a2)
{
    uint32_t v1;

    v1 = (this->f0x40_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    this->f0x40_32 = v1;
    return v1;
}

void class_146401690::sub_145146df0(int8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)this + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 60;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << ((uint32_t)(uint8_t)a2 & 0x1f))) | (((uint32_t)1 << (a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

uint64_t sub_145146e20(void *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 20)(a1, a2);
}

int8_t sub_145146e40(void *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = *(uint8_t *)(((char *)(a1)) + (v2 << 3) + 176);
    }
    return v1 & 1;
}

void *sub_145146e60(struct class_1462e6510 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_145146e60_32 *v3;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[32];

    local_39 = a2;
    *(ptr_u *)local_30 = &local_38;
    local_38 = 0;
    *(ptr_u *)&local_30[8] = &local_39;
    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = ((struct s_144ff7870_34 *)(*(ptr_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_144ff79b0;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_144ff7970(((struct s_144ff7970_0 *)(v3->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
        v2 = (void *)local_38;
    }
    return v2;
}

uint64_t sub_145146ef0(void *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint8_t v1, v6, v7, v8, v9, v10, v11, v12;
    struct s_145146ef0_33 *v2;
    uint64_t v3, v4;
    void *v5;
    struct s_1451470c0_0 *v13;
    struct s_145146ef0_32 *v14;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    local_40 = 0;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
        if (v1 == 30 || *(uint64_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160) == 0) {
        } else {
            sub_145147110(a1, &local_30);
            v2 = ((struct s_145146ef0_33 *)(*(ptr_u *)local_30));
            while (v2 != NULL) {
                local_38 = 0;
                sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)v2)) + (uint64_t)v2->f0x78_32 * 48 + 128)), a2, &local_38);
                v3 = local_38;
                local_40 = v3;
                if (v3 != 0) {
                    return v3;
                }
                v2 = (struct s_145146ef0_33 *)v2->f0x210_64;
            }
            a4 = (uint32_t)a4;
        }
    }
    if ((uint8_t)a4 != 0) {
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
        v5 = ((char *)(a1)) + v4;
        v6 = *(uint8_t *)(((char *)(v5)) + 24);
        if (__builtin_expect(!!(v6 == 30), 0)) {
            v7 = *(uint8_t *)(((char *)(v5)) + 25);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v5)) + 26);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v5)) + 27);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v5)) + 28);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v5)) + 29);
                            if (v12 == 30) goto L_b5;
                            v8 = v12;
                        }
                    }
                }
            }
        } else {
            v8 = v6;
        }
        v13 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v8 << 3) + 160)));
        if (v13 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_1451470c0(v13, a2, &local_40) != 0), 0)) {
                return local_40;
            }
        }
    }
L_b5:
    v14 = (struct s_145146ef0_32 *)sub_144f124c0(a1, 0);
    if (v14 != NULL) {
        local_38 = 0;
        sub_145147090(((struct s_14003bdc0_0 *)(((char *)((void *)v14)) + (uint64_t)v14->f0x78_32 * 48 + 128)), a2, &local_38);
        v3 = local_38;
        if (v3 != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_145147090(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145147090_32 *v1;
    bool v2;

    v1 = (struct s_145147090_32 *)sub_144e28fc0(a1, a2, 26);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint64_u *)a3 = v1->f0x28_64;
    }
    return v2;
}

int8_t sub_1451470c0(struct s_1451470c0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint8_t local_30[34];

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_30)), ((char *)((void *)a1)) + (uint64_t)a1->f0x18_32 * 48 + 32, 26, a2);
    v1 = *(uint8_t *)&local_30[33];
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint64_u *)a3 = *(uint64_u *)(*(uint64_u *)&local_30[8] + 40);
    }
    return v1 ^ 1;
}

uint64_t sub_145147110(void *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25) << 3) + 160) + 24);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145147140)(v1, a2)));
}

void sub_145147140(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = a1 + 536;
    return;
}

void sub_145147150(struct s_145147150_0 *a1)
{
    uint64_t r8;
    struct s_1402768f0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;
    uint8_t v6, v7, v9, v10, v11, v12, v13;
    struct s_145147150_34 *v8;

    if (__builtin_expect(!!((int8_t)a1->f0xa9d_8 < 0), 1)) {
        v1 = (struct s_1402768f0_0 *)a1->f0x40_64;
        if (v1 != NULL) {
            v2 = a1->f0xa00_32;
            if (__builtin_expect(!!(v2 != 0), 0)) {
                sub_1402768f0(v1, v2, (uint32_t)(uint8_t)sub_1453a5a60(a1) + 1);
                r8 = __clobbered_r8;
            }
        }
    }
    if (__builtin_expect(!!((a1->f0xa9e_8 & 1) == 0), 1)) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x378_64 + 464) + 8);
    v5 = ((char *)(v4)) + v3;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    v9 = *(uint8_t *)(((char *)(v5)) + 25);
    if (v9 != 30) {
        v7 = v9;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    v10 = *(uint8_t *)(((char *)(v5)) + 26);
    if (v10 != 30) {
        v7 = v10;
        v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 == NULL) {
            return;
        }
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    v11 = *(uint8_t *)(((char *)(v5)) + 27);
    if (v11 != 30) {
        v7 = v11;
    } else {
        v12 = *(uint8_t *)(((char *)(v5)) + 28);
        if (v12 != 30) {
            v7 = v12;
        } else {
            v13 = *(uint8_t *)(((char *)(v5)) + 29);
            if (v13 == 30) {
                return;
            }
            v7 = v13;
        }
    }
    v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v7 << 3) + 160)));
    if (v8 != NULL) {
        sub_1402783e0(((struct s_1402783e0_0 *)(a1->f0x6f8_64)), v8->f0x28_64 + 24); return;
    }
    return;
}

uint64_t sub_145147250(struct class_146401200 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    int32_t v3;
    struct s_145147250_32 *v5;
    uint8_t v6;
    struct s_140279120_0 *v7;
    uint8_t local_3e8[964];

    *(uint32_u *)&local_3e8[16] = 0;
    *(uint128_t *)local_3e8 = 0;
    *(uint8_t *)&local_3e8[20] = 1;
    *(uint128_u *)&local_3e8[24] = 0;
    *(uint32_u *)&local_3e8[40] = 0;
    *(uint8_t *)&local_3e8[44] = 1;
    *(uint128_t *)&local_3e8[48] = 0;
    *(uint32_u *)&local_3e8[64] = 0;
    *(uint8_t *)&local_3e8[68] = 1;
    *(uint128_u *)&local_3e8[72] = 0;
    *(uint32_u *)&local_3e8[88] = 0;
    *(uint8_t *)&local_3e8[92] = 1;
    *(uint128_t *)&local_3e8[96] = 0;
    *(uint32_u *)&local_3e8[112] = 0;
    *(uint8_t *)&local_3e8[116] = 1;
    *(uint32_u *)&local_3e8[136] = 0;
    *(uint128_u *)&local_3e8[120] = 0;
    *(uint8_t *)&local_3e8[140] = 1;
    *(uint32_u *)&local_3e8[160] = 0;
    *(uint128_t *)&local_3e8[144] = 0;
    *(uint8_t *)&local_3e8[164] = 1;
    *(uint128_u *)&local_3e8[168] = 0;
    *(uint32_u *)&local_3e8[184] = 0;
    *(uint8_t *)&local_3e8[188] = 1;
    *(uint128_t *)&local_3e8[192] = 0;
    *(uint32_u *)&local_3e8[208] = 0;
    *(uint8_t *)&local_3e8[212] = 1;
    *(uint128_u *)&local_3e8[216] = 0;
    *(uint32_u *)&local_3e8[232] = 0;
    *(uint8_t *)&local_3e8[236] = 1;
    *(uint128_t *)&local_3e8[240] = 0;
    *(uint32_u *)&local_3e8[256] = 0;
    *(uint8_t *)&local_3e8[260] = 1;
    *(uint32_u *)&local_3e8[280] = 0;
    *(uint128_u *)&local_3e8[264] = 0;
    *(uint8_t *)&local_3e8[284] = 1;
    *(uint32_u *)&local_3e8[304] = 0;
    *(uint128_t *)&local_3e8[288] = 0;
    *(uint8_t *)&local_3e8[308] = 1;
    *(uint32_u *)&local_3e8[328] = 0;
    *(uint128_u *)&local_3e8[312] = 0;
    *(uint8_t *)&local_3e8[332] = 1;
    *(uint32_u *)&local_3e8[352] = 0;
    *(uint128_t *)&local_3e8[336] = 0;
    *(uint8_t *)&local_3e8[356] = 1;
    *(uint32_u *)&local_3e8[376] = 0;
    *(uint128_u *)&local_3e8[360] = 0;
    *(uint8_t *)&local_3e8[380] = 1;
    *(uint32_u *)&local_3e8[400] = 0;
    *(uint128_t *)&local_3e8[384] = 0;
    *(uint8_t *)&local_3e8[404] = 1;
    *(uint32_u *)&local_3e8[424] = 0;
    *(uint128_u *)&local_3e8[408] = 0;
    *(uint8_t *)&local_3e8[428] = 1;
    *(uint32_u *)&local_3e8[448] = 0;
    *(uint128_t *)&local_3e8[432] = 0;
    *(uint8_t *)&local_3e8[452] = 1;
    *(uint32_u *)&local_3e8[472] = 0;
    *(uint128_u *)&local_3e8[456] = 0;
    *(uint8_t *)&local_3e8[476] = 1;
    *(uint32_u *)&local_3e8[496] = 0;
    *(uint128_t *)&local_3e8[480] = 0;
    *(uint8_t *)&local_3e8[500] = 1;
    *(uint32_u *)&local_3e8[520] = 0;
    *(uint128_u *)&local_3e8[504] = 0;
    *(uint8_t *)&local_3e8[524] = 1;
    *(uint32_u *)&local_3e8[544] = 0;
    *(uint128_t *)&local_3e8[528] = 0;
    *(uint8_t *)&local_3e8[548] = 1;
    *(uint32_u *)&local_3e8[568] = 0;
    *(uint128_u *)&local_3e8[552] = 0;
    *(uint8_t *)&local_3e8[572] = 1;
    *(uint32_u *)&local_3e8[592] = 0;
    *(uint128_t *)&local_3e8[576] = 0;
    *(uint8_t *)&local_3e8[596] = 1;
    *(uint32_u *)&local_3e8[616] = 0;
    *(uint128_u *)&local_3e8[600] = 0;
    *(uint8_t *)&local_3e8[620] = 1;
    *(uint32_u *)&local_3e8[640] = 0;
    *(uint128_t *)&local_3e8[624] = 0;
    *(uint8_t *)&local_3e8[644] = 1;
    *(uint32_u *)&local_3e8[664] = 0;
    *(uint128_u *)&local_3e8[648] = 0;
    *(uint8_t *)&local_3e8[668] = 1;
    *(uint32_u *)&local_3e8[688] = 0;
    *(uint128_t *)&local_3e8[672] = 0;
    *(uint8_t *)&local_3e8[692] = 1;
    *(uint32_u *)&local_3e8[712] = 0;
    *(uint128_u *)&local_3e8[696] = 0;
    *(uint8_t *)&local_3e8[716] = 1;
    *(uint32_u *)&local_3e8[736] = 0;
    *(uint128_t *)&local_3e8[720] = 0;
    *(uint8_t *)&local_3e8[740] = 1;
    *(uint32_u *)&local_3e8[760] = 0;
    *(uint128_u *)&local_3e8[744] = 0;
    *(uint8_t *)&local_3e8[764] = 1;
    *(uint32_u *)&local_3e8[784] = 0;
    *(uint128_t *)&local_3e8[768] = 0;
    *(uint8_t *)&local_3e8[788] = 1;
    *(uint32_u *)&local_3e8[808] = 0;
    *(uint128_u *)&local_3e8[792] = 0;
    *(uint8_t *)&local_3e8[812] = 1;
    *(uint32_u *)&local_3e8[832] = 0;
    *(uint128_t *)&local_3e8[816] = 0;
    *(uint8_t *)&local_3e8[836] = 1;
    *(uint32_u *)&local_3e8[856] = 0;
    *(uint128_u *)&local_3e8[840] = 0;
    *(uint8_t *)&local_3e8[860] = 1;
    *(uint32_u *)&local_3e8[880] = 0;
    *(uint128_t *)&local_3e8[864] = 0;
    *(uint8_t *)&local_3e8[884] = 1;
    *(uint32_u *)&local_3e8[904] = 0;
    *(uint128_u *)&local_3e8[888] = 0;
    *(uint8_t *)&local_3e8[908] = 1;
    *(uint32_u *)&local_3e8[928] = 0;
    *(uint128_t *)&local_3e8[912] = 0;
    *(uint8_t *)&local_3e8[932] = 1;
    *(uint32_u *)&local_3e8[952] = 0;
    *(uint128_u *)&local_3e8[936] = 0;
    *(uint8_t *)&local_3e8[956] = 1;
    *(uint32_u *)&local_3e8[960] = 0;
    v1 = a1->f0x20_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_145147250_32 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
        if (v5->f0x48_16 != 14) goto continue_b5;
        v6 = v5->f0xa9e_8;
        if (((((v6 & 2) == 0) | ~v6) & 1) != 0) goto continue_b5;
        v7 = (struct s_140279120_0 *)v5->f0x6f8_64;
        if (v7 != NULL) {
            sub_140279120(v7, ((struct s_140279120_1 *)(local_3e8)));
            v4 = a1->f0x20_16;
            v3 = v3 + 1;
        }
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v4);
    if (v3 >= 2 && *(int32_u *)&local_3e8[960] >= 2) {
        v4 = sub_145148380(((void *)(a1->f0x8_64)), ((uint64_t)(local_3e8)));
    }
    return v4;
}

void class_146401850__vf8(struct class_146401850 *self, uint32_t a2)
{
    uint64_t v1, v4, v9, v10, v11, v12;
    int32_t v2, v13, v14;
    struct s_145147680_35 *v3;
    uint8_t v5;
    struct s_145147680_33 *v6;
    struct s_144f82240_0 *v7;
    void *v8, *v16, *v17;
    uint128_t v15;

    *(uint8_t *)(((char *)((void *)self)) + (int8_t)a2 + 24) = 0;
    v1 = self->f0xf0_64;
    if (__builtin_expect(!!(v1 != 0 && self->f0xf8_8 == (uint8_t)a2), 0)) {
        v2 = self->f0xfc_32;
        self->f0xfc_32 = v2 - 1;
        if (v2 <= 1) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbcf98));
            sub_1455060a0(v3, ((void *)(v1)));
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, ((void *)(v1)));
            }
            self->f0xf0_64 = 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)((struct class_146401850 *)(self))->sub_14529be30((uint8_t)a2) != 0), 1)) {
        sub_145147a20(self, (uint8_t)a2);
        v4 = sub_144db7870(((void *)(*(uint64_u *)(self->f0x8_64 + 8))));
        v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (__builtin_expect(!!(v5 != 255), 1)) {
            v6 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16)));
            if (v6 != NULL) {
                v7 = (struct s_144f82240_0 *)v6->f0x20_64;
                if (__builtin_expect(!!(self->f0x164_8 != 254), 0)) {
                    sub_144f82240(v7, 0x2deefadde0e664df, self->f0x150_32, 2);
                    sub_144f82240(((struct s_1400716e0_0 *)(v6->f0x20_64)), 0x2deefaddd81afac0, self->f0x150_32, 2);
                } else {
                    sub_145147b60(v7, 0x2deefadde0e664df, 2);
                    sub_145147b60(((struct s_1400716e0_0 *)(v6->f0x20_64)), 0x2deefaddd81afac0, 2);
                }
            }
        }
        v8 = (void *)(uint64_t)self->vt;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(self->f0x8_64 + 160) + 48) == 3), 1)) {
            v9 = *(uint64_u *)(((char *)(v8)) + 80);
            if (__builtin_expect(!!(v9 != (uint64_t)class_146401850__vf10), 0)) {
                v10 = ((fn_t)v9)(self);
                v8 = (void *)(uint64_t)self->vt;
            } else {
                v10 = class_146401850__vf10(self);
            }
            if (__builtin_expect(!!((uint8_t)v10 != (self->f0x188_8 & 1)), 0)) {
                ((fn_t)*(uint64_u *)(((char *)(v8)) + 80))(self);
                v8 = (void *)(uint64_t)self->vt;
            }
        }
        v11 = *(uint64_u *)(((char *)(v8)) + 80);
        if (v11 != (uint64_t)class_146401850__vf10) {
            v12 = ((fn_t)v11)(self);
        } else {
            v12 = class_146401850__vf10(self);
        }
        if (__builtin_expect(!!((uint8_t)v12 != 0), 0)) {
            v13 = self->f0x160_32;
            v14 = self->f0x15c_32;
            if (__builtin_expect(!!(!(((v13 == 3) & (v14 > 0)) != 0)), 1)) {
                if (v14 != 3) goto L_b16;
                if (__builtin_expect(!!(v13 > 0), 1)) {
                    ((void (*)(FD_ANYARGS))sub_1451d3220)(self, 0,   &v15);
                } else {
                    ((void (*)(FD_ANYARGS))sub_1451d31d0)(self,   &v15);
                }
            } else {
                self->f0x160_32 = 0;
                if (v14 != 3) goto L_b16;
                ((void (*)(FD_ANYARGS))sub_1451d31d0)(self,   &v15);
            }
            if (0.0f >= as_f32((uint32_t)v15)) {
                v16 = ((char *)((void *)self)) + 348;
                *(uint32_u *)v16 = 0;
            }
        } else {
            if (self->f0x15c_32 == 3) {
                self->f0x15c_32 = 0;
            }
            if (self->f0x160_32 == 3) {
                v17 = ((char *)((void *)self)) + 352;
                *(uint32_u *)v17 = 0;
            }
        }
    L_b16:
        if (__builtin_expect(!!((uint8_t)a2 == 3 && self->f0x168_32 == 3 && self->f0x165_8 == 0), 0)) {
            ((struct class_146401850 *)(self))->sub_1411f9050(3);
        }
        ((struct class_146401850 *)(self))->sub_145147940(a2);
    }
    if (self->f0x165_8 == (uint8_t)a2) {
        self->f0x168_32 = 0;
    }
    return;
}

void class_146401850::sub_145147940(uint32_t a2)
{
    struct s_145147940_33 *v1;
    uint64_t v2;
    struct s_1452dfd90_0 *v3;

    if (__builtin_expect(!!(this->f0x20_32 != 2), 0)) {
        v1 = (struct s_145147940_33 *)sub_144e688c0(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156));
        if (v1 != NULL) {
            v2 = sub_144eda750(((struct s_140004b40_0 *)(v1->f0x1b0_64)), (uint8_t)a2);
            if (v2 == *(uint64_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x20_32 << 4) + 304)) {
                VCALL(v1, 36)(v1, this->f0x148_64, a2);
            }
        }
    }
    if (this->f0x148_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)this->f0x148_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)this)) + 328);
        }
        this->f0x148_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    this->f0x20_32 = 2;
    return;
}

void sub_145147a20(struct class_146401850 *a1, int8_t a2)
{
    struct s_145147a20_33 *v1;
    uint64_t v2, v4;
    void *v3;
    uint128_t v5;
    uint8_t local_39;
    uint8_t local_38[16];

    v1 = (struct s_145147a20_33 *)sub_145306060(((void *)(*(uint64_u *)(a1->f0x8_64 + 8))), (uint8_t)a2);
    *(uint128_t *)local_38 = 0;
    v2 = v1->f0x78_32;
    v3 = ((char *)((void *)v1)) + v2 * 48 + 128;
    sub_145147b30(((struct s_14003bdc0_0 *)(v3)), 0x86416dfd, local_38);
    a1->f0x150_64 = *(uint64_u *)local_38;
    local_39 = 0;
    sub_144e295e0(((struct s_14003bdc0_0 *)(v3)), 0x4da5b59a, &local_39);
    a1->f0x158_8 = local_39;
    v4 = (uint64_t)a1->vt->vf10;
    if (__builtin_expect(!!(v4 != (uint64_t)class_146401850__vf10), 1)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(a1)   == 0) goto L_b2;
        v2 = v1->f0x78_32;
    } else if ((uint8_t)class_146401850__vf10(a1) == 0) goto L_b2;
    if (__builtin_expect(!!((uint8_t)sub_145147b30(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + 128 + v2 * 48)), 0x42eeaa7d, local_38) != 0), 0)) {
        v5 = *(uint128_u *)local_38;
        a1->f0x174_8 = *(uint32_u *)local_38 == 2;
        a1->f0x16c_64 = v_shuffle32x4(v5, v5, 1, 2, 2, 3);
        return;
    }
L_b2:
    a1->f0x16c_64 = 0;
    a1->f0x174_8 = 0;
    return;
}

int8_t sub_145147b30(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144e28fc0(a1, a2, 12)));
    if (v1 != 0) {
        *(uint128_t *)a3 = *(uint128_u *)(v1 + 16);
    }
    return v1 != 0;
}

int32_t sub_145147b60(struct s_145147b60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v20, v23, v24, v25, v28, v29, v31, v38, v40, v41, v42, v43, v44, v45, v47, v48,
        v62, v65, v68;
    struct s_145147b60_33 *v2;
    void *v4, *v35, *v36;
    uint32_t v5, v7, v9, v12, v13, v21, v22, v26, v33, v46, v49, v50, v52, v53, v55, v56, v57, v59, v60,
        v66;
    bool v8, v10, v15, v19, v54, v58, v64, v67, v69, v72;
    int64_t v11, v14, v16, v17, v18, v61, v63, v70, v71;
    struct s_145147b60_34 *v27, *v30, *v39;
    uint16_t v32, v37;
    uint8_t v34, v51;
    uint8_t local_50[16];

    *(uint32_u *)&local_50[12] = a3;
    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = ((char *)((void *)v2)) + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            v6 = v5;
            if ((v5 & 0x10000ff) == 0) {
                v7 = atomic_cas32((uint64_t)a1, v5, v5 | 0x1000000);
                v8 = v5 == v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = atomic_cas32((uint64_t)a1, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = a1->f0x10_64;
                v12 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_50 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                        if (__builtin_expect(!!((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, local_50) != 0), 1)) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_50 != (uint64_t)v17);
                v5 = v6;
            }
        }
        a1->f0x20_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        a1->f0x18_64 = v20;
    }
    if (a2 == 0) {
        v21 = 0;
    } else {
        v22 = a1->f0x28_32;
        if (v22 == 0) {
            v21 = 0;
        } else {
            v23 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
            v25 = a1->f0x30_64;
            v24 = ((v23 >> 47) ^ v23 ^ 5) * 0x9ddfea08eb382d69;
            v26 = v22 - 1;
            v27 = (struct s_145147b60_34 *)(v25 + ((uint64_t)((((uint32_t)(v24 >> 47) ^ (uint32_t)v24) * 0xeb382d69) & v26) << 4));
            v28 = *(uint64_u *)v27;
            if (v28 == 0) {
                v21 = 0;
            } else {
                v29 = v28;
                v30 = v27;
                do {
                    if (v29 != a2) goto continue_145147d7f;
                    v31 = v30->f0x8_64;
                    if ((v31 & 0x3c00000000000000) != 0x1400000000000000) goto continue_145147d7f;
                    if (__builtin_expect(!!((uint16_t)(v31 >> 26) != 0), 0)) {
                        v32 = v31 >> 42;
                        v30->f0x8_64 = (v31 & 0x17ffffffffffffff) | 0x4000000000000000;
                        if ((uint16_t)(v31 >> 42) == 0xffff) {
                            v33 = *(uint32_u *)&local_50[12];
                            v34 = 0;
                        } else {
                            v33 = *(uint32_u *)&local_50[12];
                            if (a1->f0x50_32 == 0) {
                                v34 = 0;
                            } else {
                                v35 = (void *)a1->f0x68_64;
                                v34 = 0;
                                do {
                                    v36 = ((char *)(v35)) + ((uint32_t)v32 << 4);
                                    v37 = *(uint16_u *)(((char *)(v36)) + 8);
                                    v34 = v34 | *(uint8_t *)(*(uint64_u *)v36 + 16);
                                    v32 = v37;
                                } while (v32 != 0xffff);
                            }
                        }
                        sub_144f82a00(((struct s_144f82a00_0 *)(a1)), a2, v33, 5, v34);
                        v38 = 0;
                    } else {
                        for (;;) {
                            if (v28 != a2 || (v27->f0x8_64 & 0x3c00000000000000) != 0x1400000000000000) goto continue_145147dcc;
                            v39 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v27 - v25 + 16) >> 4)) << 4));
                            v40 = *(uint64_u *)v39;
                            if (__builtin_expect(!!(v40 == 0), 0)) {
                                v38 = 0;
                            } else {
                                v41 = v22;
                                do {
                                    v42 = (v39->f0x8_64 >> 58) & 0xf;
                                    v43 = (uint32_t)v41;
                                    v44 = ((v40 + 0x651e95c4d06fbfb1) ^ v42) * 0x9ddfea08eb382d69;
                                    v45 = ((v44 >> 47) ^ (v42 ^ v44)) * 0x9ddfea08eb382d69;
                                    v46 = v41 - 1;
                                    v47 = ((uint64_t)((((uint32_t)(v45 >> 47) ^ (uint32_t)v45) * 0xeb382d69) & v46) << 4) + v25;
                                    v48 = (((uint64_t)v27 < v47 ? v43 : 0) << 4) + (uint64_t)v27 - v47;
                                    v38 = v48 >> 4;
                                    if (__builtin_expect(!!((uint32_t)(v48 >> 4) < (uint32_t)(((((uint64_t)v39 >= v47 ? 0 : v43) << 4) + (uint64_t)v39 - v47) >> 4)), 0)) {
                                        *(uint128_u *)v27 = *(uint128_u *)v39;
                                        v49 = a1->f0x28_32;
                                        v25 = a1->f0x30_64;
                                        v50 = v49 - 1;
                                        v41 = v49;
                                        v27 = v39;
                                    } else {
                                        v50 = v46;
                                    }
                                    v39 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v50 & (uint32_t)(((uint64_t)v39 - v25 + 16) >> 4)) << 4));
                                    v40 = *(uint64_u *)v39;
                                } while (v40 != 0);
                            }
                            *(uint128_u *)v27 = 0;
                            a1->f0x2c_32 = a1->f0x2c_32 - 1;
                            break;
                        continue_145147dcc:
                            v27 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v27 - v25 + 16) >> 4)) << 4));
                            v28 = *(uint64_u *)v27;
                            if (v28 == 0) {
                                v38 = 0;
                                break;
                            }
                        }
                        sub_140276920(((char *)((void *)a1)) + 56, ((void *)(((uint32_t)v31 & 0x3ffffff) + a1->f0x48_64)), v31, 5);
                    }
                    v21 = (v38 & 0xffffffffffffff00) | 1;
                    goto L_b45;
                continue_145147d7f:
                    v30 = (struct s_145147b60_34 *)(v25 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v30 - v25 + 16) >> 4)) << 4));
                    v29 = *(uint64_u *)v30;
                } while (v29 != 0);
                v21 = 0;
            }
        }
    }
L_b45:
    v51 = a1->f0x20_8;
    a1->f0x20_8 = v51 - 1;
    if (__builtin_expect(!!(v51 != 1), 1)) {
        return v21;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v52 = a1->f0x0_32;
    for (;;) {
        v53 = atomic_cas32((uint64_t)a1, v52, v52 & 0xfeffffff);
        v54 = v52 == v53;
        v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
        if (v52 != v53) {
            v52 = v55;
        } else {
            break;
        }
    }
    if ((v55 & 0xff0000) == 0) {
        if ((v55 & 0xff00) == 0) {
            return v21;
        }
        v56 = a1->f0x0_32;
        for (;;) {
            v57 = atomic_cas32((uint64_t)a1, v56, v56 & 0xffff00ff);
            v58 = v56 == v57;
            v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
            if (v56 != v57) {
                v56 = v59;
            } else {
                break;
            }
        }
        v60 = (v59 >> 8) & 0xff;
        if (v60 == 0) {
            return v21;
        }
        v61 = a1->f0x8_64;
        v62 = (uint64_t)v60 << 32;
        *(uint64_u *)local_50 = v61;
        for (;;) {
            if (v61 < 0) {
                if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 8, v60, local_50) != 0) break;
                v61 = *(uint64_u *)local_50;
            } else {
                v63 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v61, v61 + v62);
                v64 = v61 == v63;
                v61 = v64 ? v61 : v63;
                if (*(uint64_u *)local_50 == (uint64_t)v61) break;
                *(uint64_u *)local_50 = v61;
            }
        }
    } else {
        v65 = v55 & 0xfeffffff;
        do {
            if (((uint32_t)v65 & 0xff0000) == 0) {
                return v21;
            }
            v66 = atomic_cas32((uint64_t)a1, (uint32_t)v65, (uint32_t)(v65 - 0x10000));
            v67 = (uint32_t)v65 == v66;
            v68 = v67 ? (uint64_t)(uint32_t)v65 : (uint64_t)v66;
            v69 = (uint32_t)v65 != v66;
            if (v69) {
                v65 = v68;
            } else {
                v70 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_50 = v70;
                    for (;;) {
                        if (v70 > -1) {
                            v71 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v70, (uint64_t)(v70 + 4294967296));
                            v72 = v70 == v71;
                            v70 = v72 ? v70 : v71;
                            if (*(uint64_u *)local_50 == (uint64_t)v70) goto break_b61;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(((char *)((void *)a1)) + 16, 1, local_50) != 0) goto break_b61;
                        v70 = *(uint64_u *)local_50;
                    }
                }
            }
        break_b61:;
        } while (v69);
    }
    return v21;
}

void class_146721410::vf18()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v10, *v12, *v17, *v18, *v20, *v25, *v26, *v28, *v33;
    uint64_t v7, v8, v9, v13, v14, v21, v22, v29, v30;
    uint32_t v11, v16, v19, v24, v27, v32;
    struct s_145148110_33 *v15;
    struct s_145148110_34 *v23;
    struct s_145148110_32 *v31;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 848;
    v2 = ((char *)((void *)this)) + 856;
    v3 = ((char *)((void *)this)) + 824;
    v4 = ((char *)((void *)this)) + 832;
    v5 = ((char *)((void *)this)) + 808;
    v6 = ((char *)((void *)this)) + 816;
    v7 = 0;
    do {
        v8 = (uint64_t)this + v7 + 1122;
        if (*(uint8_t *)v8 == 0) goto continue_b2;
        if (__builtin_expect(!!(v7 > 3), 1)) {
            sub_140a63270(((char *)((void *)this)) + (v7 << 3) + 760);
        } else {
            local_60 = (uint64_t)this;
            switch ((uint64_t)(uint32_t)v7) {
            case 0:
                sub_140a63270(v1);
                sub_140a63270(v2);
                v9 = v7 << 4;
                v10 = ((char *)((void *)this)) + v9;
                v11 = *(uint32_u *)(((char *)(v10)) + 876);
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = *(ptr_u *)(((char *)(v10)) + 880);
                    v13 = (uint64_t)v11 << 3;
                    v14 = 0;
                    do {
                        v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                        if (v15 == NULL) goto continue_b18;
                        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                        if (__builtin_expect(!!(v16 == 1), 0)) {
                            local_50 = v13;
                            v17 = (void *)v15->f0x0_64;
                            local_48 = v9;
                            local_58 = (uint64_t)v12;
                            VTCALL(v17, 0)(v15, 1, v17, v12);
                        }
                    continue_b18:
                        v14 = v14 + 8;
                    } while (v13 != v14);
                }
                break;
            case 1:
                sub_140a63270(v3);
                sub_140a63270(v4);
                v9 = v7 << 4;
                v18 = ((char *)((void *)this)) + v9;
                v19 = *(uint32_u *)(((char *)(v18)) + 876);
                if (__builtin_expect(!!(v19 != 0), 0)) {
                    v20 = *(ptr_u *)(((char *)(v18)) + 880);
                    v21 = (uint64_t)v19 << 3;
                    v22 = 0;
                    do {
                        v23 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v20)) + v22)));
                        if (v23 == NULL) goto continue_b24;
                        v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
                        if (v24 == 1) {
                            local_50 = v21;
                            v25 = (void *)v23->f0x0_64;
                            local_48 = v9;
                            local_58 = (uint64_t)v20;
                            VTCALL(v25, 0)(v23, 1, v25, v20);
                        }
                    continue_b24:
                        v22 = v22 + 8;
                    } while (v21 != v22);
                }
                break;
            case 2:
                sub_140a63270(v5);
                v9 = v7 << 4;
                v26 = ((char *)((void *)this)) + v9;
                v27 = *(uint32_u *)(((char *)(v26)) + 876);
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = *(ptr_u *)(((char *)(v26)) + 880);
                    v29 = (uint64_t)v27 << 3;
                    v30 = 0;
                    do {
                        v31 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v28)) + v30)));
                        if (v31 == NULL) goto continue_b12;
                        v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        if (__builtin_expect(!!(v32 == 1), 0)) {
                            local_50 = v29;
                            v33 = (void *)v31->f0x0_64;
                            local_48 = v9;
                            local_58 = (uint64_t)v28;
                            VTCALL(v33, 0)(v31, 1, v33, v28);
                        }
                    continue_b12:
                        v30 = v30 + 8;
                    } while (v29 != v30);
                }
                break;
            case 3:
                sub_140a63270(v6);
                goto L_b27;
            default:
                __unreachable();
            }
            *(uint32_u *)(((char *)((void *)this)) + v9 + 876) = 0;
        }
    L_b27:
        *(uint8_t *)v8 = 0;
    continue_b2:
        v7 = v7 + 1;
    } while (v7 != 6);
    return;
}

uint64_t sub_145148380(void *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    void *v1, *v13, *v20, *v33, *v47;
    uint8_t v2;
    int32_t v3;
    uint64_t v4, v5, v8, v9, v10, v12, v14, v16, v17, v18, v22, v23, v27, v29, v30, v32, v34, v44, v45,
        v46, v48, v50, v51, v52, v53;
    uint32_t v6, v7, v11, v15, v21, v24, v25, v26, v31;
    uint128_t v19, v28, v35, v36, v37, v38, v39, v40, v41, v42, v43, v49;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    *(uint64_u *)&local_e8[16] = a2;
    v1 = (void *)sub_144db7870(a1);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v2 == 255) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)&local_e8[24] = *(uint64_u *)(((char *)(v1)) + 32);
    v3 = *(uint32_u *)(*(uint64_u *)&local_e8[16] + 960);
    v4 = (int64_t)v3 << 4;
    __chkstk();
    v5 = (uint64_t)local_128 - v4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v6 = 0;
        v7 = 0xffffffff;
    } else {
        v8 = (uint64_t)(uint32_t)v3 << 4;
        v9 = 0;
        do {
            v10 = v5 + v9;
            *(uint64_u *)v10 = 4;
            *(uint8_t *)(v10 + 12) = 0;
            v9 = v9 + 16;
        } while (v8 != v9);
        if (v3 == 1) {
            v11 = v3;
            goto L_b19;
        }
        v6 = v3;
        v7 = v3 - 1;
    }
    *(uint32_u *)&local_108[28] = v6;
    v12 = 0;
    v13 = (void *)(*(uint64_u *)&local_e8[16] + 44);
    v14 = v5 + 28;
    v15 = 1;
    do {
        v16 = v12 + 1;
        if (v16 >= (uint32_t)v3) goto continue_b17;
        v17 = v5 + (v12 << 4);
        v18 = *(uint64_u *)&local_e8[16] + v12 * 24;
        v19 = *(uint64_u *)v18;
        v20 = v13;
        v21 = v15;
        v22 = v14;
        do {
            if ((~v_sext32to64x2((uint64_t)v_eq32x4(v19, (uint128_t)*(uint64_u *)(((char *)(v20)) - 20))) & v_eq32x4(xmm0, xmm0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || *(uint8_t *)(v18 + 20) != *(uint8_t *)v20 || *(uint32_u *)(v18 + 16) != *(uint32_u *)(((char *)(v20)) - 4) || *(uint8_t *)(v17 + 12) != 0) goto continue_1451484bb;
            v23 = v17 + 4;
            v24 = *(uint32_u *)v23;
            if (v24 != *(uint32_u *)v17) {
                *(uint64_u *)&local_128[8] = v24;
                *(uint32_u *)v23 = (uint32_t)*(uint64_u *)&local_128[8] + 1;
                *(uint8_t *)(v17 + *(uint64_u *)&local_128[8] + 8) = v21;
                *(uint8_t *)v22 = 1;
            }
        continue_1451484bb:
            v25 = v21 + 1;
            v20 = ((char *)(v20)) + 24;
            v21 = v25;
            v22 = v22 + 16;
        } while ((uint32_t)v3 != v21);
    continue_b17:
        v12 = v16;
        v13 = ((char *)(v13)) + 24;
        v14 = v14 + 16;
        v15 = v15 + 1;
    } while (v12 != v7);
    v26 = *(uint32_u *)&local_108[28];
    if (v26 == 0) {
        return v26;
    }
    v11 = v26;
L_b19:
    v27 = v11;
    v28 = v_eq32x4(xmm10, xmm10);
    v29 = 0;
    v30 = v5 + 8;
    do {
        v31 = *(uint32_u *)(v5 + (v29 << 4) + 4);
        if (v31 == 0) break;
        v32 = *(uint64_u *)&local_e8[16] + v29 * 24;
        if (*(uint8_t *)(v32 + 20) != 1) {
            *(uint64_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0x3f80000000000000;
            local_118 = u128(0x3f80000000000000, 0x0);
            v33 = (void *)(v32 + 8);
            if ((uint8_t)sub_14508e510(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)v33, local_108) == 0) goto continue_b40;
            v34 = 0;
            v35 = *(uint128_t *)local_108;
            do {
                if ((uint8_t)sub_14508e510(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v30 + v34) * 24 + 8), &local_118) != 0) {
                    v36 = local_118;
                    v37 = (uint32_t)v35;
                    v38 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v39 = v_shuffle32x4(v38, v36, 0, 5, 2, 7);
                    v40 = v_shuffle32x4(v38, v36, 4, 1, 2, 7);
                    v35 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v40, v40, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v36, v38, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v39, v39, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v36))));
                }
                v34 = v34 + 1;
            } while (v31 != v34);
            if ((~v_fcmp_olt32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v28 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b40;
            v41 = v_fmul32x4(v35, v35);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if ((~(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v43), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v43))) & v28) == 0) goto continue_b40;
            v44 = *(uint64_u *)v33;
            *(uint128_t *)local_e8 = v35;
            sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v44, local_e8, 2);
            v45 = 0;
            do {
                v46 = *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v30 + v45) * 24 + 8);
                *(uint128_t *)local_e8 = v35;
                sub_144f64ca0(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v46, local_e8, 2);
                v45 = v45 + 1;
            } while (v31 != v45);
        } else {
            *(uint128_t *)local_108 = 0;
            local_118 = 0;
            v47 = (void *)(v32 + 8);
            if ((uint8_t)sub_144ee3e10(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)v47, local_108) == 0) goto continue_b40;
            v48 = 0;
            v49 = *(uint128_t *)local_108;
            do {
                if ((uint8_t)sub_144ee3e10(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v30 + v48) * 24 + 8), &local_118) != 0) {
                    v49 = v_fadd32x4(v49, local_118);
                }
                v48 = v48 + 1;
            } while (v31 != v48);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto continue_b40;
            v50 = *(uint64_u *)v47;
            *(uint128_t *)local_e8 = v49;
            sub_144ff9810(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v50, local_e8, 2);
            v51 = 0;
            for (;;) {
                v52 = *(uint64_u *)(*(uint64_u *)&local_e8[16] + (uint64_t)*(uint8_t *)(v30 + v51) * 24 + 8);
                *(uint128_t *)local_e8 = v49;
                sub_144ff9810(((struct s_1400716e0_0 *)(*(uint64_u *)&local_e8[24])), v52, local_e8, 2);
                v51 = v51 + 1;
                if (v31 == v51) break;
            }
        }
    continue_b40:
        v29 = v29 + 1;
        v30 = v30 + 16;
    } while (v29 != v27);
    v53 = v27 << 4;
    v1 = NULL;
    do {
        *(uint64_u *)(((char *)(v1)) + v5) = 4;
        v1 = ((char *)(v1)) + 16;
    } while (v53 != (uint64_t)v1);
    return (uint64_t)v1;
}
