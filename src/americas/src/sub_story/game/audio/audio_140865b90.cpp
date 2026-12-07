#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void class_146209118::ctor_6()
{
    void *v1, *v2, *v6;
    struct s_140865b90_32 *v3;
    uint64_t v4, v5, v7;
    struct s_140865b90_33 *v8;
    struct s_140865b90_34 *v9;
    uint32_t v10, v11;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_14667eea0));
    sub_140878b80(this);
    this->f0x174_32 = 0;
    sub_144f5d9a0(((void *)(this->f0x178_64)));
    this->f0x178_64 = 0;
    this->f0x170_32 = 0;
    sub_144f5d9a0(0);
    this->f0x178_64 = 0;
    this->f0xd4_32 = 0;
    v1 = (void *)this->f0xe0_64;
    if ((uint64_t)this + 240 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xd0_32 = 4;
    this->f0xe0_64 = 0;
    v2 = (void *)this->f0xc0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0xac_32 = 0;
    sub_144f5d9a0(((void *)(this->f0xb0_64)));
    this->f0xb0_64 = 0;
    this->f0xa8_32 = 0;
    sub_144f5d9a0(0);
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    sub_144f5d9a0(((void *)(this->f0xa0_64)));
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    sub_144f5d9a0(0);
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    sub_144f5d9a0(((void *)(this->f0x90_64)));
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    sub_144f5d9a0(0);
    this->f0x90_64 = 0;
    this->f0x7c_32 = 0;
    sub_144f5d9a0(((void *)(this->f0x80_64)));
    this->f0x80_64 = 0;
    this->f0x78_32 = 0;
    sub_144f5d9a0(0);
    this->f0x80_64 = 0;
    v3 = (struct s_140865b90_32 *)this->f0x28_64;
    if (v3 != NULL) {
        v3->f0x134_32 = 0;
        v4 = v3->f0x138_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v3->f0x130_32 = 0;
        v3->f0x138_64 = 0;
        v3->f0x124_32 = 0;
        v5 = v3->f0x128_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x120_32 = 0;
        v3->f0x128_64 = 0;
        sub_141a0ba60(((struct s_1400056a0_0 *)(((char *)((void *)v3)) + 48)));
        v6 = (void *)v3->f0x40_64;
        if (((v6 == NULL) | ((uint64_t)v3 + 80 == (uint64_t)v6)) == 0) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v3->f0x40_64 = 0;
        v3->f0x24_32 = 0;
        v7 = v3->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 80);
    }
    v8 = (struct s_140865b90_33 *)this->f0x18_64;
    if (v8 == NULL) {
        this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
        sub_144faf870(this); return;
    }
    v9 = (struct s_140865b90_34 *)v8->f0x18_64;
    v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    if (v10 == 1) {
        VCALL(v8, 0)(v8, 1);
    }
    if (v9 != NULL) {
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}
