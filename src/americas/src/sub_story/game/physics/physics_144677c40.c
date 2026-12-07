#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144677c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_144677c40(struct class_14665a9a0 *a1)
{
    uint64_t v1, v10;
    uint32_t v2, v4, v12;
    uint128_t v3, v5, v7, v8, v9, v13;
    float v6, v11;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144677d20(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    local_38 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_38, &local_28);
    v2 = a1->f0x128_32;
    v3 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1728), local_28);
    v4 = v2 & 0x40000;
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = *(float_u *)&g_149e44718;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = (uint128_t)as_u32(v6 * v6);
    if ((movemask32x4(v_fcmp_uge32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0))) | v4) != 0) {
        v10 = v4 != 0;
        v11 = *(float_u *)(g_149e4471c + (v10 << 2));
    } else {
        v12 = v2 | 0x40000;
        a1->f0x128_32 = v12;
        v11 = *(float_u *)&g_149e44720;
        v10 = v12;
    }
    v13 = (uint128_t)as_u32(v11 * v11);
    return (v_fcmp_uge32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_144677d20(uint32_t a1)
{
    struct s_144677d20_32 *v1;
    uint64_t v2;
    struct s_144677d20_33 *v3;
    uint32_t v4, v6, v7;
    struct s_144677d20_34 *v5;
    void *v8;
    struct s_144677d20_35 *v9;
    uint16_t v10;
    uint8_t local_38[48];

    v1 = (struct s_144677d20_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144677d20_33 *)v1->f0x11e8_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)local_38 = 0;
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_140e5da90((void *)v3 + 32, local_38) == 0 || v3->f0x287_8 != 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v3->f0x210_32;
    if (v4 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_144677d20_35 *)sub_144fbbe70(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
        if (v9 != NULL) {
            v10 = *(uint16_u *)(v9->f0x40_64 + 32);
            if (v10 <= 9) {
                v2 = (uint32_t)672 >> ((uint8_t)v10 & 0x1f);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
