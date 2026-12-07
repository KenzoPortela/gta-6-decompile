#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1415173a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415175b0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_1415173a0(struct class_146523ca0 *a1)
{
    struct s_1415173a0_32 *v1;
    uint32_t v2, v6;
    struct s_141517440_0 *v3;
    uint128_t v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1415173a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        v3 = (struct s_141517440_0 *)a1->f0x488_64;
        local_48 = *(uint128_t *)((void *)v1 + 112);
        sub_1415174e0(&local_48, v2, v3, &local_28);
        sub_141517440(a1->f0x488_64, &local_38);
        v4 = local_38;
        v5 = local_28;
        v6 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xc1200000c1200000, 0xc1200000c1200000)), v5) & v_fcmp_ole32x4(v5, v_fadd32x4(v4, u128(0x4120000041200000, 0x4120000041200000))));
        if ((~(uint8_t)v6 & 7) != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_141517440(struct s_141517440_0 *a1, struct s_1417b1710_2 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141517440_32 *v3;
    uint128_t local_18;

    v1 = a1->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 48);
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 48);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        local_18 = *(uint128_t *)((void *)a1 + 96);
        sub_1417b1710(v1, a1->f0x330_64, a2, &local_18);
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 48);
    return;
}

void sub_1415174e0(void *a1, uint32_t a2, struct s_1415174e0_2 *a3, void *a4)
{
    struct s_1415174e0_32 *v1;
    uint128_t v2, v3, v4;
    uint128_t local_98;
    uint8_t local_88[64];

    local_98 = *(uint128_t *)a1;
    sub_144dc3790(&local_98, a4);
    if ((uint8_t)sub_1415175b0(a2, a3) != 0) {
        v1 = (struct s_1415174e0_32 *)sub_1450ed6c0(a2);
        if (v1 != NULL) {
            v2 = v1->f0x50_32;
            v3 = v1->f0x54_32;
            v4 = v1->f0x58_32;
            sub_1417b17d0(a3->f0x328_32, a3->f0x330_64, local_88);
            *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)local_88, *(uint128_u *)&local_88[48])));
        }
    }
    return;
}
