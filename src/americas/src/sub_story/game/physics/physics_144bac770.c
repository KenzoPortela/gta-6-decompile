#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bac770.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1403e20d0.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_144bac770_16 *sub_144bac770(uint32_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v14;
    struct s_144bac770_16 *v2;
    int32_t v3;
    bool v4;
    struct s_144bac770_33 *v5;
    int64_t v6;
    struct s_144bac770_32 *v7;
    uint128_t v8, v10, v11, v12;
    struct s_144bac770_34 *v9;
    uint32_t v13;
    struct s_144bac770_38 *v15;
    struct s_144bac770_35 *v16;

    v1 = a5;
    v2 = *(ptr_u *)&g_14a95dd88;
    if (v2->f0x8_8 <= a2) {
        return v2;
    }
    sub_140004b40(&g_14a95c790);
    v3 = *(uint32_u *)&g_14a95cb80;
    if (v3 > 19) {
        return sub_144d9dab0(&g_14a95c790);
    }
    v4 = (uint8_t)sub_144ba9770((uint16_t)a1) == 0;
    if (v4) {
        if ((uint8_t)sub_144ba9780((uint16_t)a1) == 0) {
            return sub_144d9dab0(&g_14a95c790);
        }
        v5 = (struct s_144bac770_33 *)sub_144ba9800(a1);
        if (v5->f0x70_8 != 1) {
            return sub_144d9dab0(&g_14a95c790);
        }
        v6 = v5->f0x74_32;
    } else {
        v7 = (struct s_144bac770_32 *)sub_141ba4960(a1);
        if (v7->f0x360_64 == 0 || v7->f0x390_8 != 0) {
            return sub_144d9dab0(&g_14a95c790);
        }
        v6 = v7->f0x388_32;
    }
    if ((uint32_t)v6 != -1) {
        v8 = *(uint128_t *)a3;
        do {
            v9 = (struct s_144bac770_34 *)sub_144ba97c0(v6);
            v10 = v_fsub32x4(*(uint128_t *)((void *)v9 + 32), v8);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (0.00025f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                return sub_144d9dab0(&g_14a95c790);
            }
            v13 = v9->f0x10_32;
            v6 = v13;
        } while (v13 != -1);
    }
    *(uint32_u *)&g_14a95cb80 = v3 + 1;
    v14 = (int64_t)v3 * 48;
    *(uint8_t *)(g_14a95c7d4 + v14) = a2;
    *(uint128_t *)(g_14a95c7c0 + v14) = *(uint128_t *)a4;
    *(uint128_t *)(g_14a95c7e0 + v14) = *(uint128_t *)a3;
    *(uint8_t *)(g_14a95c7d5 + v14) = (uint8_t)sub_144bac990();
    *(uint64_u *)(g_14a95c7d8 + v14) = v1;
    if (v4) {
        if ((uint8_t)sub_144ba9780((uint16_t)a1) == 0) {
            return sub_144d9dab0(&g_14a95c790);
        }
        v15 = (struct s_144bac770_38 *)sub_144ba9800(a1);
        *(uint32_u *)(sub_144ba97c0((uint32_t)v3) + 16) = 0xffffffff;
        if (v15->f0x74_32 == -1) {
            v15->f0x74_32 = v3;
        } else {
            *(uint32_u *)(sub_144ba97c0(v15->f0x78_32) + 16) = v3;
        }
        v15->f0x78_32 = v3;
    } else {
        v16 = (struct s_144bac770_35 *)sub_141ba4960(a1);
        *(uint32_u *)(sub_144ba97c0((uint32_t)v3) + 16) = 0xffffffff;
        if (v16->f0x388_32 == -1) {
            v16->f0x388_32 = v3;
        } else {
            *(uint32_u *)(sub_144ba97c0(v16->f0x38c_32) + 16) = v3;
        }
        v16->f0x38c_32 = v3;
    }
    return sub_144d9dab0(&g_14a95c790);
}

int8_t sub_144bac990(void)
{
    return *(uint8_t *)&g_14a95c7b8;
}

uint64_t sub_144bac9a0(uint32_t a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v6;
    int32_t v2;
    bool v3;
    struct s_144bac9a0_32 *v4;
    uint64_t v5;
    struct s_144bac9a0_37 *v7;
    struct s_144bac9a0_34 *v8;

    v1 = a5;
    sub_140004b40(&g_14a95c790);
    v2 = *(uint32_u *)&g_14a95d090;
    if (v2 > 19) {
        return sub_144d9dab0(&g_14a95c790);
    }
    v3 = (uint8_t)sub_144ba9770((uint16_t)a1) == 0;
    if (v3) {
        if ((uint8_t)sub_144ba9780((uint16_t)a1) == 0) {
            return sub_144d9dab0(&g_14a95c790);
        }
        if (*(uint8_t *)(sub_144ba9800(a1) + 112) != 1) {
            return sub_144d9dab0(&g_14a95c790);
        }
    } else {
        v4 = (struct s_144bac9a0_32 *)sub_141ba4960(a1);
        if (v4->f0x360_64 == 0) {
            return sub_144d9dab0(&g_14a95c790);
        }
        if (v4->f0x390_8 != 0) {
            return sub_144d9dab0(&g_14a95c790);
        }
    }
    v5 = (int64_t)v2 << 6;
    *(uint32_u *)&g_14a95d090 = v2 + 1;
    v6 = (uint32_t)v2 | 0x80000000;
    *(uint128_t *)(g_14a95cbb0 + v5) = *(uint128_t *)a3;
    *(uint128_t *)(g_14a95cb90 + v5) = *(uint128_t *)a4;
    *(uint8_t *)(g_14a95cba4 + v5) = a2;
    *(uint32_u *)(g_14a95cbc0 + v5) = v1;
    if (v3) {
        if ((uint8_t)sub_144ba9780((uint16_t)a1) == 0) {
            return sub_144d9dab0(&g_14a95c790);
        }
        v7 = (struct s_144bac9a0_37 *)sub_144ba9800(a1);
        *(uint32_u *)(sub_144ba97c0(v6) + 16) = 0xffffffff;
        if (v7->f0x74_32 == -1) {
            v7->f0x74_32 = v6;
        } else {
            *(uint32_u *)(sub_144ba97c0(v7->f0x78_32) + 16) = v6;
        }
        v7->f0x78_32 = v6;
    } else {
        v8 = (struct s_144bac9a0_34 *)sub_141ba4960(a1);
        *(uint32_u *)(sub_144ba97c0(v6) + 16) = 0xffffffff;
        if (v8->f0x388_32 == -1) {
            v8->f0x388_32 = v6;
        } else {
            *(uint32_u *)(sub_144ba97c0(v8->f0x38c_32) + 16) = v6;
        }
        v8->f0x38c_32 = v6;
    }
    return sub_144d9dab0(&g_14a95c790);
}

void sub_144bacb20(uint8_t a1)
{
    *(uint8_t *)&g_14a95c7b8 = a1;
    return;
}
