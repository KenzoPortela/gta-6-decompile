#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a59e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140279b00.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5890.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146721db0 *class_146721db0::deleting_dtor(uint32_t a2)
{
    struct s_1458a59e0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd420));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146721db0::dtor()
{
    struct class_1465a20c0 *v1;
    uint32_t v2;
    struct s_1400cb560_0 *v3;

    this->vt = ((struct class_146721db0_vtbl *)((void *)&g_146721db0));
    v1 = (struct class_1465a20c0 *)this->f0x448_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        this->f0x448_64 = 0;
    }
    sub_1458a5aa0(this);
    v3 = (struct s_1400cb560_0 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_1400cb560(v3, 0.0);
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_1458a5aa0(struct class_146721db0 *a1)
{
    struct s_1458a5ae0_0 *v1;

    v1 = (struct s_1458a5ae0_0 *)a1->f0x438_64;
    if (v1 != NULL) {
        sub_1458a5ae0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        a1->f0x438_64 = 0;
    }
    return;
}

void sub_1458a5ae0(struct s_1458a5ae0_0 *a1)
{
    if (a1->f0x20_8 != 1) {
        return;
    }
    sub_141bb5890(a1);
    sub_1458a5b10(((struct s_1458a5b10_0 *)(a1))); return;
}

void sub_1458a5b10(struct s_1458a5b10_0 *a1)
{
    struct s_144e510e0_0 *v1;
    struct s_144e510e0_0 *v2;
    struct s_144e510e0_0 *v3;
    struct s_144e510e0_0 *v4;

    v1 = (struct s_144e510e0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        a1->f0x0_64 = 0;
    }
    v2 = (struct s_144e510e0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_144e510e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
        a1->f0x8_64 = 0;
    }
    v3 = (struct s_144e510e0_0 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_144e510e0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
        a1->f0x10_64 = 0;
    }
    v4 = (struct s_144e510e0_0 *)a1->f0x18_64;
    if (v4 != NULL) {
        sub_144e510e0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        a1->f0x18_64 = 0;
    }
    return;
}
