#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e6680.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/audio/audio_141cbd500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4fd90.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

int8_t sub_1459e6680(struct class_1465af680 *a1, struct s_1459e6680_1 *a2, float a3, float a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v42, v43, v44, v46, v48,
        v49;
    struct s_1459e6680_32 *v2;
    struct s_1459e6680_33 *v34, *v39;
    float v35, v36, v41;
    uint64_t v40, v50;
    uint8_t v45, v47;
    uint8_t local_139;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (uint128_t)as_u32(a3);
    v2 = (struct s_1459e6680_32 *)a5;
    v3 = (uint128_t)as_u32(a3 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11 = v5 & u128(0x100000001, 0x100000001);
    v12 = v_select32x4(v_eq32x4(v11, 0), v9, v10);
    v13 = v_select32x4(v_sub32x4(0, v11), v9, v10);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_fmuladd32x4(v14, 0x3f80000000000000, v_fmul32x4(v15, 0x3f800000));
    v17 = (uint128_t)as_u32(a4);
    v18 = v_fmuladd32x4(v_fneg32x4(v14), 0x3f800000, v_fmul32x4(v15, 0x3f80000000000000));
    v19 = (uint128_t)as_u32(a4 * 0.63661975f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v22 = v_sitof32x4(v21);
    v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v24 = v_fmul32x4(v23, v23);
    v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
    v26 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v27 = v21 & u128(0x100000001, 0x100000001);
    v28 = v_select32x4(v_eq32x4(v27, 0), v25, v26);
    v29 = v_select32x4(v_sub32x4(0, v27), v25, v26);
    v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
    v31 = v_select32x4(v_eq32x4(v_sub32x4(v21, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_fmuladd32x4(v30, u128(0x3f800000, 0x0), v_fmul32x4(v18, v31));
    v33 = v_fmuladd32x4(v_fneg32x4(v30), v18, v_fmul32x4(v31, u128(0x3f800000, 0x0)));
    *(uint128_t *)&local_108[16] = v32;
    *(uint128_t *)local_108 = v_fmuladd32x4(v_fneg32x4(v33), 0, v_fmul32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)&local_108[32] = v_fmuladd32x4(0, v16, v_fmul32x4(v33, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)&local_108[48] = *(uint128_t *)a2;
    sub_1459e6bc0(a1, local_108, &local_138);
    v34 = (struct s_1459e6680_33 *)a1->f0x2d0_64;
    v35 = *(float_u *)(v34->f0x38_64 + (uint64_t)a1->f0x488_32 * 44 + 20);
    if (__builtin_expect(!!((a1->f0x4a0_8 & 0x40) != 0), 0)) {
        v36 = v34->f0xc8_f32;
    } else {
        v36 = 1.0f;
    }
    v37 = (uint128_t)as_u32(v36 * v35);
    *(uint128_t *)v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v32, local_138);
    local_139 = 0;
    local_118 = *(uint128_t *)v2;
    v38 = sub_140039840(&local_118, &local_139, 0, 0.0, 4);
    if (local_139 == 0) {
        v38 = a2->f0x8_32;
    }
    v39 = (struct s_1459e6680_33 *)a1->f0x2d0_64;
    v40 = v39->f0x38_64 + (uint64_t)a1->f0x488_32 * 44;
    v41 = as_f32((uint32_t)v38) + *(float_u *)(v40 + 16);
    if (*(uint8_t *)(v40 + 40) != 0) {
        v42 = insert128(v38, as_u32(v41), 0, 32);
    } else {
        v42 = (uint128_t)as_u32(f32_max_x86(v2->f0x8_f32, v41));
    }
    if ((a1->f0x4a1_8 & 1) != 0) {
        v43 = v39->f0x4c_32;
        v44 = 0;
    } else {
        v45 = a1->f0xc4_16;
        if ((v45 & 4) != 0) {
            v43 = v39->f0x4c_32;
            v44 = 0;
        } else {
            v43 = v39->f0x4c_32;
            if ((v45 & 8) != 0) {
                v44 = 0;
            } else {
                v44 = v39->f0x48_32;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 1080, v42, v44, v43, 0,   &v46);
    v2->f0x8_32 = v46;
    if (__builtin_expect(!!((a1->f0x4a1_8 & 1) != 0), 0)) {
        v47 = 1;
    } else {
        v48 = *(uint128_t *)((void *)a1 + 80);
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_128 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
        v50 = sub_1459e6c10(a1, &local_128, v2);
        v47 = (uint8_t)v50 ^ 1;
    }
    return v47;
}

void sub_1459e6bc0(struct class_1465af680 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint8_t local_28[12];

    sub_141d50430(a1, local_28);
    v1 = *(uint32_u *)local_28;
    v2 = *(uint32_u *)&local_28[4];
    v3 = *(uint32_u *)&local_28[8];
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a2 + 16), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)a2, *(uint128_u *)(a2 + 48))));
    return;
}

int32_t sub_1459e6c10(struct class_1465af680 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v8;
    void *v3;
    uint64_t v7, v9, v11, v12, v13;
    struct s_1459e6c10_32 *v10;
    uint8_t local_9a8[160];
    uint8_t local_908[17];
    uint8_t local_8e8[1584];
    uint8_t local_2b8[572];

    v1 = *(uint128_t *)a2;
    if (a3 == NULL) {
        v2 = v1;
    } else {
        v2 = *(uint128_t *)a3;
    }
    v3 = (void *)a1 + 1108;
    *(uint128_u *)&local_9a8[20] = 0;
    *(uint128_u *)&local_9a8[8] = 0;
    *(uint32_u *)&local_9a8[44] = 0;
    *(uint8_t *)&local_9a8[48] = 0;
    *(uint64_u *)&local_9a8[36] = 0x41200000;
    *(uint128_u *)&local_9a8[56] = 0;
    *(uint64_u *)&local_9a8[80] = 0;
    *(uint8_t *)&local_9a8[88] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_9a8 = (void *)&g_1465b2338;
    *(ptr_u *)&local_9a8[144] = v3;
    *(uint64_u *)&local_9a8[72] = sub_14073fd80() | 0x4200e1934c2;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_fround_rtz32x4(v_fmul32x4(v1, v5));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)&local_9a8[96] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = v_fround_rtz32x4(v_fmul32x4(v5, v2));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)&local_9a8[112] = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v10 = (struct s_1459e6c10_32 *)a1->f0x2d0_64;
    *(uint32_u *)&local_9a8[128] = v10->f0x64_32;
    v11 = v10->f0x5c_64;
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint32_u *)&local_8e8[1552] = 0;
    *(uint8_t *)&local_908[16] = 20;
    *(uint128_u *)&local_8e8[1560] = 0;
    *(ptr_u *)&local_8e8[1576] = local_2b8;
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    *(uint64_u *)&local_9a8[152] = v11;
    sub_141cbd500(local_8e8);
    *(ptr_u *)local_908 = (void *)&g_1465b2350;
    v12 = sub_140fef080(local_908, local_9a8);
    *(ptr_u *)local_908 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_8e8[1572] = 0;
    v13 = *(uint64_u *)&local_8e8[1576];
    if (__builtin_expect(!!((uint64_t)local_2b8 != v13 && v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_8e8[1568] = 6;
    *(uint64_u *)&local_8e8[1576] = 0;
    sub_144f67c80(local_8e8);
    return v12;
}
