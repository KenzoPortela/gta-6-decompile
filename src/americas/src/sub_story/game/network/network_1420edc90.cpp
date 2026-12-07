#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420edc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14028b800.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"

int8_t class_146600bf0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420edc90_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4, *v8;
    uint8_t v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v18, v19, v21, v22, v23, v24, v25, v26;
    float v15, v16, v17, v27;
    struct s_1420edc90_33 *v20;
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_1420edc90_32 *)sub_14047ce60(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = (void *)sub_144eb4210(v3);
    if (v4 == NULL) {
        v5 = (uint64_t)v4;
        v6 = __clobbered_rcx;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v8 = ((char *)(v4)) + 192;
        v9 = *(uint128_t *)v8;
        v10 = v_fmul32x4(v7, v7);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = rsqrtps(v12);
        v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7);
        sub_144dc7690(((struct s_1400b1370_33 *)(v8)), &local_180, &local_17c);
        v15 = this->f0x18_f32;
        v16 = as_f32(local_17c);
        v17 = v15 * 0.5f;
        v18 = (uint128_t)as_u32(v17 + v16);
        v19 = v_fmuladd32x4(v14, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v9);
        v20 = (struct s_1420edc90_33 *)sub_144fe39f0(v3);
        if (v20 != NULL && (v20->f0x5c8_8 & 2) != 0) {
            v21 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v14, v9);
            v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v20)) + 1440), v21);
            v23 = v_fmul32x4(v22, v22);
            v24 = (uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = rsqrtps(v25);
            v14 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
            v19 = v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v21);
        }
        *(uint64_u *)&local_128[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_128[24] = 0x3f8000003f800000;
        *(uint64_u *)&local_128[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_128[40] = 0x3f8000003f800000;
        *(uint64_u *)&local_128[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_128[56] = 0x3f8000003f800000;
        *(uint128_t *)local_128 = 0;
        v27 = as_f32(local_180) + this->f0x1c_f32;
        local_138 = v14;
        local_148 = v19;
        sub_14521f360(((struct s_14096bda0_0 *)(local_128)), &local_148, &local_138, v15, v27 + v27, 1);
        local_168 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_168, &local_158);
        local_178 = local_158;
        v5 = sub_144ed86f0(((struct s_14096bda0_0 *)(local_128)), &local_178);
        v6 = v5;
    }
    return (v4 != NULL) & v6;
}
