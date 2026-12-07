#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448b5ec0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_1466783e0::vf1()
{
    sub_1448b5fb0(this, 0);
    sub_1448b6010(this, 0);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

struct s_1448afe00_1 *class_1466783e0::vf5(struct s_14005c400_0 *a2)
{
    struct s_1448afe00_1 *v1;

    v1 = (struct s_1448afe00_1 *)this->f0x40_64;
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1448afe00_1 *)(sub_1448afe00(a2, v1, ((char *)((void *)this)) + 80)));
}

void class_1466783e0::vf13()
{
    struct s_1447adaf0_2 *v1;
    struct s_1448b5f10_32 *v2;
    struct s_1448b5f10_33 *v3;
    struct s_1448b5f10_34 *v4;
    uint64_t v5, v8;
    struct s_1447adaf0_3 *v6;
    struct s_144e2ac90_0 *v7;
    uint8_t local_40[16];

    v1 = (struct s_1447adaf0_2 *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1448b5f10_32 *)this->f0x38_64;
    v3 = (struct s_1448b5f10_33 *)v2->f0x98_64;
    v4 = (struct s_1448b5f10_34 *)v3->f0x80_64;
    v5 = *(uint64_u *)(((char *)(sub_144e29fc0(v4))) + 24);
    v6 = (struct s_1447adaf0_3 *)class_146354540__vf1((struct class_146354540 *)v2);
    v7 = (struct s_144e2ac90_0 *)v3->f0xa8_64;
    if (v4 == NULL) {
        v8 = 0;
    } else {
        v8 = v4->f0x40_64;
    }
    *(uint64_u *)local_40 = v8;
    *(ptr_u *)&local_40[8] = v7;
    sub_1447adaf0(v7, ((char *)((void *)this)) + 80, v1, v6, v5, this->f0x48_64, ((uint64_t)(local_40)));
    return;
}

struct s_1448b5fb0_1 *sub_1448b5fb0(struct s_1448b5fb0_0 *a1, struct s_1448b5fb0_1 *a2)
{
    struct s_1448b5fb0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1448b5fb0_1 *)a1->f0x40_64;
    if (v1 == a2) {
        return v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_1448b5fb0_1 *)a1->f0x40_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x40_64 = (uint64_t)a2;
    return ((struct s_140202200_35 *)(VCALL(a1, 13)(a1, a2)));
}

struct s_1448b6010_1 *sub_1448b6010(struct s_1448b6010_0 *a1, struct s_1448b6010_1 *a2)
{
    struct s_1448b6010_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1448b6010_1 *)a1->f0x48_64;
    if (v1 == a2) {
        return v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
        v1 = (struct s_1448b6010_1 *)a1->f0x48_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x48_64 = (uint64_t)a2;
    return ((struct s_140004ce0_1 *)(VCALL(a1, 13)(a1, a2)));
}

void class_1466783e0::ctor_2()
{
    struct s_1448b6070_32 *v1;
    uint32_t v2, v4;
    struct s_1448b6070_33 *v3;

    this->vt = ((struct class_1466783e0_vtbl *)((void *)&g_1466783e0));
    this->vf1();
    sub_144e2aa90(((char *)((void *)this)) + 80);
    v1 = (struct s_1448b6070_32 *)this->f0x48_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1448b6070_33 *)this->f0x40_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
