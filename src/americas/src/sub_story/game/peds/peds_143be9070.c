#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143be9070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_14116f000.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/physics/physics_1424e2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/task/ai_143be5c80.h"
#include "americas/src/sub_story/game/task/ai_143be64b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_145a768d0.h"
#include "americas/src/sub_story/game/task/ai_145da9d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145edac00.h"

int32_t sub_143be9070(struct s_143be9070_0 *a1, struct s_143be9070_1 *a2, void *a3)
{
    uint64_t v1, v3, v11;
    uint128_t v2, v6, v7, v8;
    struct s_143be9070_32 *v4;
    struct s_144e40a00_0 *v5;
    float v9;
    struct s_143be9070_33 *v10;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_64;
    local_c0 = 0;
    local_a8 = *(uint128_t *)((v1 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_a8, &local_58);
    v2 = v_fadd32x4(local_58, u128(0x3f800000, 0x0));
    local_68 = v2;
    v3 = sub_143be5c80(a1, &local_68, &local_c0, 0, &local_b8);
    if ((uint8_t)sub_145a768d0((uint32_t)v3) == 0) {
        if ((uint32_t)v3 != 3) {
            return 0;
        }
        *(uint8_t *)a3 = 1;
    } else {
        v4 = (struct s_143be9070_32 *)local_c0;
        if ((uint32_t)v3 != 2) {
            if (v4 != NULL) {
                v4 = NULL;
                goto L_b12;
            }
            local_78 = v2;
            if ((uint8_t)sub_145da9d40(&local_78) == 0) {
                v4 = NULL;
                goto L_b12;
            }
            if ((uint8_t)sub_14116f000(0) == 0) {
                v4 = NULL;
                goto L_b12;
            }
        } else if ((uint8_t)sub_14116f000(v4) == 0) {
            v4 = NULL;
            goto L_b12;
        }
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_144e40a00(v5, &local_88);
            v6 = v_shuffle32x4(v_fmul32x4(local_88, *(uint128_u *)((void *)v4 + 80)), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v8) + -0.1f;
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8))), 0.1f) * 0.1f >= f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
                v10 = (struct s_143be9070_33 *)sub_144e63d10(a2->f0x9c_32);
                if (v10 == NULL || (v10->f0xb79_8 & 8) == 0) {
                    v11 = 0;
                } else {
                    v11 = sub_1450021b0(v10->f0x688_64);
                }
                if (v11 != (uint64_t)v4) goto L_b19;
            }
            goto L_b12;
        }
    L_b19:
        sub_143be9660(a1, v4, a2);
        *(uint8_t *)a3 = 0;
    }
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
L_b12:
    local_98 = local_b8;
    sub_143be64b0(a1, &local_98, 0, v4, 0, 0, 1);
    return 0;
}

int32_t sub_143be9280(struct s_143be9280_0 *a1, void *a2, struct s_1400d0320_1 *a3)
{
    uint32_t v1, v18, v20;
    uint64_t v2, v10, v19;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v9, v17;
    struct s_143be9280_33 *v11, *v13;
    void *v12, *v16;
    uint128_t v14, v15;
    uint8_t local_e38[37];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    local_db8 = *(uint128_t *)a2;
    sub_144dc3790(&local_db8, &local_df8);
    local_dc8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_dc8, &local_e08);
    *(uint64_u *)&local_e38[16] = 0;
    *(uint128_t *)local_e38 = 0;
    *(uint64_u *)&local_e38[24] = 0x1ffffffff;
    *(uint32_u *)&local_e38[32] = 0;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint8_t *)&local_e38[36] = 0;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(local_da8);
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v1 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8b8[32] = v1;
            }
            memcpy(local_890, local_d80, v2);
            *(uint32_u *)&local_8b8[36] = v1;
        }
        v3 = *(v256_u *)&local_d80[1024];
        v4 = *(v256_u *)&local_d80[1101];
        v5 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v6 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v4;
        *(v256_u *)&local_890[1088] = v5;
        *(v256_u *)&local_890[1024] = v3;
        v7 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v6;
        v8 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v7;
        *(v256_u *)&local_418[48] = v8;
    }
    *(ptr_u *)local_8b8 = local_418;
    *(ptr_u *)&local_418[376] = local_e38;
    sub_144ec6720();
    v9 = *(uint16_u *)&local_e38[28];
    v10 = (uint32_t)v9 << 6;
    v11 = (struct s_143be9280_33 *)sub_144f97130(v10);
    if (v9 != 0 && v11 != NULL) {
        v12 = (void *)v11 + v10;
        v13 = v11;
        do {
            *(v256_u *)((void *)v13 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            v13->f0x20_64 = 0xffffffff00000000;
            v13->f0x28_16 = 0xffff;
            v13 = (void *)v13 + 64;
        } while (v13 != v12);
    }
    *(ptr_u *)local_e38 = v11;
    sub_144ec6670();
    *(uint8_t *)&local_e38[36] = 1;
    sub_144f65500(*(uint64_u *)local_8b8, *(uint64_u *)local_e38, *(uint16_u *)&local_e38[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8b8 + 16) = local_e38;
    v14 = local_e08;
    v15 = local_df8;
    v16 = (void *)sub_144febb80(local_8b8);
    local_de8 = v14;
    local_dd8 = v15;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v16, &local_dd8, &local_de8, 0);
    ((void (*)(FD_ANYARGS))sub_1400d0320)(local_8b8, a1->f0x8_64 & 0xfffffffffffffff0, 0, 0);
    sub_1400d0320(local_8b8, a3, 0);
    *(uint64_u *)&local_890[1096] = 0x4000004;
    *(uint64_u *)local_da8 = 0;
    *(ptr_u *)&local_da8[8] = (void *)sub_143be9620;
    sub_1451ae490(local_8b8, local_da8);
    sub_1400d0610(local_8b8, 0);
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v17 = *(uint16_u *)&local_e38[30];
    v18 = *(uint32_u *)&local_e38[32];
    v19 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    v20 = ((uint64_t)local_8b8 & 0xffffffffffffff00) | ((v17 == 0) & (v18 == 4));
    sub_144f67c80(local_8b8);
    sub_144e510e0(local_e38);
    return v20;
}

int8_t sub_143be9620(struct s_143be9620_0 *a1)
{
    uint64_t rax;
    struct s_1415164b0_0 *v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1415164b0_0 *)a1->f0x48_64;
        v2 = (a1->f0x154_8 & 1) == 0;
        if (((v1 == NULL) | v2) != 0) {
            rax = (rax & 0xffffffffffffff00) | v2;
        } else {
            rax = sub_1415164b0(v1, 1, 1);
            if ((uint8_t)rax != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_143be9660(struct s_143be9660_0 *a1, struct s_143be9660_1 *a2, void *a3)
{
    struct s_143be9660_32 *v1;
    uint32_t v2;
    uint64_t v3, v8, v9, v21, v29;
    struct s_143be9660_35 *v4;
    struct s_143be9660_37 *v5;
    uint16_t v6, v7, v20;
    uint128_t v10, v11, v12, v13, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55;
    struct s_143be9660_39 *v14;
    struct s_143be9660_41 *v15;
    uint8_t local_168[16];
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[69];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143be9660_32 *)sub_144e25990(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_144e25ab0(v1->f0x18_64, local_150, (uint32_t)*(int16_u *)*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248));
    v2 = *(uint32_u *)local_150;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x10_8 == 6) {
        v6 = *(uint16_u *)&local_150[4];
        if (v6 != 0xfffe) {
            v7 = (uint16_t)sub_1403dc2f0(v4, v6);
            if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3)) == 0) {
                return;
            }
        }
    }
    v8 = *(uint64_u *)local_150;
    *(uint128_t *)local_168 = 0;
    *(uint128_t *)local_148 = 0;
    if ((uint8_t)sub_1424e2ce0(v8, local_168, local_148) == 0) {
        return;
    }
    v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) {
        v10 = 0;
        v11 = 0x3f800000;
        v12 = 0x3f80000000000000;
        v13 = u128(0x3f800000, 0x0);
    } else {
        v14 = *(ptr_u *)v9;
        if (v14 == NULL) {
            v10 = 0;
            v11 = 0x3f800000;
            v12 = 0x3f80000000000000;
            v13 = u128(0x3f800000, 0x0);
        } else {
            v15 = *(ptr_u *)(v14->f0x8_64 + 32);
            if (v15 == NULL) {
                v16 = 0x3f800000;
                v17 = 0x3f80000000000000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0;
            } else if ((((uint16_t)(v8 >> 32) == 0xfffe) | (v15->f0x10_8 != 6)) != 0) {
                v16 = 0x3f800000;
                v17 = 0x3f80000000000000;
                v18 = u128(0x3f800000, 0x0);
                v19 = 0;
            } else {
                v20 = (uint16_t)sub_1403dc2f0(v14, (uint16_t)(uint32_t)(v8 >> 32));
                if (v20 != 0xffff) {
                    if (v20 >= v15->f0x9a_16) {
                        v16 = 0x3f800000;
                        v17 = 0x3f80000000000000;
                        v18 = u128(0x3f800000, 0x0);
                        v19 = 0;
                    } else {
                        v21 = v15->f0x78_64 + ((uint32_t)v20 << 6);
                        v16 = *(uint128_t *)v21;
                        v17 = *(uint128_t *)(v21 + 16);
                        v18 = *(uint128_t *)(v21 + 32);
                        v19 = *(uint128_t *)(v21 + 48);
                    }
                } else {
                    v16 = 0x3f800000;
                    v17 = 0x3f80000000000000;
                    v18 = u128(0x3f800000, 0x0);
                    v19 = 0;
                }
            }
            v22 = *(uint128_t *)((void *)v14 + 128);
            v23 = *(uint128_t *)((void *)v14 + 80);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v22);
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
            v28 = v_fround_rtz32x4(v_fmul32x4(v25, v27));
            v29 = v_truncsats32to16x4(v_ftosi_rtz32x4(v28));
            v30 = ((uint128_t)v29 << 64) | v29;
            v31 = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v30, 0, 1, 2, 4);
            v32 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = rsqrtps(v34);
            v36 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 96), 4, 5, 6, 3);
            v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
            v38 = rcpps(v37);
            v39 = v_select32x4(v_fcmp_oeq32x4(v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38));
            v40 = v_fmul32x4(v16, v39);
            v41 = v_fmul32x4(v17, v39);
            v42 = v_fmul32x4(v39, v18);
            v43 = (uint32_t)v40;
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v19;
            v47 = v_shuffle32x4(0, *(uint128_u *)((void *)v14 + 112), 4, 5, 6, 3);
            v48 = v_fmuladd32x4(v47, v_shuffle32x4(v19, v19, 2, 2, 2, 2), v_fmuladd32x4(v36, v_shuffle32x4(v19, v19, 1, 1, 1, 1), v_fmuladd32x4(v23, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
            v49 = v_shuffle32x4(v48, v30, 0, 1, 2, 4);
            v50 = v_fround_rtz32x4(v_fmul32x4(v49, v27));
            v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
            v10 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v31), 0, 1, 2, 7);
            v11 = v_fmuladd32x4(v47, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23)));
            v12 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
        }
    }
    v52 = *(uint32_u *)local_168;
    v53 = *(uint32_u *)&local_168[4];
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = *(uint32_u *)&local_168[8];
    *(uint128_t *)local_168 = v_fmuladd32x4(v13, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v10))));
    local_138 = *(uint128_t *)(a3 + 112);
    sub_144dc3790(&local_138, local_108);
    *(uint32_u *)&local_168[8] = *(uint32_u *)&local_108[8];
    local_118 = *(uint128_t *)local_168;
    sub_145edac00(local_108, &local_118);
    *(float_u *)&local_108[32] = f32_max_x86(*(float_u *)local_148, *(float_u *)&local_148[4]) * 1.5f;
    *(uint32_u *)&local_108[40] = a1->f0x15c_32;
    *(uint128_t *)&local_108[48] = *(uint128_t *)((void *)a1 + 368);
    *(uint8_t *)&local_108[68] = 1;
    *(uint32_u *)&local_108[64] = a1->f0x11c_32;
    sub_143342f00(local_108);
    local_128 = *(uint128_t *)&local_108[16];
    sub_143be64b0(a1, &local_128, 0, 0, 0, 0, 0);
    return;
}
