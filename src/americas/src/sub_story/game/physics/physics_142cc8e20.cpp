#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142cc8e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_142cc8db0.h"
#include "americas/src/sub_story/game/peds/peds_143029f30.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_143450640.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

__regs_t class_146364600::vf19(struct s_14055b390_1 *a2)
{
    uint128_t xmm0;
    void *v1, *v6, *v7;
    uint32_t v2, v4, v5, v8;
    struct s_142cc8e20_32 *v3;
    uint64_t v9;
    uint128_t v10, v12, v14;
    float v11, v13;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return __regs(  v4,   xmm0);
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return __regs(  v4,   xmm0);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return __regs(  v4,   xmm0);
    }
    v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v8 = *(uint32_u *)(((char *)(v7)) + 156);
    v1 = (void *)sub_144da10f0(v8);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (void *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(((char *)(v1)) + 1616))), 366);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (this->f0xc_8 != 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_14343b1c0)(v1, this->f0x8_32, 0,   &v9,   &xmm0);
    } else {
        ((void (*)(FD_ANYARGS))sub_143450640)(v8,   &xmm0);
        ((int32_t (*)(FD_ANYARGS))sub_1434405a0)(v1,   &v9);
    }
    if (this->f0x10_32 != 0) {
        v10 = sub_143029f30(((struct s_1400016d0_33 *)(v7)));
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v12 = fmodf(v11 + as_f32((uint32_t)v10), 6.2831855f);
        v13 = as_f32((uint32_t)v12) - v11;
        v14 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v12, as_u32(v13), 0, 32));
        return __tailcall(sub_143440580(((struct class_146405e60 *)(v1)), v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v10)), v10, v14), v14), this->f0x10_32));
    }
    return __regs(  v9,   xmm0);
}
