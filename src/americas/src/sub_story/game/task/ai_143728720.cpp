#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143728720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_1464ed010 *sub_143728720(void)
{
    struct class_1464ed010 *v1;

    v1 = (struct class_1464ed010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ed010 *)(v1))->ctor();
    }
    return v1;
}

void sub_143728750(uint64_t a1, struct class_1464ed010 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ed010 *)(a2))->ctor(); return;
}

struct class_1464ed010 *class_1464ed010::ctor()
{
    this->vt = ((struct class_1464ed010_vtbl *)((void *)&g_1464ed010));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_1464ed010 *class_1464ed010::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1464ed010__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x91bfffd6) | (a2 == 0x9e201a36);
}

void *class_1464ed010__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9e201a36;
    return a2;
}

uint64_t class_1464ed010::vf4(struct s_1400704c0_1 *a2)
{
    struct class_146600350 *v1;
    uint8_t v2, v5;
    void *v3;
    uint64_t v4;

    v1 = (struct class_146600350 *)this->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, a2) == 0) {
            return 0;
        }
    }
    if (this->f0x14_32 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(this->f0x18_64 + ((uint64_t)v2 << 3));
        v4 = VCALL(v3, 4)(v3);
        if ((uint8_t)v4 != 0) {
            return v4;
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (this->f0x14_32 > v2);
    return v4;
}

struct class_14659e650 *class_1464ed010__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b8efe8));
}

void class_1464ed010::dtor()
{
    void *v1, *v5;
    uint32_t v2, v4;
    uint64_t v3, v6;

    this->vt = ((struct class_1464ed010_vtbl *)((void *)&g_1464ed010));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(this->f0x18_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x14_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    this->f0x14_32 = 0;
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
