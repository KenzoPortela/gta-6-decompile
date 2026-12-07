#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/renderer/renderer_140137840.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/task/ai_144f9f8d0.h"
#include "americas/src/sub_story/game/task/ai_144f9f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0870.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ab0.h"

struct class_14659e8a0 *class_14659e8a0::ctor(struct class_14659e730 *a2, struct class_14659e700 *a3, void *a4)
{
    this->vt = ((struct class_14659e8a0_vtbl *)((void *)&g_14659e8a0));
    ((struct class_14659e830 *)((struct class_14659e830 *)((uint64_t)this + 8)))->ctor(a2, a3, a4);
    this->vf1();
    return this;
}

struct class_14659e830 *class_14659e830::ctor(struct class_14659e730 *a2, struct class_14659e700 *a3, void *a4)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_14659e830_vtbl *)((void *)&g_14659e830));
    sub_144ff0960(((struct s_144ff0960_0 *)(v1)), a2, a3);
    sub_1406eca30(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), ((uint64_t)(a4)), v1);
    return this;
}

struct s_1406eca30_0 *sub_1406eca30(struct s_1406eca30_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    return a1;
}

int8_t class_14659e8a0::vf1()
{
    uint64_t v1, v5, v6, v7;
    struct s_1406eca40_32 *v2;
    struct s_1406eca40_33 *v3;
    struct s_1406eca40_34 *v4;

    this->f0x40_32 = 0;
    v1 = this->vf5();
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1406eca40_32 *)this->f0x38_64;
        v3 = (struct s_1406eca40_33 *)this->f0x30_64;
        v4 = (struct s_1406eca40_34 *)v2->f0x0_64;
        v5 = v2->f0x8_64;
        v6 = 1;
        do {
            v7 = v4->f0x8_64;
            v1 = sub_144f9f8e0(v3->f0x8_64, *(uint8_t *)(v7 + 28), (v7 & 0xffffffffffffff00) | *(uint8_t *)(v7 + 29), v5, (uint32_t)(v6 - 1));
            if ((uint8_t)v1 == 0) break;
            this->f0x40_32 = v6;
            v1 = this->vf5();
            v6 = (uint32_t)v6 + 1;
        } while ((uint8_t)v1 == 0);
    }
    return v1;
}
