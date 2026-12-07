#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"

int32_t sub_141dc2ae0(uint64_t a1, void *a2)
{
    uint128_t xmm15;
    uint128_t v1, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v42, v43, v44, v45, v46, v47;
    struct s_141dc2ae0_32 *v2;
    uint32_t v3;
    uint64_t v7;
    v256_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41;
    void *v48;
    uint8_t local_11c[36];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    *(uint32_u *)local_11c = 0x3fffff;
    v2 = (struct s_141dc2ae0_32 *)sub_1400bf810(a1, local_11c, 0);
    if ((~*(uint32_u *)local_11c & 0x3fffff) == 0) {
        return 0;
    }
    if ((v2->f0x84_8 & 8) == 0) {
        v3 = 0;
    } else {
        v4 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)v2 + 64), *(uint128_u *)((void *)v2 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v5 = v_fadd32x4(v4, v1);
        v6 = v_fsub32x4(v1, v4);
        v7 = sub_145551a40();
        v8 = *(uint128_t *)&g_1492d7950;
        v9 = *(uint128_t *)&g_1492d7980;
        v10 = *(uint128_t *)&g_1492d7960;
        v11 = *(uint128_t *)&g_1492d7970;
        v12 = v_shuffle32x4(v6, v5, 0, 0, 4, 4);
        v13 = v_shuffle32x4(v6, v5, 1, 1, 5, 5);
        v14 = v_eq32x4(xmm15, xmm15);
        *(uint128_t *)&local_11c[20] = v6;
        *(uint128_t *)&local_11c[4] = v5;
        v15 = zext256_128(v_shuffle32x4(v12, v12, 0, 2, 5, 7));
        v16 = v_shuffle64x4(v15, v15, 0, 1, 0, 1);
        v17 = zext256_64((uint64_t)v_shuffle32x4(v5, v5, 2, 2, 6, 6));
        v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
        v19 = zext256_128(v_shuffle32x4(v8, v8, 0, 0, 5, 5));
        v20 = v_shuffle64x4(v19, v19, 0, 0, 1, 1);
        v21 = zext256_128(v_shuffle32x4(v9, v9, 0, 0, 5, 5));
        v22 = v_shuffle64x4(v21, v21, 0, 0, 1, 1);
        v23 = zext256_64((uint64_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = zext256_128(v_shuffle32x4(v10, v10, 0, 0, 5, 5));
        v26 = v_shuffle64x4(v25, v25, 0, 0, 1, 1);
        v27 = zext256_128(v_shuffle32x4(v11, v11, 0, 0, 5, 5));
        v28 = v_shuffle64x4(v27, v27, 0, 0, 1, 1);
        v29 = concat256_128(v13, v13);
        v30 = v_fmuladd32x8(v16, v20, v_fmuladd32x8(v29, v26, v_fmuladd32x8(v18, v28, v22)));
        v31 = v_fmuladd32x8(v20, v16, v_fmuladd32x8(v26, v29, v_fmuladd32x8(v28, v24, v22)));
        if ((~(v_fcmp_ole32x4(trunc128_256(v31), 0) & v_fcmp_ole32x4(trunc128_256(v30), 0)) & v14) == 0) {
            return 1;
        }
        if ((~(v_fcmp_ole32x4(extract128_256(v31, 128), 0) & v_fcmp_ole32x4(extract128_256(v30, 128), 0)) & v14) == 0) {
            return 1;
        }
        v32 = zext256_128(v_shuffle32x4(v11, v11, 2, 2, 7, 7));
        v33 = v_shuffle64x4(v32, v32, 0, 0, 1, 1);
        v34 = zext256_128(v_shuffle32x4(v9, v9, 2, 2, 7, 7));
        v35 = v_shuffle64x4(v34, v34, 0, 0, 1, 1);
        v36 = zext256_128(v_shuffle32x4(v10, v10, 2, 2, 7, 7));
        v37 = v_shuffle64x4(v36, v36, 0, 0, 1, 1);
        v38 = zext256_128(v_shuffle32x4(v8, v8, 2, 2, 7, 7));
        v39 = v_shuffle64x4(v38, v38, 0, 0, 1, 1);
        v40 = v_fmuladd32x8(v39, v16, v_fmuladd32x8(v37, v29, v_fmuladd32x8(v33, v18, v35)));
        v41 = v_fmuladd32x8(v39, v16, v_fmuladd32x8(v37, v29, v_fmuladd32x8(v33, v24, v35)));
        v42 = v_fcmp_ole32x4(trunc128_256(v40), 0);
        v43 = v_eq32x4(v42, v42);
        if ((~(v_fcmp_ole32x4(trunc128_256(v41), 0) & v42) & v43) == 0) {
            v3 = 1;
        } else if ((~(v_fcmp_olt32x4(v_fmul32x4(extract128_256(v41, 128), u128(0x4210000042100000, 0x4210000042100000)), extract128_256(v31, 128)) & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v40, 128), u128(0x4210000042100000, 0x4210000042100000)), extract128_256(v30, 128))) & v43) == 0) {
            v3 = 1;
        } else {
            v44 = v_fcmp_olt32x4(v_fmul32x4(extract128_256(v41, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v31));
            if ((~(v44 & v_fcmp_olt32x4(v_fmul32x4(extract128_256(v40, 128), u128(0x4280000042800000, 0x4280000042800000)), trunc128_256(v30))) & v_eq32x4(v44, v44)) == 0) {
                v3 = 1;
            } else {
                v45 = *(uint128_t *)&local_11c[4];
                v46 = *(uint128_t *)&local_11c[20];
                v47 = *(uint32_u *)(g_1492d7940 + ((int64_t)(int32_t)v7 << 3));
                local_c8 = 0;
                local_d8 = v45;
                local_e8 = v46;
                v48 = (void *)sub_144dd4320(0);
                local_f8 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v3 = (uint32_t)sub_1400375a0(&local_f8, v48, &local_e8, &local_d8, &local_c8);
            }
        }
    }
    return v3;
}
