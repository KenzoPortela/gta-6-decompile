#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140d39250.h"
#include "americas/src/sub_story/game/scene/scene_142450480.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"

void sub_14025c690(struct s_14025c690_0 *a1, struct s_14025c690_1 *a2)
{
    struct s_14025c690_32 *v1;
    uint8_t v2;
    void *v3, *v8, *v10;
    uint32_t v4, v6, v7, v9;
    struct s_14025c690_33 *v5;
    struct s_144dece10_1 *v11;
    uint128_t v12;
    uint128_t local_98;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14025c690_32 *)a1->f0x40_64;
    a2->f0x20_32 = v1->f0x0_32;
    if ((v1->f0x65_8 & 1) != 0) {
        v2 = 0;
    } else {
        v2 = 0.0f != *(float_u *)(g_149e56ec4 + ((uint64_t)*(uint8_t *)&g_149e56ed0 << 2));
    }
    a2->f0x2d_8 = v2;
    a2->f0x28_32 = a1->f0x100_32;
    a2->f0x2c_8 = 1;
    sub_144e3af40((void *)a2 + 36);
    v3 = (void *)a2 + 16;
    *(uint128_t *)v3 = 0;
    v4 = a1->f0x90_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0) {
            if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    local_58 = *(uint128_t *)(v8 + v6 * v5->f0x8_32 + 112);
                    sub_144dc3790(&local_58, &local_98);
                    *(uint128_t *)a2 = local_98;
                    a2->f0x2e_8 = 1;
                }
            }
        }
    }
    if (!(a2->f0x28_f32 > 0.0f)) {
        return;
    }
    v9 = f32_to_i64_trunc(a1->f0xb8_f32);
    if (v9 >= v1->f0x70_16) {
        return;
    }
    v10 = (void *)(((uint64_t)v9 << 7) + v1->f0x68_64);
    local_98 = 0;
    local_7c = 0xffffffff;
    sub_1424505d0(a1->f0x48_64, v10, local_38, &local_98, &local_7c);
    if (local_7c == -1) {
        v11 = (struct s_144dece10_1 *)sub_140d39360(*(uint64_u *)(v10 + 64));
        if (v11 == NULL) {
            return;
        }
        sub_144dece10(local_78, v11);
        a2->f0x24_32 = *(uint32_u *)local_78;
        local_68 = *(uint128_t *)((void *)v11 + 112);
        sub_144dc3790(&local_68, local_78);
        v12 = *(uint128_t *)local_78;
    } else {
        local_48 = local_98;
        sub_144dece80(local_78, &local_48, 1);
        a2->f0x24_32 = *(uint32_u *)local_78;
        v12 = local_98;
    }
    *(uint128_t *)v3 = v12;
    return;
}
