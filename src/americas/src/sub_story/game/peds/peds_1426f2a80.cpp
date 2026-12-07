#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426f2a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146221f30 *class_146221f30::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5;
    struct s_1426f2a80_35 *v2;
    uint32_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146221f30_vtbl *)((void *)&g_146221f30));
    this->f0xb8_32 = a2;
    this->f0xbc_32 = a3;
    this->f0xd0_32 = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xd4_32 = 0;
    }
    this->f0xd4_32 = *(uint32_u *)v1;
    this->f0xd8_32 = 2;
    this->f0xdc_16 = 0;
    this->f0xde_8 = 0;
    this->f0x10_32 = 82;
    if (a3 == 0x1ffff) {
        return this;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = a3 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (a3 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            local_48 = *(uint128_t *)(((char *)(v5)) + v3 * v2->f0x8_32 + 112);
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)(((char *)((void *)this)) + 192) = local_38;
        }
    }
    return this;
}
