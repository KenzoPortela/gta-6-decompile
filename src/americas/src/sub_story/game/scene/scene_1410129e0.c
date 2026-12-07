#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410129e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140c12350.h"
#include "americas/src/sub_story/game/task/ai_142670330.h"

int32_t sub_1410129e0(struct s_1410129e0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1410129e0_32 *v1;
    uint128_t v2;
    struct s_141012a60_0 *v3;
    void *v4;
    uint64_t v5;
    uint32_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1410129e0_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = *(uint128_t *)a2;
    v3 = (struct s_141012a60_0 *)v1->f0x90_64;
    v4 = (void *)v3 + ((uint32_t)v1->f0x98_16 << 6);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        local_38 = v2;
        v5 = sub_1426703b0(v3, v4, &local_38, a1);
    } else {
        local_28 = v2;
        v5 = sub_141012a60(v3, v4, &local_28);
    }
    if (__builtin_expect(!!(v5 == (uint64_t)v4), 1)) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)((v5 - (uint64_t)v3) >> 6);
    }
    return v6;
}

void *sub_141012a60(struct s_141012a60_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    bool v15;

    if (a1 == a2) {
        return (void *)a1;
    }
    v1 = (void *)a1 + 64;
    if (v1 == a2) {
        return (void *)a1;
    }
    v2 = a1->f0x1c_32;
    v3 = *(uint128_t *)a3;
    v4 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 32), *(uint128_u *)a1, 3, 0, 7, 4);
    v5 = v_fsub32x4(v3, v_shuffle32x4(v_shuffle32x4(v4, v4, 2, 0, 6, 7), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    do {
        v9 = *(uint32_u *)(v1 + 28);
        v10 = v_shuffle32x4(*(uint128_t *)(v1 + 32), *(uint128_u *)v1, 3, 0, 7, 4);
        v11 = v_fsub32x4(v3, v_shuffle32x4(v_shuffle32x4(v10, v10, 2, 0, 6, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 4, 1, 5));
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = (v_fcmp_uge32x4(v14, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (v15) {
            v8 = v14;
        }
        a1 = v15 ? (struct s_141012a60_0 *)v1 : a1;
        v1 = v1 + 64;
    } while (v1 != a2);
    return (void *)a1;
}
