#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f23980.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_14093dd60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

void sub_140f23980(void)
{
    uint128_t v1, v2;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)&g_149e2abd1 == 1) {
        v1 = *(uint32_u *)&g_149e2a960;
        v2 = *(uint128_t *)&g_149e2a920;
        if (*(uint8_t *)&g_149e2a830 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a820, &local_b8);
        } else {
            local_38 = v2;
            sub_140f23cf0(&g_149e2a820, &local_38, v1);
        }
        if (*(uint8_t *)&g_149e2a848 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a838, &local_b8);
        } else {
            local_48 = v2;
            sub_140f23cf0(&g_149e2a838, &local_48, v1);
        }
        if (*(uint8_t *)&g_149e2a860 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a850, &local_b8);
        } else {
            local_58 = v2;
            sub_140f23cf0(&g_149e2a850, &local_58, v1);
        }
        if (*(uint8_t *)&g_149e2a878 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a868, &local_b8);
        } else {
            local_68 = v2;
            sub_140f23cf0(&g_149e2a868, &local_68, v1);
        }
        if (*(uint8_t *)&g_149e2a890 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a880, &local_b8);
        } else {
            local_78 = v2;
            sub_140f23cf0(&g_149e2a880, &local_78, v1);
        }
        if (*(uint8_t *)&g_149e2a8a8 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a898, &local_b8);
        } else {
            local_88 = v2;
            sub_140f23cf0(&g_149e2a898, &local_88, v1);
        }
        if (*(uint8_t *)&g_149e2a8c0 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a8b0, &local_b8);
        } else {
            local_98 = v2;
            sub_140f23cf0(&g_149e2a8b0, &local_98, v1);
        }
        if (*(uint8_t *)&g_149e2a8d8 == 0) {
            local_b8 = v2;
            sub_140f23e10(&g_149e2a8c8, &local_b8);
        } else {
            local_a8 = v2;
            sub_140f23cf0(&g_149e2a8c8, &local_a8, v1);
        }
    } else {
        if (*(uint8_t *)&g_149e2a830 == 1) {
            sub_140f23dc0(&g_149e2a820);
        }
        if (*(uint8_t *)&g_149e2a848 == 1) {
            sub_140f23dc0(&g_149e2a838);
        }
        if (*(uint8_t *)&g_149e2a860 == 1) {
            sub_140f23dc0(&g_149e2a850);
        }
        if (*(uint8_t *)&g_149e2a878 == 1) {
            sub_140f23dc0(&g_149e2a868);
        }
        if (*(uint8_t *)&g_149e2a890 == 1) {
            sub_140f23dc0(&g_149e2a880);
        }
        if (*(uint8_t *)&g_149e2a8a8 == 1) {
            sub_140f23dc0(&g_149e2a898);
        }
        if (*(uint8_t *)&g_149e2a8c0 == 1) {
            sub_140f23dc0(&g_149e2a8b0);
        }
        if (*(uint8_t *)&g_149e2a8d8 == 1) {
            sub_140f23dc0(&g_149e2a8c8); return;
        }
    }
    return;
}

void sub_140f23cf0(struct s_140f23cf0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    struct s_140f23cf0_32 *v6;

    v1 = *(uint128_t *)a2;
    if (sub_144da31b0(a1) == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v_fsub32x4(v1, *(uint128_u *)(v2 + 1984));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = (struct s_140f23cf0_32 *)sub_144da31b0(a1);
    if (!(1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) || !(as_f32((uint32_t)a3) > 6.0f)) {
        sub_1409519a0(v6, 1, 0x7585d45d); return;
    }
    VCALL(v6, 3)(v6, 0x4ddbfbfa, a3); return;
}

void sub_140f23dc0(struct s_140f23dc0_0 *a1)
{
    struct s_1404a7ed0_0 *v1;
    struct s_1409519a0_0 *v2;

    v1 = (struct s_1404a7ed0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(a1);
    if (v2 != NULL) {
        sub_1409519a0(v2, 0, 0x7585d45d);
    }
    a1->f0x10_8 = 0;
    return;
}

void sub_140f23e10(struct s_140f23e10_0 *a1, void *a2)
{
    struct s_140f23e10_32 *v1, *v4;
    uint64_t v2, v3;
    uint128_t local_28;

    if (a1->f0x8_64 == 0) {
        v1 = (struct s_140f23e10_32 *)sub_140221da0();
        a1->f0x8_64 = (uint64_t)v1;
        if (v1 != NULL) {
            sub_140222100(v1, 0, 20.0f, 0, 500);
            v2 = a1->f0x8_64 + 3031;
            *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
            v3 = a1->f0x8_64 + 3031;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
            v4 = (struct s_140f23e10_32 *)a1->f0x8_64;
            v4->f0xbd5_8 = 2;
            local_28 = *(uint128_t *)a2;
            sub_1451c5ee0(v4, &local_28);
            sub_1404a7ee0(a1->f0x8_64);
            a1->f0x10_8 = 1;
        }
    }
    return;
}
