#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_141b2ba60.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"

void sub_141b2b700(struct s_141b2b700_0 *a1, int32_t a2)
{
    uint32_t v1, v15;
    struct s_141b2b700_32 *v2;
    struct s_141b2b700_33 *v3;
    int32_t v4, v9;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v32;
    uint64_t v13, v33;
    void *v14;
    struct s_141b2b700_34 *v16;
    v256_t v31;
    uint8_t local_118[64];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e67180(v1) != 0) {
        return;
    }
    v2 = (struct s_141b2b700_32 *)sub_144e4f2e0(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x121_8 & 0x10) == 0) {
        return;
    }
    v3 = (struct s_141b2b700_33 *)v2->f0xb0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xd00_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint128_t *)((void *)a1 + 112);
    v6 = *(uint128_t *)((void *)a1 + 64);
    v7 = *(uint128_t *)((void *)a1 + 80);
    v8 = *(uint128_t *)((void *)a1 + 96);
    v9 = a2 > -2 ? (a2 < v4 ? a2 : v4) : -1;
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v12 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v5);
    v13 = 0;
    v14 = (void *)v3 + 192;
    v15 = v4;
    do {
        if (((v9 > -1) & ((uint32_t)v9 != v13)) != 0) goto continue_b11;
        v16 = *(ptr_u *)(v14 - 56);
        if (v16 == NULL) goto continue_b11;
        v17 = *(uint128_t *)v14;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v17)) & 7) != 0) {
            v18 = (uint32_t)v17;
            v19 = v6;
            v20 = v_fmuladd32x4(v8, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v12)));
            v21 = v7;
            v22 = v8;
        } else {
            *(uint64_u *)local_118 = 0x3f800000;
            *(uint64_u *)&local_118[8] = 0;
            *(uint64_u *)&local_118[16] = 0x3f80000000000000;
            *(uint64_u *)&local_118[24] = 0;
            *(uint64_u *)&local_118[32] = 0;
            *(uint64_u *)&local_118[40] = 0x3f800000;
            *(uint128_t *)&local_118[48] = 0;
            sub_141b2ba60(a1, v16, (uint32_t)v13, local_118);
            v21 = *(uint128_t *)&local_118[16];
            v23 = *(uint128_t *)&local_118[48];
            v19 = *(uint128_t *)local_118;
            v22 = *(uint128_t *)&local_118[32];
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            v25 = v_fsub32x4(v20, v12);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v6), 0, 0, 1, 2, 7);
            v27 = v_shuffle32x4(v_fmul32x4(v25, v7), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v8, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
            *(uint128_t *)v14 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
        }
        v31 = *(v256_u *)((void *)v16 + 96);
        *(v256_u *)local_118 = *(v256_u *)((void *)v16 + 64);
        *(uint128_t *)local_118 = v19;
        *(v256_u *)&local_118[32] = v31;
        v32 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v20));
        v33 = v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v33 << 64) | v33, 0, 1, 2, 4);
        *(uint128_t *)&local_118[16] = v_shuffle32x4(v21, *(uint128_u *)&local_118[16], 0, 1, 2, 7);
        *(uint128_t *)&local_118[32] = v_shuffle32x4(v22, *(uint128_u *)&local_118[32], 0, 1, 2, 7);
        VCALL(v16, 46)(v16, local_118, 0, 0, 1);
        v15 = v3->f0xd00_32;
    continue_b11:
        v13 = v13 + 1;
        v14 = v14 + 144;
    } while (v13 < v15);
    return;
}
