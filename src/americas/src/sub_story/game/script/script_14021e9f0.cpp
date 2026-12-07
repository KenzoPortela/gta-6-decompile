#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/renderer/renderer_140349590.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_1466756e0 *class_1466756e0::vf0(uint32_t a2)
{
    sub_14021ea30(((struct class_146676b80 *)(this)));
    if (a2 != 0) {
        sub_14021ea20(this);
    }
    return this;
}

void sub_14021ea20(struct class_1466756e0 *a1)
{
    sub_144ea30b0(256, ((struct class_1466768c0 *)(a1))); return;
}

void sub_14021ea30(struct class_146676b80 *a1)
{
    ((struct class_146676b80 *)(a1))->vf1();
    ((struct class_14668b560 *)((struct class_14668b560 *)a1))->ctor(); return;
}

void class_14668b560::ctor()
{
    struct s_14021ea50_32 *v1;
    uint32_t v2, v4;
    struct s_14021ea50_33 *v3;
    uint64_t v5, v6;
    void *v7, *v8;

    this->vt = ((struct class_14668b560_vtbl *)((void *)&g_146676b80));
    ((struct class_146676b80 *)((struct class_146676b80 *)this))->vf1();
    v1 = (struct s_14021ea50_32 *)this->f0xf0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_14021ea50_33 *)this->f0xe8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    this->vt = ((struct class_14668b560_vtbl *)((void *)&g_14668b560));
    this->f0xb4_32 = 0;
    v5 = this->f0xb8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v6 = this->f0xa8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x74_32 = 0;
    v7 = (void *)this->f0x78_64;
    if ((uint64_t)this + 128 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x70_32 = 4;
    this->f0x78_64 = 0;
    this->f0x44_32 = 0;
    v8 = (void *)this->f0x48_64;
    if ((uint64_t)this + 80 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x40_32 = 4;
    this->f0x48_64 = 0;
    this->ctor_3(); return;
}

void class_146676b80::vf1()
{
    struct s_140349590_0 *v1;
    struct s_144ea36f0_0 *v2;
    struct s_14021eb90_32 *v3;
    uint32_t v4;
    struct s_144ea36f0_0 *v5;

    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1();
    v1 = (struct s_140349590_0 *)this->f0xd0_64;
    if (v1 != NULL) {
        sub_140349590(v1);
        sub_144ea36f0(((struct s_14074e080_0 *)(this->f0xd0_64)));
        this->f0xd0_64 = 0;
    }
    v2 = (struct s_144ea36f0_0 *)this->f0xd8_64;
    if (v2 != NULL) {
        sub_144ea36f0(v2);
        this->f0xd8_64 = 0;
    }
    v3 = (struct s_14021eb90_32 *)this->f0xe8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        this->f0xe8_64 = 0;
    }
    v5 = (struct s_144ea36f0_0 *)this->f0xc0_64;
    if (v5 != NULL) {
        sub_144ea36f0(v5);
        this->f0xc0_64 = 0;
    }
    return;
}
