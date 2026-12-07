#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14571cf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_14109aba0.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_14553e950.h"

struct class_146674170 *class_146674170::deleting_dtor(uint32_t a2)
{
    struct s_14571cf20_32 *v1;

    sub_14571cf70(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_14571cf70(struct class_146674170 *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x508_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 1288);
    }
    a1->f0x508_64 = 0;
    ((struct class_1466736f0 *)((struct class_1466736f0 *)a1))->dtor(); return;
}

void class_1466736f0::dtor()
{
    struct class_1463c0040 *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1466736f0_vtbl *)((void *)&g_1466736f0));
    this->f0x100_64 = (uint64_t)&g_146673b90;
    this->f0x108_64 = (uint64_t)&g_146673bb0;
    v1 = (struct class_1463c0040 *)this->f0x4c8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1, &g_146673b90);
    }
    this->f0x4c8_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)this + 1184)))->ctor_15();
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)this + 816)))->dtor();
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 800)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 624)));
    if (this->f0x232_16 != 0) {
        v2 = this->f0x228_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x108_64 = (uint64_t)&g_146674690;
    v3 = (struct s_1450cb0e0_0 *)this->f0x118_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 280);
    }
    this->f0x118_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor(); return;
}
