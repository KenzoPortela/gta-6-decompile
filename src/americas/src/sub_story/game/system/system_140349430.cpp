#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140349430.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140349590.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146675620 *class_146675620::vf0(uint32_t a2)
{
    sub_140349470(((struct class_146676c40 *)(this)));
    if (a2 != 0) {
        sub_140349460(this);
    }
    return this;
}

void sub_140349460(struct class_146675620 *a1)
{
    sub_144ea30b0(136, ((struct class_1466768c0 *)(a1))); return;
}

void sub_140349470(struct class_146676c40 *a1)
{
    ((struct class_146676c40 *)(a1))->vf1();
    ((struct class_146676c40 *)(a1))->ctor(); return;
}

void class_146676c40::ctor()
{
    struct s_140349490_32 *v1;
    uint32_t v2, v4;
    struct s_140349490_33 *v3;

    this->vt = ((struct class_146676c40_vtbl *)((void *)&g_146676c40));
    this->vf1();
    v1 = (struct s_140349490_32 *)this->f0x78_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_140349490_33 *)this->f0x70_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_146676c40::vf1()
{
    struct s_140349590_0 *v1;
    struct s_144ea36f0_0 *v2;
    struct s_140349500_32 *v3;
    uint32_t v4;
    struct s_144ea36f0_0 *v5;

    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1();
    v1 = (struct s_140349590_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_140349590(v1);
        sub_144ea36f0(((struct s_14074e080_0 *)(this->f0x58_64)));
        this->f0x58_64 = 0;
    }
    v2 = (struct s_144ea36f0_0 *)this->f0x60_64;
    if (v2 != NULL) {
        sub_144ea36f0(v2);
        this->f0x60_64 = 0;
    }
    v3 = (struct s_140349500_32 *)this->f0x70_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
        this->f0x70_64 = 0;
    }
    v5 = (struct s_144ea36f0_0 *)this->f0x48_64;
    if (v5 != NULL) {
        sub_144ea36f0(v5);
        this->f0x48_64 = 0;
    }
    return;
}
