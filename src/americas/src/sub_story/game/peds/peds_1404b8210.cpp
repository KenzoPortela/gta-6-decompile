#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b8210.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_1450e6630.h"

struct class_146677fc0 *class_146677fc0::vf0(uint32_t a2)
{
    struct s_1404b8210_32 *v1;
    uint32_t v2;

    v1 = (struct s_1404b8210_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14668b920 *)((struct class_14668b920 *)this))->ctor();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_1404b8260();
    }
    return this;
}

void class_14668b4c0::sub_1404b8260()
{
    sub_144ea30b0(216, ((struct class_1466768c0 *)(this))); return;
}

void class_14668b920::ctor()
{
    uint64_t v1, v2, v4;
    struct s_1404b8270_32 *v3;
    struct s_1404b8270_33 *v5;
    uint32_t v6;

    this->vt = ((struct class_14668b920_vtbl *)((void *)&g_14668b920));
    this->vf1();
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 167) & 0xfffffffffffffff0);
    }
    v2 = this->f0x90_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 119) & 0xfffffffffffffff0);
    }
    v3 = (struct s_1404b8270_32 *)this->f0x60_64;
    if (v3 != NULL) {
        sub_144e2aa90(((char *)((void *)v3)) + 16);
        v3->f0x4_32 = 0;
        v4 = v3->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    }
    v5 = (struct s_1404b8270_33 *)this->f0x58_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    sub_144e2aa90(((char *)((void *)this)) + 80);
    sub_144e2aa90(((char *)((void *)this)) + 72);
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_14668b920::vf1()
{
    sub_1450e6650(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}
