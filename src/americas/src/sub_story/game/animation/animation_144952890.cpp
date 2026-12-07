#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144952890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_144952870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466988c0::vf4(struct class_1466988c0 *a2)
{
    struct s_144952890_33 *v1;
    uint32_t v2;
    v256_t v3, v4, v5;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1466988c0_vtbl *)((void *)&g_1466988c0));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v1 = (struct s_144952890_33 *)this->f0x20_64;
    a2->f0x20_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    *(v256_u *)(((char *)((void *)a2)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
    a2->f0x48_64 = this->f0x48_64;
    a2->f0x50_64 = this->f0x50_64;
    a2->f0x58_64 = this->f0x58_64;
    a2->f0x60_64 = this->f0x60_64;
    v3 = *(v256_u *)(((char *)((void *)this)) + 104);
    v4 = *(v256_u *)(((char *)((void *)this)) + 136);
    v5 = *(v256_u *)(((char *)((void *)this)) + 168);
    *(v256_u *)(((char *)((void *)a2)) + 196) = *(v256_u *)(((char *)((void *)this)) + 196);
    *(v256_u *)(((char *)((void *)a2)) + 168) = v5;
    *(v256_u *)(((char *)((void *)a2)) + 136) = v4;
    *(v256_u *)(((char *)((void *)a2)) + 104) = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0xe4_32 = 0;
    }
    a2->f0xe4_32 = this->f0xe4_32;
    return;
}
