#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b73e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_141643220.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d59f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/audio/audio_1440426d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"

void class_1461a2c90::dtor()
{
    uint64_t v1;
    struct s_1440426d0_0 *v2;

    this->vt = ((struct class_1461a2c90_vtbl *)((void *)&g_1461a2c90));
    this->f0x8_64 = (uint64_t)&g_1461a2e80;
    this->f0x10_64 = (uint64_t)&g_1461a2e90;
    this->f0x18_64 = (uint64_t)&g_1461a2ea0;
    this->f0x20_64 = (uint64_t)&g_1461a2eb0;
    this->f0x28_64 = (uint64_t)&g_1461a2ec0;
    this->f0x158_64 = (uint64_t)&g_1461a2ed0;
    sub_1422b74c0(((char *)((void *)this)) + 448);
    sub_140b85160(this, 0);
    sub_1422b74f0(((char *)((void *)this)) + 440);
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 384)))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)this + 368)))->dtor();
    v2 = (struct s_1440426d0_0 *)this->f0x168_64;
    if (v2 != NULL) {
        sub_1440426d0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    ((struct class_14630f060 *)((struct class_14630f060 *)this))->dtor(); return;
}

void sub_1422b74c0(void *a1)
{
    struct s_14503e5c0_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_14503e5c0(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1422b74f0(void *a1)
{
    struct s_1422b74f0_32 *v1;

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1416d60f0(((void *)(v1->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    *(uint64_u *)a1 = 0;
    return;
}
