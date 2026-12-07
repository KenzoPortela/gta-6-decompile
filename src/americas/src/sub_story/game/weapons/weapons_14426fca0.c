#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426fca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/scene/scene_144265dc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t sub_14426fca0(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v8, v11, v12;
    struct s_14426fca0_33 *v2;
    int32_t v3, v5;
    uint64_t v4, v6, v9;
    struct s_14426fca0_34 *v7;
    struct s_14426fca0_35 *v10;
    void *v13;
    uint128_t v14, v15, v16, v17, v18;

    v1 = *(uint32_u *)(sub_14520d610() + 156);
    v2 = (struct s_14426fca0_33 *)sub_144da10f0(v1);
    if ((v2->f0x191_8 & 0x20) != 0) {
        v3 = v2->f0x188_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 290) << 16 == 0xd0000) goto L_14426fd2f;
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if ((v2->f0x3c1_8 & 0x20) == 0) {
        return 0;
    }
    v5 = v2->f0x3b8_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v2 + (v6 << 2) + 850) << 16 != 0xd0000) {
        v6 = v6 + 1;
        if ((uint64_t)v5 == v6) {
            return 0;
        }
    }
L_14426fd2f:
    v7 = (struct s_14426fca0_34 *)sub_145203960(v2->f0x650_64, v2->f0x660_64, 13, 1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x198_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22 || (v12 = v10->f0x30_32, (v11 & v12) != v12)) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = *(uint128_t *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 80);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
    return 1;
}
