#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9270.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_14523fb80.h"

struct class_146677cb0 *class_146677cb0::vf0(uint32_t a2)
{
    ((struct class_14668bb60 *)((struct class_14668bb60 *)this))->ctor();
    if (a2 != 0) {
        sub_1403c92a0(this);
    }
    return this;
}

void sub_1403c92a0(struct class_146677cb0 *a1)
{
    sub_144ea30b0(232, ((struct class_1466768c0 *)(a1))); return;
}

void class_14668bb60::ctor()
{
    void *v1;

    this->vt = ((struct class_14668bb60_vtbl *)((void *)&g_14668bb60));
    this->vf1();
    v1 = ((char *)((void *)this)) + 160;
    sub_144e2aa90(((char *)((void *)this)) + 200);
    sub_144e2aa90(((char *)((void *)this)) + 192);
    sub_144e2aa90(((char *)((void *)this)) + 184);
    sub_144e2aa90(((char *)((void *)this)) + 176);
    sub_144e29fd0(((struct s_1405283a0_0 *)(v1)));
    sub_1403c9340(((struct s_140014650_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}

uint64_t class_14668bb60::vf1()
{
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->vf1();
    return sub_14523fb80(((struct s_140014650_0 *)(((char *)((void *)this)) + 64)));
}

void sub_1403c9340(struct s_1403c9340_0 *a1)
{
    struct s_1403c9340_32 *v1;
    uint64_t v2, v3, v4;
    struct s_1403c9340_33 *v5;
    struct s_1403c9340_34 *v6;
    uint32_t v7, v8;

    sub_14523fb80(a1);
    v1 = (struct s_1403c9340_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0x134_32 = 0;
        v2 = v1->f0x138_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x130_32 = 0;
        v1->f0x138_64 = 0;
        v1->f0x124_32 = 0;
        v3 = v1->f0x128_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1->f0x120_32 = 0;
        v1->f0x128_64 = 0;
        sub_1403c9430(((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 48)));
        v1->f0x24_32 = 0;
        v4 = v1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    v5 = (struct s_1403c9340_33 *)a1->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1403c9340_34 *)v5->f0x18_64;
    v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    if (v7 == 1) {
        VCALL(v5, 0)(v5, 1);
    }
    if (v6 != NULL) {
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1); return;
        }
    }
    return;
}
