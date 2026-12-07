#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a02610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_146355fc0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a02650_0 *v1;

    v1 = (struct s_141a02650_0 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141a02650(v1, this->f0x10_32);
}

int8_t sub_141a02650(struct s_141a02650_0 *a1, float a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141a02650_32 *v3;
    void *v6, *v7, *v14;
    struct s_144e40a00_0 *v8;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21;
    struct s_141a02650_33 *v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v7)) + 48) & 0x1f)) & 1) {
        v8 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(*(uint32_u *)(((char *)(v7)) + 156), 28);
        if (v8 != NULL) {
            sub_144e40a00(v8, &local_58);
            v9 = local_58;
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (!(*(float_u *)&g_149dc54c4 > as_f32((uint32_t)v12))) {
                v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                local_88 = *(uint128_t *)(v13->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v13->f0x8_32 + 112);
                sub_144dc3790(&local_88, &local_68);
                v14 = ((char *)((void *)a1)) + 64;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v14)), &local_78);
                v15 = v_fsub32x4(local_78, local_68);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = (uint128_t)as_u32(a2);
                v20 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v12), v9), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18) & v_fmul32x4(rsqrtps(v18), v15)), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}
