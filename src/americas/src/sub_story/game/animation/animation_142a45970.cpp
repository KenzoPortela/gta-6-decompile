#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a45970.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t sub_142a45970(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781e4 : 0;
}

uint64_t sub_142a45990(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781e0 : 0;
}

struct class_1463157b0 *sub_142a459b0(void)
{
    struct class_1463157b0 *v1;

    v1 = (struct class_1463157b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463157b0_vtbl *)((void *)&g_1463157b0));
        v1->f0x8_64 = (uint64_t)&g_1463157d0;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_142a459f0(uint64_t a1, struct class_1463157b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463157b0_vtbl *)((void *)&g_1463157b0));
        a2->f0x8_64 = (uint64_t)&g_1463157d0;
        a2->f0x10_64 = 0;
    }
    return;
}

void *class_1463157d0::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1463157b0;
    this->vt = ((struct class_1463157d0_vtbl *)((void *)&g_1463157d0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    return v1;
}

uint64_t class_1463157d0::vf4(void *a2)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = this->f0x8_64;
    local_10 = v1;
    if (v1 == 0) {
        *(uint8_t *)a2 = 0;
        return v1;
    }
    sub_144dac8f0(a2, &local_10, 1024);
    return sub_1454f9210(a2);
}

struct class_1463157b0 *class_1463157b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463157b0_vtbl *)((void *)&g_1463157b0));
    this->f0x8_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1463157b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146972e20));
}

uint64_t sub_142a45b00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781dc : 0;
}
