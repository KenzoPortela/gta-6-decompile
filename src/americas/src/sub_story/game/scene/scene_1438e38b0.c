#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e38b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_140577660.h"
#include "americas/src/sub_story/game/physics/physics_1424e2a50.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1438e38b0(struct s_1438e38b0_0 *a1, struct class_146510ac0 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v7, *v8, *v10, *v12, *v13, *v18, *v22;
    uint128_t v2, v4, v5, v6, v9, v11, v14, v15, v16, v17, v20, v21, v23, v24, v25, v26, v27, v28;
    struct s_1438e38b0_34 *v19;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)a5;
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v2);
    a1->f0x0_32 = v2;
    sub_140577660(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8));
    *(uint128_t *)((void *)a1 + 16) = local_168;
    a1->f0x94_8 = (uint8_t)sub_1402ca120(a2, __noarg);
    v3 = (void *)a2 + 112;
    v4 = *(uint128_t *)v3;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    a1->f0x90_32 = (uint32_t)sub_14018f650(a2, v_shuffle64x2(v6, v6, 1, 2));
    sub_144e40a00(sub_1450bb780(a2->f0x9c_32), &local_168);
    v7 = (void *)a1 + 32;
    *(uint128_t *)v7 = local_168;
    v8 = (void *)a1 + 48;
    *(uint128_t *)v8 = *(uint128_t *)a3;
    v9 = v_fsub32x4(*(uint128_t *)v7, v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)a4));
    *(uint128_t *)((void *)a1 + 64) = v9;
    v10 = (void *)a2 + 80;
    v11 = *(uint128_t *)v10;
    v12 = (void *)a2 + 96;
    local_68 = v11;
    local_78 = *(uint128_t *)v12;
    local_88 = v9;
    a1->f0x50_32 = (uint32_t)sub_1438e3bd0(&local_68, &local_78, &local_88);
    v13 = (void *)a2 + 64;
    v14 = *(uint128_t *)v13;
    local_a8 = *(uint128_t *)v10;
    local_98 = v14;
    local_b8 = v9;
    a1->f0x54_32 = (uint32_t)sub_1438e3c20(&local_98, &local_a8, &local_b8);
    v15 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
        v16 = (uint32_t)v15;
        v17 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)v10, v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)v13)));
        *(uint128_t *)((void *)a1 + 96) = v17;
    } else {
        sub_1438e3c70(&local_168, v13, a2);
        v18 = (void *)a1 + 96;
        *(uint128_t *)v18 = local_168;
        v17 = *(uint128_t *)v18;
    }
    v19 = (struct s_1438e38b0_34 *)sub_1450bb780(a2->f0x9c_32);
    v20 = *(uint128_t *)v3;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20), v17);
    sub_1400e2180(v19->f0x8_64, &local_168, &local_58);
    v22 = (void *)a1 + 112;
    *(uint128_t *)v22 = local_168;
    v23 = v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)a3);
    *(uint128_t *)v22 = v23;
    v24 = v_fsub32x4(v23, *(uint128_u *)a4);
    v25 = *(uint128_t *)v10;
    *(uint128_t *)v22 = v24;
    local_d8 = *(uint128_t *)v12;
    local_c8 = v25;
    local_e8 = v24;
    a1->f0x80_32 = (uint32_t)sub_1438e3bd0(&local_c8, &local_d8, &local_e8);
    v26 = *(uint128_t *)v12;
    local_108 = v24;
    local_f8 = v26;
    a1->f0x84_32 = (uint32_t)sub_1400e5640(&local_f8, &local_108);
    v27 = *(uint128_t *)v13;
    local_128 = *(uint128_t *)v10;
    local_118 = v27;
    local_138 = v24;
    a1->f0x88_32 = (uint32_t)sub_1438e3c20(&local_118, &local_128, &local_138);
    v28 = *(uint128_t *)v13;
    local_158 = v24;
    local_148 = v28;
    a1->f0x8c_32 = (uint32_t)sub_1438e3d10(&local_148, &local_158);
    return;
}

uint128_t sub_1438e3bd0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) ^ u128(0x8000000080000000, 0x8000000080000000);
}

uint128_t sub_1438e3c20(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return sub_1438e3d40(atan2f(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
}

void sub_1438e3c70(void *a1, void *a2, struct class_146510ac0 *a3)
{
    uint128_t v1, v3, v4, v5;
    void *v2;
    uint8_t local_38[16];

    v1 = *(uint32_u *)(a3->f0x20_64 + 52);
    v2 = a2 + 16;
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    if (a3->vt->vf21(a3)   != 0 && a3->f0x30_8 == 2) {
        if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(a3->f0x20_64 + 248) + 882) >= 0) {
            *(uint128_t *)local_38 = 0;
            sub_1424e2a50(a3, local_38);
            v3 = *(uint32_u *)local_38;
            v4 = *(uint32_u *)&local_38[4];
            v5 = *(uint32_u *)&local_38[8];
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v2, v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2)));
        }
    }
    return;
}

uint128_t sub_1438e3d10(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
}

uint128_t sub_1438e3d40(uint128_t a1)
{
    if (__builtin_expect(!!(as_f32((uint32_t)a1) > 1.5707964f), 1)) {
        return insert128(a1, as_u32(as_f32((uint32_t)a1) + -3.1415927f), 0, 32);
    }
    if (__builtin_expect(!!(-1.5707964f > as_f32((uint32_t)a1)), 0)) {
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) + 3.1415927f), 0, 32);
    }
    return a1;
}
