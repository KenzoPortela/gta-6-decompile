#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115a540.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_145026720.h"

struct class_1465f82f0 *class_1465f82f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144dde700(this, this->f0x7e_8);
    }
    return this;
}

void class_1465f82f0::dtor()
{
    void *v1;
    uint32_t v2;
    struct s_1450267e0_0 *v3;
    uint64_t v4;

    this->vt = ((struct class_1465f82f0_vtbl *)((void *)&g_1465f82f0));
    sub_14115a5f0(this);
    this->f0x1ec_32 = 0;
    v1 = (void *)this->f0x1c8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = this->f0x104_32;
    if (v2 != 0) {
        v3 = ((struct s_14006eb50_1 *)(((char *)((void *)this)) + 288));
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_1450267e0(v3);
            v3 = ((struct s_14006eb50_1 *)(((char *)((void *)v3)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
    }
    this->f0x100_64 = 4;
    ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->ctor(); return;
}

void sub_14115a5f0(struct class_1465f82f0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1c8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        a1->f0x1c8_64 = 0;
    }
    return;
}
