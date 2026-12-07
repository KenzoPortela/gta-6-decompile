#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab4aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140d25bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2030.h"
#include "americas/src/sub_story/game/frontend/frontend_14203f890.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14648d780 *class_14648d780::ctor(uint32_t a2, void *a3, struct s_1404e9720_34 *a4)
{
    uint32_t v1;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_14648d780_vtbl *)((void *)&g_14648d780));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)), a4);
    this->f0x9f_8 = 0;
    this->f0x70_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    *(v256_u *)(((char *)((void *)this)) + 119) = v256(0, 0, 0, 0);
    this->f0x94_64 = 0;
    this->f0xa0_32 = a2;
    sub_1419b2030(((struct s_1419b2030_0 *)(((char *)((void *)this)) + 168)));
    this->f0xf0_64 = (uint64_t)a3;
    *(v256_u *)(((char *)((void *)this)) + 280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x148_32 = 0;
    }
    this->f0x14c_16 = 0;
    this->f0x150_64 = 0xffffffff00000000;
    this->f0x158_32 = 0x1ffff;
    v1 = *(uint32_u *)&g_148efd9b0 + 1;
    *(uint32_u *)&g_148efd9b0 = v1;
    this->f0x15c_32 = v1;
    *(uint64_u *)(((char *)((void *)this)) + 352) = 0x100000001;
    *(uint64_u *)(((char *)((void *)this)) + 360) = 0x100000001;
    this->f0x170_32 = 0;
    sub_14203f890(this, 1);
    return this;
}
