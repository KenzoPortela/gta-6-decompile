#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/task/ai_140c3e1c0.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

int32_t class_14640f810::vf20()
{
    uint64_t rbx;
    uint32_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x100000) {
        sub_140aa1750(this);
        sub_1408817c0(this, __noarg, __noarg, __noarg);
    }
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 == 0x100000);
    sub_144ecf9b0();
    return v2;
}

void sub_1408817c0(struct class_14640f810 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1408817c0_32 *v1;
    struct s_140c3e1c0_2 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v13, v15, v18;
    void *v10;
    struct s_1408817c0_33 *v11;
    uint32_t v12, v14;
    float v16, v17, v19;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[25];

    v1 = (struct s_1408817c0_32 *)a1->f0x10_64;
    v2 = (struct s_140c3e1c0_2 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v3)), *(uint128_u *)(((char *)((void *)a1)) + 1120));
        *(uint128_t *)local_68 = 0;
        *(uint64_u *)&local_68[16] = 0x3f00000000000000;
        *(uint8_t *)&local_68[24] = 2;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        local_78 = v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
        sub_1452444e0(local_68, &local_78);
        v10 = ((char *)((void *)a1)) + 1000;
        sub_144fb8210(((struct s_140030e40_0 *)(local_68)), &local_a8, 1);
        sub_140881a00(((struct class_146400d50 *)(v10)), ((uint64_t)(&local_a8)), 0x69a4afa, v2);
        v11 = (struct s_1408817c0_33 *)sub_144ecfea0(v2);
        v12 = v11->f0x10_32;
        local_88 = *(uint128_t *)v11;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v12, 0,   &v13);
        v14 = *(uint32_u *)&local_68[16];
        local_98 = *(uint128_t *)local_68;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v14, 0,   &v15);
        v16 = as_f32((uint32_t)v15) - as_f32((uint32_t)v13);
        v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v18 = fmodf(v17 + v16, 6.2831855f);
        v19 = as_f32((uint32_t)v18) - v17;
        local_a8 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v18, as_u32(v19), 0, 32));
        sub_140881a30(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)(&local_a8)));
        v1 = (struct s_1408817c0_32 *)a1->f0x10_64;
        a4 = __clobbered_r9;
    }
    sub_140881990(v1, 0x867e5059, 1, a4); return;
}

struct s_140264ac0_0 *sub_140881990(struct s_1452c44c0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint8_t local_1;

    if (a3 == 0) {
        return sub_1412f71d0(a1, a2);
    }
    local_1 = 1;
    return (struct s_140264ac0_0 *)sub_1408819c0(a1, a2, &local_1, (a4 & 0xffffffffffff0000) | 0x8000);
}

struct s_140264ac0_0 *sub_1408819c0(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3, uint16_t a4)
{
    struct s_140264ac0_0 *v1;

    v1 = (struct s_140264ac0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_14004d4a0_0 *)(sub_140264ac0(v1, a2, a3, a4)));
}

void sub_140881a00(struct s_140881a00_0 *a1, uint64_t a2, uint32_t a3, struct s_140c3e1c0_2 *a4)
{
    if (a1->f0x14_32 != 1) {
        sub_140c3e1c0(a1, a3, a4);
    }
    sub_1404ddea0(a1, a2); return;
}

void sub_140881a30(struct s_1452c44c0_0 *a1, uint64_t a2)
{
    struct s_14017c310_0 *v1;

    v1 = (struct s_14017c310_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14017c310(v1, 0x181ba68c, ((void *)(a2)), 0x8000); return;
}
