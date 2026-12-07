#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145712770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1408d82b0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1454579f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712920.h"
#include "americas/src/sub_story/game/audio/audio_1458355d0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"

struct class_1466d27d8 *class_1466d27d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 0);
    }
    return this;
}

void class_1466d27d8::dtor()
{
    void *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    this->vt = (void *)&g_1466d27d8;
    this->sub_140d53cb0();
    v1 = (void *)this + 120;
    ((struct class_1466d2b30 *)((struct class_1466d2b30 *)v1))->vf2((uint64_t)(0));
    sub_145712920(v1, 0);
    if (this->f0xfa_16 != 0) {
        v2 = this->f0xf0_64;
        if (v2 != 0) {
            sub_144d9c130(v2, 0);
        }
    }
    ((struct class_1466d2b30 *)((struct class_1466d2b30 *)v1))->dtor();
    v3 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, (void *)this + 64);
    }
    this->f0x40_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, (void *)this + 32);
    }
    this->f0x20_64 = 0;
    return;
}

void class_1466d2b30::dtor()
{
    uint64_t v1;

    this->vt = (void *)&g_1466d2b30;
    sub_1457128c0(this);
    sub_141b9c880((void *)this + 56);
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = (void *)&g_1465f20b0;
    while (this->f0x18_64 != 0) {
        sub_1458356b0((void *)this + 8, this->f0x8_64);
    }
    return;
}

uint64_t sub_1457128c0(struct s_1457128c0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x50_64 != 0) {
        v1 = sub_1454579f0(a1);
        sub_1458355d0(a1->f0x50_64, (uint8_t)v1);
        a1->f0x50_64 = 0;
        a1->f0x2c_32 = 0;
        v2 = a1->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x30_64 = 0;
        a1->f0x28_32 = 0;
    }
    return sub_145712920(a1, 0);
}
