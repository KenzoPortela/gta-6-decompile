#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433b5790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/control/control_1417f7550.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_1433b5790(struct s_1433b5790_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint8_t a14, uint32_t a15, uint8_t a16, uint8_t a17, uint8_t a18, uint8_t a19)
{
    float v1, v2, v8, v39;
    struct s_1433b5790_32 *v3;
    uint8_t v4, v5, v6, v7, v18, v35, v37, v40, v48;
    uint64_t v9, v10, v11, v12, v22, v31, v38, v41, v46, v49, v50, v55, v61, v63;
    uint128_t v13, v14, v15, v16, v19, v20, v42, v56, v57, v58, v59;
    uint32_t v17, v21, v52;
    v256_t v23, v24, v25, v26, v27, v28;
    void *v29, *v33, *v44, *v45, *v53, *v54;
    uint16_t v30, v36;
    struct s_1433b5790_34 *v32, *v34;
    struct s_1433b5790_36 *v43;
    struct s_1433b5790_37 *v47;
    struct s_1433b5790_39 *v51;
    struct s_1433b5790_41 *v60;
    struct s_1433b5790_38 *v62;
    uint64_t local_e80;
    uint64_t local_e78;
    uint64_t local_e70;
    uint8_t local_e68[32];
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = as_f32(a13);
    v2 = as_f32(a12);
    v3 = (struct s_1433b5790_32 *)a5;
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    v4 = a19;
    v5 = a10;
    v6 = a9;
    local_e80 = (uint64_t)a1;
    v7 = v3->f0x30_8;
    if (v7 == 4) {
        v8 = 5.0f;
        v9 = 8192;
    } else if (v7 != 2) {
        v8 = 30.0f;
        v9 = 2560;
    } else {
        v8 = 30.0f;
        v9 = 0x20000c0;
    }
    v10 = v6 == 0 ? (uint64_t)0x80000002004 : 0x80000002084;
    v11 = v5 == 0 ? v10 : v10 + 0x40000000;
    v12 = v4 == 0 ? v11 : v11 & 0x80040000084;
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), 1.0f)), 0, 32), (uint128_t)as_u32(v1));
    if (v2 >= 0.0f) {
        v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) + v2), 0, 32);
    } else {
        v14 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4) + as_f32((uint32_t)a4), v8)), 0, 32);
    }
    v15 = *(uint128_t *)a3;
    v16 = (uint32_t)v13;
    v17 = a11;
    v18 = a14;
    v19 = (uint32_t)v14;
    local_e78 = (uint64_t)a3;
    local_e70 = (uint64_t)a2;
    v20 = v_fmuladd32x4(v15, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(local_e08);
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v21 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v21 != 0) {
            v22 = (uint64_t)v21 << 2;
            if (v21 >= 257) {
                *(uint32_u *)&local_8f8[32] = v21;
            }
            memcpy(local_8d0, local_de0, v22);
            *(uint32_u *)&local_8f8[36] = v21;
        }
        v23 = *(v256_u *)&local_de0[1056];
        v24 = *(v256_u *)&local_de0[1088];
        v25 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v24;
        *(v256_u *)&local_8d0[1056] = v23;
        v26 = *(v256_u *)&local_de0[1144];
        v27 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v25;
        *(v256_u *)local_458 = v26;
        *(v256_u *)&local_458[32] = v27;
        v28 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v28;
    }
    *(uint64_u *)&local_e08[16] = 0;
    *(uint128_t *)local_e08 = 0;
    *(uint32_u *)&local_e08[24] = 0xffffffff;
    *(ptr_u *)local_8f8 = local_458;
    *(uint16_u *)&local_e08[28] = v18 != 0 ? (uint32_t)8 : 1;
    *(uint16_u *)&local_e08[30] = 0;
    *(uint32_u *)&local_e08[32] = 0;
    *(uint8_t *)&local_e08[36] = 0;
    v29 = (void *)sub_144febb80(local_8f8);
    *(uint128_t *)local_e68 = v20;
    local_e18 = v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0);
    *(uint128_t *)&local_e68[16] = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v20);
    sub_1453159b0(v29, local_e68, &local_e18);
    *(ptr_u *)&local_458[376] = local_e08;
    sub_144ec6720();
    v30 = *(uint16_u *)&local_e08[28];
    v31 = (uint32_t)v30 << 6;
    v32 = (struct s_1433b5790_34 *)sub_144f97130(v31);
    if (v30 != 0 && v32 != NULL) {
        v33 = (void *)v32 + v31;
        v34 = v32;
        do {
            *(v256_u *)((void *)v34 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v34 = v256(0, 0, 0, 0);
            v34->f0x20_64 = 0xffffffff00000000;
            v34->f0x28_16 = 0xffff;
            v34 = (void *)v34 + 64;
        } while (v34 != v33);
    }
    v35 = a16;
    *(ptr_u *)local_e08 = v32;
    sub_144ec6670();
    *(uint8_t *)&local_e08[36] = 1;
    v36 = *(uint16_u *)&local_e08[28];
    sub_144f65500(*(uint64_u *)local_8f8, *(uint64_u *)local_e08, v36, 0);
    v37 = a17;
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e08;
    *(uint64_u *)&local_8d0[1096] = v12;
    *(uint64_u *)&local_8d0[1104] = v9;
    if (v37 == 0) {
        *(uint64_u *)local_e68 = 0;
        v38 = (uint64_t)sub_140313e60;
    } else {
        *(uint64_u *)local_e68 = 0;
        v38 = (uint64_t)sub_1433aca60;
    }
    *(uint64_u *)&local_e68[8] = v38;
    sub_1451ae490(local_8f8, local_e68);
    v39 = as_f32(a15);
    v40 = a18;
    v41 = a8;
    ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(VCALL(v3, 31)(v3, local_e68, v36, 0), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v42);
    *(uint32_u *)&local_8d0[1120] = v42;
    sub_144f64030(local_8f8, v3, 0);
    if (v35 != 0) {
        v43 = (struct s_1433b5790_36 *)sub_144f99da0(v3->f0x9c_32);
        while (v43 != NULL) {
            sub_1400d0320(local_8f8, v43, 0);
            v43 = (struct s_1433b5790_36 *)sub_144f99dc0(v43->f0x9c_32);
        }
    }
    v44 = (void *)a7;
    v45 = (void *)a6;
    v46 = sub_1400d0610(local_8f8, 0);
    v47 = (struct s_1433b5790_37 *)local_e70;
    v48 = a17;
    local_e28 = *(uint128_t *)local_e78;
    v49 = sub_1433ad9b0(local_e08, v39 + v47->f0x8_f32, &local_e28, 0, 0, 1, v48, v40, v41);
    if ((uint8_t)v46 == 0) {
        local_e48 = v20;
        v50 = sub_145104670(&local_e48);
        v51 = (struct s_1433b5790_39 *)sub_144f0eb80((uint32_t)v50, 0);
        if (v51 == NULL) {
            sub_1417f7550(v47->f0x0_32, v47->f0x4_32, v17, 0);
        } else {
            local_e38 = v20;
            *(uint64_u *)local_e68 = 0x7fc000007fc00000;
            *(uint64_u *)&local_e68[8] = 0x7fc000007fc00000;
            v52 = (uint32_t)sub_144e9b6c0(v51, &local_e38, local_e68, v14);
            if (v52 != 0xffff && v52 < v51->f0xc4_32) {
                v53 = *(ptr_u *)(*(uint64_u *)(v51->f0x98_64 + 16) + ((v52 / 372) << 4));
                if (v53 != NULL) {
                    v54 = v53 + (uint64_t)(v52 % 372) * 44;
                    if (*(int8_t *)(v54 + 8) >= 0) {
                        v55 = sub_144ea0c70(*(uint32_u *)(v54 + 36));
                        v56 = *(uint128_t *)local_e68;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v56 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            v57 = *(uint128_t *)v55;
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                v58 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                                if (1024000000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))) {
                                    v60 = (struct s_1433b5790_41 *)local_e80;
                                    *(uint128_t *)v45 = *(uint128_t *)local_e68;
                                    *(uint128_t *)v44 = v57;
                                    v60->f0x8_8 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v61 = *(uint64_u *)local_e08 + ((uint64_t)(uint32_t)v49 << 6);
        *(uint128_t *)v45 = *(uint128_t *)v61;
        *(uint128_t *)v44 = *(uint128_t *)(v61 + 48);
        v62 = (struct s_1433b5790_38 *)local_e80;
        v62->f0x8_8 = 1;
        v62->f0x0_64 = sub_14540d1f0(*(uint32_u *)(v61 + 32));
    }
    sub_144e510e0(local_e08);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v63 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v63 && v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return;
}
