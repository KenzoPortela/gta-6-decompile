#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180cd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400771a0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/scene/scene_14159daa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

struct class_14652ccd8 *class_14652ccd8::deleting_dtor(uint32_t a2)
{
    struct s_14180cd50_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->vt = ((struct class_14652ccd8_vtbl *)((void *)&g_14652ccd8));
    ((struct class_14652c090 *)((struct class_14652c090 *)((uint64_t)this + 16)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492c7420));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652c090::dtor()
{
    uint64_t v1, v5, v7, v13, v15;
    struct s_14180ce40_32 *v2;
    uint32_t v3, v9, v12;
    void *v4, *v8, *v10, *v11;
    struct s_1450cb0e0_0 *v6, *v14;

    this->vt = ((struct class_14652c090_vtbl *)((void *)&g_14652c090));
    sub_14180d000(this->f0x88_32);
    if (__builtin_expect(!!(this->f0x44_32 != 0), 0)) {
        v1 = 0;
        do {
            v2 = ((struct class_1462f7170 *)(*(ptr_u *)(this->f0x48_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b17;
            if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf62() != 0) {
                sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(v2->f0x9c_32))), 1);
            }
        continue_b17:
            v3 = this->f0x44_32;
            v1 = v1 + 1;
        } while (v1 < v3);
        v4 = (void *)this->f0x48_64;
        if (v3 != 0) {
            v5 = (uint64_t)v3 << 3;
            for (;;) {
                v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
                if (v6 != NULL) {
                    sub_1450cb0e0(v6, v4);
                }
                *(uint64_u *)v4 = 0;
                v4 = ((char *)(v4)) + 8;
                v7 = v5 - 8;
                if (v5 == 8) break;
                v5 = v7;
            }
            v4 = (void *)this->f0x48_64;
        }
    } else {
        v4 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x48_64 = 0;
    this->f0x40_32 = 0;
    v8 = (void *)this->f0x70_64;
    v9 = this->f0x6c_32;
    if (v9 != 0) {
        v10 = ((char *)(v8)) + ((uint64_t)v9 << 2);
        for (;;) {
            v10 = ((char *)(v10)) - 4;
            sub_1400771a0(*(uint32_u *)v10);
            v8 = (void *)this->f0x70_64;
            if (v10 == v8) break;
        }
    }
    this->f0xac_32 = 0xffffffff;
    this->f0x6c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v11 = (void *)this->f0x48_64;
    v12 = this->f0x44_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (uint64_t)v12 << 3;
        do {
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = ((char *)(v11)) + 8;
            v13 = v13 - 8;
        } while (v13 != 0);
        v11 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (this->f0x3a_16 != 0) {
        v15 = this->f0x30_64;
        if (v15 != 0) {
            sub_144d9c130(v15); return;
        }
    }
    return;
}

void sub_14180d000(uint64_t a1)
{
    struct s_14180d000_32 *v1;
    uint32_t v2, v4, v8;
    void *v3, *v6, *v7;
    bool v5;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14928dac0));
    if (v1->f0xc_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)v1->f0x0_64;
        v4 = v2 & 0x1ffff;
        v5 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0;
        if (((v3 == NULL) | v5) != 0) goto continue_b3;
        v6 = ((char *)(v3)) + v4 * v1->f0x8_32;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v6)) + 112) == (uint32_t)a1), 0)) {
            v7 = *(ptr_u *)v6;
            VTCALL(v7, 0)(v6, 1, v7, v5);
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14928dac0));
            a1 = (uint32_t)a1;
        }
    continue_b3:
        v8 = v2 + 1;
        v2 = v8;
    } while (v2 < v1->f0xc_32);
    return;
}
