#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/audio/audio_14065fea0.h"
#include "americas/src/sub_story/game/audio/audio_14065fec0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_1407d39d0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_14087d870.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab410.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aab430.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_141fcab90.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/peds/peds_14398e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae26c0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/stats/stats_144fc22e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450711e0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/scene/scene_14542c600.h"
#include "americas/src/sub_story/game/script/script_1454361b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14651e490::vf4()
{
    struct class_14651e490 *self = this;
    uint64_t v1;
    struct s_1409934b0_32 *v2;
    void *v3, *v4, *v5, *v6, *v8;
    struct s_14255c8d0_0 *v7, *v10;
    struct s_1409934b0_33 *v9;
    bool v11;
    struct s_1409934b0_34 *v12;
    struct s_1409934b0_35 *v13;
    struct s_1409934b0_36 *v14, *v15;
    struct s_1409934b0_37 *v16, *v17;
    struct s_1409934b0_38 *v18;
    struct s_140e49880_0 *v19;
    struct s_14099cbb0_0 *v20;

    v1 = (self->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_1409934b0_32 *)sub_144e59150(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x10_8 & 4) == 0), 0)) {
        sub_14398e6d0(self);
    }
    if (self->f0x4f8_64 != 0) {
        v3 = ((char *)((void *)self)) + 1264;
        sub_140993770(((struct class_1463b6720 *)(v3)));
        sub_140993800(v3);
    }
    if (self->f0x538_64 != 0) {
        v4 = ((char *)((void *)self)) + 1328;
        sub_140993770(((struct class_1463b6720 *)(v4)));
        sub_140993800(v4);
    }
    if (self->f0x578_64 != 0) {
        v5 = ((char *)((void *)self)) + 1392;
        sub_140993770(((struct class_1463b6720 *)(v5)));
        sub_140993800(v5);
    }
    if (self->f0x5b8_64 != 0) {
        v6 = ((char *)((void *)self)) + 1456;
        sub_140993770(((struct class_1463b6720 *)(v6)));
        sub_140993800(v6);
    }
    v7 = (struct s_14255c8d0_0 *)self->f0x638_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = ((char *)((void *)self)) + 1560;
        v9 = (struct s_1409934b0_33 *)sub_140890620(*(uint32_u *)v1);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            sub_14255c8d0(v7, ((struct s_14105c640_32 *)(v8)));
        } else {
            v10 = (struct s_14255c8d0_0 *)atomic_cas64((uint64_t)&self->f0x638_64, (uint64_t)&v9->f0x10_64, 0);
            v11 = (void *)&v9->f0x10_64 == v10;
            if (__builtin_expect(!!((uint64_t)&v9->f0x10_64 == (v11 ? (uint64_t)&v9->f0x10_64 : (uint64_t)v10)), 1)) {
                v12 = (struct s_1409934b0_34 *)v9->f0x28_64;
                for (; v12 != NULL; v12 = ((struct s_1409934b0_34 *)(v12->f0x0_64))) {
                    v13 = (struct s_1409934b0_35 *)v12->f0x8_64;
                    if (v13 == v8 && (uint64_t)v13 != v12->f0x18_64) {
                        v12->f0x8_64 = v13->f0x10_64;
                        v12->f0x28_8 = v12->f0x28_8 & 0xfe;
                    }
                }
                v14 = (struct s_1409934b0_36 *)v9->f0x10_64;
                if (v14 == v8) {
                    v9->f0x10_64 = v14->f0x10_64;
                    self->f0x628_64 = 0;
                    v15 = (struct s_1409934b0_36 *)v9->f0x10_64;
                    if (v15 == NULL) {
                        v9->f0x18_64 = 0;
                    } else {
                        v15->f0x18_64 = 0;
                    }
                } else {
                    v16 = (struct s_1409934b0_37 *)v9->f0x18_64;
                    if (v16 == v8) {
                        v9->f0x18_64 = v16->f0x18_64;
                        self->f0x630_64 = 0;
                        v17 = (struct s_1409934b0_37 *)v9->f0x18_64;
                        if (v17 != NULL) {
                            v17->f0x10_64 = 0;
                        }
                    } else {
                        v18 = (struct s_1409934b0_38 *)self->f0x628_64;
                        *(ptr_u *)(self->f0x630_64 + 16) = v18;
                        v18->f0x18_64 = self->f0x630_64;
                        *(uint128_u *)&self->f0x628_64 = 0;
                    }
                }
                v9->f0x20_64 = v9->f0x20_64 - 1;
            }
        }
    }
    v19 = (struct s_140e49880_0 *)self->f0x648_64;
    if (v19 != NULL) {
        sub_140e49880(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 48);
        self->f0x648_64 = 0;
    }
    v20 = (struct s_14099cbb0_0 *)self->f0x7d0_64;
    if (v20 != NULL) {
        sub_14099cbb0(v20);
    }
    if (self->f0x1d0_32 != -1) {
        sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 448)));
    }
    if (self->f0x1e8_32 != -1) {
        sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 472)));
    }
    if (self->f0x7e8_32 != -1) {
        sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 2008)));
    }
    if (self->f0x4c8_32 != -1) {
        sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1208)));
    }
    if (self->f0x4e0_32 != -1) {
        sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 1232)));
    }
    sub_14541a710(*(uint32_u *)v1, ((char *)((void *)self)) + 1256, 0);
    ((struct class_14650f240 *)((struct class_14650f240 *)self))->vf4(); return;
}

void sub_140993770(struct s_140993770_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_14542c600(((struct s_1402720a0_2 *)(*(uint64_u *)&g_147c17a00)), ((struct s_140096f50_37 *)(((char *)(v1)) + 56)), 0);
    v2 = (void *)(a1->f0x8_64 + ((int64_t)(int32_t)a1->f0x10_32 << 5) + 296);
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = (void *)(a1->f0x8_64 + ((int64_t)(int32_t)a1->f0x10_32 << 3) + 272);
    for (;;) {
        v4 = *(ptr_u *)v3;
        if (v4 != a1) {
            v3 = ((char *)(v4)) + 24;
        } else {
            break;
        }
    }
    *(uint64_u *)v3 = a1->f0x18_64;
    a1->f0x18_64 = 0;
    a1->f0x8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
}

uint64_t sub_140993800(void *a1)
{
    v256_t v1;
    uint8_t local_58[32];
    uint8_t local_30[32];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_30)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    v1 = *(v256_u *)local_30;
    *(ptr_u *)&local_30[24] = (void *)sub_14095eb60;
    *(v256_u *)local_58 = v1;
    *(v256_u *)(((char *)(a1)) + 32) = v1;
    return (uint64_t)sub_14095eb60;
}

void class_14650f240::vf4()
{
    sub_1409946e0(this);
    if (*(uint8_t *)&g_1499aa6d0 == 1) {
        this->f0x48_64 = *(uint64_u *)&g_1499aad40 + 1440;
    }
    ((struct class_1465a6f70 *)((struct class_1465a6f70 *)this))->vf4(); return;
}

void class_1465a6f70::vf4()
{
    this->f0x8_8 = this->f0x8_8 | 1;
    sub_1409938a0(((struct class_14650f240 *)(this)), ((struct s_140032130_34 *)(this->f0x48_64))); return;
}

void sub_1409938a0(struct s_1409938a0_0 *a1, struct s_140994b60_1 *a2)
{
    struct s_1409938a0_32 *v1, *v2;
    uint64_t v3;
    struct s_1409938a0_33 *v4;
    uint32_t v5;
    void *v6;

    v1 = (struct s_1409938a0_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(a1, 27)(a1);
    if (__builtin_expect(!!(*(uint8_t *)&g_1499aa6d0 != 1), 0)) {
        v2 = (struct s_1409938a0_32 *)a1->f0x30_64;
        if (v2 != NULL) {
            sub_140994a30(v2);
            if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_1499aa8b8)), ((uint64_t)(v2))) == 0) {
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v2)));
            } else {
                sub_144eca860(((struct s_14033ded0_1 *)(&g_1499aa8b8)), v2);
            }
        }
    } else {
        v3 = *(uint64_u *)&g_149e39c50;
        if (v3 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v3))(0x149e39c00, v1->f0x0_64)   != 0) {
                v4 = (struct s_1409938a0_33 *)sub_144db7870(v1);
                v5 = *(uint32_u *)&g_14abbef44;
                v4->f0xce_8 = v4->f0xce_8 & 0xfd;
                v4->f0x4_32 = v5;
                v6 = (void *)v1->f0x0_64;
                VCALL(v6, 37)(v6, 0);
            }
        }
        sub_140994b60(((struct s_1406947a0_33 *)(a1->f0x30_64)), a2);
    }
    a1->f0x40_64 = 0;
    *(uint128_t *)&a1->f0x30_64 = 0;
    VCALL(a1, 17)(a1);
    VCALL(a1, 7)(a1); return;
}

void class_14650f240::sub_1409939b0()
{
    struct s_140994370_0 *v1;

    v1 = (struct s_140994370_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_140994370(v1); return;
    }
    return;
}

void class_14650f240::vf7()
{
    struct s_1409939c0_32 *v1;

    v1 = (struct s_1409939c0_32 *)this->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143183e40(v1->f0xc_32, ((void *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t class_14651e490::vf17()
{
    struct class_14651e490 *self = this;
    return VCALL(&self->f0x878_64, 3)(((char *)((void *)self)) + 2168);
}

uint64_t class_14650f240::class_146543760__vf17_off1()
{
    struct class_14650f240 *self = this;
    return VCALL(&self->f0x1f0_64, 3)(((char *)((void *)self)) + 496);
}

uint64_t class_146528580::vf17()
{
    struct class_146528580 *self = this;
    return VCALL(&self->f0x228_64, 3)(((char *)((void *)self)) + 552);
}

uint64_t class_1465292d0::vf3()
{
    sub_145436280(((struct class_14651fa80 *)(this)));
    return ((uint64_t)(sub_140993ab0(((char *)((void *)this)) + 168)));
}

struct s_140151c50_32 *class_1462e6510::vf37(struct s_140993af0_1 *a2)
{
    struct s_140993a70_16 *v1;
    uint32_t v2;

    sub_140993af0(((char *)((void *)this)) + 216, a2);
    v1 = (struct s_140993a70_16 *)this->f0xd8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)&g_14abbef44;
        v1->f0xce_8 = v1->f0xce_8 | 2;
        v1->f0x4_32 = v2;
    }
    return v1;
}

void *sub_140993ab0(void *a1)
{
    uint8_t local_18[8];

    sub_14065fea0(local_18, 0);
    sub_14065fec0(((char *)(a1)) + 8, local_18);
    sub_14065fe80(local_18);
    return a1;
}

void *sub_140993af0(void *a1, struct s_140993af0_1 *a2)
{
    struct s_140993af0_1 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_140993af0_32 *v4;
    uint64_t v7, v8;
    void *v9;

    v1 = ((struct s_140993af0_1 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return a1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)a2, 1);
        v1 = ((struct s_140993af0_1 *)(*(ptr_u *)a1));
    }
    if (v1 == NULL) {
        *(ptr_u *)a1 = a2;
        return a1;
    }
    v3 = atomic_add32((uint64_t)v1, 0xffffffff);
    if (v3 != 1) {
        *(ptr_u *)a1 = a2;
        return a1;
    }
    v4 = (struct s_140993af0_32 *)v1->f0x88_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x20_32, 0xffffffff);
        if (v5 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v4)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 72);
        }
    }
    v6 = v1->f0xc_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)((void *)v1)) + v8 + 16);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    v1->f0x8_64 = 14;
    if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149e4ea68)), ((uint64_t)(v1))) == 0) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v1)));
    } else {
        sub_144eca860(((struct s_14033ded0_1 *)(&g_149e4ea68)), v1);
    }
    *(ptr_u *)a1 = a2;
    return a1;
}

struct class_14667abc0 *class_14667abc0::vf0(uint32_t a2)
{
    sub_1454361b0(this);
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149e4ebe8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149e4ebe8)), this);
        }
    }
    return this;
}

struct class_14667a9f0 *class_14667a9f0::class_1465e3dc0__vf0_off1(uint32_t a2)
{
    this->sub_140993dd0();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef00)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef00)), this);
        }
    }
    return this;
}

struct class_14667aad0 *class_14667aad0::vf0(uint32_t a2)
{
    sub_140993cf0(((struct s_14002dec0_36 *)(this->f0x8_64)), ((struct class_146699e40 *)(this->f0x60_64)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149e4eae0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149e4eae0)), this);
        }
    }
    return this;
}

void sub_140993cf0(struct s_140993cf0_0 *a1, struct s_140993d10_0 *a2)
{
    a1->f0x80_64 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_140993d10(a2); return;
}

void sub_140993d10(struct s_140993d10_0 *a1)
{
    uint16_t v1;

    v1 = atomic_add16((uint64_t)&a1->f0x1dc_16, 0xffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_140993d40(a1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 224); return;
    }
    return;
}

void sub_140993d40(struct s_140993d40_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6;
    struct s_140993d40_32 *v5;

    sub_140993e30(a1);
    a1->f0x1ac_32 = 0;
    v1 = a1->f0x1b0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        a1->f0x10_64 = 48;
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 + 24)));
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    a1->f0x10_64 = 48;
    return;
}

void class_14667a9f0::sub_140993dd0()
{
    uint64_t v1;
    struct s_140993dd0_32 *v2;
    uint32_t v3;

    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v2 = (struct s_140993dd0_32 *)this->f0x20_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

void sub_140993e30(struct s_140993e30_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7;
    struct s_140993e30_32 *v4;
    uint64_t local_20;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 24)));
            if (v4 == NULL) goto continue_b4;
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v5 == 1), 0)) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b4:
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    a1->f0x10_64 = 48;
    sub_140370630(((void *)(a1->f0x0_64)));
    sub_144fd9dd0(&local_20, ((uint64_t)(sub_144fc99c0(0, 0))));
    v6 = a1->f0x198_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    v7 = a1->f0x1a0_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    sub_144fd9d80(local_20);
    a1->f0x0_64 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1df_8 = 0;
    a1->f0x1d8_32 = 0;
    *(uint128_u *)&a1->f0x198_64 = 0;
    return;
}

void sub_140993f00(struct s_140993f00_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140993f40(((struct s_140003fc0_0 *)(v1)));
    sub_140993f40(((struct s_140003fc0_0 *)(v1)));
    v2 = a1->f0x10_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x10_64 = 0;
    return;
}

void sub_140993f40(struct s_140993f40_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1296;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1296;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

uint64_t class_14651fa80::vf3()
{
    struct class_14651fa80 *self = this;
    uint64_t v1;
    struct s_140994070_32 *v2;
    uint32_t v3;

    sub_145436280(self);
    self->f0xac_32 = 0;
    v1 = self->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    self->f0xb0_64 = 0;
    self->f0xa8_32 = 0;
    v2 = (struct s_140994070_32 *)self->f0xd0_64;
    self->f0xc8_64 = (uint64_t)&g_14655e4b0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    return ((uint64_t)(((struct class_14655e4b0 *)((struct class_14655e4b0 *)&self->f0xc8_64))->ctor()));
}

struct class_14655e4b0 *class_14655e4b0::ctor()
{
    this->vt = ((struct class_14655e4b0_vtbl *)((void *)&g_14655e4b0));
    this->f0x8_64 = 0;
    return this;
}

struct class_146546510 *class_146546510::ctor_2()
{
    this->vt = ((struct class_146546510_vtbl *)((void *)&g_146546510));
    this->f0x8_64 = 0;
    return this;
}

struct class_146546020 *class_146546020::ctor()
{
    this->vt = ((struct class_146546020_vtbl *)((void *)&g_146546020));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    return this;
}

struct class_14655e360 *class_14655e360::ctor()
{
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_14655e360_vtbl *)((void *)&g_14655e360));
    this->f0x20_64 = (uint64_t)&g_14655e3a0;
    return this;
}

void sub_140994190(struct s_140994190_0 *a1, uint8_t a2)
{
    bool v1, v4, v7, v12, v16;
    uint32_t v2, v3, v6, v8, v10, v17;
    uint64_t v5, v19, v20;
    uint64_t v9, v11, v13, v14, v15;
    void *v18, *v21;
    uint64_t local_48;

    v1 = a2 == 0;
    if (!v1) {
        if ((uint8_t)sub_144f16960(((char *)((void *)a1)) + 192) == 0) {
            v2 = a1->f0xc0_32;
            for (;;) {
                if ((v2 & 0x1ff0000) == 0) {
                    v3 = atomic_cas32((uint64_t)&a1->f0xc0_32, v2, v2 + 1);
                    v4 = v2 == v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = atomic_cas32((uint64_t)&a1->f0xc0_32, v2, v2 + 256);
                    v7 = v2 == v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0xc8_64 >> 7) & 0xffffff;
                    if (v8 != 0) {
                        v9 = a1->f0xc8_64;
                        v10 = v8;
                        for (;;) {
                            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                                pause();
                                v9 = a1->f0xc8_64;
                            } else {
                                v11 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                                v12 = v9 == v11;
                                v13 = v12 ? v9 : v11;
                                if (v9 == v13) goto L_b19;
                                v9 = v13;
                            }
                            if (v10 == 1) break;
                            v10 = v10 - 1;
                        }
                    }
                    v14 = a1->f0xc8_64;
                    do {
                        local_48 = v14;
                        for (; v14 <= 4294967295; v14 = local_48) {
                            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 200, 1, &local_48) != 0) goto L_b19;
                        }
                        v15 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (local_48 != (uint64_t)v14);
                L_b19:
                    v2 = v5;
                }
            }
            sub_144f16a90(((char *)((void *)a1)) + 192);
        }
        sub_144f16a00(((char *)((void *)a1)) + 192);
    }
    v17 = a1->f0x9c_32;
    if (v17 != 0) {
        v18 = (void *)a1->f0xa0_64;
        v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            sub_1447b2600(*(uint64_u *)v21, *(uint32_u *)(((char *)(v21)) + 12));
            v20 = v20 + 40;
        } while (v19 != v20);
    }
    if (v1) {
        return;
    }
    sub_142363360(((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 192))); return;
}

void class_14650f240::class_146543760__vf7_off1()
{
    void *v1;
    uint64_t v2, v3;

    this->vf7();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((uint64_t)(sub_144db6340(*(uint32_u *)(((char *)(v1)) + 156))));
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    if ((*(uint8_t *)(v2 + 1696) & 0xc) == 0 && (*(uint8_t *)(v2 + 1700) & 1) == 0) {
        v3 = sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
        if (v3 != 0) {
            sub_140994550(((struct s_1408bb260_34 *)(v3 + 376)), 0); return;
        }
    }
    return;
}

uint64_t sub_140994370(struct s_140994370_0 *a1)
{
    uint32_t v1, v2, v6, v9, v11, v17, v20, v21;
    uint64_t v3, v4, v7, v12, v13, v14, v15, v16, v18, v19, v22;
    struct s_140994370_32 *v5, *v10;
    void *v8;

    v1 = a1->f0x238_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = v1 - 1;
    v3 = a1->f0x240_64;
    v4 = v2 & 0x8bb0339a;
    v5 = (struct s_140994370_32 *)(v3 + v4 * 112);
    v6 = v5->f0x0_32;
    if (v6 == 0x8bb0339a || v6 == 0) {
        v7 = v6;
    } else {
        v8 = (void *)(v3 + 112);
        do {
            v4 = ((uint32_t)((v4 * 112 + (uint64_t)v8 - v3) >> 4) * 0xb6db6db7) & v2;
            v5 = (struct s_140994370_32 *)(v3 + v4 * 112);
            v9 = v5->f0x0_32;
        } while (v9 != 0 && v9 != 0x8bb0339a);
        v7 = v9;
    }
    if ((uint32_t)v7 == 0) {
        return v1;
    }
    v10 = (struct s_140994370_32 *)(v3 + (uint64_t)(((uint32_t)(((uint64_t)v5 - v3 + 112) >> 4) * 0xb6db6db7) & v2) * 112);
    v11 = v10->f0x0_32;
    if (v11 == 0) {
        v12 = v11;
    } else {
        v13 = v1;
        v14 = v11;
        do {
            v15 = (uint32_t)v13;
            v16 = (uint64_t)((uint32_t)(v13 - 1) & (uint32_t)v14) * 112 + v3;
            v17 = (uint32_t)((((uint64_t)v5 < v16 ? v15 : 0) * 112 + (uint64_t)v5 - v16) >> 4) * 0xb6db6db7;
            if (v17 < (uint32_t)((((uint64_t)v10 >= v16 ? 0 : v15) * 112 + (uint64_t)v10 - v16) >> 4) * 0xb6db6db7) {
                v5->f0x0_32 = v14;
                if (v10 == v5) {
                    v5 = v10;
                    goto continue_b18;
                }
                v18 = v5->f0x68_64;
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, v17, v14, v7);
                }
                v19 = v10->f0x60_64;
                if (v19 != 0) {
                    ((fn_t)v19)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, ((uint64_t)v10 + 23) & 0xfffffffffffffff0);
                }
                v5->f0x58_64 = v10->f0x58_64;
                v5->f0x60_64 = v19;
                v5->f0x68_64 = v10->f0x68_64;
                v5 = v10;
            }
        continue_b18:
            v3 = a1->f0x240_64;
            v20 = a1->f0x238_32;
            v7 = (v20 - 1) & ((uint32_t)(((uint64_t)v10 - v3 + 112) >> 4) * 0xb6db6db7);
            v10 = (struct s_140994370_32 *)(v3 + v7 * 112);
            v21 = v10->f0x0_32;
            v13 = v20;
            v14 = v21;
        } while (v21 != 0);
        v12 = v21;
    }
    v5->f0x0_32 = 0;
    v22 = v5->f0x68_64;
    if (v22 != 0) {
        v22 = ((fn_t)v22)(((uint64_t)v5 + 23) & 0xfffffffffffffff0, v3, v12, v7);
    }
    a1->f0x23c_32 = a1->f0x23c_32 - 1;
    return v22;
}

void sub_140994550(struct s_140994550_0 *a1, struct s_140994550_1 *a2)
{
    struct s_140994550_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140994550_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_140994550_1 *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return;
}

uint64_t class_146528580::vf7()
{
    void *v1, *v2, *v7, *v8;
    struct s_1409945b0_32 *v3;
    uint32_t v4, v6;
    struct s_140154910_0 *v5;
    struct s_14081abe0_0 *v9;

    ((struct class_14650f240 *)((struct class_14650f240 *)this))->vf7();
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_1409945b0_32 *)sub_1450449c0(*(uint32_u *)v2);
    if (v3 != NULL) {
        if ((v3->f0x10_8 & 1) == 0 && *(uint16_u *)(((char *)(v1)) + 194) != 10) {
            sub_145071210(((struct s_1400016d0_33 *)(v1)));
            v4 = *(uint32_u *)v2;
            v5 = (struct s_140154910_0 *)sub_144f39fd0(v4);
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_140154910(v5);
                v6 = *(uint32_u *)v2;
            } else {
                v6 = v4;
            }
            v7 = ((char *)(v1)) + 257;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 0x20;
            v8 = (void *)sub_140994690(v6);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_143ae26c0(v8);
                v6 = *(uint32_u *)v2;
            }
            v9 = (struct s_14081abe0_0 *)sub_144fbbe70(v6);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_140994680(v9);
                v6 = *(uint32_u *)v2;
            }
            v3 = (struct s_1409945b0_32 *)sub_144fc22e0(v6);
            if ((uint8_t)(uint64_t)v3 != 0) {
                v3 = (struct s_1409945b0_32 *)sub_140ae8010(v1);
            }
        }
    }
    this->f0x204_32 = 0;
    this->f0x211_8 = this->f0x211_8 & 0xef;
    return (uint64_t)v3;
}

void sub_140994680(struct s_14081abe0_0 *a1)
{
    sub_14081abe0(a1, 0); return;
}

void *sub_140994690(uint32_t a1)
{
    uint16_t v1;
    struct s_140994690_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 22) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_140994690_32 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x168_64 + v2->f0x160_64);
        }
    }
    return NULL;
}

void sub_1409946e0(struct class_14650f240 *a1)
{
    void *v1, *v2, *v7, *v13, *v18, *v20, *v22;
    uint64_t v3, v4, v11, v15, v16, v17, v25, v26, v27;
    struct s_1409946e0_33 *v5;
    uint32_t v6, v8, v9, v10, v14, v19, v23;
    struct s_1409946e0_34 *v12;
    uint8_t v21;
    bool v24;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_78 = (uint64_t)a1;
    v2 = ((char *)((void *)a1)) + 272;
    v3 = *(uint64_u *)v1;
    local_70 = (uint64_t)v2;
    local_80 = v3 + 5208;
    local_88 = v3 + 5232;
    v4 = 0;
    do {
        local_68 = v4;
        v5 = ((struct s_140003fc0_0 *)(((char *)(v2)) + (v4 << 4)));
        v6 = v5->f0x0_32;
        v7 = (void *)v5->f0x8_64;
        v8 = v6 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
        if (v11 != (uint64_t)(v6 & 0xfffffff) * 400) {
            local_58 = (uint64_t)v5;
            local_60 = (uint64_t)v7;
            v12 = ((struct s_14000cce0_41 *)(((char *)(v7)) + (v11 + 16)));
            do {
                v13 = (void *)v12->f0x10_64;
                v14 = v12->f0xc_32;
                if (v14 != 0) {
                    local_50 = (uint64_t)v12;
                    v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                    v16 = 0;
                    do {
                        v17 = (uint64_t)v13 + v16 + 16;
                        v18 = *(ptr_u *)v17;
                        if (v18 == NULL) goto continue_b17;
                        v19 = *(uint32_u *)v18;
                        if (__builtin_expect(!!(v19 != 0), 0)) {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                            }
                            v20 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_80 << 3)) + 136);
                            sub_140004b40(((struct s_140004b40_0 *)(v20)));
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                local_90 = *(uint64_u *)local_88;
                                if (__builtin_expect(!!(v21 == 0), 1)) {
                                    sub_1455db994();
                                }
                                v22 = (void *)local_90;
                            } else {
                                v22 = *(ptr_u *)local_88;
                            }
                            sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v22)) + 5512)), v19, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_80 << 3)) + 129) & 1);
                            sub_144d9dab0(((struct s_140004b40_0 *)(v20)));
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 8);
                        *(uint64_u *)v17 = 0;
                    continue_b17:
                        v16 = v16 + 24;
                    } while (v15 != v16);
                    v12 = (struct s_1409946e0_34 *)local_50;
                    v13 = (void *)v12->f0x10_64;
                    v7 = (void *)local_60;
                    v5 = (struct s_1409946e0_33 *)local_58;
                }
                v12->f0xc_32 = 0;
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
                if (__builtin_expect(!!(v9 == v8), 0)) {
                    v23 = v8;
                    goto continue_b33;
                }
                v23 = v9 + 1;
                for (;;) {
                    v24 = v23 == v8;
                    if (v23 >= v8) {
                        if (v24) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) goto continue_b33;
                    v23 = v23 + 1;
                }
                v23 = v8;
            continue_b33:
                v25 = (uint64_t)(v23 >> 4) * 400 + (uint64_t)v7 + (uint64_t)(v23 & 0xf) * 24;
                v12 = (struct s_1409946e0_34 *)(v25 + 16);
                v9 = v23;
            } while (v25 != (uint64_t)(v5->f0x0_32 & 0xfffffff) * 400 + v5->f0x8_64);
        }
        sub_14087d870(v5);
        v26 = v5->f0x8_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        v5->f0x8_64 = 0;
        v5->f0x0_32 = 0;
        v27 = local_68;
        v4 = v27 + 1;
        v2 = (void *)local_70;
    } while (v27 != 2);
    sub_1437d2f70(((struct class_14650f240 *)(local_78)));
    sub_140644920(((struct s_140005030_32 *)(local_48)));
    return;
}

void sub_140994a30(struct s_140994a30_0 *a1)
{
    uint32_t v1, v9, v11, v13;
    uint64_t v2, v5, v6, v12;
    void *v3, *v7, *v10;
    int32_t v4;
    struct s_140994a30_32 *v8;
    uint8_t local_30;
    uint8_t local_28;

    sub_14095f180(a1, 0, 0);
    sub_141fcab90(((struct s_141fcab90_0 *)(a1)));
    v1 = a1->f0x190_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if ((*(uint8_t *)(((char *)((void *)a1)) + (v2 << 2) + 444) & 0x40) != 0) {
                v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 160);
                local_30 = 1;
                local_28 = 2;
                sub_144e74b90(v3, (__clobbered_rdx & 0xffffffffffffff00) | 6, (__clobbered_r8 & 0xffffffffffffff00) | 255);
            }
            v2 = v2 + 1;
        } while (v1 != v2);
        v4 = a1->f0x190_32;
        if (v4 >= 1) {
            v5 = v4;
            for (;;) {
                v6 = (uint64_t)a1 + (v5 << 3) + 152;
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    VCALL(v7, 0)(v7, 1);
                }
                *(uint64_u *)v6 = 0;
                if (v5 > 1) {
                    v5 = v5 - 1;
                } else {
                    break;
                }
            }
        }
    }
    v8 = (struct s_140994a30_32 *)a1->f0x240_64;
    v9 = a1->f0x23c_32;
    if (v9 != 0) {
        v10 = ((char *)((void *)v8)) + 23;
        v11 = v9;
        do {
            if (v8->f0x0_32 == 0) goto continue_b15;
            v8->f0x0_32 = 0;
            v12 = v8->f0x68_64;
            if (v12 != 0) {
                ((fn_t)v12)((uint64_t)v10 & 0xfffffffffffffff0);
                v11 = a1->f0x23c_32;
            }
            v13 = v11 - 1;
            a1->f0x23c_32 = v13;
            v11 = v13;
        continue_b15:
            v8 = ((struct s_140994a30_32 *)(((char *)((void *)v8)) + 112));
            v10 = ((char *)(v10)) + 112;
        } while (v11 != 0);
        v8 = (struct s_140994a30_32 *)a1->f0x240_64;
    }
    if (((v8 == NULL) | ((uint64_t)a1 + 584 == (uint64_t)v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x238_32 = 4;
    a1->f0x240_64 = 0;
    return;
}

void sub_140994b60(struct s_140994b60_0 *a1, struct s_140994b60_1 *a2)
{
    uint64_t r8;
    uint64_t r10;
    uint32_t v1, v5, v6, v9, v10, v13, v15, v17, v18, v30, v31, v34, v48, v58;
    int32_t v2;
    uint64_t v3, v8, v14, v19, v20, v21, v22, v24, v28, v29, v32, v33, v35, v36, v38, v42, v43, v49, v51,
        v54, v55, v56;
    struct s_140994b60_1 *v4;
    int64_t v7;
    struct s_140994b60_32 *v11;
    struct s_140994b60_33 *v12;
    int8_t v16, v25, v27, v39, v41, v45, v46, v53;
    struct s_140994b60_34 *v23;
    struct s_140994b60_35 *v26;
    struct s_140994b60_36 *v37;
    struct s_140994b60_37 *v40;
    struct s_140994b60_38 *v44;
    uint16_t v47, v50;
    struct s_140994b60_39 *v52;
    struct s_140994b60_40 *v57;
    uint8_t local_1d8[56];
    uint8_t local_1a0[48];
    uint8_t local_170[57];

    *(uint8_t *)&local_170[56] = 0;
    v1 = a1->f0x190_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = a2;
        do {
            if (*(int8_t *)(((char *)((void *)a1)) + (v3 << 2) + 444) <= -1) {
                sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) + 160))), ((uint64_t)v4 & 0xffffffffffffff00) | 7, (r8 & 0xffffffffffffff00) | 255);
                v4 = (struct s_140994b60_1 *)__clobbered_rdx;
                r8 = __clobbered_r8;
                r10 = __clobbered_r10;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = a1->f0x190_32;
    }
    *(uint64_u *)&local_170[48] = 31;
    *(uint64_u *)&local_1d8[48] = 5;
    *(uint64_u *)local_170 = 5;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        *(ptr_u *)&local_1d8[40] = local_1a0;
        v5 = 0;
        v6 = 0;
        *(uint32_u *)&local_1d8[52] = v5;
    } else {
        *(ptr_u *)&local_1a0[40] = a2;
        *(ptr_u *)&local_1d8[40] = local_1a0;
        v7 = 0;
        v8 = 0;
        v9 = ((uint64_t)v1 & 0xffffffffffffff00) | 255;
        v10 = 0;
        do {
            if ((*(uint8_t *)(((char *)((void *)a1)) + (v7 << 2) + 444) & 0x40) != 0) {
                v11 = ((struct s_140004330_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v7 << 3) + 160)));
                v12 = (struct s_140994b60_33 *)sub_144dd5cf0(80, 16);
                v13 = v8 + 1;
                v14 = (uint32_t)v8;
                v12->f0x48_64 = (uint64_t)sub_1401ad1b0;
                v12->f0x38_64 = (uint64_t)v11;
                v12->f0x40_32 = v7;
                v12->f0x0_64 = (uint64_t)sub_1450711e0;
                v12->f0x8_32 = 0;
                v12->f0xc_16 = 4096;
                *(uint32_u *)&local_170[52] = v13;
                *(ptr_u *)(local_1d8 + (v14 << 3) + 160) = v12;
                v15 = *(uint32_u *)&local_170[4];
                v16 = v11->f0x11_8;
                v17 = (v14 & 0xffffffffffffff00) | v16;
                if (__builtin_expect(!!(v16 != (uint8_t)v9), 0)) {
                    v18 = *(uint32_u *)&local_1d8[52];
                    v19 = (uint64_t)v15 << 3;
                    if (v18 == 0) {
                        v8 = __clobbered_r10;
                    } else {
                        if (v15 == 0) {
                            *(uint32_u *)&local_1d8[52] = 0;
                            v8 = __clobbered_r10;
                            v20 = 0;
                            goto L_b25;
                        }
                        v21 = (uint64_t)local_1d8 + ((uint64_t)v18 << 3) + 48;
                        v22 = (uint64_t)local_1a0;
                        for (;;) {
                            v23 = ((struct s_1400715f0_33 *)(*(ptr_u *)v22));
                            v24 = 0;
                            v25 = v23->f0xa_8;
                            do {
                                v26 = ((struct s_140032130_34 *)(*(ptr_u *)(local_1d8 + v24 + 112)));
                                v27 = v25 + 1;
                                v24 = v24 + 8;
                                *(ptr_u *)(((char *)((void *)v23)) + ((uint64_t)v25 << 3) + 16) = v26;
                                v26->f0x8_16 = v26->f0x8_16 + 1;
                                v25 = v27;
                            } while (v19 != v24);
                            v23->f0xa_8 = v27;
                            v8 = v22 + 8;
                            if (v22 != v21) {
                                v22 = v8;
                            } else {
                                break;
                            }
                        }
                    }
                    *(uint32_u *)&local_1d8[52] = 0;
                    if (v15 == 0) {
                        v20 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = (uint64_t)local_1d8 + (v28 << 3);
                            *(uint64_u *)(v29 + 56) = *(uint64_u *)(v29 + 112);
                            v28 = v28 + 1;
                            v19 = v19 - 8;
                        } while (v19 != 0);
                        *(uint32_u *)&local_1d8[52] = v28;
                        v20 = 0;
                        v17 = (v28 & 0xffffffffffffff00) | v11->f0x11_8;
                    }
                } else {
                    v20 = v15;
                    v17 = v9;
                    v8 = __clobbered_r10;
                }
            L_b25:
                v30 = v20 + 1;
                *(uint32_u *)&local_170[4] = v30;
                *(ptr_u *)(local_1d8 + ((uint64_t)(uint32_t)v20 << 3) + 112) = v12;
                v2 = a1->f0x190_32;
                v9 = v17;
                v10 = v30;
                r10 = v8;
                v6 = v13;
                v8 = v13;
            } else {
                v6 = v8;
            }
            v7 = v7 + 1;
        } while (v7 < v2);
        v31 = *(uint32_u *)&local_1d8[52];
        a2 = ((struct s_140032130_34 *)(*(ptr_u *)&local_1a0[40]));
        v32 = (uint64_t)v10 << 3;
        if (v31 == 0) {
            if (v10 == 0) goto L_b42;
            v33 = (uint64_t)local_1d8 + v32 + 104;
        } else {
            if (v10 == 0) {
                v34 = 0;
                *(uint32_u *)&local_1d8[52] = v34;
                goto L_b42;
            }
            v35 = (uint64_t)local_1d8 + ((uint64_t)v31 << 3) + 48;
            v33 = (uint64_t)local_1d8 + v32 + 104;
            v36 = (uint64_t)local_1a0;
            for (;;) {
                v37 = ((struct s_1400715f0_33 *)(*(ptr_u *)v36));
                v38 = 0;
                v39 = v37->f0xa_8;
                do {
                    v40 = ((struct s_140032130_34 *)(*(ptr_u *)(local_1d8 + v38 + 112)));
                    v41 = v39 + 1;
                    v38 = v38 + 8;
                    *(ptr_u *)(((char *)((void *)v37)) + ((uint64_t)v39 << 3) + 16) = v40;
                    v40->f0x8_16 = v40->f0x8_16 + 1;
                    v39 = v41;
                } while (v32 != v38);
                v37->f0xa_8 = v41;
                r10 = v36 + 8;
                if (v36 != v35) {
                    v36 = r10;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_1d8[52] = 0;
        }
        v42 = (uint64_t)local_170;
        v43 = 0;
        do {
            v42 = v42 + 8;
            *(uint64_u *)(local_1d8 + (v43 << 3) + 56) = *(uint64_u *)v42;
            v43 = v43 + 1;
        } while (v42 != v33);
        *(uint32_u *)&local_1d8[52] = v43;
    }
L_b42:
    *(uint32_u *)&local_170[4] = 0;
    v44 = (struct s_140994b60_38 *)sub_144dd5cf0(80, 16);
    v44->f0x48_64 = (uint64_t)sub_140aab430;
    v44->f0x38_64 = (uint64_t)a1;
    v44->f0x40_8 = 0;
    v44->f0x0_64 = (uint64_t)sub_140aab410;
    v44->f0x8_32 = 0;
    v44->f0xc_16 = 4096;
    if (a2 != NULL) {
        v45 = atomic_add8((uint64_t)&v44->f0xa_8, 1);
        v46 = v45 + 1;
        *(ptr_u *)(((char *)((void *)v44)) + ((uint64_t)v46 << 3) + 8) = a2;
        v47 = atomic_add16((uint64_t)&a2->f0x8_16, 1);
    }
    v48 = *(uint32_u *)&local_1d8[52];
    if (v48 != 0) {
        v49 = (uint64_t)local_1d8 + ((uint64_t)v48 << 3) + 48;
        v50 = v44->f0x8_16;
        v51 = *(uint64_u *)&local_1d8[40] - 8;
        do {
            v51 = v51 + 8;
            v52 = ((struct s_1400715f0_33 *)(*(ptr_u *)v51));
            v53 = v52->f0xa_8;
            v52->f0xa_8 = v53 + 1;
            *(ptr_u *)(((char *)((void *)v52)) + ((uint64_t)v53 << 3) + 16) = v44;
        } while (v51 != v49);
        v44->f0x8_16 = v50 + v48;
    }
    *(uint32_u *)&local_1d8[52] = 0;
    if (v6 == 0) {
        v54 = 0;
    } else {
        v55 = (uint64_t)v6 << 3;
        v56 = 0;
        v54 = 0;
        do {
            v57 = ((struct s_140032130_34 *)(*(ptr_u *)(local_1d8 + v56 + 160)));
            if (v57->f0x8_16 == 0) {
                v58 = (uint32_t)v54 + 1;
                *(uint32_u *)&local_1d8[52] = v58;
                *(ptr_u *)(local_1d8 + ((uint64_t)(uint32_t)v54 << 3) + 56) = v57;
                v54 = v58;
            }
            v56 = v56 + 8;
        } while (v55 != v56);
    }
    sub_144da40e0(((void *)(*(uint64_u *)&local_1d8[40])), v54);
    return;
}
