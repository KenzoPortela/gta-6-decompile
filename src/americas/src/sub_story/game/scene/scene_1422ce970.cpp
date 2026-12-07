#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422ce970.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461a6c40__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ce9d0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461a6c40__vf2(uint64_t a1, void *a2)
{
    sub_1422ce9d0(a2);
    return a2;
}

void sub_1422ce9d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850438;
    return;
}

struct class_14659e650 *class_14619cc80__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146850408));
}

struct class_14619cc80 *sub_1422ce9f0(void)
{
    struct class_14619cc80 *v1;

    v1 = (struct class_14619cc80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619cc80 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422cea20(uint64_t a1, struct class_14619cc80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619cc80 *)(a2))->ctor(); return;
}

struct class_14619cc80 *class_14619cc80::ctor()
{
    this->vt = ((struct class_14619cc80_vtbl *)((void *)&g_14619cc80));
    this->f0x8_32 = 0;
    return this;
}

int8_t class_14619cc80__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422cead0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619cc80__vf2(uint64_t a1, void *a2)
{
    sub_1422cead0(a2);
    return a2;
}

int8_t class_14619cc80::vf7()
{
    struct s_1422ceab0_32 *v1;

    v1 = (struct s_1422ceab0_32 *)sub_140353470();
    return v1->f0x64_32 == this->f0x8_32;
}

void sub_1422cead0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146850418;
    return;
}
