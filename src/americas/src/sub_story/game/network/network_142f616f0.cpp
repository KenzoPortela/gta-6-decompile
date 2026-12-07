#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f616f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/audio/audio_1409e4700.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/peds/peds_1414341e0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_14225d170.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad03d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0dc90.h"
#include "americas/src/sub_story/game/stats/stats_142f0df40.h"
#include "americas/src/sub_story/game/physics/physics_142f13b10.h"
#include "americas/src/sub_story/game/network/network_142f61690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"

void sub_142f616f0(struct s_142f616f0_0 *a1, uint8_t a2, uint8_t a3)
{
    if ((a2 & 2) != 0) {
        a1->f0x10_32 = (a1->f0x10_32 & 0xfffffffb) + ((uint64_t)(~a3 & 2) << 1);
    }
    return;
}

void sub_142f61710(struct s_142f61710_0 *a1, struct s_142f61710_1 *a2)
{
    void *v1;
    struct s_142f61710_32 *v2;
    uint8_t local_18[8];

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0x100000000;
    } else {
        VCALL(v1, 13)(v1);
    }
    v2 = (struct s_142f61710_32 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_1409e4700(((void *)(v2->f0x8_64)), ((struct s_140094bc0_1 *)(local_18)), a2->f0x0_64);
        sub_1409e4820(((struct s_1400947e0_0 *)(a2)), ((struct s_1400947e0_0 *)(local_18)));
    }
    return;
}

void sub_142f61770(struct s_142f61770_0 *a1, struct s_142f61770_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_142f61770_32 *v4;
    uint8_t local_18[8];

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0x100000000;
    } else {
        v2 = VCALL(v1, 46)(v1);
        v3 = (void *)a1->f0x8_64;
        if (v3 == NULL) {
            a2->f0x0_64 = 0x100000000;
        } else {
            VCALL(v3, 49)(v3, a2, (uint32_t)v2 - 1);
        }
    }
    v4 = (struct s_142f61770_32 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_1409e4700(((void *)(v4->f0x8_64)), ((struct s_140094bc0_1 *)(local_18)), a2->f0x0_64);
        sub_1409e4820(((struct s_1400947e0_0 *)(a2)), ((struct s_1400947e0_0 *)(local_18)));
    }
    return;
}

void sub_142f617f0(struct s_142f617f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        if ((a1->f0x11_8 & 2) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 0) {
                a1->f0x11_8 = a1->f0x11_8 & 0xfd;
            }
        }
    }
    return;
}

struct class_14639a848 *class_14639a848::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14639a848_vtbl *)((void *)&g_14639a848));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14639a848::sub_142f61880(uint32_t a2)
{
    uint32_t v1, v4, v5;
    void *v2;
    uint64_t v3, v6;

    v1 = this->f0xc_32;
    v2 = (void *)this->f0x10_64;
    if ((uint8_t)sub_1402f4220(v1, v2, a2) != 0) {
        return;
    }
    if (v1 != this->f0x8_32) {
        v3 = v1;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = this->f0xc_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v2, ((void *)(this->f0x10_64)), (uint64_t)v5 << 2);
        }
        v6 = this->f0x10_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        this->f0x10_64 = (uint64_t)v2;
        this->f0x8_32 = v4;
        v3 = this->f0xc_32;
    }
    this->f0xc_32 = v3 + 1;
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 2)) = a2;
    return;
}

struct s_142f61930_0 *sub_142f61930(struct s_142f61930_0 *a1, struct s_142f61930_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a2->f0x10_64 = 0;
    a2->f0x18_32 = 0;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_32 = a2->f0x28_32;
    a2->f0x20_64 = 0;
    a2->f0x28_32 = 0;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_32 = a2->f0x38_32;
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0;
    return a1;
}

struct class_14639aa60 *class_14639aa60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_14639aa60::vf2(uint64_t a2)
{
    struct s_142209460_0 *v1;
    void *v2;

    if (__builtin_expect(!!((uint32_t)a2 == 1), 0)) {
        sub_142ad03d0(((struct s_142ad03d0_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_14105c640_32 *)(((char *)((void *)this)) + 344)));
        sub_144ec8b40();
        v1 = (struct s_142209460_0 *)sub_1458a6500();
        v2 = ((char *)((void *)this)) + 384;
        sub_142209460(v1, 12, ((struct s_142209460_2 *)(v2)));
        *(uint128_u *)v2 = 0;
        a2 = 1;
    }
    this->f0x1ac_8 = 0;
    this->class_14639a9e0__vf2_off1(a2); return;
}

void class_14639aa60::vf9(uint32_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        if (this->f0x3c_32 != 0) {
            v1 = 0;
            do {
                sub_142f617f0(((struct s_142f617f0_0 *)(*(uint64_u *)(this->f0x40_64 + (v1 << 3)))));
                v1 = v1 + 1;
            } while (v1 < this->f0x3c_32);
        }
    }
    return;
}

uint64_t class_14639aa60::vf10()
{
    uint64_t v1;

    this->f0xb4_32 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb8_64 = 0;
    this->f0xb0_32 = 0;
    sub_142ad03d0(((struct s_142ad03d0_0 *)(*(uint64_u *)&g_14a922f90)), ((struct s_14105c640_32 *)(((char *)((void *)this)) + 216)));
    sub_142f61dc0();
    return this->vt->vf11(this);
}

int32_t class_14639aa60::vf11()
{
    int32_t v1, v8;
    uint32_t v2, v11, v13;
    void *v3, *v9, *v14;
    uint64_t v4, v7, v12, v15;
    struct s_142f61ad0_32 *v5;
    struct s_142f61ad0_33 *v6;
    int64_t v10;
    struct s_142f61ad0_34 *v16, *v17;

    v1 = this->f0x128_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x120_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142f61ad0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b17;
            }
        }
        do {
            v6 = (struct s_142f61ad0_33 *)v5->f0x8_64;
            if (v6 != NULL) {
                if (v6->f0xa_16 != 0) {
                    v7 = v6->f0x0_64;
                    if (v7 != 0) {
                        sub_144d9c130(v7);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v2 = this->f0x128_32;
            }
            v5 = (struct s_142f61ad0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v8 = v4 + 1;
            if (v8 >= (int32_t)v2) continue;
            v9 = (void *)this->f0x120_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v5 = ((struct s_142f61ad0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v5 != NULL) break;
                if (v10 < (int32_t)v2) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v4 = v10 - 1;
        } while (v5 != NULL);
    }
L_b17:
    v11 = this->f0x130_32;
    if (((v11 != 0) & (v2 != 0)) == 1) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = (void *)this->f0x120_64;
            v15 = v12 << 3;
            v16 = ((struct s_142f61ad0_34 *)(*(ptr_u *)(((char *)(v14)) + v15)));
            if (v16 == NULL) goto continue_b22;
            do {
                v17 = (struct s_142f61ad0_34 *)v16->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                v13 = v13 - 1;
                v16 = v17;
            } while (v16 != NULL);
            v14 = (void *)this->f0x120_64;
        continue_b22:
            *(uint64_u *)(((char *)(v14)) + v15) = 0;
            v12 = v12 + 1;
        } while (v12 < v2 && v13 != 0);
    }
    this->f0x130_32 = 0;
    this->f0x1ac_8 = 0;
    return this->class_14639a9e0__vf11_off1();
}

void sub_142f61c00(struct s_142f61c00_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if ((*(uint8_t *)a3 & 2) == 0) {
        return;
    }
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint32_u *)v5 == a2) {
            sub_142f616f0(((struct s_140003340_34 *)(*(uint64_u *)(((char *)(v5)) + 8))), *(uint8_t *)a3, *(uint8_t *)(((char *)(a3)) + 1));
            a1->f0x100_8 = 1;
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    return;
}

struct class_14639aa60 *class_14639aa60::sub_142f61c70(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142f61c00;
    return this;
}

int32_t class_14639aa60::class_14639a9e0__vf11_off1()
{
    uint32_t v1, v3, v6, v8, v12;
    uint64_t v2, v5, v7, v10, v13;
    struct s_142f0ea30_0 *v4;
    void *v9;
    struct s_142f0dc90_0 *v11;

    this->vt->vf13(this);
    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1400c71e0_0 *)(*(ptr_u *)(this->f0x40_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_142f0ea30(v4);
                sub_142f61690(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v3 = this->f0x3c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x3c_32 = 0;
    v5 = this->f0x40_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    v6 = this->f0x4c_32;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(this->f0x50_64 + (v7 << 3));
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
                v8 = this->f0x4c_32;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    this->f0x4c_32 = 0;
    v10 = this->f0x50_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    v11 = (struct s_142f0dc90_0 *)this->f0xa8_64;
    v12 = this->f0xa4_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 << 6;
        do {
            sub_142f0dc90(v11);
            v11 = ((struct s_142f0dc90_0 *)(((char *)((void *)v11)) + 64));
            v13 = v13 - 64;
        } while (v13 != 0);
        v11 = (struct s_142f0dc90_0 *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0xa8_64 = 0;
    this->f0xa0_32 = 0;
    this->f0x1c_32 = 0;
    this->f0x2c_32 = 0;
    this->f0x100_8 = 0;
    return 0;
}

void sub_142f61dc0(void)
{
    struct s_142f61dc0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = ((struct s_14225d170_0 *)(*(ptr_u *)&g_147efccb8));
    v2 = *(uint32_u *)&g_147efccb4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 216;
        do {
            sub_144fb0750(((void *)(v1->f0xa8_64)));
            sub_144fb0750(((void *)(v1->f0x98_64)));
            sub_144fefc30(((char *)((void *)v1)) + 136);
            sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)v1)) + 112)));
            v1->f0x0_64 = (uint64_t)&g_1466259a0;
            v1->f0x10_64 = (uint64_t)&g_1466259f8;
            v4 = (void *)v1->f0x18_64;
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v1->f0x0_64 = (uint64_t)&g_146209118;
            sub_144faf870(((struct class_146209118 *)(v1)));
            v1 = ((struct s_14225d170_0 *)(((char *)((void *)v1)) + 216));
            v3 = v3 - 216;
        } while (v3 != 0);
        v1 = ((struct s_14225d170_0 *)(*(ptr_u *)&g_147efccb8));
    }
    *(uint32_u *)&g_147efccb4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_147efccb8 = 0;
    *(uint32_u *)&g_147efccb0 = 0;
    return;
}

void class_14639aa60::class_14639a9e0__vf2_off1(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_142f61690_0 *v5;

    if (a2 != 1) {
        return;
    }
    this->vt->vf13(this);
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400c71e0_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_142f61690(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    return;
}

uint64_t sub_142f61f30(struct s_142f61f30_0 *a1, struct s_142f61f30_1 *a2)
{
    uint64_t v1, v2;
    struct s_142f61f30_32 *v3, *v4;
    uint32_t v5;
    uint8_t local_24[4];

    sub_142390ca0(local_24);
    v1 = VCALL(a2, 0)(a2, local_24);
    if ((uint8_t)v1 != 0) {
        sub_142390ca0(local_24);
        v1 = VCALL(a2, 0)(a2, local_24);
        v2 = ((uint8_t)v1 != 0 ? (uint64_t)a2 : 0) + 24;
        v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_142f13b10(local_24);
            v1 = VCALL(v3, 0)(v3, local_24);
            if ((uint8_t)v1 != 0) {
                v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
                sub_142f13b10(local_24);
                v5 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, local_24)   != 0 ? (uint64_t)v4 : 0) + 8);
                a1->f0x1a8_32 = v5;
                v1 = v5;
            }
        }
    }
    return v1;
}

void sub_142f61fe0(struct s_142f61fe0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if ((*(uint8_t *)a3 & 2) == 0) {
        return;
    }
    if (a1->f0x4c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(ptr_u *)(a1->f0x50_64 + v2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 15))(v3, a2)   != 0) {
            v4 = *(ptr_u *)(a1->f0x50_64 + v2);
            VCALL(v4, 26)(v4, a3);
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x4c_32);
    return;
}

void class_14639aa60::dtor()
{
    struct class_14639aa60 *self = this;
    struct class_14639a848 *v1;
    struct s_142f62040_32 *v2;
    uint64_t v3, v5, v8, v10, v11, v13, v16, v18, v19, v21, v24, v26, v27, v29, v32, v34, v35, v37, v40,
        v42, v43, v45, v48, v50, v51, v53, v56, v58, v82, v88, v90, v91, v92, v94, v98, v99;
    uint32_t v4, v6, v12, v14, v20, v22, v28, v30, v36, v38, v44, v46, v52, v54, v81, v83, v93, v95;
    struct s_142f62040_33 *v7, *v9;
    struct s_142f62040_34 *v15, *v17;
    struct s_142f62040_35 *v23, *v25;
    struct s_142f62040_36 *v31, *v33;
    struct s_142f62040_37 *v39, *v41;
    struct s_142f62040_38 *v47, *v49;
    struct s_142f62040_39 *v55, *v57;
    struct s_142f62040_40 *v59, *v60;
    bool v61, v72;
    void *v62, *v73, *v87, *v89;
    struct s_142f62040_41 *v63;
    struct s_142f62040_42 *v64;
    struct s_142f62040_43 *v65, *v66;
    struct s_142f62040_44 *v67, *v68;
    struct s_142f62040_45 *v69;
    struct s_142f62040_47 *v70, *v71;
    struct s_142f62040_48 *v74;
    struct s_142f62040_49 *v75;
    struct s_142f62040_50 *v76, *v77;
    struct s_142f62040_51 *v78, *v79;
    struct s_142f62040_52 *v80;
    struct s_142f62040_54 *v84, *v85;
    uint16_t v86;
    struct s_142f62040_55 *v96, *v97;

    self->vt = ((struct class_14639aa60_vtbl *)((void *)&g_14639aa60));
    v1 = ((struct class_14639a848 *)(*(ptr_u *)&g_149df7ae0));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_149df7ae0 = 0;
    }
    v2 = ((struct s_142f62040_32 *)(*(ptr_u *)&g_1492e0470));
    if (v2 != NULL) {
        v2->f0x1fc_32 = 0;
        v3 = v2->f0x200_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x1f8_32 = 0;
        v2->f0x200_64 = 0;
        v4 = v2->f0x1e8_32;
        if (v4 != 0) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((struct s_142f62040_33 *)(*(ptr_u *)(v2->f0x1e0_64 + (v5 << 3))));
                if (v7 == NULL) goto continue_b12;
                do {
                    v8 = v7->f0x18_64;
                    v9 = (struct s_142f62040_33 *)v7->f0x20_64;
                    v7->f0x14_32 = 0;
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
                    v7 = v9;
                } while (v7 != NULL);
                v6 = v2->f0x1e8_32;
            continue_b12:
                v5 = v5 + 1;
            } while (v5 < v6);
        }
        v10 = v2->f0x1e0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v2->f0x1e0_64 = 0;
        v2->f0x1f0_32 = 0;
        v2->f0x1e8_32 = 0;
        v2->f0x1ac_32 = 0;
        v11 = v2->f0x1b0_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v2->f0x1a8_32 = 0;
        v2->f0x1b0_64 = 0;
        v12 = v2->f0x198_32;
        if (v12 != 0) {
            v13 = 0;
            v14 = v12;
            do {
                v15 = ((struct s_142f62040_34 *)(*(ptr_u *)(v2->f0x190_64 + (v13 << 3))));
                if (v15 == NULL) goto continue_b24;
                do {
                    v16 = v15->f0x18_64;
                    v17 = (struct s_142f62040_34 *)v15->f0x20_64;
                    v15->f0x14_32 = 0;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 40);
                    v15 = v17;
                } while (v15 != NULL);
                v14 = v2->f0x198_32;
            continue_b24:
                v13 = v13 + 1;
            } while (v13 < v14);
        }
        v18 = v2->f0x190_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v2->f0x190_64 = 0;
        v2->f0x1a0_32 = 0;
        v2->f0x198_32 = 0;
        v2->f0x15c_32 = 0;
        v19 = v2->f0x160_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        v2->f0x158_32 = 0;
        v2->f0x160_64 = 0;
        v20 = v2->f0x148_32;
        if (v20 != 0) {
            v21 = 0;
            v22 = v20;
            do {
                v23 = ((struct s_142f62040_35 *)(*(ptr_u *)(v2->f0x140_64 + (v21 << 3))));
                if (v23 == NULL) goto continue_b36;
                do {
                    v24 = v23->f0x18_64;
                    v25 = (struct s_142f62040_35 *)v23->f0x20_64;
                    v23->f0x14_32 = 0;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 40);
                    v23 = v25;
                } while (v23 != NULL);
                v22 = v2->f0x148_32;
            continue_b36:
                v21 = v21 + 1;
            } while (v21 < v22);
        }
        v26 = v2->f0x140_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        v2->f0x140_64 = 0;
        v2->f0x150_32 = 0;
        v2->f0x148_32 = 0;
        v2->f0x10c_32 = 0;
        v27 = v2->f0x110_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        v2->f0x108_32 = 0;
        v2->f0x110_64 = 0;
        v28 = v2->f0xf8_32;
        if (v28 != 0) {
            v29 = 0;
            v30 = v28;
            do {
                v31 = ((struct s_142f62040_36 *)(*(ptr_u *)(v2->f0xf0_64 + (v29 << 3))));
                if (v31 == NULL) goto continue_b48;
                do {
                    v32 = v31->f0x18_64;
                    v33 = (struct s_142f62040_36 *)v31->f0x20_64;
                    v31->f0x14_32 = 0;
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 40);
                    v31 = v33;
                } while (v31 != NULL);
                v30 = v2->f0xf8_32;
            continue_b48:
                v29 = v29 + 1;
            } while (v29 < v30);
        }
        v34 = v2->f0xf0_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
        v2->f0xf0_64 = 0;
        v2->f0x100_32 = 0;
        v2->f0xf8_32 = 0;
        v2->f0xbc_32 = 0;
        v35 = v2->f0xc0_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v2->f0xb8_32 = 0;
        v2->f0xc0_64 = 0;
        v36 = v2->f0xa8_32;
        if (v36 != 0) {
            v37 = 0;
            v38 = v36;
            do {
                v39 = ((struct s_142f62040_37 *)(*(ptr_u *)(v2->f0xa0_64 + (v37 << 3))));
                if (v39 == NULL) goto continue_b60;
                do {
                    v40 = v39->f0x18_64;
                    v41 = (struct s_142f62040_37 *)v39->f0x20_64;
                    v39->f0x14_32 = 0;
                    if (v40 != 0) {
                        sub_144d9c130(v40);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 40);
                    v39 = v41;
                } while (v39 != NULL);
                v38 = v2->f0xa8_32;
            continue_b60:
                v37 = v37 + 1;
            } while (v37 < v38);
        }
        v42 = v2->f0xa0_64;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        v2->f0xa0_64 = 0;
        v2->f0xb0_32 = 0;
        v2->f0xa8_32 = 0;
        v2->f0x6c_32 = 0;
        v43 = v2->f0x70_64;
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        v2->f0x68_32 = 0;
        v2->f0x70_64 = 0;
        v44 = v2->f0x58_32;
        if (v44 != 0) {
            v45 = 0;
            v46 = v44;
            do {
                v47 = ((struct s_142f62040_38 *)(*(ptr_u *)(v2->f0x50_64 + (v45 << 3))));
                if (v47 == NULL) goto continue_b72;
                do {
                    v48 = v47->f0x18_64;
                    v49 = (struct s_142f62040_38 *)v47->f0x20_64;
                    v47->f0x14_32 = 0;
                    if (v48 != 0) {
                        sub_144d9c130(v48);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 40);
                    v47 = v49;
                } while (v47 != NULL);
                v46 = v2->f0x58_32;
            continue_b72:
                v45 = v45 + 1;
            } while (v45 < v46);
        }
        v50 = v2->f0x50_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        v2->f0x50_64 = 0;
        v2->f0x60_32 = 0;
        v2->f0x58_32 = 0;
        v2->f0x1c_32 = 0;
        v51 = v2->f0x20_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        v2->f0x18_32 = 0;
        v2->f0x20_64 = 0;
        v52 = v2->f0x8_32;
        if (v52 != 0) {
            v53 = 0;
            v54 = v52;
            do {
                v55 = ((struct s_142f62040_39 *)(*(ptr_u *)(v2->f0x0_64 + (v53 << 3))));
                if (v55 == NULL) goto continue_b84;
                do {
                    v56 = v55->f0x18_64;
                    v57 = (struct s_142f62040_39 *)v55->f0x20_64;
                    v55->f0x14_32 = 0;
                    if (v56 != 0) {
                        sub_144d9c130(v56);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 40);
                    v55 = v57;
                } while (v55 != NULL);
                v54 = v2->f0x8_32;
            continue_b84:
                v53 = v53 + 1;
            } while (v53 < v54);
        }
        v58 = v2->f0x0_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
        *(uint64_u *)&g_1492e0470 = 0;
    }
    self->vt->vf11(self);
    v59 = (struct s_142f62040_40 *)self->f0x1a0_64;
    if (v59 != NULL) {
        v60 = (struct s_142f62040_40 *)atomic_cas64((uint64_t)&self->f0x1a0_64, (uint64_t)v59, 0);
        v61 = v59 == v60;
        if ((uint64_t)v59 == (v61 ? (uint64_t)v59 : (uint64_t)v60)) {
            v62 = ((char *)((void *)self)) + 384;
            v63 = (struct s_142f62040_41 *)v59->f0x18_64;
            for (; v63 != NULL; v63 = ((struct s_142f62040_41 *)(v63->f0x0_64))) {
                v64 = (struct s_142f62040_42 *)v63->f0x8_64;
                if (v64 == v62 && (uint64_t)v64 != v63->f0x18_64) {
                    v63->f0x8_64 = v64->f0x10_64;
                    v63->f0x28_8 = v63->f0x28_8 & 0xfe;
                }
            }
            v65 = (struct s_142f62040_43 *)v59->f0x0_64;
            if (v65 == v62) {
                v59->f0x0_64 = v65->f0x10_64;
                self->f0x190_64 = 0;
                v66 = (struct s_142f62040_43 *)v59->f0x0_64;
                if (v66 == NULL) {
                    v59->f0x8_64 = 0;
                } else {
                    v66->f0x18_64 = 0;
                }
            } else {
                v67 = (struct s_142f62040_44 *)v59->f0x8_64;
                if (v67 == v62) {
                    v59->f0x8_64 = v67->f0x18_64;
                    self->f0x198_64 = 0;
                    v68 = (struct s_142f62040_44 *)v59->f0x8_64;
                    if (v68 != NULL) {
                        v68->f0x10_64 = 0;
                    }
                } else {
                    v69 = (struct s_142f62040_45 *)self->f0x190_64;
                    *(ptr_u *)(self->f0x198_64 + 16) = v69;
                    v69->f0x18_64 = self->f0x198_64;
                    *(uint128_u *)&self->f0x190_64 = 0;
                }
            }
            v59->f0x10_64 = v59->f0x10_64 - 1;
        }
    }
    v70 = (struct s_142f62040_47 *)self->f0x178_64;
    if (v70 != NULL) {
        v71 = (struct s_142f62040_47 *)atomic_cas64((uint64_t)&self->f0x178_64, (uint64_t)v70, 0);
        v72 = v70 == v71;
        if ((uint64_t)v70 == (v72 ? (uint64_t)v70 : (uint64_t)v71)) {
            v73 = ((char *)((void *)self)) + 344;
            v74 = (struct s_142f62040_48 *)v70->f0x18_64;
            for (; v74 != NULL; v74 = ((struct s_142f62040_48 *)(v74->f0x0_64))) {
                v75 = (struct s_142f62040_49 *)v74->f0x8_64;
                if (v75 == v73 && (uint64_t)v75 != v74->f0x18_64) {
                    v74->f0x8_64 = v75->f0x10_64;
                    v74->f0x28_8 = v74->f0x28_8 & 0xfe;
                }
            }
            v76 = (struct s_142f62040_50 *)v70->f0x0_64;
            if (v76 == v73) {
                v70->f0x0_64 = v76->f0x10_64;
                self->f0x168_64 = 0;
                v77 = (struct s_142f62040_50 *)v70->f0x0_64;
                if (v77 == NULL) {
                    v70->f0x8_64 = 0;
                } else {
                    v77->f0x18_64 = 0;
                }
            } else {
                v78 = (struct s_142f62040_51 *)v70->f0x8_64;
                if (v78 == v73) {
                    v70->f0x8_64 = v78->f0x18_64;
                    self->f0x170_64 = 0;
                    v79 = (struct s_142f62040_51 *)v70->f0x8_64;
                    if (v79 != NULL) {
                        v79->f0x10_64 = 0;
                    }
                } else {
                    v80 = (struct s_142f62040_52 *)self->f0x168_64;
                    *(ptr_u *)(self->f0x170_64 + 16) = v80;
                    v80->f0x18_64 = self->f0x170_64;
                    *(uint128_u *)&self->f0x168_64 = 0;
                }
            }
            v70->f0x10_64 = v70->f0x10_64 - 1;
        }
    }
    v81 = self->f0x148_32;
    if (v81 != 0) {
        v82 = 0;
        v83 = v81;
        do {
            v84 = ((struct s_142f62040_54 *)(*(ptr_u *)(self->f0x140_64 + (v82 << 3))));
            if (v84 == NULL) goto continue_b134;
            do {
                v85 = (struct s_142f62040_54 *)v84->f0x18_64;
                v86 = v84->f0x12_16;
                if (v86 == 0) goto continue_b132;
                v87 = (void *)v84->f0x8_64;
                v88 = (uint64_t)v86 * 112;
                v89 = ((char *)(v87)) + 23;
                v90 = 0;
                do {
                    v91 = *(uint64_u *)(((char *)(v87)) + v90 + 104);
                    if (v91 != 0) {
                        ((fn_t)v91)(((uint64_t)v89 + v90) & 0xfffffffffffffff0);
                    }
                    v90 = v90 + 112;
                } while (v88 != v90);
                if (v87 != NULL) {
                    sub_144d9c130(((uint64_t)(v87)));
                }
            continue_b132:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v84, 32);
                v84 = v85;
            } while (v84 != NULL);
            v83 = self->f0x148_32;
        continue_b134:
            v82 = v82 + 1;
        } while (v82 < v83);
    }
    v92 = self->f0x140_64;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    self->f0x140_64 = 0;
    self->f0x150_32 = 0;
    self->f0x148_32 = 0;
    v93 = self->f0x128_32;
    if (v93 != 0) {
        v94 = 0;
        v95 = v93;
        do {
            v96 = ((struct s_142f62040_55 *)(*(ptr_u *)(self->f0x120_64 + (v94 << 3))));
            if (v96 == NULL) goto continue_b142;
            do {
                v97 = (struct s_142f62040_55 *)v96->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 24);
                v96 = v97;
            } while (v96 != NULL);
            v95 = self->f0x128_32;
        continue_b142:
            v94 = v94 + 1;
        } while (v94 < v95);
    }
    v98 = self->f0x120_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    self->f0x120_64 = 0;
    self->f0x130_32 = 0;
    self->f0x128_32 = 0;
    self->f0x114_32 = 0;
    v99 = self->f0x118_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    self->f0x110_32 = 0;
    self->f0x118_64 = 0;
    ((struct class_14639a9e0 *)((struct class_14639a9e0 *)self))->ctor(); return;
}

void class_14639a9e0::ctor()
{
    struct class_14639a9e0 *self = this;
    struct s_142f62870_32 *v1, *v2;
    bool v3, v24, v35;
    void *v4;
    struct s_142f62870_33 *v5;
    struct s_142f62870_34 *v6;
    struct s_142f62870_35 *v7, *v8;
    struct s_142f62870_36 *v9, *v10;
    struct s_142f62870_37 *v11;
    uint32_t v12, v14, v20;
    uint64_t v13, v17, v18, v21, v23, v32, v34, v43, v44, v45, v46, v47;
    struct s_142f62870_39 *v15, *v16;
    struct s_142f0dc90_0 *v19;
    struct s_142f62870_40 *v22, *v27, *v28;
    struct s_142f62870_41 *v25;
    struct s_142f62870_42 *v26;
    struct s_142f62870_43 *v29, *v30;
    struct s_142f62870_44 *v31;
    struct s_142f62870_46 *v33, *v38, *v39;
    struct s_142f62870_47 *v36;
    struct s_142f62870_48 *v37;
    struct s_142f62870_49 *v40, *v41;
    struct s_142f62870_50 *v42;

    self->vt = ((struct class_14639a9e0_vtbl *)((void *)&g_14639a9e0));
    ((struct class_14639aa60 *)((struct class_14639aa60 *)self))->class_14639a9e0__vf11_off1();
    v1 = (struct s_142f62870_32 *)self->f0xf8_64;
    if (v1 != NULL) {
        v2 = (struct s_142f62870_32 *)atomic_cas64((uint64_t)&self->f0xf8_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 216;
            v5 = (struct s_142f62870_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142f62870_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142f62870_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142f62870_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0xe8_64 = 0;
                v8 = (struct s_142f62870_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142f62870_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0xf0_64 = 0;
                    v10 = (struct s_142f62870_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142f62870_37 *)self->f0xe8_64;
                    *(ptr_u *)(self->f0xf0_64 + 16) = v11;
                    v11->f0x18_64 = self->f0xf0_64;
                    *(uint128_u *)&self->f0xe8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = self->f0xc8_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_142f62870_39 *)(*(ptr_u *)(self->f0xc0_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b22;
            do {
                v16 = (struct s_142f62870_39 *)v15->f0x30_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
                v15 = v16;
            } while (v15 != NULL);
            v14 = self->f0xc8_32;
        continue_b22:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v17 = self->f0xc0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    self->f0xc0_64 = 0;
    self->f0xd0_32 = 0;
    self->f0xc8_32 = 0;
    self->f0xb4_32 = 0;
    v18 = self->f0xb8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    self->f0xb0_32 = 0;
    self->f0xb8_64 = 0;
    v19 = (struct s_142f0dc90_0 *)self->f0xa8_64;
    v20 = self->f0xa4_32;
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 6;
        do {
            sub_142f0dc90(v19);
            v19 = ((struct s_142f0dc90_0 *)(((char *)((void *)v19)) + 64));
            v21 = v21 - 64;
        } while (v21 != 0);
        v19 = (struct s_142f0dc90_0 *)self->f0xa8_64;
    }
    self->f0xa4_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    self->f0xa0_32 = 0;
    self->f0xa8_64 = 0;
    if (self->f0x88_64 != 0) {
        for (;;) {
            v22 = (struct s_142f62870_40 *)self->f0x78_64;
            if (v22 == NULL) continue;
            v23 = atomic_cas64((uint64_t)&v22->f0x20_64, (uint64_t)&self->f0x78_64, 0);
            v24 = (uint64_t)&self->f0x78_64 == v23;
            if (__builtin_expect(!!((uint64_t)&self->f0x78_64 == (v24 ? (uint64_t)&self->f0x78_64 : v23)), 0)) {
                v25 = (struct s_142f62870_41 *)self->f0x90_64;
                for (; v25 != NULL; v25 = ((struct s_142f62870_41 *)(v25->f0x0_64))) {
                    v26 = (struct s_142f62870_42 *)v25->f0x8_64;
                    if ((void *)v26 == v22 && (uint64_t)v26 != v25->f0x18_64) {
                        v25->f0x8_64 = v26->f0x10_64;
                        v25->f0x28_8 = v25->f0x28_8 & 0xfe;
                    }
                }
                v27 = (struct s_142f62870_40 *)self->f0x78_64;
                if (v27 == v22) {
                    self->f0x78_64 = v27->f0x10_64;
                    v22->f0x10_64 = 0;
                    v28 = (struct s_142f62870_40 *)self->f0x78_64;
                    if (v28 == NULL) {
                        self->f0x80_64 = 0;
                    } else {
                        v28->f0x18_64 = 0;
                    }
                } else {
                    v29 = (struct s_142f62870_43 *)self->f0x80_64;
                    if ((void *)v29 == v22) {
                        self->f0x80_64 = v29->f0x18_64;
                        v22->f0x18_64 = 0;
                        v30 = (struct s_142f62870_43 *)self->f0x80_64;
                        if (v30 != NULL) {
                            v30->f0x10_64 = 0;
                        }
                    } else {
                        v31 = (struct s_142f62870_44 *)v22->f0x10_64;
                        *(ptr_u *)(v22->f0x18_64 + 16) = v31;
                        v31->f0x18_64 = v22->f0x18_64;
                        *(uint128_u *)&v22->f0x10_64 = 0;
                    }
                }
                v32 = self->f0x88_64 - 1;
                self->f0x88_64 = v32;
            } else {
                v32 = self->f0x88_64;
            }
            if (v32 == 0) break;
        }
    }
    if (self->f0x68_64 != 0) {
        for (;;) {
            v33 = (struct s_142f62870_46 *)self->f0x58_64;
            if (v33 == NULL) continue;
            v34 = atomic_cas64((uint64_t)&v33->f0x20_64, (uint64_t)&self->f0x58_64, 0);
            v35 = (uint64_t)&self->f0x58_64 == v34;
            if (__builtin_expect(!!((uint64_t)&self->f0x58_64 == (v35 ? (uint64_t)&self->f0x58_64 : v34)), 0)) {
                v36 = (struct s_142f62870_47 *)self->f0x70_64;
                for (; v36 != NULL; v36 = ((struct s_142f62870_47 *)(v36->f0x0_64))) {
                    v37 = (struct s_142f62870_48 *)v36->f0x8_64;
                    if ((void *)v37 == v33 && (uint64_t)v37 != v36->f0x18_64) {
                        v36->f0x8_64 = v37->f0x10_64;
                        v36->f0x28_8 = v36->f0x28_8 & 0xfe;
                    }
                }
                v38 = (struct s_142f62870_46 *)self->f0x58_64;
                if (v38 == v33) {
                    self->f0x58_64 = v38->f0x10_64;
                    v33->f0x10_64 = 0;
                    v39 = (struct s_142f62870_46 *)self->f0x58_64;
                    if (v39 == NULL) {
                        self->f0x60_64 = 0;
                    } else {
                        v39->f0x18_64 = 0;
                    }
                } else {
                    v40 = (struct s_142f62870_49 *)self->f0x60_64;
                    if ((void *)v40 == v33) {
                        self->f0x60_64 = v40->f0x18_64;
                        v33->f0x18_64 = 0;
                        v41 = (struct s_142f62870_49 *)self->f0x60_64;
                        if (v41 != NULL) {
                            v41->f0x10_64 = 0;
                        }
                    } else {
                        v42 = (struct s_142f62870_50 *)v33->f0x10_64;
                        *(ptr_u *)(v33->f0x18_64 + 16) = v42;
                        v42->f0x18_64 = v33->f0x18_64;
                        *(uint128_u *)&v33->f0x10_64 = 0;
                    }
                }
                v43 = self->f0x68_64 - 1;
                self->f0x68_64 = v43;
            } else {
                v43 = self->f0x68_64;
            }
            if (v43 == 0) break;
        }
    }
    self->f0x4c_32 = 0;
    v44 = self->f0x50_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    self->f0x48_32 = 0;
    self->f0x50_64 = 0;
    self->f0x3c_32 = 0;
    v45 = self->f0x40_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    self->f0x38_32 = 0;
    self->f0x40_64 = 0;
    self->f0x2c_32 = 0;
    v46 = self->f0x30_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    self->f0x1c_32 = 0;
    v47 = self->f0x20_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    return;
}

struct class_14639aa60 *class_14639aa60::class_14639a9e0__deleting_dtor(uint32_t a2)
{
    ((struct class_14639a9e0 *)((struct class_14639a9e0 *)this))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}
