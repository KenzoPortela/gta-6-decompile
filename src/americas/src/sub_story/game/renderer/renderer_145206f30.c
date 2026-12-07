#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145206f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/stats/stats_14034d810.h"
#include "americas/src/sub_story/game/stats/stats_14034d990.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"
#include "americas/src/sub_story/game/peds/peds_144f7b0b0.h"

void sub_145206f30(uint64_t a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v4, *v5, *v14, *v15, *v21;
    struct s_145206f30_32 *v2;
    uint32_t v3, v7, v8, v13, v18, v23, v24, v31;
    struct s_145206f30_33 *v6;
    struct s_145206f30_35 *v9;
    struct s_145206f30_37 *v10;
    uint64_t v11, v12, v16, v17, v22, v25, v26, v30;
    struct s_145206f30_36 *v19;
    int32_t v20;
    v256_t v27;
    uint128_t v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72;
    struct s_145206f30_38 *v32;
    uint32_t local_20c;
    uint8_t local_208[64];
    uint8_t local_1c8[16];
    uint8_t local_1b8[144];
    uint8_t local_128[64];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144f60150(v1) == 0) {
        return;
    }
    v2 = (struct s_145206f30_32 *)sub_144e68150(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x304_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x308_64;
    v5 = v4 + ((uint64_t)v3 << 3);
    do {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) goto continue_b4;
        if (v6->f0x70_8 == 0) goto continue_b4;
        sub_140019da0(*(uint32_u *)(v6->f0x10_64 + 12), &local_20c);
        v7 = local_20c;
        if (v7 == 0) goto continue_b4;
        v8 = v6->f0x20_32;
        if ((uint8_t)sub_14034d810(v7, v8) == 0) goto continue_b4;
        v9 = *(ptr_u *)v6->f0x30_64;
        if (v9 == NULL) goto continue_b4;
        v10 = *(ptr_u *)&g_149a631e8;
        if (v10 == NULL) goto continue_b4;
        v11 = v9->f0x10_64;
        *(uint64_u *)&local_208[48] = v11;
        v12 = *(uint64_u *)sub_1403744e0(v11);
        if (v12 == 0) goto continue_b4;
        if (v10->f0x20_8 != 1 || v10->f0x21_8 == 1) {
            v13 = v10->f0x14_32;
            if (v13 == 0) goto continue_b4;
            v14 = (void *)v10->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v16 = (uint64_t)v13 << 2;
            v17 = 0;
            for (;;) {
                v18 = *(uint32_u *)(v14 + v17);
                v19 = v15 + v18;
                if (*(uint64_u *)((v18 != 0 ? (uint64_t)v19 : (uint64_t)v18) + 32) == v12) break;
                v17 = v17 + 4;
                if (v16 == v17) goto continue_b4;
            }
        } else {
            v20 = v10->f0x14_32 - 1;
            if (v20 < 0) goto continue_b4;
            v21 = (void *)v10->f0x18_64;
            v15 = *(ptr_u *)&g_14ab83ec0;
            v17 = 0;
            v22 = (uint32_t)v20;
            for (;;) {
                v23 = (uint32_t)(v17 + v22) >> 1;
                v24 = *(uint32_u *)(v21 + ((uint64_t)v23 << 2));
                v19 = v15 + v24;
                v25 = *(uint64_u *)((v24 != 0 ? (uint64_t)v19 : (uint64_t)v24) + 32);
                if (v25 == v12) break;
                if (v25 > v12) {
                    v22 = v23 - 1;
                } else {
                    v17 = v23 + 1;
                }
                if ((int32_t)v17 > (int32_t)v22) goto continue_b4;
            }
        }
        if (v19 == NULL || v19->f0x19_8 != 1) goto continue_b4;
        v26 = sub_144e9e090(v19->f0x10_64);
        *(uint128_t *)local_208 = *(uint128_t *)v26;
        *(uint128_t *)&local_208[16] = *(uint128_t *)(v26 + 16);
        v27 = *(v256_u *)(v1 + 64);
        *(v256_u *)&local_128[16] = *(v256_u *)(v1 + 80);
        *(v256_u *)local_128 = v27;
        v28 = *(uint128_t *)(v1 + 112);
        v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
        v30 = sub_144edb5f0(local_128, 0.0);
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1b8 = 0x3f800000;
        *(uint32_u *)&local_1b8[20] = 0x3f800000;
        *(uint32_u *)&local_1b8[40] = 0x3f800000;
        sub_144f7b0b0((uint32_t)v30, local_1b8);
        v31 = *(uint32_u *)sub_1404248f0(*(uint64_u *)&local_208[48]);
        if (v31 == 0) goto continue_b4;
        v32 = (struct s_145206f30_38 *)sub_140266500(VCALL(v1, 21)(v1, local_1b8, v15, v17), v31);
        if (v32 == NULL) goto continue_b4;
        sub_140372640(v1, v32->f0x48_16, local_1c8);
        if ((uint8_t)sub_14034d900(v8) != 0) {
            v33 = insert128(0x3e99999a, as_u32(0.3f + *(float_u *)&local_1c8[8]), 0, 32);
        } else {
            v33 = *(uint32_u *)&local_208[24];
        }
        v34 = *(uint128_t *)&local_208[16];
        v35 = *(uint128_t *)local_208;
        v36 = v_shuffle32x4(v35, v34, 4, 1, 2, 3);
        v37 = v_shuffle32x4(v35, v34, 4, 5, 2, 3);
        v38 = v_shuffle32x4(v35, v34, 0, 5, 2, 3);
        *(uint128_t *)&local_208[32] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, (uint128_t)*(uint32_u *)&local_208[4], 0, 4, 2, 3), v33, 0, 1, 4, 3), v34, 0, 1, 2, 4);
        v39 = *(uint128_t *)local_1c8;
        v40 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 1, 6, 4), v39);
        v41 = *(uint128_t *)local_1b8;
        *(uint128_t *)&local_1b8[128] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, (uint128_t)*(uint32_u *)&local_208[20], 0, 4, 2, 3), v33, 0, 1, 4, 3), v35, 0, 1, 2, 4);
        v42 = *(uint128_t *)&local_1b8[16];
        v43 = (uint32_t)v40;
        *(uint128_t *)&local_208[48] = v40;
        v44 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 1, 6, 4), v39);
        *(uint128_t *)&local_1b8[96] = v44;
        *(uint128_t *)&local_1b8[112] = v_fmuladd32x4(v42, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41));
        v45 = (uint32_t)v44;
        v46 = v_fadd32x4(v39, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
        v47 = (uint32_t)v46;
        *(uint128_t *)&local_1b8[80] = v46;
        v48 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v34, v33, 0, 1, 4, 3), v34, 0, 1, 2, 4), v39);
        v49 = v_fadd32x4(v39, v_shuffle32x4(v38, v38, 0, 1, 6, 4));
        v50 = v_fadd32x4(v39, *(uint128_u *)&local_208[32]);
        v51 = (uint32_t)v49;
        *(uint128_t *)&local_1b8[64] = v49;
        v52 = v_fadd32x4(v39, v_shuffle32x4(v_shuffle32x4(v35, v33, 0, 1, 4, 3), v35, 0, 1, 2, 4));
        v53 = v_fadd32x4(v39, *(uint128_u *)&local_1b8[128]);
        v54 = (uint32_t)v52;
        *(uint128_t *)&local_1b8[48] = v52;
        v55 = (uint32_t)v50;
        *(uint128_t *)&local_208[32] = v50;
        v56 = (uint32_t)v48;
        v57 = (uint32_t)v53;
        v58 = *(uint128_u *)&local_208[48];
        v59 = *(uint128_t *)&local_1b8[32];
        v60 = v_fmuladd32x4(v59, v_shuffle32x4(v58, v58, 2, 2, 2, 2), *(uint128_t *)&local_1b8[112]);
        v61 = *(uint128_u *)&local_1b8[96];
        v62 = v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 2, 2, 2, 2), v_fmuladd32x4(v42, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v41)));
        v63 = *(uint128_u *)&local_1b8[80];
        v64 = v_fmuladd32x4(v59, v_shuffle32x4(v63, v63, 2, 2, 2, 2), v_fmuladd32x4(v42, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v41)));
        v65 = *(uint128_u *)&local_1b8[64];
        v66 = v_fmuladd32x4(v59, v_shuffle32x4(v65, v65, 2, 2, 2, 2), v_fmuladd32x4(v42, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v41)));
        v67 = *(uint128_u *)&local_1b8[48];
        v68 = v_fmuladd32x4(v59, v_shuffle32x4(v67, v67, 2, 2, 2, 2), v_fmuladd32x4(v42, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v41)));
        v69 = *(uint128_u *)&local_208[32];
        v70 = v_fmuladd32x4(v59, v_shuffle32x4(v69, v69, 2, 2, 2, 2), v_fmuladd32x4(v42, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v41)));
        v71 = v_fmuladd32x4(v59, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v41)));
        v72 = v_fmuladd32x4(v59, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v41)));
        *(uint128_t *)local_208 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v60), v62), v64), v66), v68), v70), v71), v72);
        *(uint128_t *)&local_208[16] = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v60), v62), v64), v66), v68), v70), v71), v72);
        sub_14034d990(local_208, 0, 0, 0, 0, a2, 0, a3, 1);
    continue_b4:
        v4 = v4 + 8;
    } while (v4 != v5);
    return;
}
