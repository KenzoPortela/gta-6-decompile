#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/camera/camera_1405e8cb0.h"
#include "americas/src/sub_story/game/camera/camera_1405e8d20.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140a1fec0.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f81f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141b50bd0.h"
#include "americas/src/sub_story/game/audio/audio_141cbd830.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/script/script_141df58e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_142de5b40.h"
#include "americas/src/sub_story/game/camera/camera_143210dd0.h"
#include "americas/src/sub_story/game/camera/camera_143219310.h"
#include "americas/src/sub_story/game/camera/camera_1432193a0.h"
#include "americas/src/sub_story/game/camera/camera_143219430.h"
#include "americas/src/sub_story/game/camera/camera_1432194e0.h"
#include "americas/src/sub_story/game/camera/camera_143219590.h"
#include "americas/src/sub_story/game/camera/camera_143219f40.h"
#include "americas/src/sub_story/game/camera/camera_14321c0e0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc300.h"
#include "americas/src/sub_story/game/stats/stats_143ddc310.h"
#include "americas/src/sub_story/game/stats/stats_143ddc320.h"
#include "americas/src/sub_story/game/network/network_143ddd1a0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/camera/camera_14416ca40.h"
#include "americas/src/sub_story/game/network/network_1441f90c0.h"
#include "americas/src/sub_story/game/network/network_1441f90e0.h"
#include "americas/src/sub_story/game/network/network_1441f9100.h"
#include "americas/src/sub_story/game/network/network_1441f9120.h"
#include "americas/src/sub_story/game/network/network_1441f92a0.h"
#include "americas/src/sub_story/game/network/network_1441f9520.h"
#include "americas/src/sub_story/game/network/network_1441f95a0.h"
#include "americas/src/sub_story/game/network/network_1441f9630.h"
#include "americas/src/sub_story/game/network/network_1441f9750.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/network/network_1441fa5c0.h"
#include "americas/src/sub_story/game/camera/camera_14420f4e0.h"
#include "americas/src/sub_story/game/camera/camera_14420fc90.h"
#include "americas/src/sub_story/game/camera/camera_14420fdc0.h"
#include "americas/src/sub_story/game/camera/camera_144210040.h"
#include "americas/src/sub_story/game/camera/camera_1442102c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/camera/camera_144a2a750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"
#include "americas/src/sub_story/game/animation/animation_145b57ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3030.h"
#include "americas/src/sub_story/game/camera/camera_145d405a0.h"

void class_1463daef0__ctor(struct class_1463daef0 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463daef0_vtbl *)((void *)&g_1463daef0));
        self->f0x8_64 = 0;
        self->f0x10_64 = 0xbf800000bf800000;
        self->f0x18_32 = 0;
        self->f0x1d_8 = 0;
    }
    return;
}

void sub_1432119d0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148013260))); return;
}

struct class_1463daef0 *class_1463daef0::deleting_dtor(uint64_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463daef0_vtbl *)((void *)&g_1463daef0));
    if (__builtin_expect(!!(this->f0x1d_8 == 1), 0)) {
        v1 = this->f0xc_32;
        sub_1456d93e0(0, v1, this->f0x10_32, this->f0x18_32, this->f0x1c_8);
        sub_143ddc310();
        this->f0x1d_8 = 0;
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1463daef0::vf4(struct class_1463daef0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463daef0_vtbl *)((void *)&g_1463daef0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        a2->f0x16_64 = this->f0x16_64;
    }
    return;
}

void class_1463dada0__ctor(struct class_1463dada0 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dada0_vtbl *)((void *)&g_1463dada0));
        self->f0x8_64 = 0;
    }
    return;
}

void sub_143211a90(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_1480131c0))); return;
}

struct class_1463dada0 *class_1463dada0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t local_18[8];

    this->vt = ((struct class_1463dada0_vtbl *)((void *)&g_1463dada0));
    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            *(uint32_u *)local_18 = v1;
            *(uint32_u *)&local_18[4] = v2;
            sub_1411e2db0(((struct s_140740e60_36 *)(local_18)));
        }
    }
    this->f0x8_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1463dada0::vf4(struct class_1463dada0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463dada0_vtbl *)((void *)&g_1463dada0));
        a2->f0x8_64 = this->f0x8_64;
    }
    return;
}

void class_1463daec0__ctor(struct class_1463daec0 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463daec0_vtbl *)((void *)&g_1463daec0));
        self->f0x8_16 = 0;
    }
    return;
}

void sub_143211b40(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148013120))); return;
}

struct class_1463daec0 *class_1463daec0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463daec0_vtbl *)((void *)&g_1463daec0));
    if (sub_144e6be00() != 0) {
        if (this->f0x8_8 != 0) {
            sub_143211bf0(((struct s_14117da70_32 *)(sub_144e6be00())), 0);
            this->f0x8_8 = 0;
        }
        if (sub_144e6be00() != 0) {
            if (this->f0x9_8 != 0) {
                sub_143211c20(((struct s_1403e50c0_34 *)(sub_144e6be00())), 0);
                this->f0x9_8 = 0;
            }
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1463daec0::vf4(struct class_1463daec0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463daec0_vtbl *)((void *)&g_1463daec0));
        a2->f0x8_16 = this->f0x8_16;
    }
    return;
}

int32_t sub_143211bf0(struct s_143211bf0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t v2;

    v1 = a1->f0x42c_32;
    if (a2 == 0) {
        v2 = (v1 > 1 ? v1 : 1) - 1;
    } else {
        v2 = v1 + 1;
    }
    a1->f0x42c_32 = v2;
    return v2;
}

int32_t sub_143211c20(struct s_143211c20_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t v2;

    v1 = a1->f0x430_32;
    if (a2 == 0) {
        v2 = (v1 > 1 ? v1 : 1) - 1;
    } else {
        v2 = v1 + 1;
    }
    a1->f0x430_32 = v2;
    return v2;
}

void class_1463dae90__ctor(struct class_1463dae90 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dae90_vtbl *)((void *)&g_1463dae90));
        self->f0x1f_8 = 0;
        *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
        self->f0x18_32 = 0;
    }
    return;
}

void sub_143211c80(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148013080))); return;
}

struct class_1463dae90 *class_1463dae90::vf0(uint32_t a2)
{
    uint32_t v1, v7, v8, v11, v17;
    struct class_1463dae90 *v2;
    int32_t v3, v25, v26;
    void *v4, *v12, *v15, *v18, *v21, *v23, *v27;
    uint64_t v5, v13, v14, v19, v20;
    struct s_143211c90_32 *v6;
    struct s_143211c90_33 *v9;
    struct s_143211c90_34 *v10;
    struct s_143211c90_35 *v16;
    struct s_143211c90_37 *v22;
    struct s_143211c90_39 *v24;
    int64_t v28;
    uint32_t local_d8;
    uint8_t local_d4[12];
    uint8_t local_c8[64];

    this->vt = ((struct class_1463dae90_vtbl *)((void *)&g_1463dae90));
    if (this->f0x18_32 == 0) {
        v1 = a2;
        v2 = this;
    } else {
        v3 = this->f0x10_32;
        local_d8 = a2;
        if (v3 < 1) {
            v2 = this;
        } else {
            v4 = (void *)this->f0x8_64;
            v5 = 0;
            for (;;) {
                v6 = ((struct s_143211c90_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
                if (v6 != NULL) break;
                v5 = v5 + 1;
                if ((uint64_t)v3 == v5) {
                    v2 = this;
                    goto L_b34;
                }
            }
            *(ptr_u *)&local_d4[4] = this;
            v7 = v3;
            v2 = this;
            do {
                v8 = v6->f0x0_32;
                *(uint32_u *)local_d4 = v8;
                if (v7 != 0) {
                    v9 = ((struct s_143211c90_33 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)(v8 % v7) << 3))));
                    for (; v9 != NULL; v9 = ((struct s_143211c90_33 *)(v9->f0x40_64))) {
                        if (v9->f0x0_32 != v8) continue;
                        v10 = (struct s_143211c90_34 *)sub_143212050(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), local_d4);
                        v11 = v10->f0x4_32;
                        if (v11 != 0) {
                            v12 = (void *)v10->f0x8_64;
                            v13 = (uint64_t)v11 << 3;
                            v14 = 0;
                            do {
                                v15 = ((char *)(v12)) + v14;
                                sub_1441f94d0(v8, *(uint32_u *)v15, *(uint32_u *)(((char *)(v15)) + 4));
                                v14 = v14 + 8;
                            } while (v13 != v14);
                        }
                        v16 = (struct s_143211c90_35 *)sub_143212050(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), local_d4);
                        v17 = v16->f0x14_32;
                        if (v17 != 0) {
                            v18 = (void *)v16->f0x18_64;
                            v19 = (uint64_t)v17 << 3;
                            v20 = 0;
                            do {
                                v21 = ((char *)(v18)) + v20;
                                sub_1441f9520(v8, *(uint32_u *)v21, *(uint32_u *)(((char *)(v21)) + 4), 0);
                                v20 = v20 + 8;
                            } while (v19 != v20);
                        }
                        if (*(uint64_u *)(((char *)(sub_143212050(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), local_d4))) + 40) != 0) {
                            sub_1441f95a0(v8, 0);
                        }
                        v22 = (struct s_143211c90_37 *)sub_143212050(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), local_d4);
                        v2 = ((struct class_1463dae90 *)(*(ptr_u *)&local_d4[4]));
                        if ((v22->f0x30_8 & 4) != 0) {
                            sub_1441f9750(v8, 0);
                        }
                        if ((*(uint8_t *)(((char *)(sub_143212050(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), local_d4))) + 48) & 2) != 0) {
                            *(uint64_u *)local_c8 = 0x3f800000;
                            *(uint64_u *)&local_c8[8] = 0;
                            *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_c8[24] = 0;
                            *(uint64_u *)&local_c8[32] = 0;
                            *(uint64_u *)&local_c8[40] = 0x3f800000;
                            *(uint128_t *)&local_c8[48] = 0;
                            sub_1441f9630(v8, local_c8);
                        }
                        v23 = (void *)sub_140a54d90();
                        v24 = (struct s_143211c90_39 *)sub_143212050(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)), local_d4);
                        if (v23 == NULL) break;
                        if ((v24->f0x30_8 & 1) == 0) break;
                        VCALL(v23, 21)(v23, 19, v8, 0, 1);
                        break;
                    }
                }
                v25 = v2->f0x10_32;
                v6 = (struct s_143211c90_32 *)v6->f0x40_64;
                if (v6 != NULL) goto continue_b33;
                v26 = v5 + 1;
                if (v26 >= v25) goto continue_b33;
                v27 = (void *)this->f0x8_64;
                v28 = (int64_t)v26 + 1;
                for (;;) {
                    v6 = ((struct s_143211c90_32 *)(*(ptr_u *)(((char *)(v27)) + (v28 << 3) - 8)));
                    if (v6 != NULL) break;
                    if (v28 < v25) {
                        v28 = v28 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v28 - 1;
            continue_b33:
                v7 = v25;
            } while (v6 != NULL);
        }
    L_b34:
        sub_143211f80(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)));
        v1 = local_d8;
    }
    sub_143211f80(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 8)));
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    return v2;
}

void class_1463dae90::vf4(struct class_1463dae90 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463dae90_vtbl *)((void *)&g_1463dae90));
        a2->f0x8_64 = this->f0x8_64;
        this->f0x8_64 = 0;
        a2->f0x10_64 = this->f0x10_64;
        this->f0x10_64 = 0;
        a2->f0x18_32 = this->f0x18_32;
        this->f0x18_32 = 0;
        a2->f0x1f_8 = this->f0x1f_8;
        this->f0x1f_8 = 0;
    }
    return;
}

void sub_143211f80(struct s_143211f80_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v7, v8, v9;
    struct s_143211f80_32 *v4, *v6;
    struct s_1452e2b10_0 *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143211f80_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b11;
            do {
                v5 = (struct s_1452e2b10_0 *)v4->f0x30_64;
                v6 = (struct s_143211f80_32 *)v4->f0x40_64;
                if (v5 != NULL) {
                    sub_1452e2b10(v5, v4->f0x28_16);
                }
                v4->f0x30_64 = 0;
                v4->f0x1c_32 = 0;
                v7 = v4->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                v4->f0x18_32 = 0;
                v4->f0x20_64 = 0;
                v4->f0xc_32 = 0;
                v8 = v4->f0x10_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 72);
                v4 = v6;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b11:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void *sub_143212050(struct s_143212050_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v10, v12, v18, v19;
    int32_t v3;
    uint64_t v4, v6, v13, v14, v21;
    void *v7, *v11, *v17;
    struct s_143212050_32 *v8, *v9;
    struct s_143212050_33 *v15, *v16;
    struct s_143212050_34 *v20;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v3;
        a1->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a1->f0x17_8 = 1;
        v2 = v3;
    }
    v5 = *(uint32_u *)a2;
    v6 = v5 % v2;
    v7 = (void *)a1->f0x0_64;
    v8 = ((struct s_143212050_32 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v5 == v9->f0x0_32) {
            return ((char *)((void *)v9)) + 8;
        }
        v9 = (struct s_143212050_32 *)v9->f0x40_64;
    }
    v10 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v10;
    if (v10 != v2 || a1->f0x17_8 == 0) {
        v11 = v7;
    } else {
        local_48 = (uint64_t)a2;
        v12 = (uint32_t)sub_1400f6200(v2);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_143212050_33 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_143212050_33 *)v15->f0x40_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0x40_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v2);
        a1->f0x8_32 = v12;
        if (v7 == NULL) {
            v18 = v5;
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v19 = a1->f0x8_32;
            v18 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v11;
        v6 = v18 % v19;
        v8 = ((struct s_143212050_32 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v20 = (struct s_143212050_34 *)sub_144f97130(72);
    if (v20 != NULL) {
        v20->f0x0_32 = *(uint32_u *)a2;
        v20->f0x30_64 = 0;
        v20->f0x38_8 = 0;
        *(v256_u *)(((char *)((void *)v20)) + 8) = v256(0, 0, 0, 0);
        v20->f0x40_64 = (uint64_t)v8;
    }
    v21 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v21) = v20;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v21) + 8);
}

void class_1463dae60__ctor(struct class_1463dae60 *self)
{
    uint8_t local_20[12];

    if (self != NULL) {
        self->vt = ((struct class_1463dae60_vtbl *)((void *)&g_1463dae60));
        *(v256_u *)&self->f0x8_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 32) = v256(0, 0, 0, 0);
        sub_140ee7860(((struct s_1400f8e20_33 *)(local_20)));
        self->f0x8_64 = ((uint64_t)*(uint32_u *)&local_20[8] << 32) | *(uint32_u *)local_20;
    }
    return;
}

void sub_143212250(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012fe0))); return;
}

struct class_1463dae60 *class_1463dae60::deleting_dtor(uint32_t a2)
{
    struct s_1442102c0_0 *v1;
    uint64_t v2, v3, v5, v6, v7;
    void *v4;

    this->vt = ((struct class_1463dae60_vtbl *)((void *)&g_1463dae60));
    v1 = (struct s_1442102c0_0 *)sub_145073c10();
    sub_1442102c0(v1, this->f0x8_64);
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    this->f0x24_32 = 0;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v4 = ((char *)((void *)this)) + 48;
    v5 = this->f0x38_64;
    if (v5 == 0) {
        this->f0x24_32 = 0;
        *(uint128_u *)v4 = 0;
    } else {
        sub_144d9c130(v5);
        v6 = this->f0x28_64;
        this->f0x24_32 = 0;
        *(uint128_u *)v4 = 0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v7 = this->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1463dae60::vf4(struct class_1463dae60 *a2)
{
    void *v1, *v2, *v3, *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 16;
    v2 = ((char *)((void *)this)) + 16;
    a2->vt = ((struct class_1463dae60_vtbl *)((void *)&g_1463dae60));
    a2->f0x8_64 = this->f0x8_64;
    *(uint128_u *)v1 = 0;
    sub_1432123f0(((struct s_140003fc0_0 *)(v1)), ((struct s_140003fc0_0 *)(v2)));
    v3 = ((char *)((void *)a2)) + 32;
    *(uint128_u *)v3 = 0;
    sub_1432123f0(((struct s_140003fc0_0 *)(v3)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v4 = ((char *)((void *)a2)) + 48;
    *(uint128_u *)v4 = 0;
    sub_1432123f0(((struct s_140003fc0_0 *)(v4)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48))); return;
}

int32_t sub_1432123f0(struct s_1432123f0_0 *a1, struct s_1432123f0_1 *a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5, v8, v10;
    void *v7, *v9;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 0)) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = v1;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(4, (uint64_t)v1 << 4);
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v2 = 0;
                goto L_b13;
            }
            v3 = v6;
        }
        v7 = (void *)a2->f0x8_64;
        v8 = (v3 << 4) + (uint64_t)v7;
        v9 = (void *)a1->f0x8_64;
        do {
            if (v9 != NULL) {
                *(uint128_u *)v9 = *(uint128_u *)v7;
            }
            v7 = ((char *)(v7)) + 16;
            v9 = ((char *)(v9)) + 16;
        } while ((uint64_t)v7 != v8);
        v2 = a2->f0x4_32;
    }
L_b13:
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x0_32 = 0;
    a2->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_1432124c0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012f40))); return;
}

void class_1463dae30__ctor(struct class_1463dae30 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dae30_vtbl *)((void *)&g_1463dae30));
        self->f0x8_8 = 0;
    }
    return;
}

void sub_1432124f0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012ea0))); return;
}

struct class_1463dae30 *class_1463dae30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463dae30_vtbl *)((void *)&g_1463dae30));
    sub_1441f9990();
    this->f0x8_8 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1463dae30::vf4(struct class_1463dae30 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463dae30_vtbl *)((void *)&g_1463dae30));
        a2->f0x8_8 = this->f0x8_8;
    }
    return;
}

void class_1463dae00__ctor(struct class_1463dae00 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dae00_vtbl *)((void *)&g_1463dae00));
        *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    }
    return;
}

void sub_143212580(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012e00))); return;
}

void class_1463dadd0__ctor(struct class_1463dadd0 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dadd0_vtbl *)((void *)&g_1463dadd0));
    }
    return;
}

void sub_1432125a0(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012d60))); return;
}

struct class_1463dadd0 *class_1463dadd0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463dadd0_vtbl *)((void *)&g_1463dadd0));
    sub_1441f90c0(0);
    sub_1441f90e0(0);
    sub_1441f9100(0);
    sub_1441f9120(0);
    *(uint8_t *)(((char *)(sub_145073c10())) + 3067) = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

void class_1463dadd0__vf4(uint64_t a1, struct class_1463dadd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463dadd0_vtbl *)((void *)&g_1463dadd0));
    }
    return;
}

void sub_143212620(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012cc0))); return;
}

void class_1463dad70__ctor(struct class_1463dad70 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dad70_vtbl *)((void *)&g_1463dad70));
        self->f0x8_64 = 0;
    }
    return;
}

void sub_143212650(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012c20))); return;
}

struct class_1463dad70 *class_1463dad70::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v2;
    uint8_t local_18[8];

    this->vt = ((struct class_1463dad70_vtbl *)((void *)&g_1463dad70));
    v1 = this->f0x8_32;
    if (v1 != 0) {
        v2 = this->f0xc_32;
        if (v2 != 0) {
            *(uint32_u *)local_18 = v1;
            *(uint32_u *)&local_18[4] = v2;
            sub_1411e2db0(((struct s_140740e60_36 *)(local_18)));
        }
    }
    this->f0x8_64 = 0;
    sub_1441fa5c0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1463dad70::vf4(struct class_1463dad70 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463dad70_vtbl *)((void *)&g_1463dad70));
        a2->f0x8_64 = this->f0x8_64;
    }
    return;
}

void class_1463dad40__ctor(struct class_1463dad40 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dad40_vtbl *)((void *)&g_1463dad40));
        *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
        self->f0x18_8 = self->f0x18_8 & 0xf8;
        *(uint128_u *)(((char *)((void *)self)) + 32) = 0;
        self->f0x30_8 = self->f0x30_8 & 0xf8;
        *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
        self->f0x48_8 = self->f0x48_8 & 0xf8;
        self->f0x50_8 = self->f0x50_8 & 0xfe;
    }
    return;
}

void sub_143212720(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012b80))); return;
}

void class_1463dad40::vf4(struct class_1463dad40 *a2)
{
    void *v1, *v2, *v3, *v4;

    if (a2 != NULL) {
        v1 = ((char *)((void *)a2)) + 8;
        v2 = ((char *)((void *)this)) + 8;
        a2->vt = ((struct class_1463dad40_vtbl *)((void *)&g_1463dad40));
        *(uint128_u *)v1 = 0;
        sub_1432127c0(((struct s_140253d00_0 *)(v1)), ((struct s_1432127c0_1 *)(v2)));
        v3 = ((char *)((void *)a2)) + 32;
        a2->f0x18_8 = this->f0x18_8;
        *(uint128_u *)v3 = 0;
        sub_1432127c0(((struct s_140253d00_0 *)(v3)), ((struct s_1432127c0_1 *)(((char *)((void *)this)) + 32)));
        v4 = ((char *)((void *)a2)) + 56;
        a2->f0x30_8 = this->f0x30_8;
        *(uint128_u *)v4 = 0;
        sub_1432127c0(((struct s_140253d00_0 *)(v4)), ((struct s_1432127c0_1 *)(((char *)((void *)this)) + 56)));
        a2->f0x48_8 = this->f0x48_8;
        a2->f0x50_8 = (a2->f0x50_8 & 0xfe) | (this->f0x50_8 & 1);
    }
    return;
}

void sub_1432127c0(struct s_1432127c0_0 *a1, struct s_1432127c0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4, v7, v12;
    struct s_1432127c0_32 *v6, *v9;
    void *v8;
    struct s_1450caf90_0 *v10, *v11;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = v1;
        } else {
            v3 = a1->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v4 = sub_144d9c140(8, (uint64_t)v1 << 4);
            a1->f0x8_64 = v4;
            if (v4 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v5 = a2->f0x4_32;
            if (v5 == 0) goto L_b15;
            v2 = v5;
        }
        v6 = (struct s_1432127c0_32 *)a2->f0x8_64;
        v7 = (v2 << 4) + (uint64_t)v6;
        v8 = (void *)(a1->f0x8_64 + 8);
        v9 = v6;
        do {
            if ((uint64_t)v8 == 8) goto continue_b11;
            v10 = (struct s_1450caf90_0 *)v9->f0x8_64;
            *(ptr_u *)v8 = v10;
            if (v10 != NULL) {
                *(uint16_u *)(((char *)(v8)) - 8) = (uint16_t)sub_1450caf90(v10, v8);
            }
        continue_b11:
            v9 = ((struct s_140019720_0 *)(((char *)((void *)v9)) + 16));
            v8 = ((char *)(v8)) + 16;
        } while ((uint64_t)v9 != v7);
        do {
            v11 = (struct s_1450caf90_0 *)v6->f0x8_64;
            if (v11 != NULL) {
                sub_1452e2b10(v11, v6->f0x0_16);
            }
            v6->f0x8_64 = 0;
            v6 = ((struct s_140019720_0 *)(((char *)((void *)v6)) + 16));
        } while ((uint64_t)v6 != v7);
    }
L_b15:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void class_1463dad10__ctor(struct class_1463dad10 *self)
{
    if (self != NULL) {
        self->vt = ((struct class_1463dad10_vtbl *)((void *)&g_1463dad10));
        self->f0x8_8 = 0;
    }
    return;
}

void sub_143212900(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148012ae0))); return;
}

struct class_1463dad10 *class_1463dad10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463dad10_vtbl *)((void *)&g_1463dad10));
    if (this->f0x8_8 == 1) {
        sub_144fdb1c0(((struct s_140c8d450_0 *)(&g_148012958)), 0);
        v1 = *(uint64_u *)(((char *)(sub_145073c10())) + 568) + 196;
        *(uint16_u *)v1 = *(uint16_u *)v1 | 0x4c;
        this->f0x8_8 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_1463dad10::vf4(struct class_1463dad10 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463dad10_vtbl *)((void *)&g_1463dad10));
        a2->f0x8_8 = this->f0x8_8;
    }
    return;
}

uint64_t sub_143212990(struct s_143212990_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x77c944c9453210e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14321c0e0();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1432129e0(struct s_1432129e0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x30362af8d0fb8956;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143219f40();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212a30(struct s_143212a30_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x44231adf1d912ab4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143218750();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212a80(struct s_143212a80_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x890f22d957c86d4b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_141cbd830();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212ad0(struct s_143212ad0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4e5018d56e5fbb01;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143216940();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212b20(struct s_143212b20_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xac1459fcf4e74606;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143215d00();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212b70(struct s_143212b70_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x15235934f23a5f99;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_141b50bd0();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212bc0(struct s_143212bc0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x78f783259f24aaff;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_145b57ca0();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212c10(struct s_143212c10_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x973d9118c2c1c3d6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143214450();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212c60(struct s_143212c60_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc0d92276715aad62;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143213b40();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212cb0(struct s_143212cb0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4801fe7000ea8efd;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143212d00();
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143212d00(void)
{
    return sub_143212d10();
}

uint64_t sub_143212d10(void)
{
    struct s_143212d10_33 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v45;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_143212d10_34 *v16;
    struct s_143212d10_35 *v22;
    struct s_143212d10_36 *v28;
    struct s_143212d10_37 *v34;
    struct s_143212d10_38 *v40;
    struct s_143212d10_32 *v44;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_1480131c8 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143212d10_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0x41e9348f;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0xd896f48c41e9348f && v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xd896f48c41e9348f);
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_143212e00;
                    if (v9 == v2) break;
                    v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                    goto L_b19;
                continue_143212e00:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xd896f48c41e9348f);
    L_b19:
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)&g_148013324;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_1480131c0)), 0xd896f48c41e9348f, 0xe6bcc744, local_38, 1, 16, 8, 0x8000000000000081, v12);
        v13 = *(uint32_u *)&g_1480131dc;
        *(uint8_t *)&g_14801322c = *(uint8_t *)&g_14801322c | 0x80;
        *(uint32_u *)&g_148013324 = v13;
        v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1480131c0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 368;
        v15 = (uint32_t)sub_1412879e0(v11, 0xf38faf80, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 368;
            v19 = sub_14165d4b0(((uint64_t)(sub_143213240)), v16->f0x0_32, &local_30, v18, 2, 0, 20, ((uint64_t)(&g_1480131c0)), v17);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013218)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1480131c0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 48;
        v21 = (uint32_t)sub_1412879e0(v11, 0x3058a173, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 48;
            v25 = sub_14165d4b0(((uint64_t)(sub_143213360)), v22->f0x0_32, &local_30, v24, 1, 0, 20, ((uint64_t)(&g_1480131c0)), v23);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013218)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1480131c0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v27 = (uint32_t)sub_1412879e0(v11, 0x4bc2be9b, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 496;
            v31 = sub_14165d4b0(((uint64_t)(sub_1432133f0)), v28->f0x0_32, &local_30, v30, 3, 0, 20, ((uint64_t)(&g_1480131c0)), v29);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013218)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1480131c0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v33 = (uint32_t)sub_1412879e0(v11, 0xdc57703d, &local_30, local_38);
        if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
            v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_30 = 496;
            v37 = sub_14165d4b0(((uint64_t)(sub_1432134b0)), v34->f0x0_32, &local_30, v36, 3, 0, 20, ((uint64_t)(&g_1480131c0)), v35);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013218)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1480131c0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v39 = (uint32_t)sub_1412879e0(v11, 0x8ef931f5, &local_30, local_38);
        if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
            v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_30 = 49;
            v43 = sub_14165d4b0(((uint64_t)(sub_143213570)), v40->f0x0_32, &local_30, v42, 1, 1, 20, ((uint64_t)(&g_1480131c0)), v41);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013218)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(((void *)(*(uint64_u *)&g_148013218)), *(uint16_u *)&g_14801323e) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, ((struct s_1400bd5f0_0 *)(&g_1480131c0)));
    v44 = ((struct s_140d09fd0_32 *)(*(ptr_u *)local_38));
    if (v44 == NULL) {
        v45 = 0xffffffff;
    } else {
        v45 = (uint32_t)sub_145171ec0(((uint64_t)(v44)));
    }
    v44->f0x8_64 = (uint64_t)&g_1463dada0;
    v44->f0x10_64 = 0;
    sub_145171ef0(v45);
    return (uint64_t)v44;
}

uint64_t sub_143213240(void *a1)
{
    struct s_143213240_32 *v1;
    uint64_t v2, v4, v5, v10;
    struct s_143213240_33 *v3;
    struct s_143213240_34 *v6;
    uint32_t v7, v8, v11, v12;
    void *v9;
    uint128_t v13;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_143213240_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143213240_33 *)v1->f0x0_64;
    local_80 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143213240_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143213240_33 *)local_80;
        }
    }
    v6 = (struct s_143213240_34 *)v1->f0x8_64;
    v7 = v3->f0x10_32;
    if (v7 != 0) {
        v8 = v3->f0x14_32;
        if (v8 != 0) {
            local_48 = insert128((uint128_t)v7, v8, 32, 32);
            v9 = (void *)sub_143213620(&local_48);
            if (v9 != NULL) {
                v10 = VCALL(v9, 10)(v9);
                if ((uint8_t)v10 != 0) {
                    return v10;
                }
            }
        }
    }
    v11 = v6->f0x0_32;
    v12 = v6->f0x4_32;
    local_70 = (uint64_t)&g_1463dacf0;
    *(uint32_u *)local_78 = v11;
    *(uint32_u *)&local_78[4] = v12;
    sub_1432137a0(((struct s_140196350_32 *)(local_78)), ((struct s_140741eb0_33 *)(&local_70)));
    v13 = *(uint64_u *)local_78;
    local_58 = v13;
    v10 = sub_1432137b0(&local_58);
    if ((uint8_t)v10 == 0) {
        local_68 = v13;
        v10 = sub_1432137e0(&local_68, __noarg);
        if ((uint8_t)v10 == 0) {
            return v10;
        }
    }
    v3->f0x10_32 = v11;
    v3->f0x14_32 = v12;
    return v10;
}

uint64_t sub_143213360(void *a1)
{
    struct s_143213360_32 *v1;
    uint64_t v2, v3, v4, v6;
    uint32_t v5, v7;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = ((struct s_140a1ff30_0 *)(*(ptr_u *)*(uint64_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_143213360_32 *)local_18;
        }
    }
    v5 = v1->f0x10_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = v5;
    } else {
        v7 = v1->f0x14_32;
        if (v7 == 0) {
            v6 = v5;
        } else {
            *(uint32_u *)local_10 = v5;
            *(uint32_u *)&local_10[4] = v7;
            v6 = sub_1411e2db0(((struct s_140740e60_36 *)(local_10)));
        }
    }
    v1->f0x10_64 = 0;
    return v6;
}

uint64_t sub_1432133f0(void *a1)
{
    struct s_1432133f0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1432133f0_33 *v3;
    struct s_1450caf90_0 *v7;
    struct s_143213720_0 *v8;
    uint64_t local_40;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = ((struct s_1432133f0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1432133f0_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_1432133f0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_1432133f0_33 *)local_40;
        }
    }
    v6 = v1->f0x8_64;
    v7 = (struct s_1450caf90_0 *)v1->f0x10_64;
    *(uint64_u *)local_38 = v6;
    *(ptr_u *)&local_38[8] = v7;
    if (v6 != 0) {
        v7 = (struct s_1450caf90_0 *)sub_140350170(((struct s_1404372d0_0 *)(local_38)));
        if (v7 != NULL) {
            local_28 = v3->f0x10_64;
            v8 = (struct s_143213720_0 *)sub_143213640(&local_28);
            if (v8 == NULL) {
                v7 = (struct s_1450caf90_0 *)v8;
            } else {
                v7 = (struct s_1450caf90_0 *)sub_143213720(v8, v7);
            }
        }
    }
    return (uint64_t)v7;
}

void sub_1432134b0(void *a1)
{
    struct s_1432134b0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_1432134b0_33 *v3;
    struct s_143213680_0 *v9;
    uint64_t local_40;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = ((struct s_1432134b0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1432134b0_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_1432134b0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_1432134b0_33 *)local_40;
        }
    }
    v6 = v1->f0x8_64;
    v7 = v1->f0x10_64;
    *(uint64_u *)local_38 = v6;
    *(uint64_u *)&local_38[8] = v7;
    if (v6 != 0) {
        v8 = sub_140350170(((struct s_1404372d0_0 *)(local_38)));
        if (v8 != 0) {
            local_28 = v3->f0x10_64;
            v9 = (struct s_143213680_0 *)sub_143213640(&local_28);
            if (v9 != NULL) {
                sub_143213680(v9, v8);
            }
        }
    }
    return;
}

int32_t sub_143213570(struct s_143213570_0 *a1)
{
    uint64_t v1, v3, v4, v8;
    struct s_143213570_32 *v2;
    uint32_t v5, v6;
    void *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_1401b6170_1 *)(*(ptr_u *)a1->f0x0_64));
    local_20 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143213570_32 *)local_20;
        }
    }
    v5 = v2->f0x10_32;
    if (v5 != 0) {
        v6 = v2->f0x14_32;
        if (v6 != 0) {
            local_18 = insert128((uint128_t)v5, v6, 32, 32);
            v7 = (void *)sub_143213620(&local_18);
            if (v7 != NULL) {
                v8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 10))(v7);
                *(uint64_u *)a1->f0x8_64 = v8;
                return v8;
            }
        }
    }
    v8 = 0;
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}

void *sub_143213620(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return (void *)sub_143213640(&local_18);
}

void *sub_143213640(void *a1)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)sub_1405e8d20(&local_18);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x4d9ea409)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void sub_143213680(struct s_143213680_0 *a1, uint64_t a2)
{
    int32_t v1, v5, v7;
    struct s_143213680_32 *v2, *v3, *v6;
    uint64_t v4;
    void *v8, *v9;
    struct s_1452e2b10_0 *v10;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143213680_32 *)a1->f0x40_64;
    v3 = v2;
    v4 = ((uint64_t)v1 << 4) - 16;
    for (;;) {
        if (v3->f0x8_64 == a2) break;
        if (v4 == 0) {
            return;
        }
        v3 = ((struct s_143213680_32 *)(((char *)((void *)v3)) + 16));
        v4 = v4 - 16;
    }
    if (v4 == 0) {
        v5 = v1;
    } else {
        do {
            v6 = ((struct s_143213680_32 *)(((char *)((void *)v3)) + 16));
            sub_1450bc1b0(((struct s_140030be0_0 *)(v3)), ((struct s_1400016d0_33 *)(v3->f0x18_64)));
            v3 = v6;
            v4 = v4 - 16;
        } while (v4 != 0);
        v5 = a1->f0x3c_32;
        v2 = (struct s_143213680_32 *)a1->f0x40_64;
    }
    v7 = v5 - 1;
    a1->f0x3c_32 = v7;
    v8 = ((char *)((void *)v2)) + ((uint64_t)v7 << 4);
    v9 = ((char *)(v8)) + 8;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)v8);
    }
    *(uint64_u *)v9 = 0;
    return;
}

uint64_t sub_143213720(struct s_143213720_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 == a1->f0x38_32), 0)) {
        sub_1456d5690(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x3c_32;
    } else {
        v2 = v1;
    }
    v3 = a1->f0x40_64;
    a1->f0x3c_32 = v2 + 1;
    if (v3 != 0) {
        v4 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 4));
        v5 = ((char *)(v4)) + 8;
        *(ptr_u *)v5 = a2;
        v3 = sub_1450caf90(a2, v5);
        *(uint16_u *)v4 = v3;
    }
    return v3;
}

uint64_t sub_1432137a0(struct s_143213860_0 *a1, struct s_140741f90_2 *a2)
{
    return sub_143213860(a1, a2);
}

int8_t sub_1432137b0(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_1405e8d20(&local_18) != 0;
    return v1;
}

uint64_t sub_1432137e0(void *a1, uint128_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_143213800(&local_18, a2);
}

uint64_t sub_143213800(void *a1, uint128_t a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    uint128_t v4;

    v1 = *(uint32_u *)&g_149e38484;
    v2 = *(uint64_u *)&g_149e38488;
    v3 = (void *)(v2 + (uint64_t)v1 * 24);
    if (v1 == 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v3);
    }
    v4 = *(uint128_t *)a1;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    do {
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v2 + 16), v4)) & v_eq32x4(a2, a2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v3);
        }
        v2 = v2 + 24;
        v5 = v5 - 24;
    } while (v5 != 0);
    v2 = (uint64_t)v3;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v2 != (uint64_t)v3);
}

uint64_t sub_143213860(struct s_143213860_0 *a1, struct s_140741f90_2 *a2)
{
    uint128_t xmm6;
    void *v1, *v4, *v6, *v7, *v11;
    uint32_t v2, v9;
    uint64_t v3, v5;
    struct s_143213860_32 *v8;
    struct s_140741f90_1 *v10;
    uint64_t local_50;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 13)(v7, &local_50);
            if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)local_50, (uint128_t)a1->f0x0_64)) & v_eq32x4(xmm6, xmm6) & u128(0x8000000000000000, 0x8000000000000000)) == 0) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = *(uint32_u *)&g_149e38474;
        v4 = v1;
        v1 = *(ptr_u *)&g_149e38478;
    }
    if (__builtin_expect(!!((uint64_t)v4 == (uint64_t)v1 + (v3 << 3)), 1)) {
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        v9 = a1->f0x0_32;
        if ((uint8_t)sub_140b17100(v8->f0x4_32, ((void *)(v8->f0x8_64)), v9) == 0) {
            v10 = (struct s_140741f90_1 *)sub_143213970(a1, a2, 0);
        } else {
            v10 = (struct s_140741f90_1 *)sub_1415ae800(v9, a1->f0x4_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddf5f0)));
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                v10 = (struct s_140741f90_1 *)sub_140741f90(a1, v10, a2);
            }
        }
    } else {
        v11 = *(ptr_u *)v4;
        v10 = (struct s_140741f90_1 *)VCALL(v11, 4)(v11);
    }
    return (uint64_t)v10;
}

uint64_t sub_143213970(struct s_143213970_0 *a1, struct s_145d405a0_0 *a2, void *a3)
{
    uint32_t v1, v2, v4;
    void *v3, *v7;
    uint64_t v5, v6, v8;
    uint8_t local_30[24];

    v1 = *(uint32_u *)&g_149e38484;
    v2 = a1->f0x0_32;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_149e38488;
        v4 = a1->f0x4_32;
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (*(uint32_u *)(((char *)(v7)) + 16) == v2 && *(uint32_u *)(((char *)(v7)) + 20) == v4) {
                return (uint64_t)v3;
            }
            v6 = v6 + 24;
        } while (v5 != v6);
    }
    v3 = (void *)sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    v8 = sub_145d405a0(a2);
    *(ptr_u *)local_30 = a3;
    *(uint64_u *)&local_30[8] = v8;
    *(uint64_u *)&local_30[16] = a1->f0x0_64;
    v3 = (void *)sub_145bd3030(((struct s_1407e6d50_0 *)(local_30)));
    return (uint64_t)v3;
}

int8_t class_14670dcb0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc271cf71) | (a2 == 0xb965730a);
}

void *sub_143213a20(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb965730a;
    return a2;
}

struct class_14670dcb0 *class_14670dcb0::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14670dcb0_vtbl *)((void *)&g_14670dcb0));
    v1 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t sub_143213a80(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146ddf430)));
}

int32_t sub_143213ab0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146ddf450)));
}

int32_t sub_143213ae0(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146ddf3f0)));
}

int8_t class_1463dacf0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc271cf71) | (a2 == 0x34566e9);
}

void *sub_143213b30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x34566e9;
    return a2;
}

uint64_t sub_143213b40(void)
{
    return sub_143213b50();
}

uint64_t sub_143213b50(void)
{
    struct s_143213b50_33 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v45;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_143213b50_34 *v16;
    struct s_143213b50_35 *v22;
    struct s_143213b50_36 *v28;
    struct s_143213b50_37 *v34;
    struct s_143213b50_38 *v40;
    struct s_143213b50_32 *v44;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148013268 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143213b50_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0x3c0d10f2;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0x8ccf4afb3c0d10f2 && v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0x8ccf4afb3c0d10f2);
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_143213c40;
                    if (v9 == v2) break;
                    v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                    goto L_b19;
                continue_143213c40:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x8ccf4afb3c0d10f2);
    L_b19:
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)&g_148013328;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_148013260)), 0x8ccf4afb3c0d10f2, 0x8f1fe868, local_38, 1, 32, 8, 0x8000000000000101, v12);
        v13 = *(uint32_u *)&g_14801327c;
        *(uint8_t *)&g_1480132cc = *(uint8_t *)&g_1480132cc | 0x80;
        *(uint32_u *)&g_148013328 = v13;
        v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013260)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 368;
        v15 = (uint32_t)sub_1412879e0(v11, 0x7b14ec6d, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 368;
            v19 = sub_14165d4b0(((uint64_t)(sub_143214090)), v16->f0x0_32, &local_30, v18, 2, 0, 20, ((uint64_t)(&g_148013260)), v17);
            sub_140a10490(((void *)(*(uint64_u *)&g_1480132b8)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013260)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v21 = (uint32_t)sub_1412879e0(v11, 0x20dd97b7, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 112;
            v25 = sub_14165d4b0(((uint64_t)(sub_1432141b0)), v22->f0x0_32, &local_30, v24, 2, 0, 20, ((uint64_t)(&g_148013260)), v23);
            sub_140a10490(((void *)(*(uint64_u *)&g_1480132b8)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013260)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v27 = (uint32_t)sub_1412879e0(v11, 0x8ef931f5, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 49;
            v31 = sub_14165d4b0(((uint64_t)(sub_143214260)), v28->f0x0_32, &local_30, v30, 1, 1, 20, ((uint64_t)(&g_148013260)), v29);
            sub_140a10490(((void *)(*(uint64_u *)&g_1480132b8)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013260)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 51;
        v33 = (uint32_t)sub_1412879e0(v11, 0x24896150, &local_30, local_38);
        if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
            v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_30 = 51;
            v37 = sub_14165d4b0(((uint64_t)(sub_143214300)), v34->f0x0_32, &local_30, v36, 1, 1, 20, ((uint64_t)(&g_148013260)), v35);
            sub_140a10490(((void *)(*(uint64_u *)&g_1480132b8)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013260)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 240;
        v39 = (uint32_t)sub_1412879e0(v11, 0x1ecc327c, &local_30, local_38);
        if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
            v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_30 = 240;
            v43 = sub_14165d4b0(((uint64_t)(sub_143214380)), v40->f0x0_32, &local_30, v42, 2, 0, 20, ((uint64_t)(&g_148013260)), v41);
            sub_140a10490(((void *)(*(uint64_u *)&g_1480132b8)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(((void *)(*(uint64_u *)&g_1480132b8)), *(uint16_u *)&g_1480132de) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, ((struct s_1400bd5f0_0 *)(&g_148013260)));
    v44 = ((struct s_143213b50_32 *)(*(ptr_u *)local_38));
    if (v44 == NULL) {
        v45 = 0xffffffff;
    } else {
        v45 = (uint32_t)sub_145171ec0(((uint64_t)(v44)));
    }
    v44->f0x8_64 = (uint64_t)&g_1463daef0;
    v44->f0x10_64 = 0;
    v44->f0x18_64 = 0xbf800000bf800000;
    v44->f0x20_32 = 0;
    v44->f0x25_8 = 0;
    sub_145171ef0(v45);
    return (uint64_t)v44;
}

uint64_t sub_143214090(void *a1)
{
    struct s_143214090_32 *v1;
    uint64_t v2, v4, v5, v9, v13;
    struct s_143214090_33 *v3;
    struct s_143214090_34 *v6;
    struct s_143214090_36 *v7;
    int32_t v8, v10;
    uint32_t v11, v12, v15;
    float v14;
    uint128_t v16;
    uint8_t v17;
    uint64_t local_18;

    v1 = ((struct s_143214090_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143214090_33 *)v1->f0x0_64;
    local_18 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143214090_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143214090_33 *)local_18;
        }
    }
    v6 = (struct s_143214090_34 *)v1->f0x8_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    if (v3->f0x25_8 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143214090_32 *)sub_143ddc320();
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
        return (uint64_t)v1;
    }
    if (as_f32((uint32_t)sub_140cab890()) > 1e-6f) {
        return (uint64_t)v1;
    }
    v7 = ((struct s_143214090_36 *)(*(ptr_u *)(((char *)(sub_144e74830())) + 16)));
    v8 = v6->f0x0_32;
    if (v8 > -1) {
        v9 = (uint32_t)v8;
    } else {
        v9 = v7->f0x78_32;
    }
    v3->f0x10_32 = v9;
    v10 = v6->f0x4_32;
    if (v10 > -1) {
        v11 = v10;
    } else {
        v11 = v7->f0x80_32;
    }
    v3->f0x14_32 = v11;
    v12 = v6->f0x10_32;
    if (v12 > 41 || v6->f0xc_8 == 0) {
        v13 = v7->f0x7c_32;
    } else {
        v13 = v12;
    }
    v3->f0x20_32 = v13;
    v14 = v6->f0x8_f32;
    v15 = v7->f0x88_32;
    v16 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)v15);
    v3->f0x18_32 = v16;
    v3->f0x1c_32 = v15;
    v17 = v6->f0x14_8;
    v3->f0x24_8 = v17;
    v1 = (struct s_143214090_32 *)sub_1456d93e0(1, v9, v16, v13, v17);
    v3->f0x25_8 = 1;
    return (uint64_t)v1;
}

uint64_t sub_1432141b0(void *a1)
{
    struct s_1432141b0_33 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint32_t v6;
    uint64_t local_18;

    v1 = ((struct s_1432141b0_33 *)(*(ptr_u *)*(uint64_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)v1;
    v3 = v2 <= (uint64_t)v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v1) & v3) != 1), 0)) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v5;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v5)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            v1 = (struct s_1432141b0_33 *)local_18;
        }
    }
    if (__builtin_expect(!!(v1->f0x25_8 == 1), 0)) {
        v6 = *(uint32_u *)(*(uint64_u *)a1 + 8);
        v4 = sub_1456d93e0(0, v1->f0x14_32, v1->f0x18_32, v1->f0x20_32, v1->f0x24_8);
        if (v6 != 0) {
            sub_143ddc310();
        }
        v1->f0x25_8 = 0;
    }
    return v4;
}

void *sub_143214260(struct s_143214260_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143214260_32 *v2;
    void *v6;
    uint64_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_14006c4f0_35 *)(*(ptr_u *)a1->f0x0_64));
    local_18 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143214260_32 *)local_18;
        }
    }
    if (v2->f0x25_8 != 0) {
        v5 = 1;
    } else if ((uint8_t)sub_143ddc320() != 0) {
        v5 = 1;
    } else {
        v5 = as_f32((uint32_t)sub_140cab890()) > 1e-6f;
    }
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)v6 = v5;
    return v6;
}

void *sub_143214300(struct s_143214300_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_140cab890();
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

uint64_t sub_143214380(void *a1)
{
    struct s_143214380_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143214380_33 *v3;
    float v6;
    uint128_t v7;
    uint64_t local_20;

    v1 = ((struct s_143214380_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143214380_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143214380_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143214380_33 *)local_20;
        }
    }
    v6 = v1->f0x8_f32;
    if (v3->f0x25_8 == 0) {
        v1 = (struct s_143214380_32 *)sub_143ddc320();
        if ((uint8_t)(uint64_t)v1 == 0) {
            if (!(as_f32((uint32_t)sub_140cab890()) > 1e-6f)) {
                return (uint64_t)v1;
            }
        }
    }
    v7 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)v3->f0x1c_32);
    v3->f0x18_32 = v7;
    sub_143ddc300(v7);
    return (uint64_t)v1;
}

uint64_t sub_143214450(void)
{
    return sub_143214460();
}

uint64_t sub_143214460(void)
{
    struct s_143214460_33 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65, v69;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44,
        v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_143214460_34 *v16;
    struct s_143214460_35 *v22;
    struct s_143214460_36 *v28;
    struct s_143214460_37 *v34;
    struct s_143214460_38 *v40;
    struct s_143214460_39 *v46;
    struct s_143214460_40 *v52;
    struct s_143214460_41 *v58;
    struct s_143214460_42 *v64;
    struct s_143214460_32 *v68;
    uint64_t local_40;
    uint8_t local_38[12];

    if (*(uint64_u *)&g_148012fe8 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143214460_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0xe8b4e8b0;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0 && v7 != 0x2fb7adfae8b4e8b0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x2fb7adfae8b4e8b0 && v7 != 0);
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_143214550;
                    if (v9 == v2) break;
                    v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                    goto L_b19;
                continue_143214550:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x2fb7adfae8b4e8b0);
    L_b19:
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            return 0;
        }
        v12 = *(uint32_u *)&g_148013318;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_148012fe0)), 0x2fb7adfae8b4e8b0, 0xf37ca764, local_38, 1, 64, 8, 0x8000000000000201, v12);
        v13 = *(uint32_u *)&g_148012ffc;
        *(uint8_t *)&g_14801304c = *(uint8_t *)&g_14801304c | 0x80;
        *(uint32_u *)&g_148013318 = v13;
        v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 496;
        v15 = (uint32_t)sub_1412879e0(v11, 0x7475cc24, &local_40, local_38);
        if (__builtin_expect(!!(((v15 == -1) | ((uint32_t)v14 == -1)) == 0), 1)) {
            v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_40 = 496;
            v19 = sub_14165d4b0(((uint64_t)(sub_143214c50)), v16->f0x0_32, &local_40, v18, 3, 0, 20, ((uint64_t)(&g_148012fe0)), v17);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 496;
        v21 = (uint32_t)sub_1412879e0(v11, 0x39b16313, &local_40, local_38);
        if (__builtin_expect(!!(((v21 == -1) | ((uint32_t)v20 == -1)) == 0), 1)) {
            v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_40 = 496;
            v25 = sub_14165d4b0(((uint64_t)(sub_143214df0)), v22->f0x0_32, &local_40, v24, 3, 0, 20, ((uint64_t)(&g_148012fe0)), v23);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 496;
        v27 = (uint32_t)sub_1412879e0(v11, 0xc9755a33, &local_40, local_38);
        if (__builtin_expect(!!(((v27 == -1) | ((uint32_t)v26 == -1)) == 0), 1)) {
            v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_40 = 496;
            v31 = sub_14165d4b0(((uint64_t)(sub_143214f90)), v28->f0x0_32, &local_40, v30, 3, 0, 20, ((uint64_t)(&g_148012fe0)), v29);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 496;
        v33 = (uint32_t)sub_1412879e0(v11, 0xb649bb62, &local_40, local_38);
        if (__builtin_expect(!!(((v33 == -1) | ((uint32_t)v32 == -1)) == 0), 1)) {
            v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_40 = 496;
            v37 = sub_14165d4b0(((uint64_t)(sub_143215130)), v34->f0x0_32, &local_40, v36, 3, 0, 20, ((uint64_t)(&g_148012fe0)), v35);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 496;
        v39 = (uint32_t)sub_1412879e0(v11, 0xfba5b937, &local_40, local_38);
        if (__builtin_expect(!!(((v39 == -1) | ((uint32_t)v38 == -1)) == 0), 1)) {
            v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_40 = 496;
            v43 = sub_14165d4b0(((uint64_t)(sub_143215260)), v40->f0x0_32, &local_40, v42, 3, 0, 20, ((uint64_t)(&g_148012fe0)), v41);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        v44 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 496;
        v45 = (uint32_t)sub_1412879e0(v11, 0xc0554dfb, &local_40, local_38);
        if (__builtin_expect(!!(((v45 == -1) | ((uint32_t)v44 == -1)) == 0), 1)) {
            v46 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v47 = v45 + (uint32_t)v44;
            v48 = v46->f0x18_32;
            local_40 = 496;
            v49 = sub_14165d4b0(((uint64_t)(sub_143215390)), v46->f0x0_32, &local_40, v48, 3, 0, 20, ((uint64_t)(&g_148012fe0)), v47);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
        }
        v50 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 497;
        v51 = (uint32_t)sub_1412879e0(v11, 0x423b44d2, &local_40, local_38);
        if (__builtin_expect(!!(((v51 == -1) | ((uint32_t)v50 == -1)) == 0), 1)) {
            v52 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v53 = v51 + (uint32_t)v50;
            v54 = v52->f0x18_32;
            local_40 = 497;
            v55 = sub_14165d4b0(((uint64_t)(sub_1432154c0)), v52->f0x0_32, &local_40, v54, 3, 1, 20, ((uint64_t)(&g_148012fe0)), v53);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
        }
        v56 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 497;
        v57 = (uint32_t)sub_1412879e0(v11, 0x82eceba8, &local_40, local_38);
        if (__builtin_expect(!!(((v57 == -1) | ((uint32_t)v56 == -1)) == 0), 1)) {
            v58 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v59 = v57 + (uint32_t)v56;
            v60 = v58->f0x18_32;
            local_40 = 497;
            v61 = sub_14165d4b0(((uint64_t)(sub_143215590)), v58->f0x0_32, &local_40, v60, 3, 1, 20, ((uint64_t)(&g_148012fe0)), v59);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
        }
        v62 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012fe0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_40 = 497;
        v63 = (uint32_t)sub_1412879e0(v11, 0x5e22e4ca, &local_40, local_38);
        if (__builtin_expect(!!(((v63 == -1) | ((uint32_t)v62 == -1)) == 0), 1)) {
            v64 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v65 = v63 + (uint32_t)v62;
            v66 = v64->f0x18_32;
            local_40 = 497;
            v67 = sub_14165d4b0(((uint64_t)(sub_143215660)), v64->f0x0_32, &local_40, v66, 3, 1, 20, ((uint64_t)(&g_148012fe0)), v65);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013038)), v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(((void *)(*(uint64_u *)&g_148013038)), *(uint16_u *)&g_14801305e) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, ((struct s_1400bd5f0_0 *)(&g_148012fe0)));
    v68 = ((struct s_140d09fd0_32 *)(*(ptr_u *)local_38));
    if (v68 == NULL) {
        v69 = 0xffffffff;
    } else {
        v69 = (uint32_t)sub_145171ec0(((uint64_t)(v68)));
    }
    v68->f0x8_64 = (uint64_t)&g_1463dae60;
    *(v256_u *)&v68->f0x10_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v68)) + 40) = v256(0, 0, 0, 0);
    sub_140ee7860(((struct s_1400f8e20_33 *)(local_38)));
    v68->f0x10_64 = ((uint64_t)*(uint32_u *)&local_38[8] << 32) | *(uint32_u *)local_38;
    sub_145171ef0(v69);
    return (uint64_t)v68;
}

uint64_t sub_143214c50(void *a1)
{
    struct s_143214c50_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v14, v18, v19, v22;
    struct s_143214c50_33 *v3;
    uint32_t v6, v7, v10, v15, v16;
    void *v13, *v17, *v20, *v21;
    struct s_14420f4e0_0 *v23;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = ((struct s_143214c50_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143214c50_33 *)v1->f0x0_64;
    local_48 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_48 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_48 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143214c50_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143214c50_33 *)local_48;
        }
    }
    v6 = v1->f0x8_32;
    v7 = v1->f0xc_32;
    v8 = v1->f0x10_64;
    v9 = v3->f0x20_64;
    v10 = v3->f0x1c_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        v12 = 0;
        do {
            v13 = (void *)(v9 + v12);
            if (*(uint32_u *)v13 == v6 && *(uint32_u *)(((char *)(v13)) + 4) == v7 && *(uint32_u *)(((char *)(v13)) + 8) == (uint32_t)v8 && *(uint32_u *)(((char *)(v13)) + 12) == (uint32_t)(v8 >> 32)) {
                return v10;
            }
            v12 = v12 + 16;
        } while (v11 != v12);
    }
    if (v10 != v3->f0x18_32) {
        v14 = v10;
    } else {
        v15 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v9 = sub_144d9c140(4, (uint64_t)v15 << 4);
        v16 = v3->f0x1c_32;
        v17 = (void *)v3->f0x20_64;
        if (v16 != 0) {
            v18 = (uint64_t)v16 << 4;
            v19 = 0;
            do {
                v20 = (void *)(v9 + v19);
                if (v20 != NULL) {
                    *(uint128_u *)v20 = *(uint128_u *)(((char *)(v17)) + v19);
                }
                v19 = v19 + 16;
            } while (v18 != v19);
            v17 = (void *)v3->f0x20_64;
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v3->f0x20_64 = v9;
        v3->f0x18_32 = v15;
        v14 = v3->f0x1c_32;
    }
    v3->f0x1c_32 = v14 + 1;
    if (v9 != 0) {
        v14 = (uint64_t)(uint32_t)v14 << 4;
        v21 = (void *)(v9 + v14);
        *(uint32_u *)v21 = v6;
        *(uint32_u *)(((char *)(v21)) + 4) = v7;
        *(uint64_u *)(((char *)(v21)) + 8) = v8;
    }
    v22 = ((uint64_t)v7 << 32) | v6;
    *(uint64_u *)local_40 = v22;
    *(uint64_u *)&local_40[8] = v8;
    if (v22 == 0) {
        return v14;
    }
    v14 = sub_140350170(((struct s_1404372d0_0 *)(local_40)));
    if (__builtin_expect(!!(v14 == 0), 0)) {
        return v14;
    }
    v23 = (struct s_14420f4e0_0 *)sub_145073c10();
    v14 = sub_14420f4e0(v23, v3->f0x10_64, v14);
    return v14;
}

uint64_t sub_143214df0(void *a1)
{
    struct s_143214df0_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v14, v18, v19, v22;
    struct s_143214df0_33 *v3;
    uint32_t v6, v7, v10, v15, v16;
    void *v13, *v17, *v20, *v21;
    struct s_14420fdc0_0 *v23;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = ((struct s_143214df0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143214df0_33 *)v1->f0x0_64;
    local_48 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_48 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_48 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143214df0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143214df0_33 *)local_48;
        }
    }
    v6 = v1->f0x8_32;
    v7 = v1->f0xc_32;
    v8 = v1->f0x10_64;
    v9 = v3->f0x30_64;
    v10 = v3->f0x2c_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        v12 = 0;
        do {
            v13 = (void *)(v9 + v12);
            if (*(uint32_u *)v13 == v6 && *(uint32_u *)(((char *)(v13)) + 4) == v7 && *(uint32_u *)(((char *)(v13)) + 8) == (uint32_t)v8 && *(uint32_u *)(((char *)(v13)) + 12) == (uint32_t)(v8 >> 32)) {
                return v10;
            }
            v12 = v12 + 16;
        } while (v11 != v12);
    }
    if (v10 != v3->f0x28_32) {
        v14 = v10;
    } else {
        v15 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v9 = sub_144d9c140(4, (uint64_t)v15 << 4);
        v16 = v3->f0x2c_32;
        v17 = (void *)v3->f0x30_64;
        if (v16 != 0) {
            v18 = (uint64_t)v16 << 4;
            v19 = 0;
            do {
                v20 = (void *)(v9 + v19);
                if (v20 != NULL) {
                    *(uint128_u *)v20 = *(uint128_u *)(((char *)(v17)) + v19);
                }
                v19 = v19 + 16;
            } while (v18 != v19);
            v17 = (void *)v3->f0x30_64;
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v3->f0x30_64 = v9;
        v3->f0x28_32 = v15;
        v14 = v3->f0x2c_32;
    }
    v3->f0x2c_32 = v14 + 1;
    if (v9 != 0) {
        v14 = (uint64_t)(uint32_t)v14 << 4;
        v21 = (void *)(v9 + v14);
        *(uint32_u *)v21 = v6;
        *(uint32_u *)(((char *)(v21)) + 4) = v7;
        *(uint64_u *)(((char *)(v21)) + 8) = v8;
    }
    v22 = ((uint64_t)v7 << 32) | v6;
    *(uint64_u *)local_40 = v22;
    *(uint64_u *)&local_40[8] = v8;
    if (v22 == 0) {
        return v14;
    }
    v14 = sub_140350170(((struct s_1404372d0_0 *)(local_40)));
    if (__builtin_expect(!!(v14 == 0), 0)) {
        return v14;
    }
    v23 = (struct s_14420fdc0_0 *)sub_145073c10();
    v14 = sub_14420fdc0(v23, v3->f0x10_64, v14);
    return v14;
}

uint64_t sub_143214f90(void *a1)
{
    struct s_143214f90_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v14, v18, v19, v22;
    struct s_143214f90_33 *v3;
    uint32_t v6, v7, v10, v15, v16;
    void *v13, *v17, *v20, *v21;
    struct s_144210040_0 *v23;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = ((struct s_143214f90_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143214f90_33 *)v1->f0x0_64;
    local_48 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_48 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_48 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143214f90_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143214f90_33 *)local_48;
        }
    }
    v6 = v1->f0x8_32;
    v7 = v1->f0xc_32;
    v8 = v1->f0x10_64;
    v9 = v3->f0x40_64;
    v10 = v3->f0x3c_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        v12 = 0;
        do {
            v13 = (void *)(v9 + v12);
            if (*(uint32_u *)v13 == v6 && *(uint32_u *)(((char *)(v13)) + 4) == v7 && *(uint32_u *)(((char *)(v13)) + 8) == (uint32_t)v8 && *(uint32_u *)(((char *)(v13)) + 12) == (uint32_t)(v8 >> 32)) {
                return v10;
            }
            v12 = v12 + 16;
        } while (v11 != v12);
    }
    if (v10 != v3->f0x38_32) {
        v14 = v10;
    } else {
        v15 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v9 = sub_144d9c140(4, (uint64_t)v15 << 4);
        v16 = v3->f0x3c_32;
        v17 = (void *)v3->f0x40_64;
        if (v16 != 0) {
            v18 = (uint64_t)v16 << 4;
            v19 = 0;
            do {
                v20 = (void *)(v9 + v19);
                if (v20 != NULL) {
                    *(uint128_u *)v20 = *(uint128_u *)(((char *)(v17)) + v19);
                }
                v19 = v19 + 16;
            } while (v18 != v19);
            v17 = (void *)v3->f0x40_64;
        }
        if (v17 != NULL) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v3->f0x40_64 = v9;
        v3->f0x38_32 = v15;
        v14 = v3->f0x3c_32;
    }
    v3->f0x3c_32 = v14 + 1;
    if (v9 != 0) {
        v14 = (uint64_t)(uint32_t)v14 << 4;
        v21 = (void *)(v9 + v14);
        *(uint32_u *)v21 = v6;
        *(uint32_u *)(((char *)(v21)) + 4) = v7;
        *(uint64_u *)(((char *)(v21)) + 8) = v8;
    }
    v22 = ((uint64_t)v7 << 32) | v6;
    *(uint64_u *)local_40 = v22;
    *(uint64_u *)&local_40[8] = v8;
    if (v22 == 0) {
        return v14;
    }
    v14 = sub_140350170(((struct s_1404372d0_0 *)(local_40)));
    if (__builtin_expect(!!(v14 == 0), 0)) {
        return v14;
    }
    v23 = (struct s_144210040_0 *)sub_145073c10();
    v14 = sub_144210040(v23, v3->f0x10_64, v14);
    return v14;
}

void sub_143215130(void *a1)
{
    struct s_143215130_32 *v1;
    uint64_t v2, v4, v5, v8, v11, v15, v16;
    struct s_143215130_33 *v3;
    uint32_t v6, v7, v9, v14;
    void *v10, *v12, *v13;
    struct s_143215130_34 *v17;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = ((struct s_143215130_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143215130_33 *)v1->f0x0_64;
    local_28 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_28 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143215130_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143215130_33 *)local_28;
        }
    }
    v6 = v1->f0x8_32;
    v7 = v1->f0xc_32;
    v9 = v3->f0x1c_32;
    v8 = v1->f0x10_64;
    if (v9 != 0) {
        v10 = (void *)v3->f0x20_64;
        v11 = (uint64_t)v9 << 4;
        v12 = ((char *)(v10)) + v11;
        while (*(uint32_u *)v10 != v6 || *(uint32_u *)(((char *)(v10)) + 4) != v7 || *(uint32_u *)(((char *)(v10)) + 8) != (uint32_t)v8 || *(uint32_u *)(((char *)(v10)) + 12) != (uint32_t)(v8 >> 32)) {
            if (v11 == 16) goto L_b15;
            v10 = ((char *)(v10)) + 16;
            v11 = v11 - 16;
        }
        v13 = ((char *)(v10)) + 16;
        if (v13 == v12) {
            v14 = v9;
        } else {
            do {
                *(uint128_u *)(((char *)(v13)) - 16) = *(uint128_u *)v13;
                v13 = ((char *)(v13)) + 16;
            } while (v13 != v12);
            v14 = v3->f0x1c_32;
        }
        v3->f0x1c_32 = v14 - 1;
    }
L_b15:
    v15 = ((uint64_t)v7 << 32) | v6;
    *(uint64_u *)local_20 = v15;
    *(uint64_u *)&local_20[8] = v8;
    if (v15 != 0) {
        v16 = sub_140350170(((struct s_1404372d0_0 *)(local_20)));
        if (v16 != 0) {
            v17 = (struct s_143215130_34 *)sub_145073c10();
            sub_14420fc90(v17->f0x948_32, ((void *)(v17->f0x950_64)), v3->f0x10_64, v16);
        }
    }
    return;
}

void sub_143215260(void *a1)
{
    struct s_143215260_32 *v1;
    uint64_t v2, v4, v5, v8, v11, v15, v16;
    struct s_143215260_33 *v3;
    uint32_t v6, v7, v9, v14;
    void *v10, *v12, *v13;
    struct s_143215260_34 *v17;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = ((struct s_143215260_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143215260_33 *)v1->f0x0_64;
    local_28 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_28 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143215260_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143215260_33 *)local_28;
        }
    }
    v6 = v1->f0x8_32;
    v7 = v1->f0xc_32;
    v9 = v3->f0x2c_32;
    v8 = v1->f0x10_64;
    if (v9 != 0) {
        v10 = (void *)v3->f0x30_64;
        v11 = (uint64_t)v9 << 4;
        v12 = ((char *)(v10)) + v11;
        while (*(uint32_u *)v10 != v6 || *(uint32_u *)(((char *)(v10)) + 4) != v7 || *(uint32_u *)(((char *)(v10)) + 8) != (uint32_t)v8 || *(uint32_u *)(((char *)(v10)) + 12) != (uint32_t)(v8 >> 32)) {
            if (v11 == 16) goto L_b15;
            v10 = ((char *)(v10)) + 16;
            v11 = v11 - 16;
        }
        v13 = ((char *)(v10)) + 16;
        if (v13 == v12) {
            v14 = v9;
        } else {
            do {
                *(uint128_u *)(((char *)(v13)) - 16) = *(uint128_u *)v13;
                v13 = ((char *)(v13)) + 16;
            } while (v13 != v12);
            v14 = v3->f0x2c_32;
        }
        v3->f0x2c_32 = v14 - 1;
    }
L_b15:
    v15 = ((uint64_t)v7 << 32) | v6;
    *(uint64_u *)local_20 = v15;
    *(uint64_u *)&local_20[8] = v8;
    if (v15 != 0) {
        v16 = sub_140350170(((struct s_1404372d0_0 *)(local_20)));
        if (v16 != 0) {
            v17 = (struct s_143215260_34 *)sub_145073c10();
            sub_14420fc90(v17->f0x958_32, ((void *)(v17->f0x960_64)), v3->f0x10_64, v16);
        }
    }
    return;
}

void sub_143215390(void *a1)
{
    struct s_143215390_32 *v1;
    uint64_t v2, v4, v5, v8, v11, v15, v16;
    struct s_143215390_33 *v3;
    uint32_t v6, v7, v9, v14;
    void *v10, *v12, *v13;
    struct s_143215390_34 *v17;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = ((struct s_143215390_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143215390_33 *)v1->f0x0_64;
    local_28 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_28 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143215390_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143215390_33 *)local_28;
        }
    }
    v6 = v1->f0x8_32;
    v7 = v1->f0xc_32;
    v9 = v3->f0x3c_32;
    v8 = v1->f0x10_64;
    if (v9 != 0) {
        v10 = (void *)v3->f0x40_64;
        v11 = (uint64_t)v9 << 4;
        v12 = ((char *)(v10)) + v11;
        while (*(uint32_u *)v10 != v6 || *(uint32_u *)(((char *)(v10)) + 4) != v7 || *(uint32_u *)(((char *)(v10)) + 8) != (uint32_t)v8 || *(uint32_u *)(((char *)(v10)) + 12) != (uint32_t)(v8 >> 32)) {
            if (v11 == 16) goto L_b15;
            v10 = ((char *)(v10)) + 16;
            v11 = v11 - 16;
        }
        v13 = ((char *)(v10)) + 16;
        if (v13 == v12) {
            v14 = v9;
        } else {
            do {
                *(uint128_u *)(((char *)(v13)) - 16) = *(uint128_u *)v13;
                v13 = ((char *)(v13)) + 16;
            } while (v13 != v12);
            v14 = v3->f0x3c_32;
        }
        v3->f0x3c_32 = v14 - 1;
    }
L_b15:
    v15 = ((uint64_t)v7 << 32) | v6;
    *(uint64_u *)local_20 = v15;
    *(uint64_u *)&local_20[8] = v8;
    if (v15 != 0) {
        v16 = sub_140350170(((struct s_1404372d0_0 *)(local_20)));
        if (v16 != 0) {
            v17 = (struct s_143215390_34 *)sub_145073c10();
            sub_14420fc90(v17->f0x968_32, ((void *)(v17->f0x970_64)), v3->f0x10_64, v16);
        }
    }
    return;
}

uint64_t sub_1432154c0(struct s_1432154c0_0 *a1)
{
    uint64_t rax;
    struct s_1432154c0_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_1432154c0_33 *v3;
    uint32_t v6, v11, v12;
    struct s_1432154c0_34 *v7, *v9;
    uint128_t v10;
    uint8_t v13;
    uint64_t local_8;

    local_8 = rax;
    v1 = (struct s_1432154c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1432154c0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1432154c0_33 *)local_8;
            v1 = (struct s_1432154c0_32 *)a1->f0x0_64;
        }
    }
    v6 = v3->f0x1c_32;
    v7 = (struct s_1432154c0_34 *)v3->f0x20_64;
    v8 = (uint64_t)v6 << 4;
    v9 = ((struct s_14045dc30_0 *)(((char *)((void *)v7)) + v8));
    if (v6 == 0) {
        *(uint64_u *)a1->f0x8_64 = v7 != v9;
        return local_8;
    }
    v10 = v1->f0xc_64;
    v11 = v1->f0x8_32;
    v12 = v1->f0x14_32;
    do {
        if (v7->f0x0_32 != v11) goto continue_143215570;
        v13 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v7->f0x4_64, v10)));
        if (__builtin_expect(!!((v13 & 1) != 0 && v13 >> 1 != 0 && v7->f0xc_32 == v12), 1)) {
            *(uint64_u *)a1->f0x8_64 = v7 != v9;
            return local_8;
        }
    continue_143215570:
        v7 = ((struct s_14045dc30_0 *)(((char *)((void *)v7)) + 16));
        v8 = v8 - 16;
    } while (v8 != 0);
    v7 = v9;
    *(uint64_u *)a1->f0x8_64 = v7 != v9;
    return local_8;
}

uint64_t sub_143215590(struct s_143215590_0 *a1)
{
    uint64_t rax;
    struct s_143215590_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_143215590_33 *v3;
    uint32_t v6, v11, v12;
    struct s_143215590_34 *v7, *v9;
    uint128_t v10;
    uint8_t v13;
    uint64_t local_8;

    local_8 = rax;
    v1 = (struct s_143215590_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143215590_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143215590_33 *)local_8;
            v1 = (struct s_143215590_32 *)a1->f0x0_64;
        }
    }
    v6 = v3->f0x2c_32;
    v7 = (struct s_143215590_34 *)v3->f0x30_64;
    v8 = (uint64_t)v6 << 4;
    v9 = ((struct s_14045dc30_0 *)(((char *)((void *)v7)) + v8));
    if (v6 == 0) {
        *(uint64_u *)a1->f0x8_64 = v7 != v9;
        return local_8;
    }
    v10 = v1->f0xc_64;
    v11 = v1->f0x8_32;
    v12 = v1->f0x14_32;
    do {
        if (v7->f0x0_32 != v11) goto continue_143215640;
        v13 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v7->f0x4_64, v10)));
        if (__builtin_expect(!!((v13 & 1) != 0 && v13 >> 1 != 0 && v7->f0xc_32 == v12), 1)) {
            *(uint64_u *)a1->f0x8_64 = v7 != v9;
            return local_8;
        }
    continue_143215640:
        v7 = ((struct s_14045dc30_0 *)(((char *)((void *)v7)) + 16));
        v8 = v8 - 16;
    } while (v8 != 0);
    v7 = v9;
    *(uint64_u *)a1->f0x8_64 = v7 != v9;
    return local_8;
}

uint64_t sub_143215660(struct s_143215660_0 *a1)
{
    uint64_t rax;
    struct s_143215660_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_143215660_33 *v3;
    uint32_t v6, v11, v12;
    struct s_143215660_34 *v7, *v9;
    uint128_t v10;
    uint8_t v13;
    uint64_t local_8;

    local_8 = rax;
    v1 = (struct s_143215660_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143215660_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143215660_33 *)local_8;
            v1 = (struct s_143215660_32 *)a1->f0x0_64;
        }
    }
    v6 = v3->f0x3c_32;
    v7 = (struct s_143215660_34 *)v3->f0x40_64;
    v8 = (uint64_t)v6 << 4;
    v9 = ((struct s_14045dc30_0 *)(((char *)((void *)v7)) + v8));
    if (v6 == 0) {
        *(uint64_u *)a1->f0x8_64 = v7 != v9;
        return local_8;
    }
    v10 = v1->f0xc_64;
    v11 = v1->f0x8_32;
    v12 = v1->f0x14_32;
    do {
        if (v7->f0x0_32 != v11) goto continue_143215710;
        v13 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v7->f0x4_64, v10)));
        if (__builtin_expect(!!((v13 & 1) != 0 && v13 >> 1 != 0 && v7->f0xc_32 == v12), 1)) {
            *(uint64_u *)a1->f0x8_64 = v7 != v9;
            return local_8;
        }
    continue_143215710:
        v7 = ((struct s_14045dc30_0 *)(((char *)((void *)v7)) + 16));
        v8 = v8 - 16;
    } while (v8 != 0);
    v7 = v9;
    *(uint64_u *)a1->f0x8_64 = v7 != v9;
    return local_8;
}

uint64_t sub_143215730(void *a1)
{
    struct s_143215730_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143215730_33 *v3;
    struct s_143215730_34 *v6;
    struct s_143215730_35 *v7;
    uint32_t v8, v9, v11, v12, v15;
    uint128_t v10, v14;
    struct s_1450bc1b0_1 *v13;
    uint8_t v16;
    struct s_1452e2b10_0 *v17;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[24];
    uint128_t local_48;

    v1 = ((struct s_143215730_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143215730_33 *)v1->f0x0_64;
    local_90 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_90 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_90 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143215730_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143215730_33 *)local_90;
        }
    }
    v6 = (struct s_143215730_34 *)v1->f0x10_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (struct s_143215730_35 *)v1->f0x8_64;
    v8 = v3->f0x10_32;
    if (v8 != 0) {
        v9 = v3->f0x14_32;
        if (v9 != 0) {
            local_48 = insert128((uint128_t)v8, v9, 32, 32);
            v1 = (struct s_143215730_32 *)sub_1405e8cb0(&local_48);
            if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 52) != 0) {
                return (uint64_t)v1;
            }
        }
    }
    v10 = *(uint128_u *)(((char *)((void *)v6)) + 16);
    v11 = v7->f0x0_32;
    v12 = v7->f0x4_32;
    if (v10 == 0) {
        v13 = NULL;
    } else {
        *(uint64_u *)local_88 = v10;
        *(uint64_u *)&local_88[8] = (uint64_t)(v10 >> 64);
        if ((uint64_t)v10 == 0) {
            v13 = NULL;
        } else {
            v13 = (struct s_1450bc1b0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_88)));
        }
    }
    v14 = *(uint128_t *)v6;
    v15 = v6->f0x20_32;
    v16 = v6->f0x24_8;
    *(uint128_u *)&local_68[8] = 0;
    *(ptr_u *)local_88 = (void *)&g_14670dcb0;
    *(uint128_t *)&local_88[16] = v14;
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_68)), v13);
    *(uint32_u *)&local_68[16] = v15;
    *(uint8_t *)&local_68[20] = v16;
    v1 = (struct s_143215730_32 *)sub_144a2a750(((struct s_14002eb40_36 *)(local_88)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
        v1 = (struct s_143215730_32 *)sub_143ddd1a0(v11, v12, ((struct s_140741eb0_33 *)(local_88)));
        if ((uint8_t)(uint64_t)v1 != 0) {
            v3->f0x10_32 = v11;
            v3->f0x14_32 = v12;
        }
    }
    *(ptr_u *)local_88 = (void *)&g_14670dcb0;
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[8]));
    if (v17 != NULL) {
        v1 = (struct s_143215730_32 *)sub_1452e2b10(v17, *(uint16_u *)local_68);
    }
    return (uint64_t)v1;
}

int32_t sub_1432158d0(struct s_1432158d0_0 *a1)
{
    uint64_t v1, v3, v4, v8;
    struct s_1432158d0_32 *v2;
    uint32_t v5, v6;
    struct s_1432158d0_33 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_1401b6170_1 *)(*(ptr_u *)a1->f0x0_64));
    local_20 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1432158d0_32 *)local_20;
        }
    }
    v5 = v2->f0x10_32;
    if (v5 != 0) {
        v6 = v2->f0x14_32;
        if (v6 != 0) {
            local_18 = insert128((uint128_t)v5, v6, 32, 32);
            v7 = (struct s_1432158d0_33 *)sub_1405e8cb0(&local_18);
            if (v7 != NULL) {
                v8 = v7->f0x34_8;
                *(uint64_u *)a1->f0x8_64 = v8;
                return v8;
            }
        }
    }
    v8 = 0;
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}

int8_t sub_143215980(struct s_143215980_0 *a1)
{
    struct s_143215980_32 *v1;
    uint64_t v2, v3, v4, v7;
    struct s_143215980_33 *v5;
    uint32_t v6;
    struct s_143215980_34 *v8;
    uint64_t local_10;

    v1 = ((struct s_143215980_32 *)(*(ptr_u *)a1->f0x0_64));
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_143215980_32 *)local_10;
        }
    }
    v5 = (struct s_143215980_33 *)v1->f0x10_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = v1->f0x18_32;
        if (v6 == 0) {
            v7 = 0;
        } else if (v1->f0x1c_32 == 0) {
            v7 = 0;
        } else {
            v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            v7 = sub_140b17100(v8->f0x4_32, ((void *)(v8->f0x8_64)), v6);
        }
    } else {
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5->f0x10_16 == 3);
    }
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return v7;
}

uint64_t sub_143215a40(void *a1)
{
    struct s_143215a40_32 *v1;
    uint64_t v2, v4, v5, v8;
    struct s_143215a40_33 *v3;
    struct s_143215a40_34 *v6;
    void *v7;
    uint32_t v9, v10;
    uint128_t v11;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_143215a40_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143215a40_33 *)v1->f0x0_64;
    local_80 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_80 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_80 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143215a40_33 *)local_80;
            v1 = ((struct s_143215a40_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = (struct s_143215a40_34 *)v1->f0x8_64;
    if (v3->f0x18_32 != 0 && v3->f0x1c_32 != 0) {
        local_48 = v3->f0x18_64;
        v7 = (void *)sub_143215ca0(&local_48);
        if (v7 != NULL) {
            v8 = VCALL(v7, 10)(v7);
            if ((uint8_t)v8 != 0) {
                return v8;
            }
        }
    }
    v9 = v6->f0x0_32;
    v10 = v6->f0x4_32;
    local_70 = (uint64_t)&g_14670dcd0;
    *(uint32_u *)local_78 = v9;
    *(uint32_u *)&local_78[4] = v10;
    sub_1432137a0(((struct s_140196350_32 *)(local_78)), ((struct s_140741eb0_33 *)(&local_70)));
    v11 = *(uint64_u *)local_78;
    local_58 = v11;
    v8 = sub_1432137b0(&local_58);
    if ((uint8_t)v8 == 0) {
        local_68 = v11;
        v8 = sub_1432137e0(&local_68, __noarg);
        if ((uint8_t)v8 == 0) {
            return v8;
        }
    }
    v3->f0x18_32 = v9;
    v3->f0x1c_32 = v10;
    return v8;
}

uint64_t sub_143215b60(void *a1)
{
    struct s_143215b60_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_10;

    v1 = ((struct s_140014c60_34 *)(*(ptr_u *)*(uint64_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_143215b60_32 *)local_10;
        }
    }
    v5 = sub_1411e2db0(((struct s_140740e60_36 *)(((char *)((void *)v1)) + 24)));
    v1->f0x18_64 = 0;
    return v5;
}

void *sub_143215be0(struct s_143215be0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143215be0_32 *v2;
    void *v6, *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143215a40_33 *)(*(ptr_u *)a1->f0x0_64));
    local_20 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143215be0_32 *)local_20;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_32 == 0 || v2->f0x1c_32 == 0), 1)) {
        v5 = 0;
        v6 = (void *)a1->f0x8_64;
        *(uint64_u *)v6 = v5;
        return v6;
    }
    local_18 = v2->f0x18_64;
    v7 = (void *)((void * (*)(FD_ANYARGS))sub_143215ca0)(&local_18, 0);
    if (v7 == NULL) {
        v5 = 0;
    } else {
        v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 10))(v7);
    }
    v6 = (void *)a1->f0x8_64;
    *(uint64_u *)v6 = v5;
    return v6;
}

void *sub_143215ca0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return (void *)sub_143215cc0(&local_18);
}

uint64_t sub_143215cc0(void *a1)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)sub_1405e8d20(&local_18);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x9681ded9)   != 0) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

uint64_t sub_143215d00(void)
{
    return sub_143215d10();
}

uint64_t sub_143215d10(void)
{
    struct s_143215d10_33 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44,
        v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v69;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_143215d10_34 *v16;
    struct s_143215d10_35 *v22;
    struct s_143215d10_36 *v28;
    struct s_143215d10_37 *v34;
    struct s_143215d10_38 *v40;
    struct s_143215d10_39 *v46;
    struct s_143215d10_40 *v52;
    struct s_143215d10_41 *v58;
    struct s_143215d10_42 *v64;
    struct s_143215d10_32 *v68;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148012d68 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143215d10_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0x4c722d6e;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0xd6a873764c722d6e && v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xd6a873764c722d6e);
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_143215e00;
                    if (v9 == v2) break;
                    v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                    goto L_b19;
                continue_143215e00:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xd6a873764c722d6e);
    L_b19:
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)&g_14801330c;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_148012d60)), 0xd6a873764c722d6e, 0xd85a8a63, local_38, 1, 8, 8, 0x8000000000000041, v12);
        v13 = *(uint32_u *)&g_148012d7c;
        *(uint8_t *)&g_148012dcc = *(uint8_t *)&g_148012dcc | 0x80;
        *(uint32_u *)&g_14801330c = v13;
        v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v15 = (uint32_t)sub_1412879e0(v11, 0xe8a1b551, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 112;
            v19 = sub_14165d4b0(((uint64_t)(sub_1432164c0)), v16->f0x0_32, &local_30, v18, 2, 0, 20, ((uint64_t)(&g_148012d60)), v17);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v21 = (uint32_t)sub_1412879e0(v11, 0x83c77de8, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 112;
            v25 = sub_14165d4b0(((uint64_t)(sub_143216540)), v22->f0x0_32, &local_30, v24, 2, 0, 20, ((uint64_t)(&g_148012d60)), v23);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v27 = (uint32_t)sub_1412879e0(v11, 0xd990b1a5, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 49;
            v31 = sub_14165d4b0(((uint64_t)(sub_1432165c0)), v28->f0x0_32, &local_30, v30, 1, 1, 20, ((uint64_t)(&g_148012d60)), v29);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v33 = (uint32_t)sub_1412879e0(v11, 0x6ed79d50, &local_30, local_38);
        if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
            v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_30 = 49;
            v37 = sub_14165d4b0(((uint64_t)(sub_143216640)), v34->f0x0_32, &local_30, v36, 1, 1, 20, ((uint64_t)(&g_148012d60)), v35);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v39 = (uint32_t)sub_1412879e0(v11, 0x9b38b288, &local_30, local_38);
        if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
            v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_30 = 112;
            v43 = sub_14165d4b0(((uint64_t)(sub_1432166c0)), v40->f0x0_32, &local_30, v42, 2, 0, 20, ((uint64_t)(&g_148012d60)), v41);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        v44 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v45 = (uint32_t)sub_1412879e0(v11, 0x9c24fc01, &local_30, local_38);
        if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
            v46 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v47 = v45 + (uint32_t)v44;
            v48 = v46->f0x18_32;
            local_30 = 49;
            v49 = sub_14165d4b0(((uint64_t)(sub_143216740)), v46->f0x0_32, &local_30, v48, 1, 1, 20, ((uint64_t)(&g_148012d60)), v47);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
        }
        v50 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v51 = (uint32_t)sub_1412879e0(v11, 0xc4a486e2, &local_30, local_38);
        if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
            v52 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v53 = v51 + (uint32_t)v50;
            v54 = v52->f0x18_32;
            local_30 = 112;
            v55 = sub_14165d4b0(((uint64_t)(sub_1432167c0)), v52->f0x0_32, &local_30, v54, 2, 0, 20, ((uint64_t)(&g_148012d60)), v53);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
        }
        v56 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v57 = (uint32_t)sub_1412879e0(v11, 0xd3664df7, &local_30, local_38);
        if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
            v58 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v59 = v57 + (uint32_t)v56;
            v60 = v58->f0x18_32;
            local_30 = 49;
            v61 = sub_14165d4b0(((uint64_t)(sub_143216840)), v58->f0x0_32, &local_30, v60, 1, 1, 20, ((uint64_t)(&g_148012d60)), v59);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
        }
        v62 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012d60)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v63 = (uint32_t)sub_1412879e0(v11, 0x8a483fe5, &local_30, local_38);
        if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
            v64 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v65 = v63 + (uint32_t)v62;
            v66 = v64->f0x18_32;
            local_30 = 112;
            v67 = sub_14165d4b0(((uint64_t)(sub_1432168c0)), v64->f0x0_32, &local_30, v66, 2, 0, 20, ((uint64_t)(&g_148012d60)), v65);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012db8)), v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(((void *)(*(uint64_u *)&g_148012db8)), *(uint16_u *)&g_148012dde) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, ((struct s_1400bd5f0_0 *)(&g_148012d60)));
    v68 = ((struct s_140001140_32 *)(*(ptr_u *)local_38));
    if (v68 == NULL) {
        v69 = 0xffffffff;
    } else {
        v69 = (uint32_t)sub_145171ec0(((uint64_t)(v68)));
    }
    v68->f0x8_64 = (uint64_t)&g_1463dadd0;
    sub_145171ef0(v69);
    return (uint64_t)v68;
}

struct s_1441f90c0_16 *sub_1432164c0(void *a1)
{
    struct s_1432164c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    return (struct s_1441f90c0_16 *)sub_1441f90c0(v1->f0x8_32 != 0);
}

struct s_1441f90e0_16 *sub_143216540(void *a1)
{
    struct s_143216540_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    return (struct s_1441f90e0_16 *)sub_1441f90e0(v1->f0x8_32 != 0);
}

int8_t sub_1432165c0(struct s_1432165c0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = *(uint8_t *)(sub_145047900() + 226);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

int8_t sub_143216640(struct s_143216640_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = *(uint8_t *)(sub_145047900() + 225);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_1441f9100_16 *sub_1432166c0(void *a1)
{
    struct s_1432166c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    return (struct s_1441f9100_16 *)sub_1441f9100(v1->f0x8_32 != 0);
}

int8_t sub_143216740(struct s_143216740_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = *(uint8_t *)(sub_145047900() + 227);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_1441f9120_16 *sub_1432167c0(void *a1)
{
    struct s_1432167c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    return (struct s_1441f9120_16 *)sub_1441f9120(v1->f0x8_32 != 0);
}

int8_t sub_143216840(struct s_143216840_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = *(uint8_t *)(sub_145047900() + 228);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_1432168c0_16 *sub_1432168c0(void *a1)
{
    struct s_1432168c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    struct s_1432168c0_16 *v7;
    uint64_t local_10;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    v7 = (struct s_1432168c0_16 *)sub_145073c10();
    v7->f0xbfb_8 = v6 != 0;
    return v7;
}

uint64_t sub_143216940(void)
{
    return sub_143216950();
}

uint64_t sub_143216950(void)
{
    struct s_143216950_33 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44,
        v48, v49, v51;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_143216950_34 *v16;
    struct s_143216950_35 *v22;
    struct s_143216950_36 *v28;
    struct s_143216950_37 *v34;
    struct s_143216950_38 *v40;
    struct s_143216950_39 *v46;
    struct s_143216950_32 *v50;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148012cc8 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143216950_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0xc6c17d55;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0xe54dc5dcc6c17d55 && v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xe54dc5dcc6c17d55);
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_143216a40;
                    if (v9 == v2) break;
                    v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                    goto L_b19;
                continue_143216a40:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xe54dc5dcc6c17d55);
    L_b19:
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)&g_148013308;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_148012cc0)), 0xe54dc5dcc6c17d55, 0x5e676fe3, local_38, 1, 16, 8, 0x8000000000000081, v12);
        v13 = *(uint32_u *)&g_148012cdc;
        *(uint8_t *)&g_148012d2c = *(uint8_t *)&g_148012d2c | 0x80;
        *(uint32_u *)&g_148013308 = v13;
        v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012cc0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2928;
        v15 = (uint32_t)sub_1412879e0(v11, 0xc635d844, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 2928;
            v19 = sub_14165d4b0(((uint64_t)(sub_143216f20)), v16->f0x0_32, &local_30, v18, 3, 0, 20, ((uint64_t)(&g_148012cc0)), v17);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012d18)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012cc0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 48;
        v21 = (uint32_t)sub_1412879e0(v11, 0x320274a2, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 48;
            v25 = sub_14165d4b0(((uint64_t)(sub_143213360)), v22->f0x0_32, &local_30, v24, 1, 0, 20, ((uint64_t)(&g_148012cc0)), v23);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012d18)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012cc0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x3770;
        v27 = (uint32_t)sub_1412879e0(v11, 0x7fa300c3, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 0x3770;
            v31 = sub_14165d4b0(((uint64_t)(sub_143217070)), v28->f0x0_32, &local_30, v30, 4, 0, 20, ((uint64_t)(&g_148012cc0)), v29);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012d18)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012cc0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2928;
        v33 = (uint32_t)sub_1412879e0(v11, 0x3e275255, &local_30, local_38);
        if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
            v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_30 = 2928;
            v37 = sub_14165d4b0(((uint64_t)(sub_143217170)), v34->f0x0_32, &local_30, v36, 3, 0, 20, ((uint64_t)(&g_148012cc0)), v35);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012d18)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012cc0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v39 = (uint32_t)sub_1412879e0(v11, 0x8ef931f5, &local_30, local_38);
        if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
            v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_30 = 49;
            v43 = sub_14165d4b0(((uint64_t)(sub_143217280)), v40->f0x0_32, &local_30, v42, 1, 1, 20, ((uint64_t)(&g_148012cc0)), v41);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012d18)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        v44 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148012cc0)), ((struct s_1407c6060_32 *)(v11)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v45 = (uint32_t)sub_1412879e0(v11, 0x12322c2, &local_30, local_38);
        if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
            v46 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v47 = v45 + (uint32_t)v44;
            v48 = v46->f0x18_32;
            local_30 = 49;
            v49 = sub_14165d4b0(((uint64_t)(sub_143217330)), v46->f0x0_32, &local_30, v48, 1, 1, 20, ((uint64_t)(&g_148012cc0)), v47);
            sub_140a10490(((void *)(*(uint64_u *)&g_148012d18)), v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(((void *)(*(uint64_u *)&g_148012d18)), *(uint16_u *)&g_148012d3e) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, ((struct s_1400bd5f0_0 *)(&g_148012cc0)));
    v50 = ((struct s_140d09fd0_32 *)(*(ptr_u *)local_38));
    if (v50 == NULL) {
        v51 = 0xffffffff;
    } else {
        v51 = (uint32_t)sub_145171ec0(((uint64_t)(v50)));
    }
    v50->f0x8_64 = (uint64_t)&g_1463dada0;
    v50->f0x10_64 = 0;
    sub_145171ef0(v51);
    return (uint64_t)v50;
}

uint64_t sub_143216f20(void *a1)
{
    struct s_143216f20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143216f20_33 *v3;
    struct s_1432173e0_1 *v6;
    struct s_143216f20_34 *v7;
    uint32_t v8, v9, v10, v11;
    uint128_t v12;
    uint8_t local_178[8];
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[240];

    v1 = ((struct s_143216f20_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143216f20_33 *)v1->f0x0_64;
    local_170 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_170 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_170 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143216f20_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143216f20_33 *)local_170;
        }
    }
    v6 = (struct s_1432173e0_1 *)v1->f0x10_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (struct s_143216f20_34 *)v1->f0x8_64;
    v8 = v3->f0x10_32;
    if (v8 != 0) {
        v9 = v3->f0x14_32;
        if (v9 != 0) {
            local_138 = insert128((uint128_t)v8, v9, 32, 32);
            v1 = (struct s_143216f20_32 *)sub_140879730(&local_138);
            if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 52) != 0) {
                return (uint64_t)v1;
            }
        }
    }
    v10 = v7->f0x0_32;
    v11 = v7->f0x4_32;
    ((struct class_1463dacd0 *)((struct class_1463dacd0 *)local_128))->ctor(v6);
    *(uint32_u *)local_178 = v10;
    *(uint32_u *)&local_178[4] = v11;
    v12 = *(uint64_u *)local_178;
    local_148 = v12;
    v1 = (struct s_143216f20_32 *)sub_140879750(&local_148);
    if (v1 == NULL) {
        sub_1432137a0(((struct s_140196350_32 *)(local_178)), ((struct s_140741eb0_33 *)(local_128)));
        local_158 = v12;
        v1 = (struct s_143216f20_32 *)sub_1432137b0(&local_158);
        if ((uint8_t)(uint64_t)v1 == 0) {
            local_168 = v12;
            v1 = (struct s_143216f20_32 *)sub_1432137e0(&local_168, __noarg);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return (uint64_t)v1;
            }
        }
        v3->f0x10_32 = v10;
        v3->f0x14_32 = v11;
    }
    return (uint64_t)v1;
}

uint64_t sub_143217070(void *a1)
{
    struct s_143217070_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143217070_33 *v3;
    uint32_t v6, v7, v8, v9;
    void *v10;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_143217070_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143217070_33 *)v1->f0x0_64;
    local_50 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143217070_33 *)local_50;
            v1 = ((struct s_143217070_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = v3->f0x10_32;
    if (v6 == 0) {
        return (uint64_t)v1;
    }
    v7 = v3->f0x14_32;
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    v8 = v1->f0x18_32;
    v9 = v1->f0x10_32;
    v10 = (void *)v1->f0x8_64;
    local_38 = insert128((uint128_t)v6, v7, 32, 32);
    v1 = (struct s_143217070_32 *)sub_140879730(&local_38);
    if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 52) == 1) {
        local_48 = *(uint64_u *)v10;
        v1 = (struct s_143217070_32 *)sub_140879750(&local_48);
        if (v1 != NULL) {
            *(uint32_u *)(((char *)((void *)v1)) + 172) = v9;
            *(uint32_u *)(((char *)((void *)v1)) + 176) = v8;
            *(uint8_t *)(((char *)((void *)v1)) + 277) = 1;
        }
    }
    return (uint64_t)v1;
}

void sub_143217170(void *a1)
{
    struct s_143217170_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143217170_33 *v3;
    uint32_t v6, v7, v12, v13;
    struct s_143217170_34 *v8;
    struct s_1432173e0_1 *v9;
    struct s_143217170_35 *v10;
    uint128_t v11;
    struct s_143217800_0 *v14;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[240];

    v1 = ((struct s_143217170_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143217170_33 *)v1->f0x0_64;
    local_150 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_150 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_150 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143217170_33 *)local_150;
            v1 = ((struct s_143217170_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = v3->f0x10_32;
    if (v6 == 0) {
        return;
    }
    v7 = v3->f0x14_32;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_143217170_34 *)v1->f0x8_64;
    v9 = (struct s_1432173e0_1 *)v1->f0x10_64;
    local_138 = insert128((uint128_t)v6, v7, 32, 32);
    v10 = (struct s_143217170_35 *)sub_140879730(&local_138);
    if (__builtin_expect(!!(v10 != NULL && v9 != NULL && v10->f0x34_8 != 0), 1)) {
        v11 = v8->f0x0_64;
        v12 = v8->f0x0_32;
        v13 = v8->f0x4_32;
        ((struct class_1463dacd0 *)((struct class_1463dacd0 *)local_128))->ctor(v9);
        local_148 = v11;
        v14 = (struct s_143217800_0 *)sub_140879750(&local_148);
        if (v14 != NULL) {
            sub_143217800(v14, ((struct class_1463dacd0 *)(local_128)));
            v3->f0x10_32 = v12;
            v3->f0x14_32 = v13;
        }
    }
    return;
}

int32_t sub_143217280(struct s_143217280_0 *a1)
{
    uint64_t v1, v3, v4, v8;
    struct s_143217280_32 *v2;
    uint32_t v5, v6;
    struct s_143217280_33 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_1401b6170_1 *)(*(ptr_u *)a1->f0x0_64));
    local_20 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143217280_32 *)local_20;
        }
    }
    v5 = v2->f0x10_32;
    if (v5 != 0) {
        v6 = v2->f0x14_32;
        if (v6 != 0) {
            local_18 = insert128((uint128_t)v5, v6, 32, 32);
            v7 = (struct s_143217280_33 *)sub_140879730(&local_18);
            if (v7 != NULL) {
                v8 = v7->f0x34_8;
                *(uint64_u *)a1->f0x8_64 = v8;
                return v8;
            }
        }
    }
    v8 = 0;
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}

int32_t sub_143217330(struct s_143217330_0 *a1)
{
    uint64_t v1, v3, v4, v8;
    struct s_143217330_32 *v2;
    uint32_t v5, v6;
    struct s_143217330_33 *v7;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_1401b6170_1 *)(*(ptr_u *)a1->f0x0_64));
    local_20 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143217330_32 *)local_20;
        }
    }
    v5 = v2->f0x10_32;
    if (v5 != 0) {
        v6 = v2->f0x14_32;
        if (v6 != 0) {
            local_18 = insert128((uint128_t)v5, v6, 32, 32);
            v7 = (struct s_143217330_33 *)sub_140879730(&local_18);
            if (v7 != NULL) {
                v8 = v7->f0x114_8;
                *(uint64_u *)a1->f0x8_64 = v8;
                return v8;
            }
        }
    }
    v8 = 0;
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}

void class_1463dacd0::ctor(struct s_1432173e0_1 *a2)
{
    uint128_t v1, v3, v4, v11, v13, v15, v16, v17, v19, v20, v22, v23, v24, v25, v28, v30, v31, v33, v34;
    int64_t v2, v7, v14, v18, v21;
    uint32_t v5, v6, v8, v9, v10;
    float v12, v29, v32;
    void *v26;
    struct s_1432173e0_33 *v27;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0x28_64;
    v3 = a2->f0x30_64;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v5 = a2->f0x60_32;
    v6 = a2->f0x68_32;
    v7 = a2->f0x74_64;
    v8 = a2->f0xa4_32;
    v9 = a2->f0x64_32;
    v10 = a2->f0x4c_32;
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v12 = a2->f0x38_f32;
    v13 = a2->f0x3c_64;
    v14 = a2->f0x9c_64;
    v15 = *(uint128_u *)(((char *)((void *)a2)) + 124);
    v16 = v_select32x4(v_fcmp_ole32x4(v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v13, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v13, v_fadd32x4(v13, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v13, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
    v17 = a2->f0x8c_64;
    v18 = a2->f0x44_64;
    v19 = a2->f0x94_64;
    v20 = a2->f0x20_64;
    v21 = a2->f0x6c_64;
    if ((!(-3.1415827f > as_f32((uint32_t)v2)) || !(as_f32((uint32_t)(v2 >> 32)) > 3.1415827f)) && (!(1e-5f > as_f32((uint32_t)v2 & 0x7fffffff)) || !(as_f32((uint32_t)(v2 >> 32)) > 6.2831755f))) {
        v22 = v2;
    } else {
        v22 = 0x40490fdbc0490fdb;
    }
    this->vt = ((struct class_1463dacd0_vtbl *)((void *)&g_1463dacd0));
    v23 = (uint32_t)v_fcmp_olt32x4(v3, 0xbfc90f87) & (uint32_t)v_fcmp_olt32x4(0x3fc90f87, v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v24 = v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), 0x3fc90fdbbfc90fdb, v3);
    *(uint128_t *)(((char *)((void *)this)) + 16) = v1;
    *(uint128_t *)(((char *)((void *)this)) + 32) = v11;
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v22, v22, 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v24, v24, 0, 1, 4, 4);
    this->f0x60_f32 = v12;
    *(uint128_u *)(((char *)((void *)this)) + 120) = v4;
    this->f0x88_32 = v5;
    *(uint128_u *)(((char *)((void *)this)) + 100) = insert128(v16, v18, 64, 64);
    this->f0x90_32 = v6;
    *(uint64_u *)(((char *)((void *)this)) + 148) = v21;
    *(uint64_u *)(((char *)((void *)this)) + 156) = v7;
    this->f0x8c_32 = v9;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v20, v20, 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)this)) + 192) = v_shuffle32x4(v17, v17, 0, 1, 4, 4);
    *(uint128_t *)(((char *)((void *)this)) + 208) = v_shuffle32x4(v19, v19, 0, 1, 4, 4);
    this->f0xe0_64 = v14;
    this->f0xe8_32 = v8;
    this->f0x74_32 = v10;
    *(uint128_u *)(((char *)((void *)this)) + 164) = v15;
    v25 = v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0) & u128(0x2000000002, 0x200000001010);
    if (((uint8_t)v_eq32x4(v25, 4112) & 1) != 0) {
        if (((uint8_t)v9 & 8) == 0) {
            v26 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            if (v26 != NULL) {
                v27 = (struct s_1432173e0_33 *)((void * (*)(FD_ANYARGS))sub_145162240)(((char *)(v26)) + 408, 208);
                sub_140a54c40(((void *)(v27->f0x20_64)), v27->f0x1c94_32);
            }
        }
        v28 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
        v29 = as_f32((uint32_t)v28) - as_f32((uint32_t)v16);
        v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29 + 3.1415927f), insert128(v28, as_u32(v29), 0, 32), insert128(v28, as_u32(v29 + 6.2831855f), 0, 32)), insert128(v28, as_u32(v29 + -6.2831855f), 0, 32));
        v31 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
        v32 = as_f32((uint32_t)v16) + as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < as_f32((uint32_t)v22)), 0, 32), v22, insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v30))), 0, 32)));
        this->f0x68_32 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v32 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32 + 3.1415927f), insert128(v16, as_u32(v32), 0, 32), insert128(v16, as_u32(v32 + 6.2831855f), 0, 32)), insert128(v16, as_u32(v32 + -6.2831855f), 0, 32));
    }
    v33 = v_eq32x4(v25, 0);
    if (__builtin_expect(!!(((uint8_t)(v33 >> 96) & 1) != 0), 1)) {
        return;
    }
    v34 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
    if (((uint8_t)(v33 >> 32) & 1) == 0) {
        this->f0x6c_32 = v_select32x4(insert128((uint128_t)v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < as_f32((uint32_t)v24)), 0, 32), v24, insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v18))), 0, 32));
    }
    if (((uint8_t)(v33 >> 64) & 1) == 0) {
        this->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v24)), v24, insert128(v34, as_u32(f32_min_x86(as_f32((uint32_t)v34), v12)), 0, 32));
    }
    return;
}

void sub_143217800(struct s_143217800_0 *a1, struct class_1463dacd0 *a2)
{
    sub_143217820(((struct s_143217820_0 *)(a1)), a2);
    a1->f0x115_8 = 1;
    return;
}

uint128_t sub_143217820(struct s_143217820_0 *a1, struct s_143217820_1 *a2)
{
    uint128_t v1, v3, v4, v5, v7, v8, v15, v16;
    void *v2;
    uint64_t v6, v9, v11, v12;
    float v10, v14;
    struct s_1450bc1b0_1 *v13;
    uint8_t local_28[16];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v2 = ((char *)((void *)a1)) + 56;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, v1));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v8 = v_fround_rtz32x4(v_fmul32x4(v7, v4));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    a1->f0xa0_32 = a2->f0x60_32;
    v10 = a2->f0x64_f32;
    a1->f0xa4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + 3.1415927f), (uint128_t)as_u32(v10), (uint128_t)as_u32(v10 + 6.2831855f)), (uint128_t)as_u32(v10 + -6.2831855f));
    a1->f0xa8_32 = a2->f0x70_32;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = *(uint128_u *)(((char *)((void *)a2)) + 120);
    a1->f0xc8_32 = a2->f0x88_32;
    a1->f0xcc_32 = a2->f0x8c_32;
    a1->f0xb4_32 = a2->f0x74_32;
    a1->f0xac_64 = a2->f0x68_64;
    a1->f0x10c_64 = a2->f0x94_64;
    a1->f0xd4_64 = a2->f0x9c_64;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)(((char *)((void *)a2)) + 192);
    *(uint128_t *)(((char *)((void *)a1)) + 240) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    a1->f0x100_64 = a2->f0xe0_64;
    a1->f0x108_32 = a2->f0xe8_32;
    sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), 0);
    v11 = a2->f0xa4_64;
    v12 = a2->f0xac_64;
    *(uint64_u *)local_28 = v11;
    *(uint64_u *)&local_28[8] = v12;
    if (v11 != 0) {
        v13 = (struct s_1450bc1b0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_28)));
        if (v13 != NULL) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(v2)), v13);
        }
    }
    v14 = as_f32((uint32_t)as_u128(tanf(a2->f0x90_f32 * 0.008726646f)));
    v15 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v14 + v14) & 0x7fffffff)), 0, 32) & insert128(0x41400000, as_u32(12.0f / v14), 0, 32);
    v16 = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x461c3c00, as_u32(f32_min_x86(9999.0f, as_f32((uint32_t)v15))), 0, 32);
    a1->f0xd0_32 = v16;
    return v16;
}

uint64_t sub_143217a80(void *a1)
{
    struct s_143217a80_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    void *v7;
    uint64_t local_10;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    if (v6 <= 2) {
        v7 = (void *)sub_144ed2680();
        v1 = (struct s_143217a80_32 *)sub_14421b370(v7, v6, 1, 1);
    }
    return (uint64_t)v1;
}

uint64_t sub_143217b10(void *a1)
{
    struct s_143217b10_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = ((struct s_143217b10_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_28 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_28 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143217b10_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    if (v6 <= 2) {
        v7 = v1->f0x10_64;
        v1 = (struct s_143217b10_32 *)v1->f0x18_64;
        *(uint64_u *)local_20 = v7;
        *(ptr_u *)&local_20[8] = v1;
        if (v7 != 0) {
            v1 = (struct s_143217b10_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_20)));
            if (__builtin_expect(!!(v1 != NULL), 1)) {
                v1 = (struct s_143217b10_32 *)sub_14421cdc0(((struct class_1465b7930 *)(sub_144ed2680())), v6, ((struct s_1400016d0_33 *)(v1)));
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_143217bd0(void *a1)
{
    struct s_143217bd0_32 *v1;
    uint64_t v2, v3, v4, v5, v9, v10, v16, v17, v18, v22;
    uint32_t v6;
    struct s_143217bd0_33 *v7;
    uint8_t v8;
    struct s_1450bc1b0_1 *v11;
    uint128_t v12, v13, v14, v15, v20, v21;
    struct s_1450bc1b0_1 *v19;
    struct s_14421cfe0_16 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint8_t local_b8[80];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = ((struct s_143217bd0_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_c0 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_c0 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_c0 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143217bd0_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    v7 = (struct s_143217bd0_33 *)v1->f0x10_64;
    v8 = v6 > 2;
    if (((v7 == NULL) | v8) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v8;
    }
    sub_14416cac0(((struct s_14416cac0_0 *)(local_b8)));
    *(uint32_u *)&local_b8[72] = v7->f0x0_32;
    v9 = v7->f0x8_64;
    *(uint32_u *)&local_b8[76] = v7->f0x4_32;
    v10 = v7->f0x10_64;
    *(uint64_u *)local_d0 = v9;
    *(uint64_u *)&local_d0[8] = v10;
    if (v9 == 0) {
        v11 = NULL;
    } else {
        v11 = (struct s_1450bc1b0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_d0)));
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_68)), v11);
    v12 = *(uint128_t *)(((char *)((void *)v7)) + 32);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v12));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)&local_68[16] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    v17 = v7->f0x30_64;
    v18 = v7->f0x38_64;
    *(uint64_u *)local_d0 = v17;
    *(uint64_u *)&local_d0[8] = v18;
    if (v17 == 0) {
        v19 = NULL;
    } else {
        v19 = (struct s_1450bc1b0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_d0)));
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_48)), v19);
    v20 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v14));
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v21, u128(0xc2000000c2000000, 0xc2000000c2000000), v20), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    *(uint128_t *)local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 80);
    *(uint32_u *)&local_b8[16] = v7->f0x60_32;
    *(uint128_t *)&local_b8[32] = *(uint128_t *)(((char *)((void *)v7)) + 112);
    *(uint32_u *)&local_b8[48] = v7->f0x80_32;
    *(uint32_u *)&local_b8[52] = v7->f0x84_32;
    *(uint8_t *)&local_b8[56] = (*(uint8_t *)&local_b8[56] & 0xfe) | v7->f0x88_8;
    v23 = (struct s_14421cfe0_16 *)sub_14416d380(((struct s_14416cac0_0 *)(local_b8)));
    if ((uint8_t)(uint64_t)v23 != 0) {
        v23 = (struct s_14421cfe0_16 *)sub_14421cfe0(((struct s_14003ac90_32 *)(sub_144ed2680())), v6, ((struct s_14416cac0_0 *)(local_b8)));
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[8]));
    if (v24 != NULL) {
        v23 = (struct s_14421cfe0_16 *)sub_1452e2b10(v24, *(uint16_u *)local_48);
    }
    *(uint64_u *)&local_48[8] = 0;
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[8]));
    if (v25 != NULL) {
        v23 = (struct s_14421cfe0_16 *)sub_1452e2b10(v25, *(uint16_u *)local_68);
    }
    return (uint64_t)v23;
}

uint64_t sub_143217e30(void *a1)
{
    struct s_143217e30_32 *v1;
    uint64_t v2, v3, v4, v5, v9, v10, v16, v17, v18, v22;
    uint32_t v6;
    struct s_143217e30_33 *v7;
    uint8_t v8;
    struct s_1450bc1b0_1 *v11;
    uint128_t v12, v13, v14, v15, v20, v21;
    struct s_1450bc1b0_1 *v19;
    struct s_14421cfe0_16 *v23;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint8_t local_b8[80];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = ((struct s_143217e30_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_c0 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_c0 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_c0 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143217e30_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    v7 = (struct s_143217e30_33 *)v1->f0x10_64;
    v8 = v6 > 2;
    if (((v7 == NULL) | v8) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v8;
    }
    sub_14416cac0(((struct s_14416cac0_0 *)(local_b8)));
    *(uint32_u *)&local_b8[72] = v7->f0x0_32;
    v9 = v7->f0x8_64;
    *(uint32_u *)&local_b8[76] = v7->f0x4_32;
    v10 = v7->f0x10_64;
    *(uint64_u *)local_d0 = v9;
    *(uint64_u *)&local_d0[8] = v10;
    if (v9 == 0) {
        v11 = NULL;
    } else {
        v11 = (struct s_1450bc1b0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_d0)));
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_68)), v11);
    v12 = *(uint128_t *)(((char *)((void *)v7)) + 32);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v12));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    *(uint128_t *)&local_68[16] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    v17 = v7->f0x30_64;
    v18 = v7->f0x38_64;
    *(uint64_u *)local_d0 = v17;
    *(uint64_u *)&local_d0[8] = v18;
    if (v17 == 0) {
        v19 = NULL;
    } else {
        v19 = (struct s_1450bc1b0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_d0)));
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_48)), v19);
    v20 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v14));
    v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)&local_48[16] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v21, u128(0xc2000000c2000000, 0xc2000000c2000000), v20), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
    *(uint64_u *)&local_b8[64] = v7->f0x50_64;
    v23 = (struct s_14421cfe0_16 *)sub_14416d380(((struct s_14416cac0_0 *)(local_b8)));
    if ((uint8_t)(uint64_t)v23 != 0) {
        v23 = (struct s_14421cfe0_16 *)sub_14421cfe0(((struct s_14003ac90_32 *)(sub_144ed2680())), v6, ((struct s_14416cac0_0 *)(local_b8)));
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[8]));
    if (v24 != NULL) {
        v23 = (struct s_14421cfe0_16 *)sub_1452e2b10(v24, *(uint16_u *)local_48);
    }
    *(uint64_u *)&local_48[8] = 0;
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_68[8]));
    if (v25 != NULL) {
        v23 = (struct s_14421cfe0_16 *)sub_1452e2b10(v25, *(uint16_u *)local_68);
    }
    return (uint64_t)v23;
}

void sub_143218050(void *a1)
{
    struct s_143218050_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    uint64_t local_10;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    if (v6 <= 2) {
        sub_14421a760(((struct class_1465b7930 *)(sub_144ed2680())), v6);
    }
    return;
}

uint64_t sub_1432180e0(void *a1)
{
    struct s_1432180e0_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    uint32_t v6;
    void *v7;
    bool v8;
    uint64_t local_20;

    v1 = ((struct s_14121e480_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14121e480_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    if (v6 <= 2) {
        v7 = (void *)local_20;
        v8 = v1->f0x10_32 != 0;
        sub_14421d070(((void *)(sub_144ed2680())), v6, v8);
        v9 = (uint64_t)v7 + (uint64_t)v6 * 24 + 32;
        *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfe) | v8;
        v1 = (struct s_1432180e0_32 *)((uint64_t)v6 * 3);
    }
    return (uint64_t)v1;
}

uint64_t sub_143218190(void *a1)
{
    struct s_143218190_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v18, v22, v27;
    uint32_t v6, v7, v13, v14, v21, v26;
    bool v9;
    void *v10, *v11, *v12, *v16, *v17, *v19, *v20, *v23, *v24, *v28, *v29, *v30;
    struct s_1452e2b10_0 *v25;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = ((struct s_141df58e0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_141df58e0_32 *)(*(ptr_u *)a1));
            v3 = local_40;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 > 2) {
        return (uint64_t)v1;
    }
    v7 = v1->f0x20_32;
    v8 = v1->f0x10_64;
    v1 = (struct s_143218190_32 *)v1->f0x18_64;
    *(uint64_u *)local_38 = v8;
    *(ptr_u *)&local_38[8] = v1;
    if (v8 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143218190_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_38)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = v7 != 0;
    sub_14421d090(((void *)(sub_144ed2680())), v6, ((struct s_1400016d0_33 *)(v1)), v9);
    v10 = (void *)(v3 + (uint64_t)v6 * 24);
    v11 = ((char *)(v10)) + 16;
    v12 = ((char *)(v10)) + 20;
    v13 = *(uint32_u *)v12;
    if (v7 == 0) {
        if (v13 == 0) {
            return v13;
        }
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((char *)(v10)) + 24;
            v17 = *(ptr_u *)v16;
            v18 = v14;
            v19 = ((char *)(v17)) + (v18 << 4);
            v20 = *(ptr_u *)(((char *)(v19)) + 8);
            if (((v20 != NULL) & (v20 != v1)) != 0) goto continue_b19;
            v21 = (uint32_t)v15 - 1;
            if (v21 != v14) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(v19)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)v21 << 4) + 8))));
                v22 = *(uint32_u *)v12 - 1;
                v18 = v22;
                v17 = *(ptr_u *)v16;
            } else {
                v22 = v21;
            }
            *(uint32_u *)v12 = v18;
            v23 = ((char *)(v17)) + (v22 << 4);
            v24 = ((char *)(v23)) + 8;
            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v24));
            if (v25 != NULL) {
                sub_1452e2b10(v25, *(uint16_u *)v23);
                v18 = *(uint32_u *)v12;
            }
            *(uint64_u *)v24 = 0;
            v14 = v14 - 1;
            v15 = (uint32_t)v18;
        continue_b19:
            v26 = v14 + 1;
            v14 = v26;
        } while (v14 < (uint32_t)v15);
        v1 = (struct s_143218190_32 *)v15;
    } else {
        if (__builtin_expect(!!(v13 == *(uint32_u *)v11), 0)) {
            sub_1456d5690(((struct s_140003fc0_0 *)(v11)), (v13 > 1 ? v13 >> 1 : 1) + v13);
            v27 = *(uint32_u *)v12;
        } else {
            v27 = v13;
        }
        v28 = *(ptr_u *)(((char *)(v10)) + 24);
        *(uint32_u *)v12 = v27 + 1;
        if (v28 == NULL) {
            v1 = (struct s_143218190_32 *)v27;
        } else {
            v29 = ((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 4);
            v30 = ((char *)(v29)) + 8;
            *(ptr_u *)v30 = v1;
            v1 = (struct s_143218190_32 *)sub_1450caf90(((struct s_1400016d0_33 *)(v1)), v30);
            *(uint16_u *)v29 = (uint16_t)(uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_143218360(void *a1)
{
    struct s_143218360_32 *v1;
    uint64_t v2, v3, v4, v5, v9;
    uint32_t v6;
    void *v7;
    bool v8;
    uint64_t local_20;

    v1 = ((struct s_14121e480_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14121e480_32 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    if (v6 <= 2) {
        v7 = (void *)local_20;
        v8 = v1->f0x10_32 != 0;
        sub_14421d0b0(((void *)(sub_144ed2680())), v6, v8);
        v9 = (uint64_t)v7 + (uint64_t)v6 * 24 + 32;
        *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfd) | (v8 << 1);
        v1 = (struct s_143218360_32 *)((uint64_t)v6 * 3);
    }
    return (uint64_t)v1;
}

uint64_t sub_143218410(void *a1)
{
    struct s_143218410_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    uint32_t v6;
    float v7;
    uint64_t local_30;

    v1 = ((struct s_143218410_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_30 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143218410_32 *)(*(ptr_u *)a1));
            v3 = local_30;
        }
    }
    v6 = v1->f0x8_32;
    if (v6 <= 2) {
        v7 = v1->f0x10_f32;
        if (v7 >= 0.0f) {
            if (1.0f >= v7) {
                sub_14421d0d0(((void *)(sub_144ed2680())), v6, v7);
                v8 = v3 + (uint64_t)v6 * 24 + 32;
                *(uint8_t *)v8 = *(uint8_t *)v8 | 4;
                v1 = (struct s_143218410_32 *)((uint64_t)v6 * 3);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_1432184e0(void *a1)
{
    struct s_1432184e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    uint32_t v6;
    void *v7;
    uint64_t local_18;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_14001b020_1 *)(*(ptr_u *)a1));
        }
    }
    v6 = v1->f0x8_32;
    if (v6 <= 2) {
        v7 = (void *)local_18;
        sub_14421d0e0(((void *)(sub_144ed2680())), v6);
        v8 = (uint64_t)v7 + (uint64_t)v6 * 24 + 32;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfb;
        v1 = (struct s_1432184e0_32 *)((uint64_t)v6 * 3);
    }
    return (uint64_t)v1;
}

int8_t sub_143218580(struct s_143218580_0 *a1)
{
    struct s_143218580_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    uint32_t v6;
    void *v7;
    uint64_t local_18;

    v1 = (struct s_143218580_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143218580_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x8_32;
    v7 = (void *)sub_144e76200();
    v8 = VCALL(v7, 18)(v7, v6, 1);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return v8;
}

int8_t sub_143218620(struct s_143218620_0 *a1)
{
    struct s_143218620_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    uint32_t v6;
    void *v7;
    uint64_t local_18;

    v1 = (struct s_143218620_32 *)a1->f0x0_64;
    v3 = v1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143218620_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x8_32;
    v7 = (void *)sub_144e76200();
    v8 = VCALL(v7, 19)(v7, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return v8;
}

int8_t sub_1432186b0(void *a1)
{
    struct s_1432186b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1432186b0_33 *v3;
    bool v6;
    struct s_14421d0f0_0 *v7;
    uint8_t v8;
    uint64_t local_18;

    v1 = ((struct s_1432186b0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1432186b0_33 *)v1->f0x0_64;
    local_18 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_1432186b0_32 *)(*(ptr_u *)a1));
            v3 = (struct s_1432186b0_33 *)local_18;
        }
    }
    v6 = v1->f0x8_32 != 0;
    v7 = (struct s_14421d0f0_0 *)sub_144ed2680();
    sub_14421d0f0(v7, v6);
    v8 = (v3->f0x58_8 & 0xfe) | v6;
    v3->f0x58_8 = v8;
    return v8;
}

uint64_t sub_143218750(void)
{
    return sub_143218760();
}

uint64_t sub_143218760(void)
{
    struct s_143218760_33 *v1;
    uint32_t v2, v3, v5, v10, v13, v14, v16, v18, v22, v24, v28, v30, v34, v36, v40, v42, v46, v48, v52,
        v54, v58, v60, v64, v66, v70, v72, v76, v78, v82, v84, v88, v90, v94, v96, v100, v102;
    uint64_t v4, v7, v9, v15, v19, v20, v21, v25, v26, v27, v31, v32, v33, v37, v38, v39, v43, v44, v45,
        v49, v50, v51, v55, v56, v57, v61, v62, v63, v67, v68, v69, v73, v74, v75, v79, v80, v81, v85,
        v86, v87, v91, v92, v93, v97, v98, v99, v103, v104, v106;
    void *v6, *v8, *v11;
    struct s_1412879e0_0 *v12;
    struct s_143218760_34 *v17;
    struct s_143218760_35 *v23;
    struct s_143218760_36 *v29;
    struct s_143218760_37 *v35;
    struct s_143218760_38 *v41;
    struct s_143218760_39 *v47;
    struct s_143218760_40 *v53;
    struct s_143218760_41 *v59;
    struct s_143218760_42 *v65;
    struct s_143218760_43 *v71;
    struct s_143218760_44 *v77;
    struct s_143218760_45 *v83;
    struct s_143218760_46 *v89;
    struct s_143218760_47 *v95;
    struct s_143218760_48 *v101;
    struct s_143218760_32 *v105;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148013128 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143218760_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0x9e08c90;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0xf965879f09e08c90 && v7 != 0) {
                v8 = (void *)(v4 + 16);
                v9 = v5;
                do {
                    v9 = (uint32_t)(((v9 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v9 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xf965879f09e08c90);
            }
            if (v7 != 0) {
                v10 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v10) break;
                    v11 = (void *)(v4 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_143218850;
                    if (v10 == v2) break;
                    v12 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                    goto L_b19;
                continue_143218850:
                    v10 = v10 + 1;
                }
            }
        }
        v12 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xf965879f09e08c90);
    L_b19:
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            return 0;
        }
        v13 = *(uint32_u *)&g_148013320;
        *(ptr_u *)local_38 = v12;
        sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_148013120)), 0xf965879f09e08c90, 0x93130599, local_38, 1, 16, 8, 0x8000000000000081, v13);
        v14 = *(uint32_u *)&g_14801313c;
        *(uint8_t *)&g_14801318c = *(uint8_t *)&g_14801318c | 0x80;
        *(uint32_u *)&g_148013320 = v14;
        v15 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v16 = (uint32_t)sub_1412879e0(v12, 0xf17aea60, &local_30, local_38);
        if (__builtin_expect(!!(((v16 == -1) | ((uint32_t)v15 == -1)) == 0), 1)) {
            v17 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v18 = v16 + (uint32_t)v15;
            v19 = v17->f0x18_32;
            local_30 = 49;
            v20 = sub_14165d4b0(((uint64_t)(sub_143219310)), v17->f0x0_32, &local_30, v19, 1, 1, 20, ((uint64_t)(&g_148013120)), v18);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v18, (uint64_t)(uint32_t)v20 | 0xff00080000);
        }
        v21 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v22 = (uint32_t)sub_1412879e0(v12, 0x13cc82be, &local_30, local_38);
        if (__builtin_expect(!!(((v22 == -1) | ((uint32_t)v21 == -1)) == 0), 1)) {
            v23 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v24 = v22 + (uint32_t)v21;
            v25 = v23->f0x18_32;
            local_30 = 49;
            v26 = sub_14165d4b0(((uint64_t)(sub_1432193a0)), v23->f0x0_32, &local_30, v25, 1, 1, 20, ((uint64_t)(&g_148013120)), v24);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v24, (uint64_t)(uint32_t)v26 | 0xff00080000);
        }
        v27 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v28 = (uint32_t)sub_1412879e0(v12, 0xb29613da, &local_30, local_38);
        if (__builtin_expect(!!(((v28 == -1) | ((uint32_t)v27 == -1)) == 0), 1)) {
            v29 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v30 = v28 + (uint32_t)v27;
            v31 = v29->f0x18_32;
            local_30 = 112;
            v32 = sub_14165d4b0(((uint64_t)(sub_143219430)), v29->f0x0_32, &local_30, v31, 2, 0, 20, ((uint64_t)(&g_148013120)), v30);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v30, (uint64_t)(uint32_t)v32 | 0xff00080000);
        }
        v33 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v34 = (uint32_t)sub_1412879e0(v12, 0x301a7510, &local_30, local_38);
        if (__builtin_expect(!!(((v34 == -1) | ((uint32_t)v33 == -1)) == 0), 1)) {
            v35 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v36 = v34 + (uint32_t)v33;
            v37 = v35->f0x18_32;
            local_30 = 112;
            v38 = sub_14165d4b0(((uint64_t)(sub_1432194e0)), v35->f0x0_32, &local_30, v37, 2, 0, 20, ((uint64_t)(&g_148013120)), v36);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v36, (uint64_t)(uint32_t)v38 | 0xff00080000);
        }
        v39 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 48;
        v40 = (uint32_t)sub_1412879e0(v12, 0xc071e8df, &local_30, local_38);
        if (__builtin_expect(!!(((v40 == -1) | ((uint32_t)v39 == -1)) == 0), 1)) {
            v41 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v42 = v40 + (uint32_t)v39;
            v43 = v41->f0x18_32;
            local_30 = 48;
            v44 = sub_14165d4b0(((uint64_t)(sub_143219590)), v41->f0x0_32, &local_30, v43, 1, 0, 20, ((uint64_t)(&g_148013120)), v42);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v42, (uint64_t)(uint32_t)v44 | 0xff00080000);
        }
        v45 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 48;
        v46 = (uint32_t)sub_1412879e0(v12, 0x1cf87e1f, &local_30, local_38);
        if (__builtin_expect(!!(((v46 == -1) | ((uint32_t)v45 == -1)) == 0), 1)) {
            v47 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v48 = v46 + (uint32_t)v45;
            v49 = v47->f0x18_32;
            local_30 = 48;
            v50 = sub_14165d4b0(((uint64_t)(sub_143219610)), v47->f0x0_32, &local_30, v49, 1, 0, 20, ((uint64_t)(&g_148013120)), v48);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v48, (uint64_t)(uint32_t)v50 | 0xff00080000);
        }
        v51 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 55;
        v52 = (uint32_t)sub_1412879e0(v12, 0xd91a56b0, &local_30, local_38);
        if (__builtin_expect(!!(((v52 == -1) | ((uint32_t)v51 == -1)) == 0), 1)) {
            v53 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v54 = v52 + (uint32_t)v51;
            v55 = v53->f0x18_32;
            local_30 = 55;
            v56 = sub_14165d4b0(((uint64_t)(sub_143219690)), v53->f0x0_32, &local_30, v55, 1, 1, 20, ((uint64_t)(&g_148013120)), v54);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v54, (uint64_t)(uint32_t)v56 | 0xff00080000);
        }
        v57 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v58 = (uint32_t)sub_1412879e0(v12, 0x1d180693, &local_30, local_38);
        if (__builtin_expect(!!(((v58 == -1) | ((uint32_t)v57 == -1)) == 0), 1)) {
            v59 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v60 = v58 + (uint32_t)v57;
            v61 = v59->f0x18_32;
            local_30 = 496;
            v62 = sub_14165d4b0(((uint64_t)(sub_143219740)), v59->f0x0_32, &local_30, v61, 2, 0, 20, ((uint64_t)(&g_148013120)), v60);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v60, (uint64_t)(uint32_t)v62 | 0xff00080000);
        }
        v63 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 55;
        v64 = (uint32_t)sub_1412879e0(v12, 0xb0a4ec14, &local_30, local_38);
        if (__builtin_expect(!!(((v64 == -1) | ((uint32_t)v63 == -1)) == 0), 1)) {
            v65 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v66 = v64 + (uint32_t)v63;
            v67 = v65->f0x18_32;
            local_30 = 55;
            v68 = sub_14165d4b0(((uint64_t)(sub_1432197e0)), v65->f0x0_32, &local_30, v67, 1, 2, 20, ((uint64_t)(&g_148013120)), v66);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v66, (uint64_t)(uint32_t)v68 | 0xff00080000);
        }
        v69 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 55;
        v70 = (uint32_t)sub_1412879e0(v12, 0x15c1c91c, &local_30, local_38);
        if (__builtin_expect(!!(((v70 == -1) | ((uint32_t)v69 == -1)) == 0), 1)) {
            v71 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v72 = v70 + (uint32_t)v69;
            v73 = v71->f0x18_32;
            local_30 = 55;
            v74 = sub_14165d4b0(((uint64_t)(sub_143219890)), v71->f0x0_32, &local_30, v73, 1, 2, 20, ((uint64_t)(&g_148013120)), v72);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v72, (uint64_t)(uint32_t)v74 | 0xff00080000);
        }
        v75 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v76 = (uint32_t)sub_1412879e0(v12, 0x7ef35953, &local_30, local_38);
        if (__builtin_expect(!!(((v76 == -1) | ((uint32_t)v75 == -1)) == 0), 1)) {
            v77 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v78 = v76 + (uint32_t)v75;
            v79 = v77->f0x18_32;
            local_30 = 49;
            v80 = sub_14165d4b0(((uint64_t)(sub_143219920)), v77->f0x0_32, &local_30, v79, 1, 1, 20, ((uint64_t)(&g_148013120)), v78);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v78, (uint64_t)(uint32_t)v80 | 0xff00080000);
        }
        v81 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2032;
        v82 = (uint32_t)sub_1412879e0(v12, 0x99df6f36, &local_30, local_38);
        if (__builtin_expect(!!(((v82 == -1) | ((uint32_t)v81 == -1)) == 0), 1)) {
            v83 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v84 = v82 + (uint32_t)v81;
            v85 = v83->f0x18_32;
            local_30 = 2032;
            v86 = sub_14165d4b0(((uint64_t)(sub_1432199c0)), v83->f0x0_32, &local_30, v85, 3, 0, 20, ((uint64_t)(&g_148013120)), v84);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v84, (uint64_t)(uint32_t)v86 | 0xff00080000);
        }
        v87 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 49;
        v88 = (uint32_t)sub_1412879e0(v12, 0x31544216, &local_30, local_38);
        if (__builtin_expect(!!(((v88 == -1) | ((uint32_t)v87 == -1)) == 0), 1)) {
            v89 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v90 = v88 + (uint32_t)v87;
            v91 = v89->f0x18_32;
            local_30 = 49;
            v92 = sub_14165d4b0(((uint64_t)(sub_143219a70)), v89->f0x0_32, &local_30, v91, 1, 1, 20, ((uint64_t)(&g_148013120)), v90);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v90, (uint64_t)(uint32_t)v92 | 0xff00080000);
        }
        v93 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 240;
        v94 = (uint32_t)sub_1412879e0(v12, 0x555f0c7e, &local_30, local_38);
        if (__builtin_expect(!!(((v94 == -1) | ((uint32_t)v93 == -1)) == 0), 1)) {
            v95 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v96 = v94 + (uint32_t)v93;
            v97 = v95->f0x18_32;
            local_30 = 240;
            v98 = sub_14165d4b0(((uint64_t)(sub_143219b00)), v95->f0x0_32, &local_30, v97, 2, 0, 20, ((uint64_t)(&g_148013120)), v96);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v96, (uint64_t)(uint32_t)v98 | 0xff00080000);
        }
        v99 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_148013120)), ((struct s_1407c6060_32 *)(v12)), 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 112;
        v100 = (uint32_t)sub_1412879e0(v12, 0x6414d03d, &local_30, local_38);
        if (__builtin_expect(!!(((v100 == -1) | ((uint32_t)v99 == -1)) == 0), 1)) {
            v101 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v102 = v100 + (uint32_t)v99;
            v103 = v101->f0x18_32;
            local_30 = 112;
            v104 = sub_14165d4b0(((uint64_t)(sub_143219ba0)), v101->f0x0_32, &local_30, v103, 2, 0, 20, ((uint64_t)(&g_148013120)), v102);
            sub_140a10490(((void *)(*(uint64_u *)&g_148013178)), v102, (uint64_t)(uint32_t)v104 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(((void *)(*(uint64_u *)&g_148013178)), *(uint16_u *)&g_14801319e) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, ((struct s_1400bd5f0_0 *)(&g_148013120)));
    v105 = ((struct s_1400682f0_33 *)(*(ptr_u *)local_38));
    if (v105 == NULL) {
        v106 = 0xffffffff;
    } else {
        v106 = (uint32_t)sub_145171ec0(((uint64_t)(v105)));
    }
    v105->f0x8_64 = (uint64_t)&g_1463daec0;
    v105->f0x10_16 = 0;
    sub_145171ef0(v106);
    return (uint64_t)v105;
}
