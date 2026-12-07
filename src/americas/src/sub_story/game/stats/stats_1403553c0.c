#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140140bc0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/network/network_141478990.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145024b00.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1403553c0(struct s_1403553c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v4, v8, v10;
    void *v2, *v7, *v15, *v17, *v19, *v29, *v45, *v51;
    struct s_1403553c0_34 *v3;
    uint32_t v5, v9, v58, v59;
    struct s_1403553c0_35 *v6;
    struct s_1403553c0_37 *v11;
    struct s_1403553c0_39 *v12;
    uint16_t v13, v14;
    uint128_t v16, v18, v20, v21, v22, v23, v24, v25, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v55, v56, v57;
    float v26, v27, v30, v52, v54;
    int32_t v53, v60;
    uint8_t v61;
    uint64_t local_690;
    uint128_t local_688;
    uint128_t local_678;
    uint8_t local_668[48];
    uint128_t local_628;
    uint8_t local_618[64];
    uint8_t local_5d8[16];
    uint8_t local_5c8[16];
    uint8_t local_5b8[104];

    *(uint32_u *)a4 = 0x4cbebc20;
    *(uint32_u *)a2 = 0xccbebc20;
    *(uint32_u *)a3 = 0xccbebc20;
    *(v256_u *)local_5b8 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_5b8[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_5b8[48] = 0;
    *(uint8_t *)&local_5b8[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab776ac;
    v2 = (void *)a6;
    *(uint32_u *)&local_5b8[88] = 109;
    *(uint128_u *)&local_5b8[60] = 0;
    *(uint64_u *)&local_5b8[76] = 0;
    *(uint32_u *)&local_5b8[84] = 512;
    *(uint32_u *)&local_5b8[92] = 2;
    *(uint64_u *)&local_5b8[96] = v1;
    v3 = (struct s_1403553c0_34 *)sub_145024b00(local_5b8);
    if (v3 == NULL) {
        if (a7 == 0) {
            return 0;
        }
        v4 = (uint64_t)*(uint32_u *)&g_149095af8 << 4;
        v5 = *(uint32_u *)(g_149095adc + v4);
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_1403553c0_35 *)a5;
        v7 = (void *)(*(uint64_u *)(g_149095ae0 + v4) + 64);
        v8 = (uint64_t)v5 * 112;
        do {
            v9 = *(uint32_u *)(v7 - 56);
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b26;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL || (v6 != NULL && v6->f0x38_64 == (uint64_t)v11)) goto continue_b26;
            v12 = *(ptr_u *)(v11->f0x8_64 + 32);
            if (v12 == NULL) goto continue_b26;
            if (v12->f0x10_8 == 6) {
                v13 = *(uint16_u *)(v7 - 52);
                if (v13 != 0xfffe) {
                    v14 = (uint16_t)sub_1403dc2f0(v11, v13);
                    if (v14 == 0xffff || v14 >= v12->f0x9a_16) goto continue_b26;
                    v12 = *(ptr_u *)(v12->f0x70_64 + ((uint64_t)v14 << 3));
                    if (v12 == NULL) goto continue_b26;
                }
            }
            v15 = v7 - 32;
            v16 = *(uint128_t *)v15;
            v17 = v7 - 48;
            v18 = *(uint128_t *)v17;
            v19 = v7 - 16;
            v20 = *(uint128_t *)v19;
            v21 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)v7);
            v22 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
            v23 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v24 = (uint32_t)v21;
            v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v23, 0, 4, 1, 5), v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            if (!(v12->f0x20_f32 >= as_f32((uint32_t)v25)) || !(as_f32((uint32_t)v25) >= v12->f0x30_f32)) goto continue_b26;
            v26 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
            if (!(v12->f0x24_f32 >= v26) || !(v26 >= v12->f0x34_f32)) goto continue_b26;
            v27 = as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2));
            if (!(v12->f0x28_f32 >= v27) || !(v27 >= v12->f0x38_f32)) goto continue_b26;
            *(uint64_u *)local_5b8 = 0x3f800000;
            *(uint64_u *)&local_5b8[8] = 0;
            *(uint64_u *)&local_5b8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_5b8[24] = 0;
            *(uint64_u *)&local_5b8[32] = 0;
            *(uint64_u *)&local_5b8[40] = 0x3f800000;
            *(uint128_t *)&local_5b8[48] = 0;
            local_628 = v25;
            ((void (*)(FD_ANYARGS))sub_141478990)(&local_628, v12, local_5b8, local_5c8, local_5d8,   &v28);
            if (!(0.0f > as_f32((uint32_t)v28))) goto continue_b26;
            v29 = v7 - 64;
            v30 = *(float_u *)v29;
            if ((int32_t)(as_u32(v30) & 0x7fffffff) > 2139095039) goto continue_b26;
            v31 = *(uint128_t *)a1;
            v32 = *(uint128_t *)v7;
            v33 = *(uint128_t *)v15;
            v34 = *(uint128_t *)v17;
            v35 = *(uint128_t *)v19;
            v36 = v_shuffle32x4(v34, v35, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
            v38 = v_fsub32x4(v_shuffle32x4(v31, insert128(0xbdcccccd, as_u32(-0.1f + v30), 0, 32), 0, 1, 4, 3), v32);
            v39 = v_shuffle32x4(v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v40 = v_shuffle32x4(v36, v37, 0, 4, 1, 5);
            v41 = v_shuffle32x4(v36, v37, 2, 6, 3, 7);
            v42 = (uint32_t)v38;
            v43 = v_fsub32x4(v31, v32);
            v44 = (uint32_t)v43;
            sub_1451ae520(local_5b8);
            *(v256_u *)&local_668[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_668 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_668[32] = 0xffffffff00000000;
            *(uint16_u *)&local_668[40] = 0xffff;
            v45 = (void *)sub_144febb80(local_5b8);
            local_690 = (uint64_t)v45;
            local_688 = v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
            local_678 = v_fmuladd32x4(v39, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v40)));
            sub_1451ae4b0(v45, &local_678, &local_688);
            sub_144f65500(local_690, local_668, 1, 0);
            *(uint64_u *)local_618 = 0x3f800000;
            *(uint64_u *)&local_618[8] = 0;
            *(uint64_u *)&local_618[16] = 0x3f80000000000000;
            *(uint64_u *)&local_618[24] = 0;
            *(uint64_u *)&local_618[32] = 0;
            *(uint64_u *)&local_618[40] = 0x3f800000;
            *(uint128_t *)&local_618[48] = 0;
            if ((uint32_t)sub_140140bc0(local_5b8, v12, 0, local_618) == 0) goto continue_b26;
            v46 = *(uint32_u *)local_668;
            v47 = *(uint32_u *)&local_668[4];
            v48 = *(uint32_u *)&local_668[8];
            v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v19, v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(*(uint128_t *)v17, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v7)));
            v50 = v_shuffle64x2(v49, v49, 1, 2);
            *(uint32_u *)a2 = v50;
            v51 = v7 - 60;
            v52 = *(float_u *)v51;
            v53 = as_u32(v52) & 0x7fffffff;
            if (v53 > 2139095039) goto continue_b26;
            v54 = f32_max_x86(as_f32((uint32_t)v50), v52);
            *(float_u *)a4 = v54;
            if (v2 != NULL) {
                if (!(*(float_u *)v51 >= *(float_u *)v29)) {
                    v55 = 0;
                } else {
                    v56 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)a1, insert128(v50, as_u32(f32_min_x86(v54, a1->f0x8_f32)), 0, 32), 0, 1, 4, 3), *(uint128_u *)v7);
                    v57 = *(uint128_t *)(v7 + 32);
                    v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7)), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_shuffle32x4(v56, v56, 2, 0, 5, 7), *(uint128_u *)(v7 + 16)));
                }
                *(uint128_t *)v2 = v55;
            }
            return 1;
        continue_b26:
            v7 = v7 + 112;
            v8 = v8 - 112;
        } while (v8 != 0);
    } else {
        *(uint32_u *)a2 = v3->f0x98_32;
        v58 = v3->f0xa8_32;
        *(uint32_u *)a3 = v58;
        v59 = *(uint32_u *)a2;
        v60 = v58 & 0x7fffffff;
        if ((int32_t)(v59 & 0x7fffffff) <= 2139095039 && v60 <= 2139095039) {
            v61 = 1;
            *(uint32_u *)a4 = v59;
            if (v2 == NULL) {
                return v61;
            }
            *(uint128_t *)v2 = 0;
            return v61;
        }
        *(uint32_u *)a2 = 0xccbebc20;
        *(uint32_u *)a3 = 0xccbebc20;
    }
    return 0;
}
