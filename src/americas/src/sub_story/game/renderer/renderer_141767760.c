#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141767760.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141181d70.h"
#include "americas/src/sub_story/game/network/network_14195aaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfa3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b640.h"

uint64_t sub_141767760(struct s_141767760_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v32;
    uint64_t v26, v39;
    float v27, v28, v31, v37;
    uint8_t v29, v33, v35, v36, v38;
    bool v30;
    int8_t v34;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[386];
    uint8_t local_98[48];

    if ((a1->f0xdd_8 & 1) == 0) {
        if ((uint8_t)sub_14195ab20(a1->f0x50_64) == 0) {
            return 0;
        }
    }
    sub_141181e20(local_228);
    *(uint64_u *)&local_228[64] = a1->f0x50_64;
    *(uint64_u *)&local_228[80] = a1->f0x78_64;
    *(uint32_u *)&local_228[88] = a1->f0x88_32;
    *(uint128_t *)local_228 = *(uint128_t *)a1;
    v1 = *(uint128_t *)((void *)a1 + 16);
    local_238 = 0;
    local_248 = v1;
    sub_140684530(local_98, &local_238, &local_248);
    v2 = *(uint128_t *)local_98;
    v3 = *(uint128_t *)&local_98[16];
    v4 = *(uint128_t *)&local_98[32];
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v9 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = rsqrtps(v9);
    v11 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v12 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v11, v13);
    v15 = v_fsub32x4(v11, v13);
    v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    v17 = *(uint32_u *)&local_98[40];
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_shuffle32x4(v14, v15, 1, 0, 4, 6);
    v20 = v_shuffle32x4(v14, v15, 0, 5, 2, 3);
    v21 = (uint32_t)v16;
    v22 = *(uint32_u *)local_98;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = *(uint32_u *)&local_98[20];
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)&local_228[48] = v_select32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v_shuffle32x4(v15, v9, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v18) & v_fcmp_olt32x4(v23, v18), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_shuffle32x4(v19, v9, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v9, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v14, v19, 0, 2, 4, 6), v9, 4, 1, 2, 3)))));
    *(uint32_u *)&local_228[136] = a1->f0xd8_32;
    *(uint128_t *)&local_228[32] = *(uint128_t *)((void *)a1 + 32);
    *(uint32_u *)&local_228[92] = 9;
    *(uint64_u *)&local_228[104] = a1->f0x80_64;
    v26 = a1->f0xac_64;
    *(uint64_u *)&local_228[112] = v26;
    *(uint32_u *)&local_228[120] = a1->f0xb4_32;
    *(uint32_u *)&local_228[148] = a1->f0x8c_32;
    *(uint64_u *)&local_228[224] = a1->f0x58_64;
    *(uint64_u *)&local_228[296] = a1->f0x70_64;
    *(uint128_t *)&local_228[160] = *(uint128_t *)((void *)a1 + 64);
    *(uint64_u *)&local_228[256] = a1->f0xa0_64;
    *(uint128_t *)&local_228[240] = *(uint128_t *)((void *)a1 + 144);
    v27 = a1->f0xc0_f32;
    *(float_u *)&local_228[200] = v27;
    *(uint32_u *)&local_228[264] = a1->f0xcc_32;
    v28 = a1->f0xd0_f32;
    v29 = *(uint8_t *)&local_228[385];
    *(uint32_u *)&local_228[324] = a1->f0xd4_32;
    v30 = v28 >= 0.0f;
    if (v30) {
        v31 = v28;
    } else {
        v31 = as_f32(a1->f0xbc_32);
    }
    *(float_u *)&local_228[124] = v31;
    v32 = *(uint128_u *)((void *)a1 + 96);
    *(uint128_u *)&local_228[280] = v_shuffle32x4(v32, v32, 2, 3, 0, 1);
    *(uint32_u *)&local_228[128] = 0x7f7fffff;
    v33 = a1->f0xdc_8;
    v34 = v33 << 4;
    *(uint8_t *)&local_228[384] = (v34 & 0x30) | (*(uint8_t *)&local_228[384] & 0xcf);
    *(uint128_t *)&local_228[16] = *(uint128_t *)((void *)a1 + 48);
    v35 = (((int8_t)v33 < 0) & (a1->f0xa8_32 == 0)) << 4;
    v36 = ((v33 >> 1) & 0x20) | v35 | (((v33 >> 2) & 0xf) | ((v29 & 0x80) | (v30 << 6)));
    *(uint8_t *)&local_228[385] = v36;
    *(uint32_u *)&local_228[316] = a1->f0xc8_32;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145d9b640)(a1->f0x50_64, v35)   != 0) {
        v37 = *(float_u *)&g_1499a3c78;
        v38 = (v36 & 0xfd) | ((*(uint8_t *)&g_1499a3c88 << 1) & (v34 >> 7));
        *(uint8_t *)&local_228[385] = v38;
        if (v37 != 1.0f) {
            *(uint8_t *)&local_228[385] = v38 | 0x40;
            *(float_u *)&local_228[124] = v31 * v37;
        }
        *(float_u *)&local_228[200] = v27 * *(float_u *)&g_1499a3c84;
        *(uint64_u *)&local_228[112] = v_fmul32x4((uint128_t)v26, (uint128_t)*(uint64_u *)&g_1499a3c7c);
    }
    v39 = sub_141bfa3d0(local_228);
    sub_141181db0(*(uint32_u *)&local_228[28]);
    return v39;
}
