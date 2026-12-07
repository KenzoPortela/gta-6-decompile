#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_141175970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145310e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f210.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140a2a6c0(struct s_140a2a6c0_0 *a1, uint32_t a2, struct s_140a2a930_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140a2a6c0_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 46) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 145);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140a2a930(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab180));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

uint64_t sub_140a2a820(struct s_140a2a820_0 *a1, struct s_140a2a820_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_14653dfa0 *)((struct class_14653dfa0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

void sub_140a2a870(struct s_140a2a870_0 *a1, uint64_t a2)
{
    struct s_140a2a870_33 *v1;
    struct s_140a2a870_34 *v2;
    struct s_140a2a870_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 146) {
        return;
    }
    v1 = ((struct s_140a2a870_33 *)(*(ptr_u *)(a1->f0x8_64 + 1160)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a2a870_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab180));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140a2a870_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140a2a930(struct s_140a2a930_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;

    a1->f0x1640_64 = 4;
    v1 = (void *)a1->f0x15f8_64;
    v2 = a1->f0x15f4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint32_u *)v3 != 0) {
                *(uint32_u *)v3 = 0;
                v5 = a1->f0x15f4_32 - 1;
                a1->f0x15f4_32 = v5;
                v4 = v5;
            }
            v3 = ((char *)(v3)) + 48;
            if (v4 == 0) break;
        }
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x15f0_32 = 0;
    a1->f0x15f8_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 5504)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 5480)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 5456)));
    sub_140a2ac50(((struct s_140907750_32 *)(((char *)((void *)a1)) + 5056)));
    v6 = a1->f0x13c8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x13c8_64 = 0;
    ((struct class_14641c468 *)((struct class_14641c468 *)((uint64_t)a1 + 1120)))->dtor();
    v7 = (struct s_1450cb0e0_0 *)a1->f0x50_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1450cb0e0(v7, ((char *)((void *)a1)) + 80);
    }
    a1->f0x50_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1450cb0e0(v8, ((char *)((void *)a1)) + 72);
    }
    a1->f0x48_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 64);
    }
    a1->f0x40_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1450cb0e0(v10, ((char *)((void *)a1)) + 56);
    }
    a1->f0x38_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)a1->f0x30_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1450cb0e0(v11, ((char *)((void *)a1)) + 48);
    }
    a1->f0x30_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)a1->f0x28_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_1450cb0e0(v12, ((char *)((void *)a1)) + 40);
    }
    a1->f0x28_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)a1->f0x20_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_1450cb0e0(v13, ((char *)((void *)a1)) + 32);
    }
    a1->f0x20_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0x18_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 24);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_140a2ab30(struct s_140d83a90_0 *a1)
{
    sub_140d83a90(a1); return;
}

void class_14641c468::dtor()
{
    this->vt = ((struct class_14641c468_vtbl *)((void *)&g_14641c468));
    sub_140a2b1d0(this);
    this->f0x908_64 = (uint64_t)&g_14641c460;
    ((struct class_14641c458 *)((struct class_14641c458 *)((uint64_t)this + 2360)))->dtor();
    this->f0x4a0_64 = (uint64_t)&g_14641c460;
    ((struct class_14641c458 *)((struct class_14641c458 *)((uint64_t)this + 1232)))->dtor();
    this->f0x38_64 = (uint64_t)&g_14641c460;
    ((struct class_14641c458 *)((struct class_14641c458 *)((uint64_t)this + 104)))->dtor(); return;
}

uint64_t class_14641c458::dtor(uint64_t x1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_14641c458_vtbl *)((void *)&g_14641c458));
    if (this->f0x358_8 == 0) {
        sub_14544f210(this);
    }
    this->f0x58_64 = (uint64_t)&g_14641cc00;
    v1 = this->f0x8c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 144;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 3);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 136;
            v4 = v3 - 136;
            if (v3 == 136) break;
            v3 = v4;
        }
    }
    this->f0x88_64 = 4;
    this->f0x30_64 = (uint64_t)&g_1463545f8;
    v5 = (void *)this->f0x48_64;
    if (__builtin_expect(!!(v5 == NULL || this->f0x50_8 != 1), 1)) {
        v6 = (uint64_t)&g_1463545f8;
    } else {
        v6 = VCALL(v5, 0)(v5, 1);
        this->f0x48_64 = 0;
    }
    return v6;
}

void sub_140a2ac50(struct s_140a2ac50_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 5136;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 32) = 8;
            }
            v6 = ((char *)(v5)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 352) = 8;
            }
            v7 = ((char *)(v5)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 672) = 8;
            }
            v8 = ((char *)(v5)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 992) = 8;
            }
            v9 = ((char *)(v5)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 1312) = 8;
            }
            v10 = ((char *)(v5)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 1632) = 8;
            }
            v11 = ((char *)(v5)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 1952) = 8;
            }
            v12 = ((char *)(v5)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 2272) = 8;
            }
            v13 = ((char *)(v5)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 2592) = 8;
            }
            v14 = ((char *)(v5)) + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 2912) = 8;
            }
            v15 = ((char *)(v5)) + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 3232) = 8;
            }
            v16 = ((char *)(v5)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 3552) = 8;
            }
            v17 = ((char *)(v5)) + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 3872) = 8;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 4192) = 8;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 4512) = 8;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 4832) = 8;
            }
            v4 = v4 + 5136;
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

uint64_t class_14653dfa0::vf2()
{
    struct s_140a2b710_0 *v1, *v2;
    struct s_140a2aee0_34 *v3;
    uint32_t v4, v5, v6, v8, v10, v16, v19, v24, v25, v26, v28, v30;
    uint64_t v7, v9, v11, v14, v20, v27, v29, v31;
    bool v12, v32;
    struct s_140a2aee0_33 *v13;
    void *v15, *v21, *v22;
    struct s_140a2aee0_32 *v17;
    struct s_140a2aee0_36 *v18;
    struct s_140a2aee0_35 *v23;

    if (__builtin_expect(!!((this->f0x8_8 & 1) == 0), 0)) {
        this->vt->vf4(this);
    }
    v1 = (struct s_140a2b710_0 *)this->f0x11e8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140a2b240(((struct s_140a2b240_0 *)(((char *)((void *)v1)) + 2400)), 0, 0);
        v2 = (struct s_140a2b710_0 *)this->f0x11e8_64;
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_140a2b710)(v2, 0, 0);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de8e8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v7 = v3->f0x20_64;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v6 & 0x1ffff;
            v10 = v6 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) + 0x100000000) | v9);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v7 : v11;
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
                sub_140189080(v3, v2);
            }
        }
        this->f0x11e8_64 = 0;
    }
    v13 = (struct s_140a2aee0_33 *)sub_140a2b1c0(this);
    v14 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v14 != 0) {
        v15 = (void *)(v14 + 156);
        v16 = *(uint32_u *)v15;
        v17 = (struct s_140a2aee0_32 *)sub_144da10f0(v16);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            v18 = (struct s_140a2aee0_36 *)v17->f0x660_64;
            if (v18 == NULL || (v18->f0xc9_8 & 0x10) != 0) {
                v19 = v16;
            } else {
                sub_140637e40(((struct class_146628a10 *)(v18)));
                v19 = *(uint32_u *)v15;
            }
        } else {
            v19 = v16;
        }
        v13 = (struct s_140a2aee0_33 *)sub_144dd7540(v19);
        if (v13 != NULL) {
            v20 = sub_1450b04f0(v13);
            if ((uint8_t)v20 == 0) {
                v13 = (struct s_140a2aee0_33 *)v20;
            } else {
                v13 = (struct s_140a2aee0_33 *)v13->f0x898_64;
                if (v13 != NULL) {
                    v13 = (struct s_140a2aee0_33 *)sub_1408a1820(*(uint32_u *)(((char *)((void *)v13)) + 156));
                    if (v13 != NULL) {
                        *(uint8_t *)(((char *)((void *)v13)) + 17) = *(uint8_t *)(((char *)((void *)v13)) + 17) & 0xf7;
                    }
                }
            }
        }
    }
    v21 = (void *)this->f0x13b0_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        v13 = (struct s_140a2aee0_33 *)VCALL(v21, 0)(v21, 1);
        this->f0x13b0_64 = 0;
    }
    v22 = (void *)this->f0x13b8_64;
    if (__builtin_expect(!!(v22 == NULL), 1)) {
        return (uint64_t)v13;
    }
    *(uint64_u *)v22 = 32;
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de8f0));
    v24 = ((uint64_t)v22 - v23->f0x0_64) / v23->f0x8_32;
    v25 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
    v27 = v23->f0x20_64;
    v26 = v25 < 0xfffe0000 ? v25 + 0x20000 : (v24 & 0x1ffff) | 0x20000;
    v28 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
    v30 = v26 & 0xfffe0000;
    v29 = v26 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v23->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | v30;
        v31 = atomic_cas64((uint64_t)&v23->f0x20_64, v27, ((v27 & 0xffffffff00000000) + 0x100000000) | v29);
        v32 = v27 == v31;
        v13 = (struct s_140a2aee0_33 *)(v32 ? v27 : v31);
        if (v27 != v31) {
            v27 = (uint64_t)v13;
        } else {
            break;
        }
    }
    if (v23->f0x18_64 != 0) {
        v13 = (struct s_140a2aee0_33 *)sub_140189080(v23, v22);
    }
    this->f0x13b8_64 = 0;
    return (uint64_t)v13;
}

uint64_t sub_140a2b1c0(void *a1)
{
    return sub_140a2b1d0(((char *)(a1)) + 1120);
}

uint64_t sub_140a2b1d0(void *a1)
{
    sub_140a2b210(((struct s_1407fb440_32 *)(((char *)(a1)) + 56)));
    sub_140a2b210(((struct s_1407fb440_32 *)(((char *)(a1)) + 1184)));
    return sub_140a2b210(((struct s_1407fb440_32 *)(((char *)(a1)) + 2312)));
}

uint64_t sub_140a2b210(struct s_140a2b210_0 *a1)
{
    uint64_t v1;

    v1 = sub_14544f210(((struct class_14641c458 *)(((char *)((void *)a1)) + 48)));
    if (__builtin_expect(!!(a1->f0x338_8 == 0), 0)) {
        a1->f0x338_8 = 1;
    }
    return v1;
}

void sub_140a2b240(struct s_140a2b240_0 *a1, uint64_t a2, void *a3)
{
    a1->f0xda0_64 = a2;
    a1->f0x1940_64 = (uint64_t)a3;
    return;
}

uint64_t sub_140a2b250(uint64_t a1, uint32_t a2)
{
    struct s_140a2b250_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, ((void *)(a1)));
    }
    return a1;
}

struct class_1465f6180 *class_1465f6180::vf0(uint32_t a2)
{
    struct s_140a2b320_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951410));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466e1680 *class_1466e1680::vf0(uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v11, v15, v17;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_140a2b400_32 *v9;
    int32_t v10, v12, v13, v14, v16;
    bool v18;

    this->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
    v1 = this->f0x3ca_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)this->f0x3c0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v5);
                a2 = (uint32_t)a2;
            }
            v4 = v4 + 8;
            *(uint64_u *)v5 = 0;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
            a2 = (uint32_t)a2;
        }
    }
    v7 = (struct s_1450cb0e0_0 *)this->f0x3b8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 952);
        a2 = (uint32_t)a2;
    }
    this->f0x3b8_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x3b0_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 944);
        a2 = (uint32_t)a2;
    }
    this->f0x3b0_64 = 0;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v10 = ((uint64_t)this - v9->f0x0_64) / v9->f0x8_32;
    v11 = v9->f0x20_64;
    v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0x7f000000) | v10) + 0x1000000;
    v13 = (v12 & 0x7f000000) != 0 ? v12 : (v10 & 0xffffff) | 0x1000000;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v16 = v13 & 0x7f000000;
    v15 = v13 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v11 & 0xffffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v11 == v17;
        if (v11 != v17) {
            v11 = v18 ? v11 : v17;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v9->f0x18_64 != 0), 0)) {
        sub_140189080(v9, this);
    }
    return this;
}

struct class_1466e1680 *sub_140a2b5b0(struct class_1466e1680 *a1, uint64_t a2)
{
    uint16_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_140a2b5b0_32 *v4;
    int32_t v5, v7, v8, v9, v11;
    uint64_t v6, v10, v12;
    bool v13;

    a1->vt = ((struct class_1466e1680_vtbl *)((void *)&g_1466e1680));
    v1 = a1->f0x3ca_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140155e40(((void *)(a1->f0x3c0_64)), v1);
        a2 = (uint32_t)a2;
    }
    v2 = (struct s_1450cb0e0_0 *)a1->f0x3b8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 952);
        a2 = (uint32_t)a2;
    }
    a1->f0x3b8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x3b0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 944);
        a2 = (uint32_t)a2;
    }
    a1->f0x3b0_64 = 0;
    if ((uint32_t)a2 == 0) {
        return a1;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v11 = v8 & 0x7f000000;
    v10 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140189080(v4, a1);
    }
    return a1;
}

void sub_140a2b710(struct s_140a2b710_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v13;
    void *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29;
    uint32_t v11;
    struct s_1452e2b10_0 *v30;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x2a78_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 0x2a78);
    }
    a1->f0x2a78_64 = 0;
    a1->f0x1890_64 = 32;
    a1->f0x1708_64 = 32;
    a1->f0x960_64 = 32;
    sub_140a2bad0(((struct s_140a2bad0_0 *)(((char *)((void *)a1)) + 2016)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x598_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 1432);
    }
    a1->f0x598_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x578_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1400);
    }
    a1->f0x578_64 = 0;
    if (a1->f0x48a_16 != 0) {
        v4 = a1->f0x480_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (__builtin_expect(!!(a1->f0x472_16 != 0), 0)) {
        v5 = a1->f0x468_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(a1->f0x45a_16 != 0), 0)) {
        v6 = a1->f0x450_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(a1->f0x442_16 != 0), 0)) {
        v7 = a1->f0x438_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_141175cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1000)));
    v8 = a1->f0x3f0_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x3e8_32 = 0;
    a1->f0x3f0_64 = 0;
    sub_141175cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 984)));
    v9 = a1->f0x3e0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x3d8_32 = 0;
    a1->f0x3e0_64 = 0;
    v10 = (void *)a1->f0x3d0_64;
    v11 = a1->f0x3c8_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (uint64_t)v11 * 272;
        v13 = 0;
        do {
            v14 = ((char *)(v10)) + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v14)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v14)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v14)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v14)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v14)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v14)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v14)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v14)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v14)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v14)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v14)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v14)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v14)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v14)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v14)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v13 = v13 + 272;
        } while (v12 != v13);
        v10 = (void *)a1->f0x3d0_64;
    }
    a1->f0x3cc_32 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0x3c8_32 = 0;
    a1->f0x3d0_64 = 0;
    v30 = (struct s_1452e2b10_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        sub_1452e2b10(v30, a1->f0x10_16);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_140a2bad0(struct s_140a2bad0_0 *a1)
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v4;

    v1 = (struct s_1452e2b10_0 *)a1->f0x170_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, a1->f0x168_16);
    }
    a1->f0x170_64 = 0;
    v2 = (struct s_1452e2b10_0 *)a1->f0x128_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, a1->f0x120_16);
    }
    a1->f0x128_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0xe8_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, a1->f0xe0_16);
    }
    a1->f0xe8_64 = 0;
    v4 = (struct s_1452e2b10_0 *)a1->f0x88_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, a1->f0x80_16);
    }
    a1->f0x88_64 = 0;
    return;
}
