#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141038990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_1401da2c0.h"
#include "americas/src/sub_story/game/physics/physics_1402a4e60.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/scene/scene_140529e70.h"
#include "americas/src/sub_story/game/task/ai_140547ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405debc0.h"
#include "americas/src/sub_story/game/audio/audio_14067b860.h"
#include "americas/src/sub_story/game/physics/physics_1408312a0.h"
#include "americas/src/sub_story/game/physics/physics_1409862a0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"
#include "americas/src/sub_story/game/system/system_140b043a0.h"
#include "americas/src/sub_story/game/network/network_140c2df30.h"
#include "americas/src/sub_story/game/physics/physics_140f03bc0.h"
#include "americas/src/sub_story/game/system/system_14213e1c0.h"
#include "americas/src/sub_story/game/peds/peds_144adb8a0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/audio/audio_1455a5ad0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1450f7570_16 *sub_141038990(struct s_141038990_0 *a1)
{
    struct s_141038990_32 *v1;
    struct class_1466d1698 *v2;
    uint8_t local_38[24];

    v1 = (struct s_141038990_32 *)a1->f0x0_64;
    v2 = (struct class_1466d1698 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a1->f0x10_64, a1->f0x8_32);
    sub_1410389f0(v2, local_38);
    sub_1450f75c0(((void *)(a1->f0x0_64)));
    *(uint64_u *)a1->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

void sub_1410389f0(struct class_1466d1698 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d1698 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d1698 *class_1466d1698::ctor(void *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_141038a00_32 *v3;
    struct s_141038a00_33 *v6;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466d1698_vtbl *)((void *)&g_1466d1698));
    sub_144e774d0(((char *)((void *)this)) + 16, ((void *)(*(uint64_u *)a2)));
    this->f0x1c_32 = 0;
    sub_141038b20(((char *)((void *)this)) + 32);
    sub_141038cc0(((char *)((void *)this)) + 40);
    sub_1410390a0(((char *)((void *)this)) + 48);
    sub_141039470(((char *)((void *)this)) + 56);
    this->f0x4c_32 = 0;
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 64);
    if (this->f0x48_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_140038160(((void *)(*(uint64_u *)a2)), ((void *)(v2 + this->f0x40_64)));
            v3 = ((struct s_141038a00_32 *)(*(ptr_u *)(this->f0x40_64 + v2)));
            while (v3 != NULL) {
                sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 16);
                v3 = (struct s_141038a00_32 *)v3->f0x10_64;
            }
            v1 = v1 + 1;
        } while (v1 < this->f0x48_32);
    }
    this->f0x64_32 = 0;
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 88);
    if (this->f0x60_32 == 0) {
        return this;
    }
    v4 = 0;
    do {
        v5 = v4 << 3;
        sub_140038160(((void *)(*(uint64_u *)a2)), ((void *)(v5 + this->f0x58_64)));
        v6 = ((struct s_141038a00_33 *)(*(ptr_u *)(this->f0x58_64 + v5)));
        while (v6 != NULL) {
            sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)v6)) + 16);
            v6 = (struct s_141038a00_33 *)v6->f0x10_64;
        }
        v4 = v4 + 1;
    } while (v4 < this->f0x60_32);
    return this;
}

void sub_141038b20(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1466d0d18 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1466d0d18 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1466d0d18 *)(*(ptr_u *)a1));
    }
    sub_141038c50(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_141038c50(struct class_1466d0d18 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d0d18 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d0d18 *class_1466d0d18::ctor(void *a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1466d0d18_vtbl *)((void *)&g_1466d0d18));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 8);
    if (this->f0x10_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14067b860(((struct class_1466d0d10 *)(this->f0x8_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < this->f0x10_16);
    }
    this->f0x18_8 = 1;
    return this;
}

void sub_141038cc0(void *a1)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v7;
    struct s_144db8d90_0 *v3;
    struct class_1462093e0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1462093e0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1462093e0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v1;
    ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
    v6->vt = ((struct class_1462093e0_vtbl *)((void *)&g_1462093e0));
    sub_144da62a0(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 32);
    sub_140038160(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 48);
    if (v6->f0x38_16 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        sub_141038e50(((void *)(v6->f0x30_64 + v8)));
        v9 = v9 + 1;
        if (v9 >= v6->f0x38_16) {
            return;
        }
        v8 = v8 + 8;
    }
}

void sub_141038e50(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1466d0b08 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1466d0b08 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1466d0b08 *)(*(ptr_u *)a1));
    }
    sub_141038f80(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_141038f80(struct class_1466d0b08 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d0b08 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d0b08 *class_1466d0b08::ctor(void *a2)
{
    uint64_t v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466d0b08_vtbl *)((void *)&g_1466d0b08));
    sub_144e774d0(((char *)((void *)this)) + 32, ((void *)(*(uint64_u *)a2)));
    sub_1402a4e60(((char *)((void *)this)) + 40);
    ((struct class_1466d16f8 *)((struct class_1466d16f8 *)((uint64_t)this + 48)))->ctor(a2);
    sub_1405debc0(((char *)((void *)this)) + 72);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x5b_8 = 0;
    }
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 192)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 256)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 320)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 384)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 448)))->ctor(a2);
    sub_1455a5ad0(((struct s_140038110_0 *)(((char *)((void *)this)) + 512)), ((void *)(*(uint64_u *)a2)));
    sub_14213e1c0(this);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, this->f0x20_64,   &v1);
    this->f0x230_32 = v1;
    this->f0x5b_8 = 0;
    this->f0x23c_32 = 0x42c80000;
    return this;
}

void sub_1410390a0(void *a1)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v7;
    struct s_144db8d90_0 *v3;
    struct class_1462093e0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1462093e0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1462093e0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v1;
    ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
    v6->vt = ((struct class_1462093e0_vtbl *)((void *)&g_1462093e0));
    sub_144da62a0(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 32);
    sub_140038160(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 48);
    if (v6->f0x38_16 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        sub_141039230(((void *)(v6->f0x30_64 + v8)));
        v9 = v9 + 1;
        if (v9 >= v6->f0x38_16) {
            return;
        }
        v8 = v8 + 8;
    }
}

void sub_141039230(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1466d0ca8 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1466d0ca8 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1466d0ca8 *)(*(ptr_u *)a1));
    }
    sub_141039360(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_141039360(struct class_1466d0ca8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d0ca8 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d0ca8 *class_1466d0ca8::ctor(void *a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466d0ca8_vtbl *)((void *)&g_1466d0ca8));
    sub_144e774d0(((char *)((void *)this)) + 32, ((void *)(*(uint64_u *)a2)));
    sub_1408312a0(((char *)((void *)this)) + 48);
    sub_1408312a0(((char *)((void *)this)) + 56);
    sub_1408312a0(((char *)((void *)this)) + 64);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 72)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 136)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 200)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 264)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 328)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 392)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 456)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 520)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 584)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 648)))->ctor(a2);
    sub_1455a5ad0(((struct s_140038110_0 *)(((char *)((void *)this)) + 712)), ((void *)(*(uint64_u *)a2)));
    sub_1401da2c0(this);
    return this;
}

void sub_141039470(void *a1)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v7;
    struct s_144db8d90_0 *v3;
    struct class_1462093e0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1462093e0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1462093e0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    v7 = *(ptr_u *)v1;
    ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
    v6->vt = ((struct class_1462093e0_vtbl *)((void *)&g_1462093e0));
    sub_144da62a0(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 32);
    sub_140038160(((void *)(*(uint64_u *)v7)), ((char *)((void *)v6)) + 48);
    if (v6->f0x38_16 == 0) {
        return;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        sub_141039600(((void *)(v6->f0x30_64 + v8)));
        v9 = v9 + 1;
        if (v9 >= v6->f0x38_16) {
            return;
        }
        v8 = v8 + 8;
    }
}

void sub_141039600(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1466d0f60 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1466d0f60 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = ((struct class_1466d0f60 *)(*(ptr_u *)a1));
    }
    sub_141039730(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_141039730(struct class_1466d0f60 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466d0f60 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466d0f60 *class_1466d0f60::ctor(void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15;
    void *v14;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1466d0f60_vtbl *)((void *)&g_1466d0f60));
    ((struct class_1466d0b10 *)((struct class_1466d0b10 *)((uint64_t)this + 24)))->ctor(a2);
    ((struct class_1466d0b10 *)((struct class_1466d0b10 *)((uint64_t)this + 136)))->ctor(a2);
    ((struct class_1466d0b10 *)((struct class_1466d0b10 *)((uint64_t)this + 248)))->ctor(a2);
    sub_144e774d0(((char *)((void *)this)) + 376, ((void *)(*(uint64_u *)a2)));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 392);
    if (this->f0x190_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_1402a4e60(((void *)(this->f0x188_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x190_16);
    }
    sub_140324f20(((char *)((void *)this)) + 440);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 448);
    if (__builtin_expect(!!(this->f0x1c8_16 != 0), 0)) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            sub_140f03bc0(((void *)(this->f0x1c0_64 + v3)), ((void *)(*(uint64_u *)a2)));
            v4 = v4 + 1;
            v3 = v3 + 88;
            if (v4 >= this->f0x1c8_16) break;
        }
    }
    sub_144adce80(((struct s_140109420_0 *)(((char *)((void *)this)) + 480)), a2);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 944);
    if (this->f0x3b8_16 != 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            sub_140c2df30(((void *)(this->f0x3b0_64 + v5)), ((void *)(*(uint64_u *)a2)));
            v6 = v6 + 1;
            v5 = v5 + 32;
            if (v6 >= this->f0x3b8_16) break;
        }
    }
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 960);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 976);
    this->f0x408_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = *(uint64_u *)v7;
    if (v8 == 0) {
        this->f0x413_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint64_u *)v7;
    }
    if (v8 == 0) {
        this->f0x41c_8 = 0;
    }
    this->f0x1b0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1056) = 0;
    v9 = this->f0x180_64;
    v10 = ctz64(v9);
    while (v9 != 0) {
        v11 = this->f0x180_64;
        v9 = v9 & ~((uint64_t)1 << (v10 & 0x3f));
        v12 = ctz64(v9);
        sub_140547ba0(*(uint64_u *)(this->f0x188_64 + (popcnt64((uint8_t)v10 > 63 ? v11 : v11 & (shl64(1, (uint8_t)v10) - 1)) << 3)), v10, a2);
        v10 = v12;
    }
    this->f0x413_8 = 0;
    if (this->f0x190_16 != 0) {
        v13 = 0;
        do {
            v14 = *(ptr_u *)(this->f0x188_64 + (v13 << 3));
            VCALL(v14, 18)(v14);
            v13 = v13 + 1;
        } while (v13 < this->f0x190_16);
    }
    sub_140529e70(this);
    this->f0x412_8 = 0;
    sub_140b043a0(this);
    this->f0x1d0_64 = 0x3f8000003f800000;
    this->f0x40c_32 = 0x3f800000;
    this->f0x417_8 = 0;
    this->f0x414_8 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, this->f0x178_64,   &v15);
    this->f0x418_32 = v15;
    return this;
}
