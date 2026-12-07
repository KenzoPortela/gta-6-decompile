#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_145907b30(struct class_146522430 *a1, uint128_t a2, uint32_t a3)
{
    uint64_t rbx;
    struct s_145907b30_32 *v1;
    uint32_t v2, v5, v11, v12;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v15, v16;
    struct s_145907b30_33 *v10;
    void *v13, *v14;
    struct s_144e40a00_0 *v17;
    uint128_t local_78;

    v1 = (struct s_145907b30_32 *)a1->f0x828_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = sub_144e63d10(v1->f0x9c_32);
    if (v3 == 0) {
        return v2;
    }
    v4 = *(uint128_t *)(v3 + 2096);
    v5 = a3 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = 0;
        v7 = v_fsub32x4(v6, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return (rbx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 25.0f);
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a3 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        v6 = 0;
        v7 = v_fsub32x4(v6, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return (rbx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 25.0f);
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v11 >> 17) & 0x3ff) != a3 >> 22) {
        v6 = 0;
        v7 = v_fsub32x4(v6, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return (rbx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 25.0f);
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        v6 = 0;
        v7 = v_fsub32x4(v6, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return (rbx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 25.0f);
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL) {
        v6 = 0;
        v7 = v_fsub32x4(v6, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return (rbx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 25.0f);
    }
    v14 = v13 + v5 * v10->f0x8_32;
    if (*(uint8_t *)(v14 + 48) == 2) {
        v15 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            if ((uint8_t)sub_141c22070(a2, v1) == 0) {
                return v2;
            }
            if ((*(uint8_t *)(sub_144e63d10(*(uint32_u *)(a1->f0x828_64 + 156)) + 564) & 0x40) != 0) {
                return v2;
            }
        }
    }
    v17 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v14 + 156));
    if (v17 == NULL) {
        v6 = 0;
    } else {
        sub_144e40a00(v17, &local_78);
        v6 = local_78;
    }
    v7 = v_fsub32x4(v6, v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return (rbx & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 25.0f);
}
