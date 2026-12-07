#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142111270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

struct s_142111270_16 *sub_142111270(struct s_142111270_0 *a1)
{
    uint64_t rdx;
    struct s_142111270_16 *v1, *v2;
    uint32_t v3, v4;

    v1 = (struct s_142111270_16 *)((fn_t)*(uint64_u *)&g_149e461a8)(&g_149e46190, rdx, *(uint64_u *)a1->f0x28_64);
    v2 = (struct s_142111270_16 *)a1->f0xd8_64;
    if (v2 == v1) {
        return v1;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v2 = (struct s_142111270_16 *)a1->f0xd8_64;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0xd8_64 = (uint64_t)v1;
    return v1;
}

void sub_1421112e0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1421112e0_32 *v1;

    v1 = (struct s_1421112e0_32 *)sub_144e28fc0(a1, a2, 31);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return;
}

uint64_t class_146676370__vf3(uint64_t a1, void *a2)
{
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10013);
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10014);
}

struct class_146676330 *class_146676330::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->f0x54_32 = 0;
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    ((struct class_146675860 *)((struct class_146675860 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

uint64_t sub_142111390(uint64_t a1, void *a2)
{
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10009);
}

struct s_1421113a0_16 *sub_1421113a0(struct s_1421113a0_0 *a1)
{
    uint64_t rdx;
    struct s_1421113a0_16 *v1, *v2;
    uint32_t v3, v4;

    v1 = (struct s_1421113a0_16 *)((fn_t)*(uint64_u *)&g_149e461a8)(&g_149e46190, rdx, *(uint64_u *)a1->f0x28_64);
    v2 = (struct s_1421113a0_16 *)a1->f0xd0_64;
    if (v2 == v1) {
        return v1;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v2 = (struct s_1421113a0_16 *)a1->f0xd0_64;
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0xd0_64 = (uint64_t)v1;
    return v1;
}
