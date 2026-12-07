#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143eb3a90(struct s_143eb3a90_0 *a1)
{
    uint32_t v1, v3, v27, v29, v30, v31;
    uint128_t v2, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v32, v34;
    struct s_143eb3a90_32 *v4;
    struct s_143eb3a90_33 *v5;
    uint64_t v6, v7;
    uint8_t v28;
    struct s_1450bc1b0_1 *v33;
    struct s_1450bc1b0_1 *v35;
    struct s_1452e2b10_0 *v36;
    struct s_1452e2b10_0 *v37;
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[160];
    uint8_t local_198[16];
    uint8_t local_188[224];
    uint8_t local_98[64];

    if (a1 == NULL) {
        return;
    }
    local_258 = *(uint128_t *)a1;
    local_248 = *(uint128_t *)((void *)a1 + 16);
    if (!(a1->f0x24_f32 >= 0.0f)) {
        return;
    }
    v1 = a1->f0x20_32;
    if (sub_1401a1810(v1) == 0) {
        return;
    }
    v2 = *(uint128_u *)((void *)a1 + 44);
    if (v2 == 0) {
        v3 = v1;
        v4 = NULL;
    } else {
        *(uint64_u *)local_238 = v2;
        *(uint64_u *)&local_238[8] = (uint64_t)(v2 >> 64);
        if ((uint64_t)v2 == 0) {
            v3 = v1;
            v4 = NULL;
        } else {
            v4 = (struct s_143eb3a90_32 *)sub_14526e340(local_238);
            v3 = a1->f0x20_32;
        }
    }
    sub_140216c50(local_238, v3);
    v5 = (struct s_143eb3a90_33 *)sub_1410170e0(local_238, 0);
    *(uint32_u *)&local_188[212] = 0;
    v6 = *(uint64_u *)&local_188[216];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[216] = 0;
    *(uint32_u *)&local_188[180] = 0;
    v7 = *(uint64_u *)&local_188[184];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    if (v5 == NULL) {
        return;
    }
    *(uint128_t *)&local_98[48] = local_258;
    v8 = v_fsub32x4(local_248, local_258);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    *(uint128_t *)local_98 = v13;
    v15 = v_fmul32x4(v13, 0x3f800000);
    v16 = v_fmuladd32x4(v_fneg32x4(v14), 0x3f800000, v_shuffle32x4(v15, v15, 2, 0, 5, 7));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(0, v19) & v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
    *(uint128_t *)&local_98[16] = v21;
    v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7)), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v14));
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    *(uint128_t *)&local_98[32] = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
    if (v4 != NULL) {
        v27 = v4->f0x9c_32;
        if (sub_144dd7510(v27) != 0 && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v5->f0x28_64 + 40) + 16) + 845) & 2) != 0) {
            v4 = (struct s_143eb3a90_32 *)sub_144dd7510(v27);
        }
    }
    v28 = a1->f0x62_8 << 6;
    *(v256_u *)local_238 = *(v256_u *)a1;
    *(uint64_u *)&local_238[32] = 0x3f80000000000000;
    *(uint32_u *)&local_238[48] = 0xffffffff;
    *(uint8_t *)&local_238[72] = 2;
    *(uint8_t *)&local_238[73] = v28;
    *(uint64_u *)&local_238[40] = 0xbf800000;
    *(uint64_u *)&local_238[56] = 0xffffffff00000005;
    *(uint64_u *)&local_238[64] = 0;
    *(uint8_t *)&local_238[74] = 0;
    *(ptr_u *)&local_238[80] = v4;
    *(uint128_u *)&local_238[88] = 0;
    *(ptr_u *)&local_238[104] = local_98;
    *(ptr_u *)&local_238[112] = &local_258;
    *(ptr_u *)&local_238[120] = &local_248;
    *(uint64_u *)&local_198[8] = 0;
    *(uint64_u *)&local_188[8] = 0;
    *(uint32_u *)&local_188[16] = 0;
    *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[32] = 0xffffffff;
    *(uint64_u *)&local_188[20] = 0xffffffffffffffff;
    *(uint32_u *)&local_188[36] = 0x3fffff;
    *(uint8_t *)&local_188[44] = 1;
    *(uint64_u *)&local_188[48] = 0;
    *(uint64_u *)&local_188[56] = 0xbf800000bf800000;
    *(uint32_u *)&local_188[64] = 0xff7fffff;
    *(uint64_u *)&local_188[72] = 0xbf8000003f800000;
    *(uint32_u *)&local_188[80] = 0xbf800000;
    *(uint32_u *)&local_188[88] = 0x10100;
    *(uint8_t *)&local_188[92] = 0;
    v29 = (((uint32_t)a1->f0x5d_8 ^ 1) << 4) + ((uint64_t)a1->f0x5c_8 << 1) + 16;
    *(uint32_u *)&local_188[40] = v29;
    if (a1->f0x5e_8 == 1) {
        v30 = v29 | 0x1000;
        *(uint32_u *)&local_188[40] = v30;
        v29 = v30;
    }
    if (a1->f0x61_8 == 1) {
        v31 = v29 | 0x10000;
        *(uint32_u *)&local_188[40] = v31;
        v29 = v31;
    }
    if (a1->f0x63_8 == 1) {
        *(uint32_u *)&local_188[40] = v29 | 0x40000;
    }
    *(uint32_u *)&local_188[56] = a1->f0x24_32;
    *(uint16_u *)&local_188[84] = 257;
    *(uint32_u *)&local_188[68] = a1->f0x28_32;
    *(uint8_t *)&local_188[86] = a1->f0x60_8;
    *(uint8_t *)&local_188[87] = v4 == NULL;
    v32 = *(uint128_u *)((void *)a1 + 76);
    if (v32 != 0) {
        *(uint64_u *)local_268 = v32;
        *(uint64_u *)&local_268[8] = (uint64_t)(v32 >> 64);
        if ((uint64_t)v32 == 0) {
            v33 = NULL;
        } else {
            v33 = (struct s_1450bc1b0_1 *)sub_140350170(local_268);
        }
        sub_1450bc1b0(local_188, v33);
    }
    v34 = *(uint128_u *)((void *)a1 + 60);
    if (v34 != 0) {
        *(uint64_u *)local_268 = v34;
        *(uint64_u *)&local_268[8] = (uint64_t)(v34 >> 64);
        if ((uint64_t)v34 == 0) {
            v35 = NULL;
        } else {
            v35 = (struct s_1450bc1b0_1 *)sub_140350170(local_268);
        }
        sub_1450bc1b0(local_198, v35);
    }
    sub_140e0a0a0(v5, local_238, 0, 0);
    v36 = *(ptr_u *)&local_188[8];
    if (v36 != NULL) {
        sub_1452e2b10(v36, *(uint16_u *)local_188);
    }
    *(uint64_u *)&local_188[8] = 0;
    v37 = *(ptr_u *)&local_198[8];
    if (v37 != NULL) {
        sub_1452e2b10(v37, *(uint16_u *)local_198);
    }
    return;
}
