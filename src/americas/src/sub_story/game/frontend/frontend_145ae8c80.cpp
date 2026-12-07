#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/frontend/frontend_143c736d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1a6e0.h"

void class_14653d3b0::sub_145ae8c80(struct class_1463ca1c0 *a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_143c736d0_1 *v4;
    struct s_144ef6160_0 *v5;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x10_64 == 0) {
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == this->f0x10_32) {
        return;
    }
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        this->f0x19f8_32 = v2;
        this->f0x19fc_32 = v2;
    }
    this->f0x14_32 = v1 + 1;
    v3 = ((char *)((void *)this)) + ((uint64_t)v1 << 3) + 24;
    *(uint64_u *)v3 = 0;
    sub_1454d6430(v3, a2);
    v4 = (struct s_143c736d0_1 *)sub_145ae8d30(((struct s_145a1a810_0 *)(((char *)((void *)this)) + 304)), a2->f0x10_64);
    if (sub_140f371e0(this->f0x19e4_32) != 0) {
        this->sub_143c736d0(v4); return;
    }
    v5 = (struct s_144ef6160_0 *)a2->f0x10_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_144ef6160(v5) != 0) {
            this->f0x1ac0_32 = 0;
        }
    }
    return;
}

uint64_t sub_145ae8d30(struct s_145ae8d30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x114_32;
    v2 = v1 + 1;
    a1->f0x114_32 = v2;
    return ((uint64_t)(((struct s_145ae8d60_0 * (*)(FD_ANYARGS))sub_145ae8d60)(((char *)((void *)a1)) + (uint64_t)v1 * 368 + 288, a2, v2)));
}

struct s_145ae8d60_0 *sub_145ae8d60(struct s_145ae8d60_0 *a1, uint64_t a2)
{
    sub_145a1a8c0(((struct s_145a1a8c0_0 *)(a1)));
    a1->f0xf0_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = 0;
    a1->f0x114_32 = 0x7f7fffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x148_32 = 0;
    }
    a1->f0x14c_16 = 0;
    a1->f0x160_32 = 0;
    a1->f0x150_64 = 0;
    a1->f0x157_64 = 0;
    sub_14163c490(((struct s_141639df0_0 *)(a1)), a2, 0, 0, 0);
    return a1;
}
