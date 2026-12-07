#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141669940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/task/ai_140372510.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/network/network_141669ed0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_141669940(struct s_141669940_0 *a1, struct s_141669940_1 *a2)
{
    struct s_141669940_32 *v1;
    struct s_141669940_33 *v2;
    uint32_t v3, v6, v8;
    struct s_140372510_0 *v4;
    float v5;
    uint128_t v7;
    void *v9;

    v1 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
    if ((v1->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141669940_33 *)v1->f0x48_64;
    }
    v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return;
    }
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return;
    }
    v4 = (struct s_140372510_0 *)sub_144fbbe70(v2->f0x9c_32);
    if (v4 != NULL) {
        v5 = as_f32((uint32_t)sub_140372510(v4));
        if (v5 > 0.0f) {
            v6 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            if (sub_144d9f7c0(v6) != 0) {
                ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 1,   &v7);
                if (v5 > as_f32((uint32_t)v7)) {
                    return;
                }
            }
        }
    }
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = (void *)a1->f0x160_64;
    if (v9 != NULL && v2 == v9) {
        if (v8 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fa268 + ((uint64_t)*(uint8_t *)&g_1499fa274 << 2))) + a1->f0x168_32) {
            a1->f0x168_32 = v8;
            return;
        }
    }
    if ((uint8_t)sub_141669a70(a2) != 0) {
        sub_145302dc0((void *)a1 + 352, v2);
        a1->f0x168_32 = v8;
    }
    return;
}

int8_t sub_141669a70(struct s_141669a70_0 *a1)
{
    struct s_141669a70_32 *v1;
    uint8_t v2, v7, v21;
    struct s_141669a70_33 *v3;
    void *v4, *v14;
    uint32_t v5, v20, v31, v51;
    uint64_t v6, v13, v28, v45;
    uint128_t v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v30, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50;
    struct s_141669a70_34 *v27;
    struct s_14026db50_1 *v29;
    struct s_141669a70_36 *v32;
    uint128_t local_3f8;
    uint8_t local_3e0[8];
    uint128_t local_3d8;
    uint8_t local_3c0[8];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint8_t local_388[98];
    uint8_t local_318[617];

    v1 = (struct s_141669a70_32 *)a1->f0x30_64;
    v2 = v1->f0x8b_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_141669a70_33 *)sub_145165400();
    v4 = (void *)v3->f0x8_64;
    v5 = v3->f0x14_32;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = *(uint16_u *)((void *)v1 + (v6 << 1) + 112) * v5;
        if ((v7 & 1) == 0) {
            v7 = 1;
            v12 = *(uint128_u *)(v4 + v13 + 192);
        }
        v14 = v4 + v13;
        v8 = v_fadd32x4(v8, *(uint128_u *)v14);
        v9 = v_fadd32x4(v9, *(uint128_u *)(v14 + 16));
        v10 = v_fadd32x4(v10, *(uint128_u *)(v14 + 64));
        v11 = v_fadd32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v6 = v6 + 1;
    } while (v2 != v6);
    if ((v7 & 1) != 0) {
        v15 = rcpps(v11);
        v16 = *(uint128_u *)&a1->f0x20_64;
        v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15);
        v18 = v_fmul32x4(v17, v8);
        v19 = v_fmul32x4(v17, v9);
        local_398 = v19;
        local_3a8 = v18;
        local_3f8 = v16;
        sub_141669ed0(&local_3d8, &local_3a8, &local_398, v1, __unset(stack_28), __unset(stack_30));
        v20 = movemask32x4(v_fcmp_oeq32x4(0, local_3d8));
        v21 = ~(uint8_t)v20;
        if ((v21 & 7) == 0) {
        } else {
            v22 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25)), 0x3f800000);
            sub_144f20ec0(v1, local_3e0, 0, a1->f0x20_64);
            sub_144f20ec0(v1, local_3c0, 1, a1->f0x28_64);
            v27 = *(ptr_u *)&g_14abbf348;
            *(uint64_u *)&local_318[128] = 0xffffffff00000000;
            *(uint64_u *)&local_318[136] = 0xffffffff00000000;
            *(uint32_u *)&local_318[272] = 0;
            *(uint32_u *)&local_318[384] = 0;
            *(uint32_u *)&local_318[496] = 0;
            *(uint32_u *)&local_318[608] = 0;
            *(uint128_t *)local_318 = v18;
            *(uint128_t *)&local_318[16] = v19;
            *(uint128_t *)&local_318[32] = v26;
            v28 = (uint32_t)*(uint16_u *)local_3e0 << 4;
            *(uint128_t *)&local_318[48] = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)&local_318[64] = local_3d8;
            v29 = *(ptr_u *)(v27->f0x28_64 + v28);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v30);
            v31 = (uint32_t)(uint16_t)v30 | 0x10000;
            sub_14026db50(local_388, v29, v31);
            sub_14026db50(&local_3b8, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_3c0 << 4)), v31);
            *(uint128_t *)&local_318[80] = v_fsub32x4(*(uint128_t *)local_388, local_3b8);
            v32 = (struct s_141669a70_36 *)a1->f0x38_64;
            v33 = *(uint128_t *)((void *)v32 + 64);
            v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v35 = (uint32_t)v34;
            v36 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
            v42 = v32->f0x50_32;
            v43 = v32->f0x54_32;
            v44 = v32->f0x58_32;
            v45 = *(uint64_u *)local_3e0;
            v46 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7))), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v33)));
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            *(uint128_t *)&local_318[96] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
            *(uint64_u *)&local_318[112] = v45;
            *(uint64_u *)&local_318[120] = *(uint64_u *)local_3c0;
            *(uint128_t *)&local_318[144] = v12;
            v51 = v1->f0x54_32;
            *(v256_u *)&local_388[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_388 = v256(0, 0, 0, 0);
            *(uint16_u *)&local_388[96] = 0;
            *(uint32_u *)&local_318[160] = v51;
            *(uint32_u *)&local_318[612] = 0;
            *(uint8_t *)&local_318[616] = 1;
            sub_14540d620(local_388, local_318);
            sub_1408bd0c0(local_318, local_388, 0);
        }
        return 1;
    }
    return 0;
}
