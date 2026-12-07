#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2970.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d8fe0.h"
#include "americas/src/sub_story/game/peds/peds_1402180a0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/physics/physics_140299220.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe80.h"
#include "americas/src/sub_story/game/audio/audio_1408787c0.h"
#include "americas/src/sub_story/game/audio/audio_140882510.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409384c0.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/peds/peds_143991b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f84200.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/network_1452c9000.h"
#include "americas/src/sub_story/game/network/network_1452c9090.h"
#include "americas/src/sub_story/game/network/network_1452c92f0.h"
#include "americas/src/sub_story/game/network/network_1452c95c0.h"
#include "americas/src/sub_story/game/network/network_1452c9610.h"

struct class_14668b620 *class_14668b620::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_140299250(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_14668b620::ctor()
{
    this->vt = ((struct class_14668b620_vtbl *)((void *)&g_14668b620));
    this->vf1();
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_14668b620::vf1()
{
    sub_1404c2f90(((struct class_146677670 *)(this)), 0);
    sub_1404c3030(this, 0);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void sub_1404c2f90(struct s_1404c2f90_0 *a1, void *a2)
{
    void *v1;
    struct s_1404c2f90_32 *v2;

    v1 = (void *)a1->f0x50_64;
    if (v1 != a2) {
        if (v1 != NULL) {
            v2 = (struct s_1404c2f90_32 *)VCALL(v1, 16)(v1);
            ((fn_t)v2->f0x48_64)(a1->f0x50_64);
        }
        a1->f0x50_64 = (uint64_t)a2;
    }
    return;
}

uint64_t sub_1404c2fd0(struct s_1404c2fd0_0 *a1)
{
    sub_1404c3000(a1);
    return VCALL(a1, 0)(a1, 1);
}

void sub_1404c3000(struct s_1404c3000_0 *a1)
{
    VCALL(a1, 4)(a1);
    sub_1408787c0(a1);
    sub_140882510(((struct s_140882510_0 *)(a1))); return;
}

void sub_1404c3030(struct class_14668b620 *a1, struct s_1404c3150_0 *a2)
{
    struct s_1404c3150_0 *v1;

    v1 = (struct s_1404c3150_0 *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (v1 != NULL) {
            sub_1404c3080(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        }
        a1->f0x58_64 = (uint64_t)a2;
    }
    return;
}

void sub_1404c3080(struct s_1404c3150_0 *a1)
{
    sub_1404c3150(a1); return;
}

struct class_1463d2470 *class_1463d2470::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1736);
    }
    return this;
}

void sub_1404c30c0(void *a1, uint64_t a2)
{
    struct s_1404c30c0_32 *v1;

    v1 = ((struct s_1404c30c0_32 *)(*(ptr_u *)&g_14a9b1b48));
    if (v1 != NULL) {
        if ((uint64_t)a1 - v1->f0x50_64 < v1->f0x5c_32 * v1->f0x58_32) {
            sub_1452c9000(((struct s_1414bfb50_32 *)(((char *)((void *)v1)) + 56)), a1, a2); return;
        }
    }
    sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1))); return;
}

struct class_1463d2340 *class_1463d2340::deleting_dtor(uint32_t a2)
{
    ((struct class_1466984a0 *)((struct class_1466984a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 624);
    }
    return this;
}

void sub_1404c3150(struct s_1404c3150_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_1404c31a0_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 56) + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = ((struct s_1404c31a0_0 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            sub_1404c3190(v3, ((struct s_140001830_35 *)(a1))); return;
        }
    }
    return;
}

void sub_1404c3190(struct s_1404c31a0_0 *a1, struct s_1404c31a0_1 *a2)
{
    sub_1404c31a0(a1, a2); return;
}

void sub_1404c31a0(struct s_1404c31a0_0 *a1, struct s_1404c31a0_1 *a2)
{
    struct s_1404c31a0_32 *v1, *v2;
    void *v3;

    v1 = (struct s_1404c31a0_32 *)a1->f0x70_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        for (;;) {
            if (__builtin_expect(!!(v1 == NULL), 0)) {
                return;
            }
            v2 = (struct s_1404c31a0_32 *)v1->f0x10_64;
            if ((void *)v2 != a2) {
                v1 = v2;
            } else {
                break;
            }
        }
        v1->f0x10_64 = a2->f0x10_64;
        v3 = ((char *)((void *)a2)) + 16;
    } else {
        a1->f0x70_64 = v1->f0x10_64;
        v3 = ((char *)((void *)a2)) + 16;
    }
    *(uint64_u *)v3 = 0;
    return;
}

void class_1463d2470::dtor()
{
    struct s_143991b40_0 *v1;
    struct class_1465e5f40 *v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11, v19, v20;
    void *v8, *v12, *v17;
    uint32_t v9, v14, v16, v18, v22;
    struct s_1404c31e0_33 *v13;
    struct s_1404c31e0_34 *v15;
    struct s_1404c31e0_32 *v21;

    this->vt = ((struct class_1463d2470_vtbl *)((void *)&g_1463d2470));
    v1 = (struct s_143991b40_0 *)this->f0x6a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143991b40(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 208);
    }
    v2 = (struct class_1465e5f40 *)this->f0x690_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    this->f0x684_32 = 0;
    v3 = this->f0x688_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x680_32 = 0;
    this->f0x688_64 = 0;
    this->f0x674_32 = 0;
    v4 = this->f0x678_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x670_32 = 0;
    this->f0x678_64 = 0;
    this->f0x664_32 = 0;
    v5 = this->f0x668_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x660_32 = 0;
    this->f0x668_64 = 0;
    this->f0x654_32 = 0;
    v6 = this->f0x658_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x650_32 = 0;
    this->f0x658_64 = 0;
    this->f0x644_32 = 0;
    v7 = this->f0x648_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x640_32 = 0;
    this->f0x648_64 = 0;
    v8 = (void *)this->f0x630_64;
    v9 = this->f0x62c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (uint64_t)v9 << 5;
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            v13 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v12)) + 16)));
            if (v13 != NULL) {
                v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v13, 0)(v13, 1);
                }
            }
            v15 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v12)) + 8)));
            if (v15 == NULL) goto continue_b27;
            v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
            if (v16 == 1) {
                VCALL(v15, 0)(v15, 1);
            }
        continue_b27:
            v11 = v11 + 32;
        } while (v10 != v11);
        v8 = (void *)this->f0x630_64;
    }
    this->f0x62c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x628_32 = 0;
    this->f0x630_64 = 0;
    v17 = (void *)this->f0x600_64;
    v18 = this->f0x5fc_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (uint64_t)v18 << 3;
        v20 = 0;
        do {
            v21 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v17)) + v20)));
            if (v21 == NULL) goto continue_b21;
            v22 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v21, 0)(v21, 1);
            }
        continue_b21:
            v20 = v20 + 8;
        } while (v19 != v20);
        v17 = (void *)this->f0x600_64;
    }
    this->f0x5fc_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 1544 != (uint64_t)v17 && v17 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x5f8_32 = 4;
    this->f0x600_64 = 0;
    ((struct class_14669af08 *)((struct class_14669af08 *)((uint64_t)this + 376)))->dtor();
    sub_1404c3530(((struct s_1400fbe60_0 *)(((char *)((void *)this)) + 136)));
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146695010::dtor()
{
    void *v1;
    struct s_1404c34d0_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_146695010_vtbl *)((void *)&g_146695010));
    sub_144dd5ae0(((void *)(this->f0x68_64)));
    v1 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1404c34d0_32 *)this->f0x20_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

void sub_1404c3530(struct s_1404c3530_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    a1->f0xa0_64 = 5;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 136)));
    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 104)));
    v2 = a1->f0x70_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
    v3 = a1->f0x50_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_1404c3630(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)));
    v4 = a1->f0x30_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    sub_1404c3d80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)));
    v5 = a1->f0x10_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

uint64_t sub_1404c3630(struct s_1404c3630_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint64_t v4, v5;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = (void *)(uint64_t)v1;
        a1->f0x4_32 = 0;
        return (uint64_t)v2;
    }
    v4 = (uint64_t)v1 * 400;
    v3 = (void *)a1->f0x8_64;
    v5 = 0;
    v2 = (void *)(uint64_t)v1;
    for (;;) {
        v6 = ((char *)(v3)) + v5;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
            *(uint8_t *)v6 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 32);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v7 = ((char *)(v6)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 56);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v8 = ((char *)(v6)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 80);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v9 = ((char *)(v6)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 104);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v10 = ((char *)(v6)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 128);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v11 = ((char *)(v6)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 152);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v12 = ((char *)(v6)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 176);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v13 = ((char *)(v6)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 200);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v14 = ((char *)(v6)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 224);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v15 = ((char *)(v6)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 248);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v16 = ((char *)(v6)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 272);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v17 = ((char *)(v6)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 296);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v18 = ((char *)(v6)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 320);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v19 = ((char *)(v6)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 344);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v20 = ((char *)(v6)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 368);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v21 = ((char *)(v6)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v2 = *(ptr_u *)(((char *)(v6)) + 392);
            if (v2 != NULL) {
                v2 = (void *)VCALL(v2, 0)(v2, 1);
            }
        }
        v5 = v5 + 400;
        if (v4 == v5) break;
    }
    a1->f0x4_32 = 0;
    return (uint64_t)v2;
}

struct class_1465e8780 *class_1465e8780::deleting_dtor(uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v8, v10;
    uint64_t v3, v4, v6;
    struct s_1404c3a20_32 *v7;
    struct s_1404c3a20_33 *v9;

    this->vt = ((struct class_1465e8780_vtbl *)((void *)&g_1465e8780));
    this->f0x250_64 = (uint64_t)&g_1465e86d0;
    v1 = (void *)this->f0x2b0_64;
    v2 = this->f0x2a4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = *(uint64_u *)(((char *)(v5)) + 24);
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
            }
            v7 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 16)));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            if (v9 == NULL) goto continue_b5;
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b5:
            v4 = v4 + 64;
        } while (v3 != v4);
        v1 = (void *)this->f0x2b0_64;
    }
    this->f0x2a4_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 704 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2a0_32 = 1;
    this->f0x2b0_64 = 0;
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab06b8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab06b8)), this);
        }
    }
    return this;
}

struct class_1465e8870 *class_1465e8870::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465e8870_vtbl *)((void *)&g_1465e8870));
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab0700)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab0700)), this);
        }
    }
    return this;
}

struct class_1465e87d0 *class_1465e87d0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5;
    uint32_t v2, v8, v10;
    uint64_t v3, v4, v6;
    struct s_1404c3c10_32 *v7;
    struct s_1404c3c10_33 *v9;

    this->vt = ((struct class_1465e87d0_vtbl *)((void *)&g_1465e87d0));
    this->f0x250_64 = (uint64_t)&g_1465e86f0;
    v1 = (void *)this->f0x2b0_64;
    v2 = this->f0x2a4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = *(uint64_u *)(((char *)(v5)) + 24);
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
            }
            v7 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 16)));
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v9 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            if (v9 == NULL) goto continue_b5;
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b5:
            v4 = v4 + 112;
        } while (v3 != v4);
        v1 = (void *)this->f0x2b0_64;
    }
    this->f0x2a4_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 704 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2a0_32 = 1;
    this->f0x2b0_64 = 0;
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab06d0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab06d0)), this);
        }
    }
    return this;
}

uint64_t sub_1404c3d80(struct s_1404c3d80_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        a1->f0x4_32 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v1 * 400;
    v5 = 0;
    v2 = v1;
    do {
        v6 = ((char *)(v3)) + v5;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            v7 = *(ptr_u *)(((char *)(v6)) + 32);
            if (v7 != NULL) {
                v2 = VCALL(v7, 0)(v7, 1);
            }
        }
        v8 = ((char *)(v6)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            v9 = *(ptr_u *)(((char *)(v6)) + 56);
            if (v9 != NULL) {
                v2 = VCALL(v9, 0)(v9, 1);
            }
        }
        v10 = ((char *)(v6)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            v11 = *(ptr_u *)(((char *)(v6)) + 80);
            if (v11 != NULL) {
                v2 = VCALL(v11, 0)(v11, 1);
            }
        }
        v12 = ((char *)(v6)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            v13 = *(ptr_u *)(((char *)(v6)) + 104);
            if (v13 != NULL) {
                v2 = VCALL(v13, 0)(v13, 1);
            }
        }
        v14 = ((char *)(v6)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            v15 = *(ptr_u *)(((char *)(v6)) + 128);
            if (v15 != NULL) {
                v2 = VCALL(v15, 0)(v15, 1);
            }
        }
        v16 = ((char *)(v6)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            v17 = *(ptr_u *)(((char *)(v6)) + 152);
            if (v17 != NULL) {
                v2 = VCALL(v17, 0)(v17, 1);
            }
        }
        v18 = ((char *)(v6)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            v19 = *(ptr_u *)(((char *)(v6)) + 176);
            if (v19 != NULL) {
                v2 = VCALL(v19, 0)(v19, 1);
            }
        }
        v20 = ((char *)(v6)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            v21 = *(ptr_u *)(((char *)(v6)) + 200);
            if (v21 != NULL) {
                v2 = VCALL(v21, 0)(v21, 1);
            }
        }
        v22 = ((char *)(v6)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
            v23 = *(ptr_u *)(((char *)(v6)) + 224);
            if (v23 != NULL) {
                v2 = VCALL(v23, 0)(v23, 1);
            }
        }
        v24 = ((char *)(v6)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            v25 = *(ptr_u *)(((char *)(v6)) + 248);
            if (v25 != NULL) {
                v2 = VCALL(v25, 0)(v25, 1);
            }
        }
        v26 = ((char *)(v6)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            v27 = *(ptr_u *)(((char *)(v6)) + 272);
            if (v27 != NULL) {
                v2 = VCALL(v27, 0)(v27, 1);
            }
        }
        v28 = ((char *)(v6)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v29 = *(ptr_u *)(((char *)(v6)) + 296);
            if (v29 != NULL) {
                v2 = VCALL(v29, 0)(v29, 1);
            }
        }
        v30 = ((char *)(v6)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v31 = *(ptr_u *)(((char *)(v6)) + 320);
            if (v31 != NULL) {
                v2 = VCALL(v31, 0)(v31, 1);
            }
        }
        v32 = ((char *)(v6)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v33 = *(ptr_u *)(((char *)(v6)) + 344);
            if (v33 != NULL) {
                v2 = VCALL(v33, 0)(v33, 1);
            }
        }
        v34 = ((char *)(v6)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            v35 = *(ptr_u *)(((char *)(v6)) + 368);
            if (v35 != NULL) {
                v2 = VCALL(v35, 0)(v35, 1);
            }
        }
        v36 = ((char *)(v6)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v36)) goto continue_b18;
        *(uint8_t *)v36 = 128;
        v37 = *(ptr_u *)(((char *)(v6)) + 392);
        if (v37 != NULL) {
            v2 = VCALL(v37, 0)(v37, 1);
        }
    continue_b18:
        v5 = v5 + 400;
    } while (v4 != v5);
    a1->f0x4_32 = 0;
    return v2;
}

struct class_1465e8730 *class_1465e8730::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465e8730_vtbl *)((void *)&g_1465e8730));
    this->f0x250_64 = (uint64_t)&g_1465e86b0;
    v1 = (void *)this->f0x2b0_64;
    v2 = this->f0x2a4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 1)(v1, 0);
            v1 = ((char *)(v1)) + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
        v1 = (void *)this->f0x2b0_64;
    }
    this->f0x2a4_32 = 0;
    if ((uint64_t)this + 704 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2a0_32 = 1;
    this->f0x2b0_64 = 0;
    this->f0x250_64 = (uint64_t)&g_1465e8690;
    sub_1452c92f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 600)));
    ((struct class_1465e8640 *)((struct class_1465e8640 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149ab06a0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149ab06a0)), this);
        }
    }
    return this;
}

struct class_1465ec340 *class_1465ec340::deleting_dtor(uint64_t a2)
{
    uint64_t v1;
    struct s_1404c41e0_32 *v2;
    uint32_t v3, v5, v7, v9;
    struct s_1404c41e0_33 *v4;
    struct s_1404c41e0_34 *v6;
    struct s_1404c41e0_35 *v8;

    this->vt = ((struct class_1465ec340_vtbl *)((void *)&g_1465ec340));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32, &g_1465ec340);
        a2 = (uint32_t)a2;
    }
    v2 = (struct s_1404c41e0_32 *)this->f0x28_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
            a2 = (uint32_t)a2;
        }
    }
    v4 = (struct s_1404c41e0_33 *)this->f0x20_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
            a2 = (uint32_t)a2;
        }
    }
    v6 = (struct s_1404c41e0_34 *)this->f0x18_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
            a2 = (uint32_t)a2;
        }
    }
    v8 = (struct s_1404c41e0_35 *)this->f0x10_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
            a2 = (uint32_t)a2;
        }
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t sub_1404c42f0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

struct class_1465e60e0 *class_1465e60e0::vf0(uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee368)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee368)), this);
        }
    }
    return this;
}

struct class_1465eab90 *class_1465eab90::vf2(uint32_t a2)
{
    struct s_1404c4370_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4370_33 *v3;

    this->vt = ((struct class_1465eab90_vtbl *)((void *)&g_1465eab90));
    v1 = (struct s_1404c4370_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4370_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee2d8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee2d8)), this);
        }
    }
    return this;
}

struct class_1465e67d0 *class_1465e67d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa40)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa40)), this);
        }
    }
    return this;
}

struct class_1465e7310 *class_1465e7310::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_2();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafbe8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafbe8)), this);
        }
    }
    return this;
}

void class_146209118::ctor_2()
{
    struct s_1404c44c0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c44c0_33 *v3;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_1465e7310));
    v1 = (struct s_1404c44c0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c44c0_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_1465eac40 *class_1465eac40::vf2(uint32_t a2)
{
    struct s_1404c4530_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4530_33 *v3;

    v1 = (struct s_1404c4530_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4530_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee308)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee308)), this);
        }
    }
    return this;
}

struct class_1465e7510 *class_1465e7510::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_3();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc18)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc18)), this);
        }
    }
    return this;
}

void class_146209118::ctor_3()
{
    struct s_1404c4620_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_1465e7510));
    v1 = (struct s_1404c4620_32 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_1465e73a0 *class_1465e73a0::deleting_dtor(uint32_t a2)
{
    sub_1404c46d0(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc00)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc00)), this);
        }
    }
    return this;
}

void sub_1404c46d0(struct class_146209118 *a1)
{
    struct s_1404c46d0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c46d0_33 *v3;

    v1 = (struct s_1404c46d0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c46d0_33 *)a1->f0x30_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_146209118 *)(a1))->ctor_2(); return;
}

struct class_1465e61e0 *class_1465e61e0::deleting_dtor(uint32_t a2)
{
    struct s_1404c4730_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4730_33 *v3;

    this->vt = ((struct class_1465e61e0_vtbl *)((void *)&g_1465e61e0));
    v1 = (struct s_1404c4730_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4730_33 *)this->f0x20_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_1465e61e0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaf9e0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaf9e0)), this);
        }
    }
    return this;
}

uint64_t sub_1404c47e0(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 160);
    }
    return a1;
}

struct class_1465e69a0 *class_1465e69a0::deleting_dtor(uint32_t a2)
{
    struct s_1404c4810_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4810_33 *v3;

    this->vt = ((struct class_1465e69a0_vtbl *)((void *)&g_1465e69a0));
    v1 = (struct s_1404c4810_32 *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4810_33 *)this->f0x20_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_1465e69a0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa58)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa58)), this);
        }
    }
    return this;
}

struct class_1465e68c0 *class_1465e68c0::deleting_dtor(uint32_t a2)
{
    struct s_1404c48b0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e68c0_vtbl *)((void *)&g_1465e68c0));
    sub_1404c4950(((struct s_1400189b0_35 *)(this->f0x30_64)), this->f0x38_32);
    v1 = (struct s_1404c48b0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_1465e68c0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafab8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafab8)), this);
        }
    }
    return this;
}

void sub_1404c4950(struct s_1404c4950_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 24) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
        if (a1 != NULL) {
            v1 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
            if (v1 == 1) {
                VCALL(a1, 0)(a1, 1, g_1467664dc); return;
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
}

struct class_14669af70 *class_14669af70::vf2(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee2f0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee2f0)), this);
        }
    }
    return this;
}

void class_14669af70::ctor_2()
{
    struct s_1404c49f0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c49f0_33 *v3;

    this->vt = ((struct class_14669af70_vtbl *)((void *)&g_14669af70));
    v1 = (struct s_1404c49f0_32 *)this->f0x20_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c49f0_33 *)this->f0x18_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1); return;
        }
    }
    return;
}

struct class_1465ea5a0 *class_1465ea5a0::vf0(uint32_t a2)
{
    void *v1, *v7;
    uint32_t v2, v6, v8, v12;
    uint64_t v3, v4, v9, v10;
    struct s_1404c4a50_32 *v5;
    struct s_1404c4a50_33 *v11;

    v1 = (void *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b5;
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b5:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 72 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 1;
    this->f0x40_64 = 0;
    v7 = (void *)this->f0x28_64;
    v8 = this->f0x24_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v7)) + v10)));
            if (v11 == NULL) goto continue_b13;
            v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        continue_b13:
            v10 = v10 + 8;
        } while (v9 != v10);
        v7 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 48 != (uint64_t)v7 && v7 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x20_32 = 1;
    this->f0x28_64 = 0;
    this->vt = ((struct class_1465ea5a0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaf9f8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaf9f8)), this);
        }
    }
    return this;
}

struct class_1465e6120 *class_1465e6120::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_15();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaf9c8)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaf9c8)), this);
        }
    }
    return this;
}

struct class_146209118 *sub_1404c4c00(struct class_146209118 *a1, uint32_t a2)
{
    ((struct class_146209118 *)(a1))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafbc8)), ((uint64_t)(a1))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafbc8)), a1);
        }
    }
    return a1;
}

struct class_1465e7430 *class_1465e7430::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_4();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc48)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc48)), this);
        }
    }
    return this;
}

void class_146209118::ctor_4()
{
    struct s_1404c4cc0_32 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_1404c4cc0_33 *v3;
    struct s_1404c4cc0_34 *v5;
    struct s_1404c4cc0_35 *v7;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_1465e7430));
    v1 = (struct s_1404c4cc0_32 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c4cc0_33 *)this->f0x28_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c4cc0_34 *)this->f0x20_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c4cc0_35 *)this->f0x18_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

struct class_1465e74a0 *class_1465e74a0::vf0(uint32_t a2)
{
    sub_1404c4dc0(this);
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc60)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc60)), this);
        }
    }
    return this;
}

void sub_1404c4dc0(struct s_1404c4dc0_0 *a1)
{
    struct s_1404c4dc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404c4dc0_32 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)a1))->ctor_4(); return;
}

struct class_1465e76e0 *class_1465e76e0::deleting_dtor(uint32_t a2)
{
    struct s_1404c4e00_32 *v1;
    uint32_t v2, v4;
    struct s_1404c4e00_33 *v3;

    v1 = (struct s_1404c4e00_32 *)this->f0x90_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->vt = ((struct class_1465e76e0_vtbl *)((void *)&g_1465e75f0));
    v3 = (struct s_1404c4e00_33 *)this->f0x50_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_1465e67d0 *)((struct class_1465e67d0 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc90)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc90)), this);
        }
    }
    return this;
}

struct class_1465e7580 *class_1465e7580::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc30)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc30)), this);
        }
    }
    return this;
}

void class_1465e7580::ctor_2()
{
    struct s_1404c4f00_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e7580_vtbl *)((void *)&g_1465e7580));
    v1 = (struct s_1404c4f00_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_3(); return;
}

struct class_1465e60a0 *class_1465e60a0::vf0(uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee350)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee350)), this);
        }
    }
    return this;
}

struct class_1465e2ae0 *class_1465e2ae0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 680);
    }
    return this;
}

void class_1465e2ae0::dtor()
{
    this->vt = ((struct class_1465e2ae0_vtbl *)((void *)&g_1465e2ae0));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}

struct class_1466976d0 *class_1466976d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 240);
    }
    return this;
}

struct class_14669c498 *class_14669c498::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x2a_16 != 0) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_1465e75f0 *class_1465e75f0::deleting_dtor(uint32_t a2)
{
    struct s_1404c5060_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1465e75f0_vtbl *)((void *)&g_1465e75f0));
    v1 = (struct s_1404c5060_32 *)this->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_1465e67d0 *)((struct class_1465e67d0 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafc78)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafc78)), this);
        }
    }
    return this;
}

void class_1466984a0::dtor()
{
    struct s_1404c50e0_32 *v1;
    struct s_1404c50e0_33 *v2;
    uint32_t v3, v4;
    struct s_1408bbbd0_0 *v5;
    void *v6;
    uint64_t v7;

    this->vt = ((struct class_1466984a0_vtbl *)((void *)&g_1466984a0));
    v1 = (struct s_1404c50e0_32 *)this->f0x168_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1404c50e0_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    v5 = (struct s_1408bbbd0_0 *)this->f0xb0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1408bbbd0(v5);
        sub_1404a57c0(v5);
    }
    sub_1404c5c30(((struct s_1404c5c30_0 *)(this->f0xa8_64)));
    v6 = (void *)this->f0xa0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        VCALL(v6, 0)(v6, 1);
    }
    if (this->f0x9a_16 != 0) {
        v7 = this->f0x90_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_14669af08::dtor()
{
    struct class_14669af08 *self = this;
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v25, *v27, *v28, *v29, *v30, *v31, *v33, *v36, *v37, *v38, *v41, *v43, *v46, *v50,
        *v51, *v52, *v53, *v54, *v57, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80;
    uint32_t v2, v23, v32, v34, v35, v42, v44, v45, v47, v55, v58, v81;
    uint64_t v4, v5, v24, v26, v39, v40, v48, v49, v56, v59, v60, v82, v83, v85;
    struct s_1400f2a60_0 *v84;
    uint32_t local_44;

    self->vt = ((struct class_14669af08_vtbl *)((void *)&g_14669af08));
    self->f0x46c_32 = 0;
    v1 = (void *)self->f0x470_64;
    if ((uint64_t)self + 1144 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    self->f0x468_32 = 2;
    self->f0x470_64 = 0;
    v2 = self->f0x458_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 * 1040;
        v3 = (void *)self->f0x460_64;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 1040;
            if (v4 == v5) break;
        }
    }
    *(uint128_u *)&self->f0x458_32 = 0;
    v22 = (void *)self->f0x450_64;
    v23 = self->f0x448_32;
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v24 = (uint64_t)v23 * 2448 + (uint64_t)v22;
        v25 = ((char *)(v22)) + 40;
        do {
            v26 = 0;
            v27 = v25;
            do {
                v28 = ((char *)(v22)) + v26;
                if (sub_overflow_s8(0, *(uint8_t *)v28)) goto continue_b59;
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(((char *)(v27)) - 12) = 0;
                v29 = ((char *)(v27)) - 8;
                v30 = *(ptr_u *)v29;
                if (__builtin_expect(!!(((v30 == NULL) | (v27 == v30)) == 0), 1)) {
                    sub_144d9c130(((uint64_t)(v30)));
                }
                *(uint32_u *)(((char *)(v27)) - 16) = 16;
                *(uint64_u *)v29 = 0;
            continue_b59:
                v26 = v26 + 1;
                v27 = ((char *)(v27)) + 152;
            } while (v26 != 16);
            v22 = ((char *)(v22)) + 2448;
            v25 = ((char *)(v25)) + 2448;
        } while ((uint64_t)v22 != v24);
        v22 = (void *)self->f0x450_64;
    }
    self->f0x44c_32 = 0;
    if (__builtin_expect(!!(v22 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    self->f0x448_32 = 0;
    self->f0x450_64 = 0;
    v31 = (void *)self->f0x420_64;
    v32 = self->f0x41c_32;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = v31;
        v34 = v32;
        for (;;) {
            if (*(uint32_u *)v33 != -1) {
                sub_144e089a0(&local_44);
                v35 = v34 - 1;
                *(uint32_u *)v33 = local_44;
                self->f0x41c_32 = v35;
                v34 = v35;
            }
            v33 = ((char *)(v33)) + 4;
            if (v34 == 0) break;
        }
    }
    if (__builtin_expect(!!((uint64_t)self + 1064 != (uint64_t)v31 && v31 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    self->f0x418_32 = 8;
    self->f0x420_64 = 0;
    self->f0x399_8 = 0;
    v36 = (void *)self->f0x3a0_64;
    if (__builtin_expect(!!((uint64_t)self + 936 != (uint64_t)v36 && v36 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v36)));
    }
    self->f0x398_8 = 13;
    self->f0x3a0_64 = 0;
    self->f0x319_8 = 0;
    v37 = (void *)self->f0x320_64;
    if (__builtin_expect(!!((uint64_t)self + 808 != (uint64_t)v37 && v37 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    self->f0x318_8 = 14;
    self->f0x320_64 = 0;
    self->f0x2e9_8 = 0;
    v38 = (void *)self->f0x2f0_64;
    if (__builtin_expect(!!((uint64_t)self + 760 != (uint64_t)v38 && v38 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v38)));
    }
    self->f0x2e8_8 = 4;
    self->f0x2f0_64 = 0;
    self->f0x2dc_32 = 0;
    v39 = self->f0x2e0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    self->f0x2d8_32 = 0;
    self->f0x2e0_64 = 0;
    self->f0x2cc_32 = 0;
    v40 = self->f0x2d0_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    self->f0x2c8_32 = 0;
    self->f0x2d0_64 = 0;
    sub_1400f25f0(((struct s_1400f25f0_0 *)(((char *)((void *)self)) + 264)));
    v41 = (void *)self->f0x120_64;
    v42 = self->f0x11c_32;
    if (__builtin_expect(!!(v42 != 0), 0)) {
        v43 = v41;
        v44 = v42;
        for (;;) {
            if (*(uint32_u *)v43 != 0) {
                *(uint32_u *)v43 = 0;
                v45 = self->f0x11c_32 - 1;
                self->f0x11c_32 = v45;
                v44 = v45;
            }
            v43 = ((char *)(v43)) + 48;
            if (v44 == 0) break;
        }
    }
    if ((uint64_t)self + 296 != (uint64_t)v41 && v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    self->f0x118_32 = 8;
    self->f0x120_64 = 0;
    v46 = (void *)self->f0x100_64;
    v47 = self->f0xf8_32;
    if (v47 != 0) {
        v48 = (uint64_t)v47 * 1168 + (uint64_t)v46;
        do {
            v49 = 0;
            do {
                v50 = ((char *)(v46)) + v49;
                if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b17;
                *(uint8_t *)v50 = 128;
                v51 = ((char *)(v46)) + v49 * 72;
                sub_144f84200(((struct s_1400262f0_0 *)(((char *)(v51)) + 56)));
                v52 = ((char *)(v51)) + 32;
                v53 = *(ptr_u *)v52;
                v54 = ((char *)(v51)) + 28;
                v55 = *(uint32_u *)v54;
                if (v55 != 0) {
                    v56 = ((uint64_t)v55 << 3) + ((uint64_t)v55 << 4);
                    do {
                        sub_144e2aa90(((char *)(v53)) + 16);
                        sub_144e2aa90(((char *)(v53)) + 8);
                        sub_144e2aa90(v53);
                        v53 = ((char *)(v53)) + 24;
                        v56 = v56 - 24;
                    } while (v56 != 0);
                    v53 = *(ptr_u *)v52;
                }
                *(uint32_u *)v54 = 0;
                if (v53 != NULL) {
                    sub_144d9c130(((uint64_t)(v53)));
                }
                *(uint32_u *)(((char *)(v51)) + 24) = 0;
                *(uint64_u *)v52 = 0;
            continue_b17:
                v49 = v49 + 1;
            } while (v49 != 16);
            v46 = ((char *)(v46)) + 1168;
        } while ((uint64_t)v46 != v48);
        v46 = (void *)self->f0x100_64;
    }
    self->f0xfc_32 = 0;
    if (__builtin_expect(!!(v46 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    self->f0xf8_32 = 0;
    self->f0x100_64 = 0;
    v57 = (void *)self->f0xf0_64;
    v58 = self->f0xe8_32;
    if (v58 != 0) {
        v59 = (uint64_t)v58 * 528;
        v60 = 0;
        do {
            v61 = ((char *)(v57)) + v60;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v61)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v61)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v61)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v61)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v61)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v61)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v61)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v61)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v61)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v61)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v61)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v61)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v61)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v61)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v61)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v60 = v60 + 528;
        } while (v59 != v60);
        v57 = (void *)self->f0xf0_64;
    }
    self->f0xec_32 = 0;
    if (__builtin_expect(!!(v57 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    self->f0xe8_32 = 0;
    self->f0xf0_64 = 0;
    self->f0xba_16 = 0;
    v77 = (void *)self->f0xc0_64;
    if (((v77 == NULL) | ((uint64_t)self + 200 == (uint64_t)v77)) == 0) {
        sub_144d9c130(((uint64_t)(v77)));
    }
    self->f0xb8_16 = 8;
    self->f0xc0_64 = 0;
    self->f0x7a_16 = 0;
    v78 = (void *)self->f0x80_64;
    if (((v78 == NULL) | ((uint64_t)self + 136 == (uint64_t)v78)) == 0) {
        sub_144d9c130(((uint64_t)(v78)));
    }
    self->f0x78_16 = 12;
    self->f0x80_64 = 0;
    self->f0x2a_16 = 0;
    v79 = (void *)self->f0x30_64;
    if (__builtin_expect(!!((uint64_t)self + 56 != (uint64_t)v79 && v79 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v79)));
    }
    self->f0x28_16 = 4;
    self->f0x30_64 = 0;
    v80 = (void *)self->f0x20_64;
    v81 = self->f0x1c_32;
    if (v81 != 0) {
        v82 = (uint64_t)v81 << 3;
        v83 = 0;
        do {
            v84 = ((struct s_1400f2a60_0 *)(*(ptr_u *)(((char *)(v80)) + v83)));
            if (v84 == NULL) goto continue_b75;
            sub_1400f2a60(v84);
            if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee680)), ((uint64_t)(v84))) == 0) {
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v84)));
            } else {
                sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee680)), v84);
            }
        continue_b75:
            v83 = v83 + 8;
        } while (v82 != v83);
        v80 = (void *)self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (__builtin_expect(!!(v80 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v80)));
    }
    self->f0x18_32 = 0;
    self->f0x20_64 = 0;
    self->f0xc_32 = 0;
    v85 = self->f0x10_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    self->f0x8_32 = 0;
    self->f0x10_64 = 0;
    return;
}

void class_1466976d0::dtor()
{
    void *v1, *v5;
    int32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1466976d0_vtbl *)((void *)&g_1466976d0));
    v1 = (void *)this->f0x90_64;
    v2 = this->f0x8c_32;
    if (v2 != 0) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_146697fb0 *class_146697fb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 352);
    }
    return this;
}

struct class_1466a1aa0 *class_1466a1aa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1aa0_vtbl *)((void *)&g_1466a1aa0));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}

struct class_1466a1b00 *class_1466a1b00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1b00_vtbl *)((void *)&g_1466a1b00));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}

struct class_1466a1920 *class_1466a1920::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1920_vtbl *)((void *)&g_1466a1920));
    if (a2 != 0) {
        sub_1404c30c0(this, 40);
    }
    return this;
}

struct class_146698710 *class_146698710::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 584);
    }
    return this;
}

void sub_1404c5c30(struct s_1404c5c30_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v11, v12, v30;
    uint32_t v5, v9, v10;
    struct s_1404c5c30_32 *v8;
    void *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a1->f0x262_16 != 0) {
        v1 = a1->f0x258_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x24a_16 != 0) {
        v2 = a1->f0x240_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x232_16 != 0) {
        v3 = a1->f0x228_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x21a_16 != 0) {
        v4 = a1->f0x210_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0xe8_64 = 2;
    v5 = a1->f0xd4_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)((void *)a1)) + v7 + 216)));
            if (v8 == NULL) goto continue_b18;
            v9 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
            if (__builtin_expect(!!(v9 == 1), 0)) {
                sub_144e3f350(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
            }
        continue_b18:
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    a1->f0xd0_64 = 2;
    v10 = a1->f0x20_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
        v12 = 0;
        do {
            v13 = ((char *)((void *)a1)) + v12;
            v14 = ((char *)(v13)) + 48;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v13)) + 49;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v13)) + 50;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v13)) + 51;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v13)) + 52;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v13)) + 53;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v13)) + 54;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v13)) + 55;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v13)) + 56;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v13)) + 57;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v13)) + 58;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v24)), 0)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v13)) + 59;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v13)) + 60;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v26)), 0)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v13)) + 61;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v27)), 0)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v13)) + 62;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v28)), 0)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v13)) + 63;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v29)), 0)) {
                *(uint8_t *)v29 = 128;
            }
            v12 = v12 + 80;
        } while (v11 != v12);
    }
    a1->f0x20_64 = 2;
    if (a1->f0x12_16 != 0) {
        v30 = a1->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    sub_1404a57c0(a1); return;
}

struct class_146697d70 *sub_1404c5e40(struct class_146697d70 *a1, uint32_t a2)
{
    sub_1404c5e70(a1);
    if (a2 != 0) {
        sub_1404c30c0(a1, 448);
    }
    return a1;
}

void sub_1404c5e70(struct class_146697d70 *a1)
{
    ((struct class_146697d70 *)(a1))->dtor(); return;
}

struct class_146697c50 *class_146697c50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 864);
    }
    return this;
}

void class_146697c50::dtor()
{
    this->vt = ((struct class_146697c50_vtbl *)((void *)&g_146697c50));
    this->f0x90_64 = 8;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697fb0::dtor()
{
    struct s_1404c5ed0_32 *v1;
    uint32_t v2, v4;
    struct s_1404c5ed0_33 *v3;

    this->vt = ((struct class_146697fb0_vtbl *)((void *)&g_146697fb0));
    v1 = (struct s_1404c5ed0_32 *)this->f0x148_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c5ed0_33 *)this->f0x140_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_1465e3050 *class_1465e3050::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 96);
    }
    return this;
}

void class_1465e3050::dtor()
{
    this->vt = ((struct class_1465e3050_vtbl *)((void *)&g_1465e3050));
    ((struct class_1465e1ef0 *)((struct class_1465e1ef0 *)this))->ctor_2(); return;
}

struct class_14669cb90 *class_14669cb90::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 192);
    }
    return this;
}

struct class_1466985d0 *class_1466985d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 160);
    }
    return this;
}

struct class_14669d2f0 *class_14669d2f0::deleting_dtor(uint32_t a2)
{
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 480);
    }
    return this;
}

struct class_146401e50 *class_146401e50::deleting_dtor(uint32_t a2)
{
    struct s_1404c6010_32 *v1;
    void *v2;
    uint64_t v3, v4, v35;
    struct s_1404c6010_33 *v5;
    uint32_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34;
    struct s_1404c6010_34 *v7;
    struct s_1404c6010_35 *v9;
    struct s_1404c6010_36 *v11;
    struct s_1404c6010_37 *v13;
    struct s_1404c6010_38 *v15;
    struct s_1404c6010_39 *v17;
    struct s_1404c6010_40 *v19;
    struct s_1404c6010_41 *v21;
    struct s_1404c6010_42 *v23;
    struct s_1404c6010_43 *v25;
    struct s_1404c6010_44 *v27;
    struct s_1404c6010_45 *v29;
    struct s_1404c6010_46 *v31;
    struct s_1404c6010_47 *v33;

    this->vt = ((struct class_146401e50_vtbl *)((void *)&g_146401e50));
    v1 = (struct s_1404c6010_32 *)this->f0x308_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4a0_64 = 2;
        v1->f0x488_64 = 2;
        v1->f0x460_64 = 2;
        v1->f0x3d0_64 = 2;
        v1->f0x3b8_64 = 2;
        v1->f0x390_64 = 2;
        v1->f0x2c0_64 = 3;
        v1->f0x2a8_64 = 3;
        v1->f0x270_64 = 3;
        v1->f0x1a0_64 = 3;
        v1->f0x188_64 = 3;
        v1->f0x150_64 = 3;
        v1->f0x44_32 = 0;
        v2 = (void *)v1->f0x48_64;
        if (__builtin_expect(!!((uint64_t)v1 + 80 != (uint64_t)v2 && v2 != NULL), 1)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    sub_1404c6440(((struct s_1400db110_0 *)(((char *)((void *)this)) + 672)));
    this->f0x194_32 = 0;
    v3 = this->f0x198_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x184_32 = 0;
    v4 = this->f0x188_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    v5 = (struct s_1404c6010_33 *)this->f0x160_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c6010_34 *)this->f0x158_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c6010_35 *)this->f0x150_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_1404c6010_36 *)this->f0x148_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_1404c6010_37 *)this->f0x140_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_1404c6010_38 *)this->f0x138_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_1404c6010_39 *)this->f0x130_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    v19 = (struct s_1404c6010_40 *)this->f0x128_64;
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_1404c6010_41 *)this->f0x120_64;
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_1404c6010_42 *)this->f0x118_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_1404c6010_43 *)this->f0x110_64;
    if (v25 != NULL) {
        v26 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_1404c6010_44 *)this->f0x108_64;
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_1404c6010_45 *)this->f0x100_64;
    if (v29 != NULL) {
        v30 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_1404c6010_46 *)this->f0xf8_64;
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_1404c6010_47 *)this->f0xf0_64;
    if (v33 != NULL) {
        v34 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    sub_1404c64e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 224)));
    v35 = this->f0xe8_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_14875f198)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_14875f198)), this);
        }
    }
    return this;
}

void sub_1404c6440(struct s_1404c6440_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_14132e020(a1);
    a1->f0x34_32 = 0;
    v1 = a1->f0x38_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v2 = a1->f0x28_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v3 = a1->f0x18_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1404c64e0(struct s_1404c64e0_0 *a1)
{
    uint32_t v1, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    struct s_1404c64e0_32 *v8;
    struct s_1404c64e0_33 *v10;
    struct s_1404c64e0_34 *v12;
    struct s_1404c64e0_35 *v14;
    struct s_1404c64e0_36 *v16;
    struct s_1404c64e0_37 *v18;
    struct s_1404c64e0_38 *v20;
    struct s_1404c64e0_39 *v22;
    struct s_1404c64e0_40 *v24;
    struct s_1404c64e0_41 *v26;
    struct s_1404c64e0_42 *v28;
    struct s_1404c64e0_43 *v30;
    struct s_1404c64e0_44 *v32;
    struct s_1404c64e0_45 *v34;
    struct s_1404c64e0_46 *v36;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 3600 + (uint64_t)v2;
    v4 = ((char *)(v2)) + 136;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b49;
            *(uint8_t *)v7 = 128;
            v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 8)));
            if (v10 != NULL) {
                v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v12 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 16)));
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 24)));
            if (v14 != NULL) {
                v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            v16 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 32)));
            if (v16 != NULL) {
                v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                if (v17 == 1) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            v18 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 40)));
            if (v18 != NULL) {
                v19 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v18, 0)(v18, 1);
                }
            }
            v20 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 48)));
            if (v20 != NULL) {
                v21 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
                if (v21 == 1) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
            v22 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 56)));
            if (v22 != NULL) {
                v23 = atomic_add32((uint64_t)&v22->f0x10_32, 0xffffffff);
                if (v23 == 1) {
                    VCALL(v22, 0)(v22, 1);
                }
            }
            v24 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 64)));
            if (v24 != NULL) {
                v25 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                if (v25 == 1) {
                    VCALL(v24, 0)(v24, 1);
                }
            }
            v26 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 72)));
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0x10_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 0)(v26, 1);
                }
            }
            v28 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 80)));
            if (v28 != NULL) {
                v29 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
                if (v29 == 1) {
                    VCALL(v28, 0)(v28, 1);
                }
            }
            v30 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 88)));
            if (v30 != NULL) {
                v31 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
                if (v31 == 1) {
                    VCALL(v30, 0)(v30, 1);
                }
            }
            v32 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 96)));
            if (v32 != NULL) {
                v33 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                if (v33 == 1) {
                    VCALL(v32, 0)(v32, 1);
                }
            }
            v34 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 104)));
            if (v34 != NULL) {
                v35 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
                if (v35 == 1) {
                    VCALL(v34, 0)(v34, 1);
                }
            }
            v36 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v6)) - 112)));
            if (v36 == NULL) goto continue_b49;
            v37 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
            if (v37 == 1) {
                VCALL(v36, 0)(v36, 1);
            }
        continue_b49:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 224;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 3600;
        v4 = ((char *)(v4)) + 3600;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_1465eab60 *class_1465eab60__deleting_dtor(struct class_1465eab60 *self, uint32_t a2)
{
    void *v1, *v2;

    self->vt = ((struct class_1465eab60_vtbl *)((void *)&g_14669ff50));
    v1 = (void *)self->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)self->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2, 1);
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee260)), ((uint64_t)(self))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(self)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee260)), self);
        }
    }
    return self;
}

struct class_146695010 *sub_1404c6780(struct class_146695010 *a1, uint32_t a2)
{
    ((struct class_146695010 *)(a1))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(a1, 176);
    }
    return a1;
}

void class_1466985d0::dtor()
{
    struct s_1404c67b0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466985d0_vtbl *)((void *)&g_1466985d0));
    v1 = (struct s_1404c67b0_32 *)this->f0x88_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_146697940 *class_146697940::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1696);
    }
    return this;
}

struct class_1466988f0 *class_1466988f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 544);
    }
    return this;
}

struct class_146697800 *class_146697800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 4240);
    }
    return this;
}

struct class_146697e90 *class_146697e90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1408);
    }
    return this;
}

struct class_146698980 *class_146698980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 368);
    }
    return this;
}

void class_146697d70::dtor()
{
    struct s_1404c68f0_32 *v1;
    uint32_t v2, v4, v6, v8, v10;
    struct s_1404c68f0_33 *v3;
    struct s_1404c68f0_34 *v5;
    struct s_1404c68f0_35 *v7;
    struct s_1404c68f0_36 *v9;

    this->vt = ((struct class_146697d70_vtbl *)((void *)&g_146697d70));
    v1 = (struct s_1404c68f0_32 *)this->f0x160_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c68f0_33 *)this->f0x148_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c68f0_34 *)this->f0x120_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c68f0_35 *)this->f0xe0_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c68f0_36 *)this->f0xb0_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

struct class_1465eac10 *class_1465eac10__deleting_dtor(struct class_1465eac10 *self, uint32_t a2)
{
    void *v1;
    struct class_1465eac40 *v2;

    self->vt = ((struct class_1465eac10_vtbl *)((void *)&g_14669ff50));
    v1 = (void *)self->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct class_1465eac40 *)self->f0x8_64;
    if (v2 != NULL) {
        v2->vt->vf2(v2, 1);
    }
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee278)), ((uint64_t)(self))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(self)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee278)), self);
        }
    }
    return self;
}

void class_146698980::dtor()
{
    struct s_1404c6a70_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146698980_vtbl *)((void *)&g_146698980));
    v1 = (struct s_1404c6a70_32 *)this->f0x88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146698710::dtor()
{
    struct s_1408bbbd0_0 *v1;
    struct s_1404c6ac0_32 *v2;
    uint32_t v3, v4, v8, v10;
    void *v5;
    uint64_t v6, v7, v9, v13;
    struct s_1404c6ac0_33 *v11, *v12;
    struct s_14019a3d0_0 *v14;

    this->vt = ((struct class_146698710_vtbl *)((void *)&g_146698710));
    v1 = (struct s_1408bbbd0_0 *)this->f0x238_64;
    if (v1 != NULL) {
        sub_1408bbbd0(v1);
        sub_1404a57c0(v1);
    }
    v2 = (struct s_1404c6ac0_32 *)this->f0x230_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v4 = this->f0x12c_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)this)) + 304;
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 16;
            v7 = v6 - 16;
            if (v6 == 16) break;
            v6 = v7;
        }
    }
    this->f0x128_64 = 16;
    v8 = this->f0x118_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = 0;
        v10 = v8;
        for (;;) {
            v11 = ((struct s_1404c6ac0_33 *)(*(ptr_u *)(this->f0x110_64 + (v9 << 3))));
            if (v11 != NULL) {
                do {
                    v12 = (struct s_1404c6ac0_33 *)v11->f0x18_64;
                    v11->f0x8_64 = (uint64_t)&g_146529318;
                    sub_14065fe80(((char *)((void *)v11)) + 16);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
                    v11 = v12;
                } while (v11 != NULL);
                v10 = this->f0x118_32;
            }
            v9 = v9 + 1;
            if (v9 >= v10) break;
        }
    }
    v13 = this->f0x110_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    this->f0x110_64 = 0;
    this->f0x120_32 = 0;
    this->f0x118_32 = 0;
    this->f0x100_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 264);
    this->f0xf0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 248);
    this->f0xe0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 232);
    this->f0xd0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 216);
    this->f0xc0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 200);
    this->f0xb0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 184);
    this->f0xa0_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 168);
    this->f0x90_64 = (uint64_t)&g_146529318;
    sub_14065fe80(((char *)((void *)this)) + 152);
    v14 = (struct s_14019a3d0_0 *)this->f0x88_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_14019a3d0(v14);
        sub_141e97c20(v14);
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void sub_1404c6ce0(struct class_146697760 *a1)
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x20_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void class_1466988f0::dtor()
{
    struct s_1404c6d50_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1404c6d50_33 *v3;
    struct s_1404c6d50_34 *v5;
    void *v7, *v8;

    this->vt = ((struct class_1466988f0_vtbl *)((void *)&g_1466988f0));
    v1 = (struct s_1404c6d50_32 *)this->f0x1e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_1404c6d50_33 *)this->f0x1d8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    v5 = (struct s_1404c6d50_34 *)this->f0x1d0_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v6 == 1), 0)) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    this->f0x104_32 = 0;
    v7 = (void *)this->f0x108_64;
    if (__builtin_expect(!!((uint64_t)this + 272 != (uint64_t)v7 && v7 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x100_32 = 9;
    this->f0x108_64 = 0;
    this->f0x94_32 = 0;
    v8 = (void *)this->f0x98_64;
    if (__builtin_expect(!!((uint64_t)this + 160 != (uint64_t)v8 && v8 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x90_32 = 9;
    this->f0x98_64 = 0;
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697940::dtor()
{
    struct s_1404c6ec0_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v11, v13, v14, v16, v17;
    struct s_1404c6ec0_33 *v3;
    struct s_1404c6ec0_34 *v5;
    struct s_1404c6ec0_35 *v7;
    struct s_1404c6ec0_36 *v9;
    struct s_1404c6ec0_37 *v12;
    struct s_1404c6ec0_38 *v15;

    this->vt = ((struct class_146697940_vtbl *)((void *)&g_146697940));
    v1 = (struct s_1404c6ec0_32 *)this->f0x620_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_1404c6ec0_33 *)this->f0x448_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c6ec0_34 *)this->f0x430_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c6ec0_35 *)this->f0x418_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c6ec0_36 *)this->f0x140_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = (struct s_1404c6ec0_37 *)this->f0x130_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    v15 = (struct s_1404c6ec0_38 *)this->f0x120_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 1)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697800::dtor()
{
    struct s_1404c7060_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38;
    struct s_1404c7060_33 *v3;
    struct s_1404c7060_34 *v5;
    struct s_1404c7060_35 *v7;
    struct s_1404c7060_36 *v9;
    struct s_1404c7060_37 *v11;
    struct s_1404c7060_38 *v13;
    struct s_1404c7060_39 *v15;
    struct s_1404c7060_40 *v17;
    struct s_1404c7060_41 *v19;
    struct s_1404c7060_42 *v21;
    struct s_1404c7060_43 *v23;
    struct s_1404c7060_44 *v25;
    struct s_1404c7060_45 *v27;
    struct s_1404c7060_46 *v29;
    struct s_1404c7060_47 *v31;
    struct s_1404c7060_48 *v33;
    struct s_1404c7060_49 *v35;
    struct s_1404c7060_50 *v37;

    this->vt = ((struct class_146697800_vtbl *)((void *)&g_146697800));
    v1 = (struct s_1404c7060_32 *)this->f0x1000_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c7060_33 *)this->f0xfe8_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_1404c7060_34 *)this->f0xfd0_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_1404c7060_35 *)this->f0xfb8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_1404c7060_36 *)this->f0xfa0_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_1404c7060_37 *)this->f0xf88_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_1404c7060_38 *)this->f0xf60_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x30_32, 0xffffffff);
        if (v14 == 1) {
            sub_144e3f350(v13);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
        }
    }
    v15 = (struct s_1404c7060_39 *)this->f0xf58_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x30_32, 0xffffffff);
        if (v16 == 1) {
            sub_144e3f350(v15);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 64);
        }
    }
    v17 = (struct s_1404c7060_40 *)this->f0xf50_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x30_32, 0xffffffff);
        if (v18 == 1) {
            sub_144e3f350(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
        }
    }
    v19 = (struct s_1404c7060_41 *)this->f0xf48_64;
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x10_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_1404c7060_42 *)this->f0xe10_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_1404c7060_43 *)this->f0xde0_64;
    if (__builtin_expect(!!(v23 != NULL), 0)) {
        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_1404c7060_44 *)this->f0xb70_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_1404c7060_45 *)this->f0xb40_64;
    if (__builtin_expect(!!(v27 != NULL), 0)) {
        v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_1404c7060_46 *)this->f0xb10_64;
    if (__builtin_expect(!!(v29 != NULL), 0)) {
        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_1404c7060_47 *)this->f0xae0_64;
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_1404c7060_48 *)this->f0xaa0_64;
    if (v33 != NULL) {
        v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v34 == 1), 0)) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    v35 = (struct s_1404c7060_49 *)this->f0xa70_64;
    if (v35 != NULL) {
        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v36 == 1), 0)) {
            VCALL(v35, 0)(v35, 1);
        }
    }
    v37 = (struct s_1404c7060_50 *)this->f0xa40_64;
    if (v37 != NULL) {
        v38 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v38 == 1), 0)) {
            VCALL(v37, 0)(v37, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}

void class_146697e90::dtor()
{
    struct s_1404c7380_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36,
        v38, v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66;
    struct s_1404c7380_33 *v3;
    struct s_1404c7380_34 *v6;
    struct s_1404c7380_35 *v9;
    struct s_1404c7380_36 *v11;
    struct s_1404c7380_37 *v13;
    struct s_1404c7380_38 *v15;
    struct s_1404c7380_39 *v17;
    struct s_1404c7380_40 *v19;
    struct s_1404c7380_41 *v21;
    struct s_1404c7380_42 *v23;
    struct s_1404c7380_43 *v25;
    struct s_1404c7380_44 *v27;
    struct s_1404c7380_45 *v29;
    struct s_1404c7380_46 *v31;
    struct s_1404c7380_47 *v33;
    struct s_1404c7380_48 *v35;
    struct s_1404c7380_49 *v37;
    struct s_1404c7380_50 *v39;
    struct s_1404c7380_51 *v41;
    struct s_1404c7380_52 *v43;
    struct s_1404c7380_53 *v45;
    struct s_1404c7380_54 *v47;
    struct s_1404c7380_55 *v49;
    struct s_1404c7380_56 *v51;
    struct s_1404c7380_57 *v53;
    struct s_1404c7380_58 *v55;
    struct s_1404c7380_59 *v57;
    struct s_1404c7380_60 *v59;
    struct s_1404c7380_61 *v61;
    struct s_1404c7380_62 *v63;
    struct s_1404c7380_63 *v65;

    this->vt = ((struct class_146697e90_vtbl *)((void *)&g_146697e90));
    v1 = (struct s_1404c7380_32 *)this->f0x4f8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1404c7380_33 *)this->f0x3e0_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = (struct s_1404c7380_34 *)this->f0x3d0_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    v9 = (struct s_1404c7380_35 *)this->f0x3c0_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x30_32, 0xffffffff);
        if (v10 == 1) {
            sub_144e3f350(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        }
    }
    v11 = (struct s_1404c7380_36 *)this->f0x3b8_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x30_32, 0xffffffff);
        if (v12 == 1) {
            sub_144e3f350(v11);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 64);
        }
    }
    v13 = (struct s_1404c7380_37 *)this->f0x398_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_1404c7380_38 *)this->f0x380_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_1404c7380_39 *)this->f0x350_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    v19 = (struct s_1404c7380_40 *)this->f0x338_64;
    if (v19 != NULL) {
        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_1404c7380_41 *)this->f0x320_64;
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (struct s_1404c7380_42 *)this->f0x308_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
        if (v24 == 1) {
            VCALL(v23, 0)(v23, 1);
        }
    }
    v25 = (struct s_1404c7380_43 *)this->f0x2f0_64;
    if (v25 != NULL) {
        v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
        if (v26 == 1) {
            VCALL(v25, 0)(v25, 1);
        }
    }
    v27 = (struct s_1404c7380_44 *)this->f0x2d8_64;
    if (v27 != NULL) {
        v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
        if (v28 == 1) {
            VCALL(v27, 0)(v27, 1);
        }
    }
    v29 = (struct s_1404c7380_45 *)this->f0x2c0_64;
    if (v29 != NULL) {
        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
        if (v30 == 1) {
            VCALL(v29, 0)(v29, 1);
        }
    }
    v31 = (struct s_1404c7380_46 *)this->f0x2a8_64;
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 0)(v31, 1);
        }
    }
    v33 = (struct s_1404c7380_47 *)this->f0x290_64;
    if (v33 != NULL) {
        v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(v33, 0)(v33, 1);
        }
    }
    v35 = (struct s_1404c7380_48 *)this->f0x278_64;
    if (v35 != NULL) {
        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
        if (v36 == 1) {
            VCALL(v35, 0)(v35, 1);
        }
    }
    v37 = (struct s_1404c7380_49 *)this->f0x260_64;
    if (v37 != NULL) {
        v38 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
        if (v38 == 1) {
            VCALL(v37, 0)(v37, 1);
        }
    }
    v39 = (struct s_1404c7380_50 *)this->f0x230_64;
    if (v39 != NULL) {
        v40 = atomic_add32((uint64_t)&v39->f0x8_32, 0xffffffff);
        if (v40 == 1) {
            VCALL(v39, 0)(v39, 1);
        }
    }
    v41 = (struct s_1404c7380_51 *)this->f0x1f8_64;
    if (v41 != NULL) {
        v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
        if (v42 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
    }
    v43 = (struct s_1404c7380_52 *)this->f0x1e0_64;
    if (v43 != NULL) {
        v44 = atomic_add32((uint64_t)&v43->f0x8_32, 0xffffffff);
        if (v44 == 1) {
            VCALL(v43, 0)(v43, 1);
        }
    }
    v45 = (struct s_1404c7380_53 *)this->f0x1c8_64;
    if (v45 != NULL) {
        v46 = atomic_add32((uint64_t)&v45->f0x8_32, 0xffffffff);
        if (v46 == 1) {
            VCALL(v45, 0)(v45, 1);
        }
    }
    v47 = (struct s_1404c7380_54 *)this->f0x1b0_64;
    if (v47 != NULL) {
        v48 = atomic_add32((uint64_t)&v47->f0x8_32, 0xffffffff);
        if (v48 == 1) {
            VCALL(v47, 0)(v47, 1);
        }
    }
    v49 = (struct s_1404c7380_55 *)this->f0x198_64;
    if (v49 != NULL) {
        v50 = atomic_add32((uint64_t)&v49->f0x8_32, 0xffffffff);
        if (v50 == 1) {
            VCALL(v49, 0)(v49, 1);
        }
    }
    v51 = (struct s_1404c7380_56 *)this->f0x180_64;
    if (v51 != NULL) {
        v52 = atomic_add32((uint64_t)&v51->f0x8_32, 0xffffffff);
        if (v52 == 1) {
            VCALL(v51, 0)(v51, 1);
        }
    }
    v53 = (struct s_1404c7380_57 *)this->f0x168_64;
    if (v53 != NULL) {
        v54 = atomic_add32((uint64_t)&v53->f0x8_32, 0xffffffff);
        if (v54 == 1) {
            VCALL(v53, 0)(v53, 1);
        }
    }
    v55 = (struct s_1404c7380_58 *)this->f0x150_64;
    if (v55 != NULL) {
        v56 = atomic_add32((uint64_t)&v55->f0x8_32, 0xffffffff);
        if (v56 == 1) {
            VCALL(v55, 0)(v55, 1);
        }
    }
    v57 = (struct s_1404c7380_59 *)this->f0x138_64;
    if (v57 != NULL) {
        v58 = atomic_add32((uint64_t)&v57->f0x8_32, 0xffffffff);
        if (v58 == 1) {
            VCALL(v57, 0)(v57, 1);
        }
    }
    v59 = (struct s_1404c7380_60 *)this->f0x120_64;
    if (v59 != NULL) {
        v60 = atomic_add32((uint64_t)&v59->f0x8_32, 0xffffffff);
        if (v60 == 1) {
            VCALL(v59, 0)(v59, 1);
        }
    }
    v61 = (struct s_1404c7380_61 *)this->f0x108_64;
    if (v61 != NULL) {
        v62 = atomic_add32((uint64_t)&v61->f0x8_32, 0xffffffff);
        if (v62 == 1) {
            VCALL(v61, 0)(v61, 1);
        }
    }
    v63 = (struct s_1404c7380_62 *)this->f0xf0_64;
    if (v63 != NULL) {
        v64 = atomic_add32((uint64_t)&v63->f0x8_32, 0xffffffff);
        if (v64 == 1) {
            VCALL(v63, 0)(v63, 1);
        }
    }
    v65 = (struct s_1404c7380_63 *)this->f0xc0_64;
    if (v65 != NULL) {
        v66 = atomic_add32((uint64_t)&v65->f0x8_32, 0xffffffff);
        if (v66 == 1) {
            VCALL(v65, 0)(v65, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
