#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14435f2a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/scene/scene_140529ca0.h"
#include "americas/src/sub_story/game/task/ai_140bc6fb0.h"
#include "americas/src/sub_story/game/scene/scene_141b39760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e2240 *class_1465e2240::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1465e2240::vf1(uint32_t a2, uint32_t a3)
{
    this->f0x1c_32 = a2;
    this->f0x18_32 = a3;
    return;
}

struct s_14435f2e0_1 *class_1465e2240__vf6(uint64_t a1, struct s_14435f2e0_1 *a2)
{
    a2->f0x0_32 = 2;
    a2->f0x4_64 = 0x3f40000000000000;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    return a2;
}

int8_t class_1465e2240::vf8(void *a2, struct s_140077fc0_33 *a3)
{
    uint64_t v1;

    v1 = sub_140529ca0(((struct s_1403315c0_33 *)(this)));
    if ((uint8_t)v1 == 0) {
        this->sub_140bc6fb0(a2, 1.0f, 0, a3->f0x1c_8);
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

void sub_14435f360(struct s_14435f360_0 *a1, void *a2, float a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = as_u32(a3);
    return;
}

void class_1465e2240::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465e2240_vtbl *)((void *)&g_1465e2240));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
