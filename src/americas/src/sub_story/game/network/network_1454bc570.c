#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bc570.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/network/network_1454bc970.h"

void sub_1454bc570(struct s_1454bc570_0 *a1, void *a2)
{
    uint128_t v1, v8, v9, v11, v12, v32, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48;
    uint64_t v2, v7, v19, v20, v30, v31, v33, v35, v47;
    uint32_t v3, v23, v24, v29;
    struct s_1454bc570_32 *v4;
    struct s_1454bc570_33 *v5;
    struct s_144e40a00_0 *v6;
    float v10, v13, v49;
    struct s_1454bc570_34 *v14, *v16;
    uint16_t v15;
    bool v17;
    void *v18, *v21, *v22;
    struct s_1454bc570_35 *v25;
    struct s_1454bc570_36 *v26;
    uint8_t v27, v28;
    struct s_1454bc570_37 *v36;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[40];
    uint8_t local_c8[48];

    if (a1->f0x258_8 != 0) {
        return;
    }
    v1 = *(uint128_t *)a2;
    v2 = (uint64_t)v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1454bc570_32 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0x10_8 & 1) == 0) {
        return;
    }
    v5 = (struct s_1454bc570_33 *)sub_145200c40(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144e40a00_0 *)sub_144db7a10(v3);
    if (v6 == NULL) {
        local_138 = 0;
    } else {
        sub_144e40a00(v6, &local_138);
    }
    v7 = (uint64_t)v1 + 112;
    local_118 = *(uint128_t *)v7;
    sub_144dc3790(&local_118, local_108);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_108, 0,   &v8);
    v9 = local_138;
    v10 = *(float_u *)&g_1492e1a68;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        v13 = *(float_u *)&g_1492e1a6c;
        if (as_f32((uint32_t)v8) > v13 * v13) {
            return;
        }
    }
    v14 = (struct s_1454bc570_34 *)v5->f0x70_64;
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0xd8_16;
    if ((uint8_t)sub_140d511b0(a1, v15) == 0) {
        return;
    }
    v16 = (struct s_1454bc570_34 *)v5->f0x70_64;
    sub_140d51010(a1, v16->f0xd0_64, v16->f0xd8_16);
    v17 = v15 == 0;
    if (!v17) {
        v18 = (void *)a1->f0x180_64;
        v19 = (uint64_t)((uint32_t)v15 << 4) * 3;
        v20 = 0;
        do {
            v21 = v18 + v20;
            v22 = v21 + 44;
            *(uint8_t *)(v21 + 45) = *(uint8_t *)v22;
            *(uint8_t *)v22 = 0;
            *(uint32_u *)(v21 + 32) = 0;
            if ((v4->f0x10_8 & 2) == 0) {
                v23 = 0;
            } else {
                v23 = *(uint32_u *)(v21 + 40);
            }
            *(uint32_u *)(v21 + 36) = v23;
            v20 = v20 + 48;
        } while (v19 != v20);
    }
    v24 = *(uint32_u *)v2;
    v25 = (struct s_1454bc570_35 *)sub_144da0df0(v24);
    v26 = (struct s_1454bc570_36 *)sub_144e98ba0(v24);
    v27 = 1;
    if (v25 == NULL) {
        v28 = 1;
    } else {
        v28 = (v25->f0x28_8 & 4) == 0;
    }
    if (v26 != NULL) {
        v27 = v26->f0xe8_8 ^ 1;
    }
    if (v4->f0x14_32 == 0) {
        v29 = 0xccbebc20;
    } else {
        v29 = v4->f0x18_32;
    }
    local_13c = v29;
    if ((v28 & v27) == 0) {
        local_128 = *(uint128_t *)v7;
        sub_144dc3790(&local_128, local_f8);
        *(uint64_u *)&local_f8[16] = 0x3e4ccccd00000000;
        v30 = v4->f0x8_64;
        *(ptr_u *)local_c8 = &local_13c;
        *(v256_u *)&local_c8[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[24] = v30 & 0xfffffffffffffff0;
        *(uint64_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        sub_1453325c0((void *)v4 + 16, local_f8, local_c8);
    }
    if (!v17) {
        v31 = (uint64_t)((uint32_t)v15 << 3) * 3;
        v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v33 = 0;
        do {
            v34 = *(uint128_t *)v7;
            v35 = *(uint64_u *)(v5->f0x70_64 + 208) + v33;
            v36 = *(ptr_u *)v35;
            v37 = v36->f0x0_32;
            v38 = v36->f0x4_32;
            v39 = v36->f0x8_32;
            v40 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)((uint64_t)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)((uint64_t)v1 + 80), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)((uint64_t)v1 + 64), v34)));
            v41 = v_shuffle32x4(v40, v34, 0, 1, 2, 7);
            v42 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v41));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v42, u128(0xc2000000c2000000, 0xc2000000c2000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v34), 0, 1, 2, 7);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
            v47 = a1->f0x180_64 + (v33 << 1);
            *(uint128_t *)v47 = v46;
            ((void (*)(FD_ANYARGS))sub_1454bc970)(*(uint32_u *)v2,   &v48);
            *(uint32_u *)(v47 + 32) = v48;
            *(uint8_t *)(v47 + 44) = *(uint8_t *)(v35 + 20) & 1;
            v49 = *(float_u *)(v35 + 12);
            *(uint128_t *)(v47 + 16) = v_shuffle32x4(v46, (uint128_t)as_u32(v49), 0, 1, 4, 3);
            *(float_u *)(v47 + 40) = v49 - as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2));
            v33 = v33 + 24;
        } while (v31 != v33);
    }
    *(uint128_t *)local_f8 = v1;
    *(ptr_u *)&local_f8[16] = (void *)a1 + 376;
    *(uint32_u *)&local_f8[24] = a1->f0x188_32;
    sub_140d51290(local_f8);
    return;
}
