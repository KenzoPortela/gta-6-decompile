#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b96340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/audio/audio_141fcce00.h"
#include "americas/src/sub_story/game/physics/physics_141fcd0e0.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_140b96340(void *a1, struct s_140b96340_1 *a2, struct s_140b96340_2 *a3, struct s_1400d0320_1 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t rbp;
    struct s_140b96340_32 *v1;
    uint64_t v2, v7, v8, v13, v16, v42, v44, v53, v54, v55, v56, v58, v64, v65, v70, v73, v75;
    uint128_t v3, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37,
        v38, v39, v40, v41, v74;
    uint8_t v4, v17, v18, v63;
    uint32_t v5, v6, v12, v15, v21, v34, v43, v69, v72;
    struct s_140b96340_33 *v9, *v52, *v59, *v61, *v66, *v68;
    struct s_140b96340_34 *v10;
    void *v11, *v60;
    struct s_1413ab740_1 *v14;
    v256_t v45, v46, v47, v48, v49, v50;
    struct s_140b96340_38 *v51;
    uint16_t v57;
    struct s_140b96340_39 *v62;
    struct s_140b96340_41 *v67;
    struct s_1413ab740_1 *v71;
    uint64_t local_e30;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a4 == NULL) {
        return 0;
    }
    v1 = (struct s_140b96340_32 *)a5;
    v2 = sub_141fcce00(*(uint32_u *)a1, a4);
    v3 = *(uint128_t *)v1;
    v4 = a9;
    local_e30 = (uint64_t)a2;
    *(uint128_t *)a2 = v3;
    a2->f0x8_32 = 0xff7fffff;
    if (v4 != 0) {
        v5 = a3->f0x20_32;
        if (v5 == 3) {
            return 0;
        }
        if (v5 == 4) {
            v6 = (rbp & 0xffffffffffffff00) | 1;
            if (a3->f0x1e_16 == 0) {
                return v6;
            }
            v7 = 32;
            v8 = 0;
            do {
                v9 = (struct s_140b96340_33 *)a3->f0x0_64;
                v10 = *(ptr_u *)&g_14abbf348;
                *(uint8_t *)local_8e8 = 0;
                v11 = (void *)v9 + v7;
                v12 = *(uint32_u *)v11;
                v13 = v10->f0x28_64 + ((uint32_t)(uint16_t)v12 << 4);
                if (*(uint16_u *)(v13 + 8) != (uint16_t)(v12 >> 16)) {
                    v14 = NULL;
                } else {
                    v14 = *(ptr_u *)v13;
                }
                if ((uint8_t)sub_141fcd0e0(a1, sub_14540d1f0(v12), v14, local_8e8) == 0) goto continue_b14;
                v15 = *(uint32_u *)v11;
                v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
                if (*(uint16_u *)(v16 + 8) != (uint16_t)(v15 >> 16) || *(uint64_u *)v16 == 0) goto continue_b14;
                if (*(float_u *)(v11 - 24) > *(float_u *)(local_e30 + 8)) {
                    *(uint128_t *)local_e30 = *(uint128_t *)(v11 - 32);
                }
            continue_b14:
                v8 = v8 + 1;
                v7 = v7 + 64;
            } while (v8 < a3->f0x1e_16);
            return v6;
        }
    }
    v17 = a10;
    v18 = a8;
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a4,   &v19);
    if (v18 == 0) {
        v20 = *(uint128_t *)v1;
    } else {
        v21 = v1->f0x8_32;
        v22 = *(uint128_t *)(a1 + 80);
        local_e28 = *(uint128_t *)(a1 + 144);
        local_e18 = v22;
        sub_142bf2cd0(&local_e18, &local_e28, local_8e8, v21);
        v23 = *(uint128_t *)(a1 + 112);
        v24 = (uint32_t)v19;
        v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = rsqrtps(v27);
        v29 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v23);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v20 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_8e8);
    }
    v34 = a7;
    if (v17 == 0) {
        v35 = u128(0x3f800000, 0x0);
    } else {
        v36 = *(uint128_t *)(a1 + 128);
        v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = rsqrtps(v39);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
    }
    v41 = a6;
    v42 = v2 | 0x80040002004;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v43 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v43 != 0) {
            v44 = (uint64_t)v43 << 2;
            if (v43 >= 257) {
                *(uint32_u *)&local_8e8[32] = v43;
            }
            memcpy(local_8c0, local_dd0, v44);
            *(uint32_u *)&local_8e8[36] = v43;
        }
        v45 = *(v256_u *)&local_dd0[1056];
        v46 = *(v256_u *)&local_dd0[1088];
        v47 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v46;
        *(v256_u *)&local_8c0[1056] = v45;
        v48 = *(v256_u *)&local_dd0[1144];
        v49 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v47;
        *(v256_u *)local_448 = v48;
        *(v256_u *)&local_448[32] = v49;
        v50 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v50;
    }
    *(ptr_u *)local_8e8 = local_448;
    v51 = (struct s_140b96340_38 *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v20;
    local_e08 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4((uint128_t)v34, (uint128_t)v34, 0, 0, 0, 0), v20);
    sub_1453159b0(v51, local_df8, &local_e08);
    v51->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1096] = v42;
    sub_144f64030(local_8e8, a4, 0);
    *(uint64_u *)&local_8c0[1104] = 2560;
    *(uint64_u *)&local_8c0[1112] = 0x24800c1e00;
    *(ptr_u *)&local_448[376] = a3;
    if (a3->f0x20_32 == 3) {
        sub_144e71130(a3->f0x18_32);
        a3->f0x1e_16 = 0;
        a3->f0x20_32 = 0;
        v52 = (struct s_140b96340_33 *)a3->f0x0_64;
        if (v52 == NULL) goto L_b56;
        memset(v52, 0, (uint32_t)a3->f0x1c_16 << 6);
        if (a3->f0x1c_16 != 0) {
            v53 = 0;
            v54 = 42;
            do {
                v53 = v53 + 1;
                v55 = a3->f0x0_64 + v54;
                *(uint64_u *)(v55 - 10) = 0xffffffff00000000;
                *(uint8_t *)v55 = 0;
                *(uint16_u *)(v55 - 2) = 0xffff;
                v54 = v54 + 64;
            } while (v53 < a3->f0x1c_16);
        }
    }
    v56 = a3->f0x0_64;
    if (v56 == 0) {
    L_b56:
        sub_144ec6720();
        v57 = a3->f0x1c_16;
        v58 = (uint32_t)v57 << 6;
        v59 = (struct s_140b96340_33 *)sub_144f97130(v58);
        if (v57 != 0 && v59 != NULL) {
            v60 = (void *)v59 + v58;
            v61 = v59;
            do {
                *(v256_u *)((void *)v61 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v61 = v256(0, 0, 0, 0);
                v61->f0x20_64 = 0xffffffff00000000;
                v61->f0x28_16 = 0xffff;
                v61 = (void *)v61 + 64;
            } while (v61 != v60);
        }
        a3->f0x0_64 = (uint64_t)v59;
        sub_144ec6670();
        a3->f0x24_8 = 1;
        v56 = a3->f0x0_64;
        v62 = (struct s_140b96340_39 *)local_e30;
    } else {
        v62 = (struct s_140b96340_39 *)local_e30;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v56, a3->f0x1c_16, 0);
    v63 = a9;
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a3;
    if ((((uint8_t)sub_1400d0610(local_8e8, v63) ^ 1) | v63) != 0) {
        v6 = 0;
    } else if (a3->f0x1e_16 == 0) {
        v6 = 0;
    } else {
        local_e30 = 0;
        v64 = 0;
        v65 = 0;
        do {
            v66 = (struct s_140b96340_33 *)a3->f0x0_64;
            v67 = *(ptr_u *)&g_14abbf348;
            *(uint8_t *)local_df8 = 0;
            v68 = (void *)v66 + v64;
            v69 = *(uint32_u *)&v68->f0x20_64;
            v70 = v67->f0x28_64 + ((uint32_t)(uint16_t)v69 << 4);
            if (*(uint16_u *)(v70 + 8) != (uint16_t)(v69 >> 16)) {
                v71 = NULL;
            } else {
                v71 = *(ptr_u *)v70;
            }
            if ((uint8_t)sub_141fcd0e0(a1, sub_14540d1f0(v69), v71, local_df8) == 0) goto continue_b43;
            v72 = *(uint32_u *)&v68->f0x20_64;
            v73 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v72 << 4);
            if (*(uint16_u *)(v73 + 8) != (uint16_t)(v72 >> 16) || *(uint64_u *)v73 == 0) {
                v66 = v68;
                goto continue_b43;
            }
            if (!(*(float_u *)((void *)v68 + 8) > v62->f0x8_f32)) {
                v66 = v68;
            } else {
                v74 = *(uint128_t *)v68;
                local_e30 = (uint64_t)v68;
                *(uint128_t *)v62 = v74;
                v66 = v68;
            }
        continue_b43:
            v65 = v65 + 1;
            v64 = v64 + 64;
        } while (v65 < a3->f0x1e_16);
        v6 = ((uint64_t)v66 & 0xffffffffffffff00) | (uint8_t)(local_e30 != 0);
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v75 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v75 && v75 != 0) {
        sub_144d9c130(v75);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v6;
}
