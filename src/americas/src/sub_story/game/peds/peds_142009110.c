#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142009110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_142009110(struct s_142009110_0 *a1, uint8_t a2)
{
    struct s_142009110_32 *v1;
    int8_t v2;
    uint8_t v3;
    uint64_t v4, v10, v25, v40, v43;
    struct s_142009110_35 *v5;
    uint128_t v6, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v29, v30, v31, v32, v33,
        v34, v36, v37, v38;
    struct s_142009110_36 *v7;
    struct s_142009110_37 *v8;
    struct s_1405fda70_0 *v9;
    struct s_140da2e90_0 *v13;
    int32_t v19;
    float v26, v35;
    struct s_142009110_38 *v27, *v28;
    uint16_t v39;
    void *v41, *v42;
    uint8_t local_1e8[48];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    if ((a2 & 1) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint8_t *)(sub_144eb0860() + 340);
    v3 = *(uint8_t *)(sub_144eb0860() + 341);
    v4 = sub_144f92d40(sub_145073c10(), 0, 0);
    if (v2 >= 0 && (uint8_t)v4 == 0 && (v3 & 1) == 0) {
        return;
    }
    v5 = (struct s_142009110_35 *)sub_141515520(v1->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0x43160000;
    } else {
        v7 = (struct s_142009110_36 *)sub_144eaa5a0(v5->f0x9c_32);
        if (v7 == NULL) {
            v6 = 0x43160000;
        } else {
            v8 = (struct s_142009110_37 *)v7->f0x28_64;
            if (v8 == NULL) {
                v6 = 0x43160000;
            } else {
                v9 = (struct s_1405fda70_0 *)v8->f0x28_64;
                if (v9 == NULL) {
                    v6 = 0x43160000;
                } else {
                    v6 = sub_1405fda70(v9, v1, v7->f0x14_32);
                }
            }
        }
    }
    v10 = sub_145073c10();
    v11 = *(uint128_t *)(v10 + 400);
    v12 = *(uint128_t *)(v10 + 432);
    v13 = *(ptr_u *)&g_14ab72e08;
    *(uint32_u *)local_198 = 0x41200000;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v12);
    v16 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)v6), 151.0f));
    v17 = v_fmuladd32x4(v11, u128(0x4316000043160000, 0x4316000043160000), v15);
    v18 = v_fmuladd32x4(v11, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15);
    local_f8 = v18;
    local_108 = v17;
    v19 = (uint32_t)sub_140da2e90(v13, &local_108, &local_f8, local_198, local_e8, 5);
    if (v19 < 1) {
        return;
    }
    v20 = v_fsub32x4(v18, v17);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rcpps(v23);
    v25 = 0;
    v26 = 3.4028235e38f;
    v27 = NULL;
    do {
        v28 = (struct s_142009110_38 *)(*(uint64_u *)(*(uint64_u *)(local_1e8 + (v25 << 3) + 256) - 32) & 0xfffffffffffffff0);
        if ((((void *)v1 == v28) | (v28 == NULL)) == 0) {
            local_1b8 = *(uint128_t *)((void *)v28 + 112);
            sub_144dc3790(&local_1b8, &local_1a8);
            v29 = local_1a8;
            v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v29, v17), v20), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fsub32x4(v_fmuladd32x4(v20, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v23) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17), v29);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v27 = v26 > v35 ? v28 : v27;
            v26 = f32_min_x86(v35, v26);
        }
        v25 = v25 + 1;
    } while ((uint32_t)v19 != v25);
    if (v27 == NULL) {
        return;
    }
    VCALL(v27, 106)(v27, local_118, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc));
    local_138 = *(uint128_t *)((void *)v27 + 112);
    sub_144dc3790(&local_138, &local_128);
    v36 = *(uint32_u *)&local_118[12];
    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v38 = v_shuffle32x4(local_128, *(uint128_u *)local_118, 0, 1, 2, 7);
    *(uint128_t *)local_198 = v_fsub32x4(v38, v37);
    *(uint128_t *)&local_198[16] = v_fadd32x4(v38, v37);
    *(uint32_u *)&local_158[16] = 0;
    *(uint128_t *)local_158 = 0;
    *(uint64_u *)&local_158[20] = 0x10000000e;
    *(uint8_t *)&local_158[28] = 1;
    v39 = a1->f0x8_16;
    if (v39 != a1->f0xa_16) {
        v40 = v39;
    } else {
        sub_141089770(a1, (uint64_t)v39 + 16, v39);
        v40 = a1->f0x8_16;
    }
    v41 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v40 + 1;
    v42 = v41 + ((uint32_t)((uint64_t)(uint16_t)v40 * 3) << 5);
    *(uint128_t *)v42 = *(uint128_t *)local_198;
    *(uint128_t *)(v42 + 16) = *(uint128_t *)&local_198[16];
    *(v256_u *)(v42 + 32) = *(v256_u *)&local_198[32];
    sub_14139e130(v42 + 64, local_158);
    *(uint128_t *)(v42 + 80) = *(uint128_t *)&local_158[16];
    *(uint32_u *)&local_158[4] = 0;
    v43 = *(uint64_u *)&local_158[8];
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    sub_14390f480(v27->f0x9c_32);
    return;
}
