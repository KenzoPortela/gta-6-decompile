#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140865940.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/physics/physics_1448b5c80.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct class_146678840 *class_146678840::vf0(uint32_t a2)
{
    ((struct class_14668bc00 *)((struct class_14668bc00 *)this))->ctor();
    if (a2 != 0) {
        sub_140865970(this);
    }
    return this;
}

void sub_140865970(struct class_146678840 *a1)
{
    sub_144ea30b0(240, ((struct class_1466768c0 *)(a1))); return;
}

void class_14668bc00::ctor()
{
    void *v1;
    struct s_140865980_32 *v2;
    uint32_t v3;

    this->vt = ((struct class_14668bc00_vtbl *)((void *)&g_14668bc00));
    this->vf1();
    v1 = ((char *)((void *)this)) + 72;
    sub_144e2aa90(((char *)((void *)this)) + 208);
    sub_144e2aa90(((char *)((void *)this)) + 200);
    sub_144e2aa90(((char *)((void *)this)) + 192);
    sub_144e2aa90(((char *)((void *)this)) + 184);
    sub_144e2aa90(((char *)((void *)this)) + 176);
    sub_144e2aa90(((char *)((void *)this)) + 168);
    sub_144e2aa90(((char *)((void *)this)) + 160);
    sub_144e2aa90(((char *)((void *)this)) + 152);
    sub_144e2aa90(((char *)((void *)this)) + 144);
    sub_144e2aa90(((char *)((void *)this)) + 136);
    sub_144e2aa90(((char *)((void *)this)) + 128);
    sub_144e2aa90(((char *)((void *)this)) + 120);
    sub_144e2aa90(((char *)((void *)this)) + 112);
    sub_144e2aa90(((char *)((void *)this)) + 104);
    sub_144e2aa90(((char *)((void *)this)) + 96);
    sub_144e2aa90(((char *)((void *)this)) + 88);
    sub_144e29fd0(((struct s_1405283a0_0 *)(v1)));
    v2 = (struct s_140865980_32 *)this->f0x40_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor(); return;
}

void class_14668bc00::vf1()
{
    sub_140865aa0(this);
    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->vf1(); return;
}

void sub_140865aa0(struct class_14668bc00 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[64];

    local_80 = (uint64_t)sub_1448b5c80;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), a1, 0, &local_80, 8);
    *(ptr_u *)&local_78[24] = (void *)sub_1403b4dc0;
    v1 = *(uint128_u *)local_78;
    v2 = *(uint64_u *)&local_78[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_78[16];
    *(uint64_u *)&local_58[24] = v2;
    *(uint128_u *)local_58 = v1;
    *(v256_u *)&local_58[32] = *(v256_u *)(a1->f0x38_64 + 80);
    sub_140878bb0(((struct class_14667eea0 *)(a1->f0x40_64)), 0, local_58);
    return;
}
