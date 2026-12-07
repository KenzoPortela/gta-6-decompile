#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14371df20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/task/ai_14173ee40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14371deb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f57b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371df20_32 *v1, *v2, *v3;
    uint64_t v4, v6, v10;
    struct s_14173ee40_0 *v5;
    uint128_t v7, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32;
    uint8_t v8, v9;
    float v11, v17;
    struct s_14371df20_33 *v12, *v13;
    void *v18;
    struct s_14371df20_34 *v28;
    uint8_t local_1b8[56];
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[80];

    v1 = (struct s_14371df20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371df20_32 *)sub_144e6ea00(a2, this->f0x14_32);
    v3 = v2 == NULL ? v1 : v2;
    v4 = ((uint64_t)(sub_144efb210(v3->f0x9c_32)));
    if (v4 == 0) {
        return 0;
    }
    local_17c = 144;
    local_180 = 144;
    v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    *(v256_u *)local_138 = *(v256_u *)(v4 + 432);
    v6 = sub_14173ee40(v5, local_138, local_c8, 10, ((uint64_t)(&local_17c)), ((uint64_t)(&local_180)));
    local_e8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_e8, local_138);
    if ((int32_t)v6 < 1) {
        return 0;
    }
    v7 = *(uint128_t *)local_138;
    v8 = this->f0x1c_8;
    v9 = this->f0x1d_8;
    *(ptr_u *)&local_1b8[48] = this;
    v10 = 0;
    v11 = 3.4028235e38f;
    v12 = NULL;
    do {
        v13 = (struct s_14371df20_33 *)(*(uint64_u *)(*(uint64_u *)(local_1b8 + (v10 << 3) + 240) - 32) & 0xfffffffffffffff0);
        if (v13 == NULL) goto continue_b10;
        if ((v8 & 1) != 0 && (uint16_t)v13->f0xa0_32 != (uint16_t)v1->f0xa0_32) goto continue_b10;
        if ((v9 & 1) != 0) {
            if ((uint8_t)sub_141147dc0(v3->f0xa0_32, v3->f0xa4_32, v13->f0xa0_32, v13->f0xa4_32) == 0) goto continue_b10;
        }
        local_178 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_178, &local_148);
        v14 = v_fsub32x4(v7, local_148);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v12 = v11 > v17 ? v13 : v12;
        v11 = f32_min_x86(v17, v11);
    continue_b10:
        v10 = v10 + 1;
    } while ((uint32_t)v6 != v10);
    if (v12 != NULL) {
        v18 = ((char *)((void *)v12)) + 112;
        local_f8 = *(uint128_t *)v18;
        sub_144dc3790(&local_f8, &local_d8);
        v19 = v_fsub32x4(v7, local_d8);
        local_108 = *(uint128_t *)v18;
        sub_144dc3790(&local_108, &local_158);
        local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_118, &local_168);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v23 = v_fsub32x4(local_158, local_168);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v27 = rsqrtps(v22);
                v28 = ((struct s_140003730_35 *)(*(ptr_u *)&local_1b8[48]));
                v29 = rsqrtps(v26);
                v30 = v28->f0x18_32;
                v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v23, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}
