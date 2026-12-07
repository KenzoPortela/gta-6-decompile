#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186f2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403dbb00.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int8_t sub_14186f2b0(struct s_14186f2b0_0 *a1, struct s_14186f2b0_1 *a2)
{
    uint32_t v1, v4, v8, v9, v24, v28, v29, v43;
    uint64_t v2, v5, v6, v10, v11, v16, v21, v22, v23, v25, v26, v40, v41, v42, v44, v51, v53, v63;
    uint16_t v3, v52;
    struct s_14186f2b0_38 *v7;
    struct s_14186f2b0_39 *v12;
    bool v13;
    uint8_t v14, v17, v18;
    void *v15, *v19, *v55, *v57;
    struct s_14186f2b0_32 *v20, *v39, *v54, *v56;
    struct s_14186f2b0_33 *v27;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v38, v58;
    float v37;
    v256_t v45, v46, v47, v48, v49, v50;
    struct s_14186f2b0_36 *v59;
    struct s_1400d0320_1 *v60;
    struct s_14186f2b0_37 *v61;
    struct s_1400d0320_1 *v62;
    uint64_t local_e40;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1133];
    uint8_t local_948[400];
    uint8_t local_7b8[572];
    uint8_t local_578[40];
    uint8_t local_550[1224];

    v1 = a1->f0x2b0_32;
    if (v1 != 4) {
        v2 = v1;
    } else {
        v3 = a1->f0x2ae_16;
        a1->f0x2c4_8 = 1;
        if (v3 != 0) {
            v4 = a1->f0x58_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = v7->f0x30_32;
                    v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v6 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
                }
            }
            v10 = 32;
            v11 = 0;
            for (;;) {
                v12 = (struct s_14186f2b0_39 *)sub_14540d1f0(*(uint32_u *)(a1->f0x290_64 + v10));
                v13 = v12 == NULL;
                if (v13 || v6 == 0 || (uint64_t)v12 != v6) {
                    if (v13) {
                        v14 = 0;
                        break;
                    }
                } else {
                    v15 = (void *)a1->f0x0_64;
                    local_e40 = (uint64_t)v12;
                    v16 = VTCALL(v15, 93)(a1);
                    v12 = (struct s_14186f2b0_39 *)local_e40;
                    if ((uint8_t)v16 != 0) {
                        v17 = 1;
                        a1->f0x2c4_8 = v17;
                        goto L_b2;
                    }
                }
                v18 = v12->f0x30_8;
                if (v18 != 4) {
                    if (v18 == 1) {
                        v14 = 0;
                        break;
                    }
                } else {
                    v19 = (void *)v12->f0x20_64;
                    if (v19 == NULL) {
                        v14 = 0;
                        break;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 16))(v19, &g_148efe380)   == 0) {
                        v14 = 0;
                        break;
                    }
                }
                v11 = v11 + 1;
                if (v11 >= a1->f0x2ae_16) goto L_b2;
                v10 = v10 + 64;
            }
            a1->f0x2c4_8 = v14;
        }
    L_b2:
        sub_144e71130(a1->f0x2a8_32);
        a1->f0x2ae_16 = 0;
        a1->f0x2b0_32 = 0;
        v20 = (struct s_14186f2b0_32 *)a1->f0x290_64;
        if (v20 != NULL) {
            memset(v20, 0, (uint32_t)a1->f0x2ac_16 << 6);
            if (a1->f0x2ac_16 != 0) {
                v21 = 0;
                v22 = 42;
                do {
                    v21 = v21 + 1;
                    v23 = a1->f0x290_64 + v22;
                    *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v23 = 0;
                    *(uint16_u *)(v23 - 2) = 0xffff;
                    v22 = v22 + 64;
                } while (v21 < a1->f0x2ac_16);
            }
        }
        v2 = a1->f0x2b0_32;
    }
    if ((uint32_t)v2 == 3) {
        return a1->f0x2c4_8;
    }
    if ((a1->f0xdb_8 & 1) != 0) {
        VCALL(a1, 39)(a1, &local_e38);
    } else {
        sub_144fa06a0((void *)a1 + 48, &local_e38);
    }
    v24 = a1->f0x58_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 == 0x1ffff) {
        v26 = 640;
    } else {
        v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
        if (v27 == NULL) {
            v26 = 640;
        } else {
            v28 = *(uint32_u *)(v27->f0x28_64 + (v25 << 2));
            if (((v28 >> 17) & 0x3ff) != v24 >> 22) {
                v26 = 640;
            } else {
                v29 = v27->f0x30_32;
                if ((v28 & v29) != v29) {
                    v26 = 640;
                } else if (v27->f0x0_64 == 0) {
                    v26 = 640;
                } else {
                    v26 = 648;
                }
            }
        }
    }
    v30 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + v26))(a1);
    sub_144f2b0e0(&local_df8);
    v31 = v_fsub32x4(local_e38, local_df8);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35);
    v37 = f32_max_x86(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v36, as_u32(as_f32((uint32_t)v36) * as_f32((uint32_t)v34)), 0, 32))) - as_f32((uint32_t)v30), 0.0f);
    sub_144f2b0e0(local_de8);
    if (v37 > 100.0f) {
        return 0;
    }
    v38 = *(uint128_t *)local_de8;
    sub_144e71130(a1->f0x2a8_32);
    a1->f0x2ae_16 = 0;
    a1->f0x2b0_32 = 0;
    v39 = (struct s_14186f2b0_32 *)a1->f0x290_64;
    if (v39 != NULL) {
        memset(v39, 0, (uint32_t)a1->f0x2ac_16 << 6);
        if (a1->f0x2ac_16 != 0) {
            v40 = 0;
            v41 = 42;
            do {
                v40 = v40 + 1;
                v42 = a1->f0x290_64 + v41;
                *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                *(uint8_t *)v42 = 0;
                *(uint16_u *)(v42 - 2) = 0xffff;
                v41 = v41 + 64;
            } while (v40 < a1->f0x2ac_16);
        }
    }
    *(uint32_u *)&local_948[368] = 0;
    *(uint128_u *)&local_948[376] = 0;
    *(ptr_u *)&local_948[392] = local_7b8;
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_7b8[568] = 0;
    sub_1451ae520(local_578);
    if (*(uint8_t *)(*(uint64_u *)local_578 + 30) != 3) {
        memcpy(local_de8, local_578, 1264);
    } else {
        v43 = *(uint32_u *)&local_578[36];
        *(v256_u *)local_de8 = *(v256_u *)local_578;
        *(uint64_u *)&local_de8[32] = 256;
        if (v43 != 0) {
            v44 = (uint64_t)v43 << 2;
            if (v43 >= 257) {
                *(uint32_u *)&local_de8[32] = v43;
            }
            memcpy(local_dc0, local_550, v44);
            *(uint32_u *)&local_de8[36] = v43;
        }
        v45 = *(v256_u *)&local_550[1024];
        v46 = *(v256_u *)&local_550[1101];
        v47 = *(v256_u *)&local_550[1088];
        *(v256_u *)&local_dc0[1056] = *(v256_u *)&local_550[1056];
        v48 = *(v256_u *)&local_550[1144];
        *(v256_u *)&local_dc0[1101] = v46;
        *(v256_u *)&local_dc0[1088] = v47;
        *(v256_u *)&local_dc0[1024] = v45;
        v49 = *(v256_u *)&local_550[1176];
        *(v256_u *)local_948 = v48;
        v50 = *(v256_u *)&local_550[1192];
        *(v256_u *)&local_948[32] = v49;
        *(v256_u *)&local_948[48] = v50;
    }
    *(ptr_u *)local_de8 = local_948;
    *(ptr_u *)&local_948[376] = (void *)a1 + 656;
    if (a1->f0x2b0_32 == 3) {
        sub_144e710b0((void *)a1 + 656);
    }
    v51 = a1->f0x290_64;
    if (v51 == 0) {
        sub_144ec6720();
        v52 = a1->f0x2ac_16;
        v53 = (uint32_t)v52 << 6;
        v54 = (struct s_14186f2b0_32 *)sub_144f97130(v53);
        if (v52 != 0 && v54 != NULL) {
            v55 = (void *)v54 + v53;
            v56 = v54;
            do {
                *(v256_u *)((void *)v56 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v56 = v256(0, 0, 0, 0);
                v56->f0x20_64 = 0xffffffff00000000;
                v56->f0x28_16 = 0xffff;
                v56 = (void *)v56 + 64;
            } while (v56 != v55);
        }
        a1->f0x290_64 = (uint64_t)v54;
        sub_144ec6670();
        a1->f0x2b4_8 = 1;
        v51 = a1->f0x290_64;
    }
    sub_144f65500(*(uint64_u *)local_de8, v51, a1->f0x2ac_16, 0);
    *(ptr_u *)(*(uint64_u *)local_de8 + 16) = (void *)a1 + 656;
    sub_144f2b0e0(&local_e08);
    v57 = (void *)sub_144febb80(local_de8);
    v58 = local_e08;
    local_e28 = v_fmuladd32x4(v_fmul32x4(v36, v31), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v38);
    local_e18 = v58;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v57, &local_e18, &local_e28, 0);
    *(uint64_u *)&local_dc0[1096] = 8196;
    *(uint64_u *)&local_dc0[1104] = 0xa00000;
    if ((a1->f0xdb_8 & 4) == 0) {
        *(uint32_u *)&local_7b8[568] = 2;
        v59 = *(ptr_u *)local_de8;
        v59->f0x1f_8 = v59->f0x1f_8 & 0xfc;
        v59->f0x8_64 = sub_1452b3730(2);
    }
    sub_144f64030(local_de8, a2, 0);
    v60 = (struct s_1400d0320_1 *)sub_144e58980(a2->f0x9c_32);
    if (v60 != NULL) {
        sub_1400d0320(local_de8, v60, 0);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 93))(a1)   != 0) {
        v61 = (struct s_14186f2b0_37 *)sub_14139c7b0(a1->f0x58_32);
        if (v61 != NULL) {
            sub_1400d0320(local_de8, v61, 0);
            if (v61->f0x30_8 == 3) {
                v62 = (struct s_1400d0320_1 *)sub_144e58980(v61->f0x9c_32);
                if (v62 != NULL) {
                    sub_1400d0320(local_de8, v62, 0);
                }
            }
        }
    }
    sub_1400d0610(local_de8, 1);
    *(uint64_u *)&local_7b8[48] = 128;
    *(uint32_u *)&local_948[388] = 0;
    v63 = *(uint64_u *)&local_948[392];
    if ((uint64_t)local_7b8 != v63 && v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_948[384] = 6;
    *(uint64_u *)&local_948[392] = 0;
    ((void (*)(FD_ANYARGS))sub_144f67c80)(local_de8,   &v2);
    return a1->f0x2c4_8;
}
