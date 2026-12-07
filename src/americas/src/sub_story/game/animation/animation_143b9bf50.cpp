#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143b9bf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/animation/animation_143b9bf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

struct class_146530980 *class_146530980::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t class_146530980__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x74bc68ed) | (a2 == 0xadb460e3);
}

void *class_146530980__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xadb460e3;
    return a2;
}

float class_146530980::vf4(struct s_1404d4da0_38 *a2)
{
    struct s_143b9bfb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4, v5;

    v1 = (struct s_143b9bfb0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else if (sub_144db7b80(v1->f0x9c_32) == 0) {
            v2 = 0;
        } else {
            v4 = VCALL(v3, 4)(v3, a2);
            v5 = sub_142b83dc0(((struct s_1400016d0_33 *)(a2->f0x18_64)), v4);
            v2 = as_u32(f32_max_x86(as_f32((uint32_t)v5), 0.0f));
        }
    }
    return as_f32(v2);
}

void class_146530980::dtor()
{
    void *v1;

    this->vt = ((struct class_146530980_vtbl *)((void *)&g_146530980));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x8_64 = 0;
    }
    return;
}
