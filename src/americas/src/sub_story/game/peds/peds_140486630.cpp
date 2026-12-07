#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9430.h"
#include "americas/src/sub_story/game/text/text_1403dee50.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/animation/animation_1431b82a0.h"
#include "americas/src/sub_story/game/animation/animation_1431b82c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"
#include "americas/src/sub_story/game/camera/camera_14529fff0.h"
#include "americas/src/sub_story/game/scene/scene_14534b5a0.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void class_1463cda50::dtor()
{
    this->vt = ((struct class_1463cda50_vtbl *)((void *)&g_1463cda50));
    sub_14529fff0(((struct class_1463cda20 *)(this)));
    ((struct class_1463cda20 *)((struct class_1463cda20 *)this))->dtor(); return;
}

void class_1463cda20::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463cda20_vtbl *)((void *)&g_1463cda20));
    sub_14529fff0(this);
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

struct class_146705a30 *class_146705a30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

struct class_146703e10 *class_146703e10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

struct class_14670ab60 *class_14670ab60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void sub_140486740(struct s_140486740_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v3 = (uint64_t)v1 * 400;
    v2 = (void *)a1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            *(uint32_u *)(((char *)(v5)) + 28) = 0;
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)v6 = 0;
        }
        v8 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            *(uint32_u *)(((char *)(v5)) + 52) = 0;
            v9 = ((char *)(v5)) + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v5)) + 48) = 0;
            *(uint64_u *)v9 = 0;
        }
        v11 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            *(uint32_u *)(((char *)(v5)) + 76) = 0;
            v12 = ((char *)(v5)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(((char *)(v5)) + 72) = 0;
            *(uint64_u *)v12 = 0;
        }
        v14 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            *(uint32_u *)(((char *)(v5)) + 100) = 0;
            v15 = ((char *)(v5)) + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v5)) + 96) = 0;
            *(uint64_u *)v15 = 0;
        }
        v17 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            *(uint32_u *)(((char *)(v5)) + 124) = 0;
            v18 = ((char *)(v5)) + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(((char *)(v5)) + 120) = 0;
            *(uint64_u *)v18 = 0;
        }
        v20 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            *(uint32_u *)(((char *)(v5)) + 148) = 0;
            v21 = ((char *)(v5)) + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint32_u *)(((char *)(v5)) + 144) = 0;
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            *(uint32_u *)(((char *)(v5)) + 172) = 0;
            v24 = ((char *)(v5)) + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(((char *)(v5)) + 168) = 0;
            *(uint64_u *)v24 = 0;
        }
        v26 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            *(uint32_u *)(((char *)(v5)) + 196) = 0;
            v27 = ((char *)(v5)) + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint32_u *)(((char *)(v5)) + 192) = 0;
            *(uint64_u *)v27 = 0;
        }
        v29 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            *(uint32_u *)(((char *)(v5)) + 220) = 0;
            v30 = ((char *)(v5)) + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint32_u *)(((char *)(v5)) + 216) = 0;
            *(uint64_u *)v30 = 0;
        }
        v32 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            *(uint32_u *)(((char *)(v5)) + 244) = 0;
            v33 = ((char *)(v5)) + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint32_u *)(((char *)(v5)) + 240) = 0;
            *(uint64_u *)v33 = 0;
        }
        v35 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            *(uint32_u *)(((char *)(v5)) + 268) = 0;
            v36 = ((char *)(v5)) + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint32_u *)(((char *)(v5)) + 264) = 0;
            *(uint64_u *)v36 = 0;
        }
        v38 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            *(uint32_u *)(((char *)(v5)) + 292) = 0;
            v39 = ((char *)(v5)) + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)(((char *)(v5)) + 288) = 0;
            *(uint64_u *)v39 = 0;
        }
        v41 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            *(uint32_u *)(((char *)(v5)) + 316) = 0;
            v42 = ((char *)(v5)) + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)(((char *)(v5)) + 312) = 0;
            *(uint64_u *)v42 = 0;
        }
        v44 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            *(uint32_u *)(((char *)(v5)) + 340) = 0;
            v45 = ((char *)(v5)) + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint32_u *)(((char *)(v5)) + 336) = 0;
            *(uint64_u *)v45 = 0;
        }
        v47 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            *(uint32_u *)(((char *)(v5)) + 364) = 0;
            v48 = ((char *)(v5)) + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint32_u *)(((char *)(v5)) + 360) = 0;
            *(uint64_u *)v48 = 0;
        }
        v50 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(((char *)(v5)) + 388) = 0;
            v51 = ((char *)(v5)) + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(((char *)(v5)) + 384) = 0;
            *(uint64_u *)v51 = 0;
        }
        v4 = v4 + 400;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void class_14670ab60::dtor()
{
    struct s_144e510e0_0 *v1;

    this->vt = ((struct class_14670ab60_vtbl *)((void *)&g_14670ab60));
    v1 = (struct s_144e510e0_0 *)this->f0x98_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
        this->f0x98_64 = 0;
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}

void class_146703e10::dtor()
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140486cd0_32 *v4;
    void *v5;

    this->vt = ((struct class_146703e10_vtbl *)((void *)&g_146703e10));
    v1 = this->f0x204_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(this->f0x208_64 + (v2 << 3))));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, (v4->f0x10_8 & 2) == 0);
                v3 = this->f0x204_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x204_32 = 0;
    v5 = (void *)this->f0x208_64;
    if (__builtin_expect(!!((uint64_t)this + 528 != (uint64_t)v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x200_64 = 6;
    this->f0x208_64 = 0;
    ((struct class_146705a30 *)((struct class_146705a30 *)this))->dtor(); return;
}

void class_146705a30::dtor()
{
    struct s_140486d70_32 *v1, *v9;
    struct s_140486d70_33 *v2;
    struct class_14633ab50 *v3;
    struct s_140486d70_34 *v4;
    void *v5, *v6, *v7, *v8;

    this->vt = ((struct class_146705a30_vtbl *)((void *)&g_146705a30));
    v1 = (struct s_140486d70_32 *)this->f0x160_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 == 0), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)this)) + 352, 0);
    }
    v2 = (struct s_140486d70_33 *)this->f0x168_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, (v2->f0x10_8 & 2) == 0);
    }
    v3 = (struct class_14633ab50 *)this->f0x158_64;
    if (v3 != NULL) {
        ((struct class_14633ab50 *)(v3))->dtor();
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab731d8));
        sub_1455060a0(v4, v3);
        if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
            sub_140189080(v4, v3);
        }
        this->f0x158_64 = 0;
    }
    this->f0x1b8_64 = (uint64_t)&g_146688308;
    v5 = (void *)this->f0x1c0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 0)(v5, (uint32_t)this->f0x1c8_8 ^ 1);
        this->f0x1c0_64 = 0;
    }
    this->f0x1a0_64 = (uint64_t)&g_146711978;
    v6 = (void *)this->f0x1a8_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(v6, 0)(v6, (uint32_t)this->f0x1b0_8 ^ 1);
        this->f0x1a8_64 = 0;
    }
    this->f0x188_64 = (uint64_t)&g_146711978;
    v7 = (void *)this->f0x190_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        VCALL(v7, 0)(v7, (uint32_t)this->f0x198_8 ^ 1);
        this->f0x190_64 = 0;
    }
    this->f0x170_64 = (uint64_t)&g_146688308;
    v8 = (void *)this->f0x178_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        VCALL(v8, 0)(v8, (uint32_t)this->f0x180_8 ^ 1);
        this->f0x178_64 = 0;
    }
    v9 = (struct s_140486d70_32 *)this->f0x160_64;
    if (v9 != NULL) {
        sub_1450cb0e0(((struct s_1400016d0_33 *)(v9)), ((char *)((void *)this)) + 352);
    }
    this->f0x160_64 = 0;
    ((struct class_146712b10 *)((struct class_146712b10 *)this))->dtor(); return;
}

void class_146712b10::dtor()
{
    struct s_140486f50_32 *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_146712b10_vtbl *)((void *)&g_146712b10));
    v1 = (struct s_140486f50_32 *)this->f0x140_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x134_32 = 0;
        v2 = v1->f0x138_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        v1->f0x130_32 = 0;
        v1->f0x138_64 = 0;
        v1->f0x124_32 = 0;
        v3 = v1->f0x128_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x120_32 = 0;
        v1->f0x128_64 = 0;
        sub_1403c9430(((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 48)));
        v1->f0x24_32 = 0;
        v4 = v1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 256)))->dtor_7();
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 152)))->dtor();
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}

void class_1463cd890::dtor()
{
    struct s_140487030_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_1463cd890_vtbl *)((void *)&g_1463cd890));
    v1 = (struct s_140487030_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint64_u *)v1->f0x0_64;
        if (v1->f0x28_8 != 1) {
            ((fn_t)v2)(v1, 1);
            this->f0x38_64 = 0;
        } else {
            ((fn_t)v2)(v1, 0);
        }
    }
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 80)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

void sub_140487090(struct class_14671af50 *a1)
{
    ((struct class_14671af50 *)(a1))->dtor(); return;
}

void class_146712d10::dtor()
{
    struct s_1431b82c0_0 *v1;
    struct s_1404870a0_32 *v2;

    this->vt = ((struct class_146712d10_vtbl *)((void *)&g_146712d10));
    v1 = (struct s_1431b82c0_0 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1431b82a0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7ae0));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x50_64 = 0;
    sub_145376d50(((struct s_140241810_32 *)(((char *)((void *)this)) + 88)));
    this->vt = ((struct class_146712d10_vtbl *)((void *)&g_146712d60));
    this->f0x20_64 = (uint64_t)&g_146712db0;
    sub_14534b5a0(((struct class_146712db0 *)(((char *)((void *)this)) + 32)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor(); return;
}

struct class_1463cda20 *class_1463cda20::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
