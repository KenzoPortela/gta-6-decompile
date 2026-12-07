#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d7690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_140edeae0.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8620.h"

int32_t sub_1418d7690(struct s_1418d7690_0 *a1)
{
    uint64_t v1, v4, v7, v10, v16, v17, v18;
    struct s_1418d7df0_1 *v2;
    struct s_1418d7840_0 *v3;
    uint32_t v5, v9;
    void *v6, *v12, *v13, *v14, *v15;
    int32_t v8;
    v256_t v11;
    uint8_t local_1f9;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[8];
    uint8_t local_1c8[392];

    v1 = sub_141160ff0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_141161090(a1) != 0) {
        return (uint64_t)(uint32_t)v1;
    }
    local_1f9 = v1;
    v2 = (struct s_1418d7df0_1 *)a1->f0x4e0_64;
    v3 = (struct s_1418d7840_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        v2 = (struct s_1418d7df0_1 *)a1->f0xf80_64;
    }
    *(uint64_u *)local_1d8 = 8;
    local_1f8 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_1f8, local_1e8);
    ((void (*)(FD_ANYARGS))sub_1418d7df0)(0, v2, local_1e8, local_1d8, 1, 1,   &v4);
    a1->f0x15e0_32 = 0;
    v5 = *(uint32_u *)&local_1d8[4];
    if (v5 == 0) {
        return (v4 & 0xffffffffffffff00) | local_1f9;
    }
    v6 = (void *)a1 + 4832;
    v7 = 0;
    do {
        if (v7 > 7) goto continue_b12;
        v8 = a1->f0x15e0_32;
        v9 = v8 + 1;
        a1->f0x15e0_32 = v9;
        v10 = (uint64_t)local_1c8 + v7 * 48;
        v11 = *(v256_u *)v10;
        v12 = v6 + (int64_t)v8 * 96;
        *(v256_u *)(v12 + 16) = *(v256_u *)(v10 + 16);
        *(v256_u *)v12 = v11;
        ((void (*)(FD_ANYARGS))sub_144e71130)(*(uint32_u *)(v12 + 72), (uint8_t)v9);
        *(uint16_u *)(v12 + 78) = 0;
        *(uint32_u *)(v12 + 80) = 0;
        v13 = v12 + 48;
        v14 = *(ptr_u *)v13;
        if (v14 != NULL) {
            v15 = v12 + 76;
            memset(v14, 0, (uint32_t)*(uint16_u *)v15 << 6);
            if (*(uint16_u *)v15 != 0) {
                v16 = 0;
                v17 = 42;
                do {
                    v16 = v16 + 1;
                    v18 = *(uint64_u *)v13 + v17;
                    *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v18 = 0;
                    *(uint16_u *)(v18 - 2) = 0xffff;
                    v17 = v17 + 64;
                } while (v16 < *(uint16_u *)v15);
            }
        }
        ((void (*)(FD_ANYARGS))sub_1418d7840)(a1->f0x8_64, v12,   &v4);
    continue_b12:
        v7 = v7 + 1;
    } while (v7 < v5);
    return (v4 & 0xffffffffffffff00) | local_1f9;
}

void sub_1418d7840(struct s_1418d7840_0 *a1, struct s_1418d7840_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v18, v19, v32, v39;
    struct s_1418d7840_32 *v7;
    struct s_1400d0320_1 *v8;
    struct s_1418d7840_33 *v9;
    uint32_t v10, v12, v13, v24;
    struct s_1418d7840_34 *v11;
    bool v14;
    void *v15, *v37, *v40;
    struct s_1450507e0_0 *v16;
    v256_t v17, v26, v27, v28, v29, v30, v31;
    struct s_1418d7840_35 *v20, *v36, *v38;
    uint64_t v21, v22, v23, v25, v33, v35, v42;
    uint16_t v34;
    struct s_1400d0320_1 *v41;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[40];
    uint8_t local_df0[1256];
    uint8_t local_908[1173];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    if (a1 == NULL) {
        return;
    }
    sub_144f2b0e0(&local_e38);
    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = v_fsub32x4(v1, local_e38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = (struct s_1418d7840_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_1418d7840_33 *)v7->f0x88_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x18_32;
            if (v10 == 0x1ffff) {
                v8 = NULL;
            } else {
                v11 = *(ptr_u *)&g_14abbe2e8;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v8 = NULL;
                } else {
                    v14 = (v13 & 0x7fe0000) != (v10 & 0xfffe0000);
                    if (v14) {
                        v8 = NULL;
                    } else {
                        v8 = (struct s_1400d0320_1 *)(v11->f0x8_32 * v12 + v11->f0x0_64);
                    }
                    if (!v14) {
                        v15 = (void *)v11->f0x0_64;
                        if (v15 != NULL) {
                            v16 = (struct s_1450507e0_0 *)sub_144eaa5a0(*(uint32_u *)(v15 + v12 * v11->f0x8_32 + 156));
                            if (v8 != NULL && v16 != NULL) {
                                v17 = *(v256_u *)((void *)v8 + 64);
                                *(v256_u *)&local_908[16] = *(v256_u *)((void *)v8 + 80);
                                *(v256_u *)local_908 = v17;
                                v18 = *(uint128_t *)((void *)v8 + 112);
                                v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint128_t *)&local_908[48] = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
                                sub_145050780(v16, local_908, &local_e38);
                            }
                        }
                    }
                }
            }
        }
    }
    sub_144e71130(a2->f0x48_32);
    a2->f0x4e_16 = 0;
    a2->f0x50_32 = 0;
    v20 = (struct s_1418d7840_35 *)a2->f0x30_64;
    if (v20 != NULL) {
        memset(v20, 0, (uint32_t)a2->f0x4c_16 << 6);
        if (a2->f0x4c_16 != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = a2->f0x30_64 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < a2->f0x4c_16);
        }
    }
    *(uint32_u *)&local_468[368] = 0;
    *(uint128_u *)&local_468[376] = 0;
    *(ptr_u *)&local_468[392] = local_2d8;
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_2d8[568] = 0;
    sub_144f63ee0(local_e18);
    if (*(uint8_t *)(*(uint64_u *)local_e18 + 30) != 3) {
        memcpy(local_908, local_e18, 1296);
    } else {
        v24 = *(uint32_u *)&local_e18[36];
        *(v256_u *)local_908 = *(v256_u *)local_e18;
        *(uint64_u *)&local_908[32] = 256;
        if (v24 != 0) {
            v25 = (uint64_t)v24 << 2;
            if (v24 >= 257) {
                *(uint32_u *)&local_908[32] = v24;
            }
            memcpy(&local_908[40], local_df0, v25);
            *(uint32_u *)&local_908[36] = v24;
        }
        v26 = *(v256_u *)&local_df0[1056];
        v27 = *(v256_u *)&local_df0[1088];
        v28 = *(v256_u *)&local_df0[1024];
        *(v256_u *)&local_908[1141] = *(v256_u *)&local_df0[1101];
        *(v256_u *)&local_908[1128] = v27;
        *(v256_u *)&local_908[1096] = v26;
        v29 = *(v256_u *)&local_df0[1144];
        v30 = *(v256_u *)&local_df0[1176];
        *(v256_u *)&local_908[1064] = v28;
        *(v256_u *)local_468 = v29;
        *(v256_u *)&local_468[32] = v30;
        v31 = *(v256_u *)&local_df0[1224];
        *(v256_u *)&local_468[64] = *(v256_u *)&local_df0[1208];
        *(v256_u *)&local_468[80] = v31;
    }
    v32 = v_fmul32x4(v_fmul32x4(v2, 0), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v5, v_fmul32x4(v6, v6)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)) & v_fcmp_olt32x4(0, v5);
    *(ptr_u *)local_908 = local_468;
    *(ptr_u *)&local_468[376] = (void *)a2 + 48;
    if (a2->f0x50_32 == 3) {
        sub_144e710b0((void *)a2 + 48);
    }
    v33 = a2->f0x30_64;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        sub_144ec6720();
        v34 = a2->f0x4c_16;
        v35 = (uint32_t)v34 << 6;
        v36 = (struct s_1418d7840_35 *)sub_144f97130(v35);
        if (v34 != 0 && v36 != NULL) {
            v37 = (void *)v36 + v35;
            v38 = v36;
            do {
                *(v256_u *)((void *)v38 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v38 = v256(0, 0, 0, 0);
                v38->f0x20_64 = 0xffffffff00000000;
                v38->f0x28_16 = 0xffff;
                v38 = (void *)v38 + 64;
            } while (v38 != v37);
        }
        a2->f0x30_64 = (uint64_t)v36;
        sub_144ec6670();
        a2->f0x54_8 = 1;
        v33 = a2->f0x30_64;
    }
    sub_144f65500(*(uint64_u *)local_908, v33, a2->f0x4c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_908 + 16) = (void *)a2 + 48;
    v39 = local_e38;
    v40 = (void *)sub_144febb80(local_908);
    *(uint128_t *)local_e18 = v39;
    *(uint128_t *)&local_e18[16] = v_fadd32x4(v32, v1);
    local_e28 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v40, local_e18, &local_e28, 0);
    *(uint64_u *)&local_908[1136] = 0x20020034c4;
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_908, a1, 0, 0);
    if (v8 != NULL) {
        sub_144f64030(local_908, v8, 0);
    }
    v41 = (struct s_1400d0320_1 *)sub_144dd7510(a1->f0x9c_32);
    if (v41 != NULL) {
        sub_144f64030(local_908, v41, 0);
    }
    sub_1400d0610(local_908, 1);
    *(uint64_u *)&local_2d8[48] = 128;
    *(uint32_u *)&local_468[388] = 0;
    v42 = *(uint64_u *)&local_468[392];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v42 && v42 != 0), 0)) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&local_468[384] = 6;
    *(uint64_u *)&local_468[392] = 0;
    sub_144f67c80(local_908);
    return;
}

void sub_1418d7df0(void *a1, struct s_1418d7df0_1 *a2, uint64_t a3, struct s_1418d7df0_3 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    struct s_1418d7df0_32 *v3;
    uint32_t v4, v6, v7, v8, v12, v15, v17;
    void *v5, *v11, *v13, *v18, *v20;
    struct s_1418d7df0_33 *v9;
    uint64_t v10, v14, v16;
    v256_t v19;
    uint8_t local_d2;
    uint8_t local_d1;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = a5;
    v2 = a6;
    local_b8 = (uint64_t)a1;
    local_c0 = 0;
    local_d1 = v2;
    local_d2 = v1;
    v3 = (struct s_1418d7df0_32 *)((void * (*)(FD_ANYARGS))sub_144db7b80)(a2->f0x9c_32, v2);
    local_b0 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        local_c0 = (uint64_t)v3 + 328;
        if (v3->f0x14c_32 == 0) {
            return;
        }
    }
    a4->f0x0_64 = 8;
    sub_140edeae0(local_88, a2);
    *(uint32_u *)&local_d0[4] = 0;
    *(uint64_u *)&local_d0[8] = sub_144d9c140(16, 768);
    *(uint32_u *)local_d0 = 16;
    *(ptr_u *)local_68 = &local_d1;
    *(ptr_u *)&local_68[8] = &local_b8;
    *(ptr_u *)&local_68[16] = &local_b0;
    *(ptr_u *)&local_68[24] = &local_c0;
    *(ptr_u *)&local_68[32] = &local_d2;
    *(ptr_u *)&local_68[40] = local_d0;
    *(ptr_u *)&local_68[48] = a2;
    *(uint64_u *)&local_68[56] = a3;
    *(ptr_u *)local_a8 = local_68;
    *(ptr_u *)&local_a8[8] = (void *)sub_1435146c0;
    *(ptr_u *)&local_a8[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1409d7650(local_88, local_a8);
    v4 = *(uint32_u *)&local_d0[4];
    if (v4 == 0) {
        v5 = *(ptr_u *)&local_d0[8];
    } else {
        v6 = a4->f0x0_32;
        if (v4 <= v6) {
            v7 = v4;
            v8 = v6;
        } else {
            v9 = (struct s_1418d7df0_33 *)local_b8;
            if (__builtin_expect(!!(v9 != NULL && (v9->f0x9_8 & 0x10) != 0), 0)) {
                v10 = (uint64_t)sub_143514bf0;
            } else {
                v10 = (uint64_t)sub_1418d84c0;
            }
            v11 = *(ptr_u *)&local_d0[8];
            sub_1418d8000(v11, v11 + (uint64_t)v4 * 48, v4, v10);
            v7 = *(uint32_u *)&local_d0[4];
            v8 = a4->f0x0_32;
        }
        v5 = *(ptr_u *)&local_d0[8];
        v12 = v7 < v8 ? v7 : v8;
        if (v12 != 0) {
            v13 = (void *)a4 + 16;
            v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
            v15 = a4->f0x4_32;
            v16 = 0;
            do {
                v17 = v15 + 1;
                a4->f0x4_32 = v17;
                v18 = v5 + v16;
                v19 = *(v256_u *)v18;
                v16 = v16 + 48;
                v20 = v13 + (uint64_t)v15 * 48;
                *(v256_u *)(v20 + 16) = *(v256_u *)(v18 + 16);
                *(v256_u *)v20 = v19;
                v15 = v17;
            } while (v14 != v16);
            *(uint32_u *)&local_d0[4] = 0;
            sub_144d9c130(v5);
            return;
        }
    }
    *(uint32_u *)&local_d0[4] = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
        return;
    }
    return;
}

void sub_1418d8000(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v13, v33, v38, v46, v58;
    void *v2, *v3, *v4, *v10, *v15, *v17, *v18, *v20, *v22, *v24, *v27, *v28, *v30, *v40, *v42, *v43,
        *v45, *v48, *v50, *v53, *v54, *v55, *v57, *v59, *v62;
    int64_t v7, v8, v9, v12, v14, v21, v26, v32, v34, v35, v36, v37, v39, v47, v52;
    v256_t v11, v16, v19, v23, v25, v29, v31, v41, v44, v49, v51, v56, v60, v61;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1418d84f0(local_88, a1, a2, a4);
                v3 = *(ptr_u *)local_88;
                v4 = *(ptr_u *)&local_88[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_1418d8000(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_1418d8000(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        local_98 = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_88[64] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_88[56] = a1 + v6 * 48;
        *(ptr_u *)&local_88[48] = a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 4);
        do {
            v8 = local_98;
            v9 = v8 - 1;
            local_90 = v8;
            local_98 = v9;
            v10 = a1 + v9 * 48;
            v11 = *(v256_u *)v10;
            *(v256_u *)&local_88[16] = *(v256_u *)(v10 + 16);
            *(v256_u *)local_88 = v11;
            if (__builtin_expect(!!(v8 <= v7), 1)) {
                v12 = local_98;
                do {
                    v13 = v12 << 1;
                    v14 = v13 + 2;
                    v9 = v13 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a1 + v14 * 48, a1 + v9 * 48)   == 0) {
                        v9 = v14;
                    }
                    v15 = a1 + v9 * 48;
                    v16 = *(v256_u *)(v15 + 16);
                    v17 = a1 + v12 * 48;
                    *(v256_u *)v17 = *(v256_u *)v15;
                    *(v256_u *)(v17 + 16) = v16;
                    v12 = v9;
                } while (v12 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v18 = *(ptr_u *)&local_88[56];
                v9 = *(uint64_u *)&local_88[64];
                v19 = *(v256_u *)v18;
                v20 = *(ptr_u *)&local_88[48];
                *(v256_u *)(v20 + 16) = *(v256_u *)(v18 + 16);
                *(v256_u *)v20 = v19;
            }
            if (v9 >= (int64_t)local_90) {
                for (;;) {
                    v21 = (v9 - 1) >> 1;
                    v22 = a1 + v21 * 48;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v22, local_88)   == 0) break;
                    v23 = *(v256_u *)v22;
                    v24 = a1 + v9 * 48;
                    *(v256_u *)(v24 + 16) = *(v256_u *)(v22 + 16);
                    *(v256_u *)v24 = v23;
                    if (__builtin_expect(!!(v21 < (int64_t)local_90), 0)) {
                        v9 = v21;
                        goto continue_b29;
                    }
                    v9 = v21;
                }
            }
        continue_b29:
            v25 = *(v256_u *)local_88;
            v26 = local_90;
            v27 = a1 + v9 * 48;
            *(v256_u *)(v27 + 16) = *(v256_u *)&local_88[16];
            *(v256_u *)v27 = v25;
        } while (v26 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        do {
            v28 = a2 - 48;
            v29 = *(v256_u *)v28;
            v30 = a2 - 32;
            *(v256_u *)&local_88[16] = *(v256_u *)v30;
            *(v256_u *)local_88 = v29;
            v31 = *(v256_u *)a1;
            *(v256_u *)v30 = *(v256_u *)(a1 + 16);
            *(v256_u *)v28 = v31;
            v32 = (uint64_t)v28 - (uint64_t)a1;
            local_90 = v32;
            v33 = (v32 >> 4) * -6148914691236517205;
            v34 = v33 - 1;
            local_98 = v34;
            v35 = v34 >> 1;
            if (__builtin_expect(!!(v35 < 1), 0)) {
                v36 = 0;
            } else {
                v37 = 0;
                do {
                    v38 = v37 << 1;
                    v39 = v38 + 2;
                    v36 = v38 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(a1 + v39 * 48, a1 + v36 * 48)   == 0) {
                        v36 = v39;
                    }
                    v40 = a1 + v36 * 48;
                    v41 = *(v256_u *)(v40 + 16);
                    v42 = a1 + v37 * 48;
                    *(v256_u *)v42 = *(v256_u *)v40;
                    *(v256_u *)(v42 + 16) = v41;
                    v37 = v36;
                } while (v37 < v35);
            }
            if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                v36 = local_98;
                v43 = a1 + v36 * 48;
                v44 = *(v256_u *)v43;
                v45 = a1 + v35 * 48;
                *(v256_u *)(v45 + 16) = *(v256_u *)(v43 + 16);
                *(v256_u *)v45 = v44;
            }
            if (v36 < 1) goto continue_b46;
            for (;;) {
                v46 = v36 - 1;
                v47 = v46 >> 1;
                v48 = a1 + ((v47 + (v46 & 0xfffffffffffffffe)) << 4);
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v48, local_88)   == 0) break;
                v49 = *(v256_u *)v48;
                v50 = a1 + v36 * 48;
                *(v256_u *)(v50 + 16) = *(v256_u *)(v48 + 16);
                *(v256_u *)v50 = v49;
                if (v46 <= 1) {
                    v36 = 0;
                    break;
                }
                v36 = v47;
            }
        continue_b46:
            v51 = *(v256_u *)local_88;
            v52 = local_90;
            v53 = a1 + v36 * 48;
            *(v256_u *)(v53 + 16) = *(v256_u *)&local_88[16];
            *(v256_u *)v53 = v51;
            a2 = v28;
        } while (v52 > 48);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v54 = a1 + 48;
    if (v54 == a2) {
        return;
    }
    v55 = a1;
    for (;;) {
        v56 = *(v256_u *)v54;
        *(v256_u *)&local_88[16] = *(v256_u *)(v54 + 16);
        *(v256_u *)local_88 = v56;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(local_88, a1)   != 0) {
            sub_140301860(a1, v54, v55 + 96);
            v57 = a1;
        } else {
            v58 = ((fn_t)a4)(local_88, v54 - 48);
            v59 = v54;
            v57 = v54;
            while ((uint8_t)v58 != 0) {
                v57 = v59 - 48;
                v60 = *(v256_u *)v57;
                *(v256_u *)(v59 + 16) = *(v256_u *)(v59 - 32);
                *(v256_u *)v59 = v60;
                v58 = ((fn_t)a4)(local_88, v59 - 96);
                v59 = v57;
            }
        }
        v61 = *(v256_u *)local_88;
        v62 = v54 + 48;
        *(v256_u *)(v57 + 16) = *(v256_u *)&local_88[16];
        *(v256_u *)v57 = v61;
        if (v62 == a2) {
            return;
        }
        v55 = v54;
        v54 = v62;
    }
}

int32_t sub_1418d84c0(struct s_1418d84c0_0 *a1, struct s_1418d84c0_1 *a2)
{
    int32_t v1, v2;

    v1 = a1->f0x28_32;
    v2 = a2->f0x28_32;
    return v1 == v2 ? (uint32_t)(a2->f0x20_f32 >= a1->f0x20_f32) : (uint32_t)(v1 > v2);
}

void sub_1418d84f0(struct s_1418d84f0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v10, *v12, *v13, *v14, *v16, *v18, *v22, *v24, *v27, *v29,
        *v32, *v34, *v37, *v39, *v42, *v43, *v45;
    v256_t v7, v9, v11, v15, v17, v19, v21, v23, v25, v26, v28, v30, v31, v33, v35, v36, v38, v40, v41,
        v44, v46;
    bool v20;
    uint8_t local_78[48];

    v1 = a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1) * 48;
    sub_1457d8620(a2, v1, a3 - 48, a4);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = v2 - 48;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v3, v2)   != 0) break;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v2, v3)   != 0) break;
        v2 = v3;
    }
    v4 = v1 + 48;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v4, v2)   != 0) break;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v2, v4)   != 0) break;
        v4 = v4 + 48;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v4 < (uint64_t)a3), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v2, v4)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v4, v2)   != 0) goto L_b13;
                if (v4 != v5) {
                    v7 = *(v256_u *)v5;
                    v8 = v5 + 16;
                    *(v256_u *)&local_78[16] = *(v256_u *)v8;
                    *(v256_u *)local_78 = v7;
                    v9 = *(v256_u *)v4;
                    v10 = v4 + 16;
                    *(v256_u *)v8 = *(v256_u *)v10;
                    *(v256_u *)v5 = v9;
                    v11 = *(v256_u *)local_78;
                    *(v256_u *)v10 = *(v256_u *)&local_78[16];
                    *(v256_u *)v4 = v11;
                }
                v5 = v5 + 48;
            }
            v4 = v4 + 48;
            continue;
        }
    L_b13:
        if (__builtin_expect(!!((uint64_t)v6 > (uint64_t)a2), 0)) {
            v6 = v6 - 48;
            for (;;) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v6, v2)   != 0) goto continue_b16;
                v12 = v6 + 48;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)a4))(v2, v6)   != 0), 1)) {
                    v13 = v2;
                    goto L_b20;
                }
                v14 = v2 - 48;
                if (v12 != v2) {
                    v15 = *(v256_u *)v14;
                    v16 = v2 - 32;
                    *(v256_u *)local_78 = v15;
                    *(v256_u *)&local_78[16] = *(v256_u *)v16;
                    v17 = *(v256_u *)v6;
                    v18 = v6 + 16;
                    *(v256_u *)v16 = *(v256_u *)v18;
                    *(v256_u *)v14 = v17;
                    v19 = *(v256_u *)local_78;
                    *(v256_u *)v18 = *(v256_u *)&local_78[16];
                    *(v256_u *)v6 = v19;
                }
                v2 = v14;
            continue_b16:
                if ((uint64_t)v6 > (uint64_t)a2) {
                    v6 = v6 - 48;
                } else {
                    break;
                }
            }
        }
        v12 = v6;
        v13 = v2;
    L_b20:
        v20 = v4 != a3;
        if (__builtin_expect(!!(!v20 && v12 == a2), 1)) {
            a1->f0x0_64 = (uint64_t)v13;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (__builtin_expect(!!(v12 == a2), 0)) {
            if (v5 != v4) {
                v21 = *(v256_u *)v13;
                v22 = v13 + 16;
                *(v256_u *)&local_78[16] = *(v256_u *)v22;
                *(v256_u *)local_78 = v21;
                v23 = *(v256_u *)v5;
                v24 = v5 + 16;
                *(v256_u *)v22 = *(v256_u *)v24;
                *(v256_u *)v13 = v23;
                v25 = *(v256_u *)local_78;
                *(v256_u *)v24 = *(v256_u *)&local_78[16];
                *(v256_u *)v5 = v25;
            }
            v26 = *(v256_u *)v13;
            v27 = v13 + 16;
            *(v256_u *)&local_78[16] = *(v256_u *)v27;
            *(v256_u *)local_78 = v26;
            v28 = *(v256_u *)v4;
            v29 = v4 + 16;
            *(v256_u *)v27 = *(v256_u *)v29;
            *(v256_u *)v13 = v28;
            v30 = *(v256_u *)local_78;
            *(v256_u *)v29 = *(v256_u *)&local_78[16];
            *(v256_u *)v4 = v30;
            v4 = v4 + 48;
            v2 = v13 + 48;
            v5 = v5 + 48;
            v6 = a2;
        } else {
            v6 = v12 - 48;
            if (__builtin_expect(!!(v20), 0)) {
                v31 = *(v256_u *)v4;
                v32 = v4 + 16;
                *(v256_u *)&local_78[16] = *(v256_u *)v32;
                *(v256_u *)local_78 = v31;
                v33 = *(v256_u *)v6;
                v34 = v12 - 32;
                *(v256_u *)v32 = *(v256_u *)v34;
                v35 = *(v256_u *)local_78;
                *(v256_u *)v4 = v33;
                *(v256_u *)v34 = *(v256_u *)&local_78[16];
                *(v256_u *)v6 = v35;
                v4 = v4 + 48;
                v2 = v13;
            } else {
                v2 = v13 - 48;
                if (v12 != v13) {
                    v36 = *(v256_u *)v6;
                    v37 = v12 - 32;
                    *(v256_u *)&local_78[16] = *(v256_u *)v37;
                    *(v256_u *)local_78 = v36;
                    v38 = *(v256_u *)v2;
                    v39 = v13 - 32;
                    *(v256_u *)v37 = *(v256_u *)v39;
                    *(v256_u *)v6 = v38;
                    v40 = *(v256_u *)local_78;
                    *(v256_u *)v39 = *(v256_u *)&local_78[16];
                    *(v256_u *)v2 = v40;
                }
                v41 = *(v256_u *)v2;
                v42 = v13 - 32;
                *(v256_u *)local_78 = v41;
                *(v256_u *)&local_78[16] = *(v256_u *)v42;
                v43 = v5 - 48;
                v44 = *(v256_u *)v43;
                v45 = v5 - 32;
                *(v256_u *)v42 = *(v256_u *)v45;
                *(v256_u *)v2 = v44;
                v46 = *(v256_u *)local_78;
                *(v256_u *)v45 = *(v256_u *)&local_78[16];
                *(v256_u *)v43 = v46;
                v5 = v43;
            }
        }
    }
}
