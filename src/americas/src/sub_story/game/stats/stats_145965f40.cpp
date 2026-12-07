#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145965f40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c757e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe690.h"
#include "americas/src/sub_story/game/audio/audio_14107c180.h"
#include "americas/src/sub_story/game/scene/scene_14107c230.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db930.h"
#include "americas/src/sub_story/game/network/network_1414dc440.h"
#include "americas/src/sub_story/game/weapons/weapons_141509db0.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a00.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/system/system_142fcf340.h"
#include "americas/src/sub_story/game/system/system_142fcf3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145966760.h"

struct class_1463bffe0 *class_1463bffe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1463b4610 *class_1463b4610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

struct class_1463b44c8 *class_1463b44c8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_1463b4610::dtor()
{
    struct s_145965fd0_32 *v1;

    this->vt = ((struct class_1463b4610_vtbl *)((void *)&g_1463b4610));
    v1 = (struct s_145965fd0_32 *)this->f0x350_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14194ac90(v1->f0x38_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    sub_14194ac90(this->f0x398_64);
    ((struct class_1463b45c0 *)((struct class_1463b45c0 *)this))->dtor(); return;
}

void class_1463b45c0::dtor()
{
    void *v1, *v2, *v6;
    uint16_t v3, v5;
    uint64_t v4, v7;

    this->vt = ((struct class_1463b45c0_vtbl *)((void *)&g_1463b45c0));
    v1 = (void *)this->f0x2f0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x2f8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = this->f0x320_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)(this->f0x318_64 + (v4 << 3));
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0x320_16;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    if (__builtin_expect(!!(this->f0x322_16 != 0), 0)) {
        v7 = this->f0x318_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    ((struct class_1463b4560 *)((struct class_1463b4560 *)this))->dtor(); return;
}

struct class_1463b66a0 *class_1463b66a0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463b0720 *)((struct class_1463b0720 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_1463b0720::dtor()
{
    struct s_145966110_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_1463b0720_vtbl *)((void *)&g_1463b0720));
    v1 = (struct s_145966110_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x22_16 != 0) {
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48); return;
}

struct class_1466e15e8 *class_1466e15e8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void class_1463bffe0::dtor()
{
    void *v1;
    struct s_142fcf3e0_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9;

    this->vt = ((struct class_1463bffe0_vtbl *)((void *)&g_1463bffe0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_142fcf3e0_0 *)this->f0x30_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_142fcf3e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    if (this->f0x152_16 != 0) {
        v3 = this->f0x148_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(this->f0x142_16 != 0), 0)) {
        v4 = this->f0x138_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (__builtin_expect(!!(this->f0xda_16 != 0), 0)) {
        v5 = this->f0xd0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_1459662f0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 168)));
    v6 = this->f0xb0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0xb0_64 = 0;
    if (__builtin_expect(!!(this->f0x8a_16 != 0), 0)) {
        v7 = this->f0x80_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x42_16 != 0) {
        v8 = this->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x1a_16 != 0) {
        v9 = this->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}

void sub_1459662f0(struct s_1459662f0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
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
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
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
            v4 = v4 + 144;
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

struct class_1463b46b0 *class_1463b46b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463b46b0_vtbl *)((void *)&g_1463b46b0));
    if (__builtin_expect(!!(this->f0x39a_16 != 0), 0)) {
        v1 = this->f0x390_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x38a_16 != 0) {
        v2 = this->f0x380_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_14194ac90(this->f0x368_64);
    ((struct class_1463b45c0 *)((struct class_1463b45c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

struct class_1463b4270 *class_1463b4270::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463b4270_vtbl *)((void *)&g_1463b4270));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463b44c8::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7;
    struct s_142fcf350_0 *v4;

    this->vt = ((struct class_1463b44c8_vtbl *)((void *)&g_1463b44c8));
    v1 = this->f0xb8_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_142fcf350_0 *)(*(ptr_u *)(this->f0xb0_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_142fcf350(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 112);
                v3 = this->f0xb8_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (__builtin_expect(!!(this->f0xba_16 != 0), 0)) {
        v5 = this->f0xb0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (__builtin_expect(!!(this->f0x4a_16 != 0), 0)) {
        v6 = this->f0x40_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v7 = this->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

void class_1466e15e8::dtor()
{
    void *v1, *v2, *v3;
    uint64_t v4;

    this->vt = ((struct class_1466e15e8_vtbl *)((void *)&g_1466e15e8));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}
