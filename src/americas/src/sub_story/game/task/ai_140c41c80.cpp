#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/audio/audio_14087d510.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/control/control_140a16f90.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/network/network_14162ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297e9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1450c0880.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_140c41c80(struct s_140c41c80_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_140c41c80_32 *v3;
    struct s_14162ccb0_0 *v5;
    uint32_t local_14;

    v1 = a1->f0x0_32;
    v2 = sub_1450c0880(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        if (__builtin_expect(!!((a1->f0xd_8 & 1) == 0), 0)) {
            v3 = (struct s_140c41c80_32 *)sub_140c421a0(v1);
            if (v3 == NULL) {
                v4 = v1;
            } else {
                v5 = (struct s_14162ccb0_0 *)sub_144e23bb0(v3->f0x9c_32);
                if (v5 == NULL) {
                    v4 = v1;
                } else {
                    local_14 = v1;
                    sub_14162ccb0(v5, &local_14);
                    v4 = a1->f0x0_32;
                }
            }
        } else {
            v4 = v1;
        }
        v2 = sub_140c3c590(v4);
    }
    a1->f0x0_32 = 0x1ffff;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return v2;
}

void class_1466851e0::dtor()
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3, *v10;
    struct s_1450cb0e0_0 *v9;

    this->vt = ((struct class_1466851e0_vtbl *)((void *)&g_1466851e0));
    this->sub_140c41f30();
    this->f0x3fc_32 = 0;
    v1 = this->f0x400_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x3f8_32 = 0;
    this->f0x400_64 = 0;
    this->f0x3ec_32 = 0;
    v2 = this->f0x3f0_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    this->f0x3e8_32 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3cc_32 = 0;
    v3 = (void *)this->f0x3d0_64;
    if (__builtin_expect(!!(((v3 == NULL) | ((uint64_t)this + 984 == (uint64_t)v3)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x3c8_32 = 2;
    this->f0x3d0_64 = 0;
    this->f0x320_64 = (uint64_t)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 896)));
    v4 = this->f0x388_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x388_64 = 0;
    this->f0x2fc_32 = 0;
    v5 = this->f0x300_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    sub_14087d510(((struct s_142bdbe50_0 *)(((char *)((void *)this)) + 744)));
    sub_14087d510(((struct s_142bdbe50_0 *)(((char *)((void *)this)) + 728)));
    v6 = this->f0x2d0_64;
    if (v6 != 0) {
        ((fn_t)v6)(((char *)((void *)this)) + 624);
    }
    v7 = this->f0x268_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        ((fn_t)v7)(((uint64_t)this + 535) & 0xfffffffffffffff0);
    }
    v8 = this->f0x200_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        ((fn_t)v8)(((char *)((void *)this)) + 416);
    }
    v9 = (struct s_1450cb0e0_0 *)this->f0x190_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 400);
    }
    this->f0x190_64 = 0;
    this->f0x178_64 = (uint64_t)&g_146688308;
    v10 = (void *)this->f0x180_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, (uint32_t)this->f0x188_8 ^ 1);
        this->f0x180_64 = 0;
    }
    ((struct class_146685d60 *)((struct class_146685d60 *)this))->dtor(); return;
}

void class_1466851e0::sub_140c41f30()
{
    void *v1;

    v1 = (void *)this->f0x190_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        sub_14297e9f0(((char *)((void *)this)) + 400); return;
    }
    return;
}

void sub_140c41f70(struct s_140c41f70_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1808;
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
            v4 = v4 + 1808;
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

void class_146685d60::dtor()
{
    struct s_140c420a0_32 *v1;
    uint64_t v2, v4;
    void *v3;

    this->vt = ((struct class_146685d60_vtbl *)((void *)&g_146685d60));
    v1 = (struct s_140c420a0_32 *)this->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
        this->f0x120_64 = 0;
    }
    v2 = this->f0x128_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 48);
    }
    this->f0x128_64 = 0;
    this->f0x144_32 = 0;
    v3 = (void *)this->f0x148_64;
    if (__builtin_expect(!!((uint64_t)this + 336 != (uint64_t)v3 && v3 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x140_32 = 4;
    this->f0x148_64 = 0;
    this->f0x134_32 = 0;
    v4 = this->f0x138_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}

void *sub_140c421a0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140c421a0_32 *v3;

    v1 = ((uint64_t)(sub_1450c0890(a1)));
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint32_u *)v1;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}
