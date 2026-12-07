#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdccc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634eda0 *sub_142cdccc0(void)
{
    struct class_14634eda0 *v1;

    v1 = (struct class_14634eda0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634eda0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142cdccf0(uint64_t a1, struct class_14634eda0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634eda0 *)(a2))->ctor(); return;
}

struct class_14634eda0 *class_14634eda0::ctor()
{
    this->vt = ((struct class_14634eda0_vtbl *)((void *)&g_14634eda0));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_14634eda0 *class_14634eda0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_14634eda0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xfaccf134) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xdf38b9ba) | (a2 == 0xcda8d738);
    }
    return v1;
}

void *class_14634eda0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfaccf134;
    return a2;
}

struct class_14659e650 *class_14634eda0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469f7f80));
}

uint64_t class_14634eda0::vf19(struct s_142cdcd90_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142cdce10)(((struct s_142cdce10_0 *)(a2->f0x108_64)), this->f0x8_32)));
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142cdce10)(((struct s_142cdce10_0 *)(a2->f0x108_64)), *(uint32_u *)(this->f0x10_64 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)(uint32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff)) << 2)))));
}

void sub_142cdce10(struct s_142cdce10_0 *a1, uint32_t a2)
{
    a1->f0x1268_32 = a2;
    return;
}

void class_14634eda0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14634eda0_vtbl *)((void *)&g_14634eda0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
