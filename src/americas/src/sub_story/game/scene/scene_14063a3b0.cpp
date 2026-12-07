#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14063a3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14063a700.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/system/system_14063a980.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/scene/scene_145351310.h"
#include "americas/src/sub_story/game/peds/peds_14546b950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1456ce750.h"

struct class_146535930 *class_146535930::ctor(struct s_14063a460_1 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_146208640 *)((struct class_146208640 *)this))->ctor(a2);
    this->vt = ((struct class_146535930_vtbl *)((void *)&g_146535930));
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_64 = 0x3f800000bf800000;
    this->f0x1d8_32 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 5026;
    *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
    sub_145351310(this);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
    return this;
}

struct class_146208640 *class_146208640::ctor(struct s_14063a460_1 *a2)
{
    v256_t v1;
    void *v2, *v5;
    uint128_t v3, v4, v7, v8, v9, v11, v12;
    uint64_t v6, v10, v13;
    uint16_t v14;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->ctor();
    this->vt = ((struct class_146208640_vtbl *)((void *)&g_146208640));
    this->f0x1a0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 377) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 424) = *(uint128_t *)a2;
    this->f0x1b8_32 = 0;
    this->f0x1bc_8 = 18;
    this->f0x1bd_8 = this->f0x1bd_8 & 0xfe;
    this->f0x1be_16 = 0xffff;
    this->f0x155_8 = a2->f0x10_8;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v2 = ((char *)((void *)a2)) + 48;
    *(v256_u *)&local_b8[16] = *(v256_u *)v2;
    *(v256_u *)local_b8 = v1;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_14063a980(((struct s_14063a740_0 *)(this)), local_b8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 5026;
    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
    sub_14063a740(((struct s_14063a740_0 *)(this)), local_78);
    v7 = *(uint128_t *)&local_78[48];
    *(uint128_t *)local_b8 = *(uint128_t *)local_78;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v11 = v_shuffle32x4(0, *(uint128_u *)&local_78[32], 4, 5, 6, 3);
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(0, *(uint128_u *)&local_78[16], 4, 5, 6, 3);
    *(uint128_t *)&local_b8[32] = v11;
    sub_14506e3e0(((struct s_14002cd70_0 *)(this)), local_b8);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v6 = *(uint16_u *)v6 - 1;
    v12 = *(uint128_t *)v2;
    local_c8 = v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)(((char *)((void *)a2)) + 64), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    this->vf175(&local_c8);
    v13 = a2->f0x0_64 + 222;
    v14 = atomic_add16(v13, 1);
    return this;
}

void class_146208640::vf175(void *a2)
{
    uint128_t v1, v2, v3;
    struct s_1456ce750_0 *v4;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v2 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2)) & 7) == 0) {
        return;
    }
    v3 = (uint32_t)v2;
    local_18 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    sub_14063a700(((struct s_14002cd70_0 *)(this)), &local_18);
    if (this->f0x10_32 != 0) {
        sub_14546b950(((struct s_140ae7ce0_0 *)(this)), 0, 0);
    }
    v4 = (struct s_1456ce750_0 *)this->f0x170_64;
    if (v4 != NULL) {
        sub_1456ce750(v4); return;
    }
    return;
}
