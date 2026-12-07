#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b7b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"

void sub_1413b7b50(struct s_1413b7b50_0 *a1, struct s_1413b7b50_1 *a2)
{
    uint32_t v1, v3, v4, v11, v12, v13, v18, v19, v21, v22;
    struct s_1413b7b50_32 *v2;
    void *v5, *v6;
    float v7, v8;
    struct s_1413b7b50_33 *v9;
    struct s_1413b7b50_34 *v10;
    int32_t v14, v20, v23;
    struct s_1413b7b50_35 *v15;
    struct s_1413b7b50_36 *v16;
    struct s_1413b7b50_37 *v17;
    uint16_t local_36;
    uint16_t local_34;
    uint16_t local_32;

    v1 = a1->f0xce0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5 + v3 * v2->f0x8_32;
                    a2->f0x5650_32 = *(uint16_u *)(v6 + 248) ^ *(uint32_u *)&g_14abbef40;
                    sub_1413b7e10((void *)a2 + 0x6e20, a1, v6);
                    a2->f0x6e3c_f32 = a2->f0x6e3c_f32 + a1->f0x1c38_f32;
                    goto L_b5;
                }
            }
        }
    }
    if ((a1->f0xc5_8 & 8) != 0) {
        *(v256_u *)((void *)a2 + 0x6e64) = *(v256_t *)&g_146176b80;
        a2->f0x6e84_64 = 0x42000000;
    } else if ((a1->f0xce_8 & 1) != 0) {
        *(v256_u *)((void *)a2 + 0x6e74) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x6e64) = v256(0, 0, 0, 0);
    }
    v7 = a1->f0x1c5c_f32;
    if (v7 >= 0.0f) {
        a2->f0x6e44_f32 = v7;
    }
    v8 = a1->f0x1c60_f32;
    if (v8 >= 0.0f) {
        a2->f0x6e3c_f32 = v8;
    }
L_b5:
    if (a1->f0xce8_64 == 0) {
        return;
    }
    sub_140004b40(&g_14a9b3f60);
    v9 = (struct s_1413b7b50_33 *)a1->f0xce8_64;
    if (v9->f0x30_8 != 2) {
        sub_144d9dab0(&g_14a9b3f60); return;
    }
    v10 = (struct s_1413b7b50_34 *)sub_144ff6d00(v9->f0x9c_32);
    if (v10 == NULL) {
        sub_144d9dab0(&g_14a9b3f60); return;
    }
    v11 = v10->f0x18_32;
    if (v11 == -1) {
        sub_144d9dab0(&g_14a9b3f60); return;
    }
    a2->f0x55b4_32 = v11;
    v12 = 0;
    for (;;) {
        v13 = v9->f0x9c_32;
        if ((int32_t)v12 >= (int32_t)sub_145485740(v13)) break;
        if (a2->f0x65d4_32 == 64) break;
        sub_145310610(v13, &local_32, v12);
        v14 = a2->f0x65d4_32;
        a2->f0x65d4_32 = v14 + 1;
        *(uint16_u *)((void *)a2 + ((int64_t)v14 << 1) + 0x6554) = local_32;
        v12 = v12 + 1;
    }
    a2->f0x6550_8 = a2->f0x6550_8 | 8;
    if (a2->f0x55b4_32 == 0 || (uint8_t)(v9->f0xfa_8 - 12) > 2) {
        sub_144d9dab0(&g_14a9b3f60); return;
    }
    v15 = (struct s_1413b7b50_35 *)sub_144e2a320(v9->f0x9c_32);
    v16 = (struct s_1413b7b50_36 *)v15->f0x20_64;
    v17 = (struct s_1413b7b50_37 *)v15->f0x28_64;
    if (v17 != NULL) {
        v18 = 0;
        for (;;) {
            v19 = v17->f0x9c_32;
            if ((int32_t)v18 >= (int32_t)sub_145485740(v19)) break;
            if ((int32_t)a2->f0x34_32 > 63) break;
            sub_145310610(v19, &local_34, v18);
            v20 = a2->f0x34_32;
            a2->f0x34_32 = v20 + 1;
            *(uint16_u *)((void *)a2 + ((int64_t)v20 << 1) + 56) = local_34;
            v18 = v18 + 1;
        }
    }
    if (v16 == NULL) {
        sub_144d9dab0(&g_14a9b3f60); return;
    }
    v21 = 0;
    for (;;) {
        v22 = v16->f0x9c_32;
        if ((int32_t)v21 >= (int32_t)sub_145485740(v22)) break;
        if ((int32_t)a2->f0x34_32 > 63) break;
        sub_145310610(v22, &local_36, v21);
        v23 = a2->f0x34_32;
        a2->f0x34_32 = v23 + 1;
        *(uint16_u *)((void *)a2 + ((int64_t)v23 << 1) + 56) = local_36;
        v21 = v21 + 1;
    }
    sub_144d9dab0(&g_14a9b3f60); return;
}

void sub_1413b7e10(struct s_1413b7e10_0 *a1, struct s_1413b7e10_1 *a2, struct s_1413b7e10_2 *a3)
{
    uint32_t v1, v22, v65;
    bool v2, v53;
    uint16_t v3, v23;
    float v4, v16, v19, v20, v21, v33, v40, v41, v42, v43, v44, v45, v46, v51, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63;
    struct s_1413b7e10_34 *v5;
    uint8_t v6, v29;
    v256_t v7, v8;
    int32_t v9, v10, v11, v12, v13, v50, v52;
    uint64_t v14, v15, v17, v18, v25, v30;
    void *v24;
    struct s_1413b7e10_36 *v26, *v27;
    uint128_t v28, v31, v32, v34, v35, v36, v37, v38, v39, v47, v48, v49, v64;
    uint8_t local_148[48];
    uint8_t local_118[100];

    v1 = a3->f0x9c_32;
    v2 = ((a2->f0xca_8 & 0x10) | (a2->f0xc0_8 & 0x20)) != 0;
    v3 = *(uint16_u *)(sub_144e59150(v1) + 348);
    v4 = *(float_u *)(sub_144ef6450(v3) + 100);
    v5 = (struct s_1413b7e10_34 *)sub_144dd79f0(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = a2->f0x1c40_8;
    *(uint8_t *)&local_148[47] = v2;
    if (v6 != 1) {
        sub_1411ed960(local_118, sub_1453a7e30(v5, 0));
    } else {
        *(uint32_u *)&local_118[96] = a2->f0x5bd0_32;
        v7 = *(v256_u *)((void *)a2 + 0x5b70);
        v8 = *(v256_u *)((void *)a2 + 0x5b90);
        *(v256_u *)&local_118[64] = *(v256_u *)((void *)a2 + 0x5bb0);
        *(v256_u *)&local_118[32] = v8;
        *(v256_u *)local_118 = v7;
    }
    v9 = *(uint32_u *)local_118;
    v10 = *(uint32_u *)&local_118[4];
    v11 = *(uint32_u *)&local_118[8];
    v12 = *(uint32_u *)&local_118[12];
    v13 = *(uint32_u *)&local_118[16];
    v14 = v9 == -1 ? 3 : v9;
    v15 = (int64_t)(v11 == -1 ? 3 : v11) << 2;
    v16 = v4 * *(float_u *)(g_146526010 + v15);
    a1->f0x14_f32 = v16;
    a1->f0x10_f32 = v16;
    v17 = (int64_t)(v12 == -1 ? 3 : v12) << 2;
    a1->f0x3c_f32 = v4 * *(float_u *)(g_146526030 + v17);
    a1->f0x40_f32 = v4 * *(float_u *)(g_146526050 + v17);
    a1->f0x18_f32 = v4 * *(float_u *)(g_146526070 + v15);
    v18 = v14 << 2;
    *(uint128_u *)a1 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_146525fb0 + ((int64_t)(v10 == -1 ? 3 : v10) << 2)), (uint128_t)*(uint32_u *)(g_146525fd0 + v18), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_146525ff0 + v18), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(g_146526090 + ((int64_t)(v13 == -1 ? 3 : v13) << 2)), 0, 1, 2, 4), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0));
    v19 = f32_min_x86(*(float_u *)&local_118[20], v5->f0xb8_f32);
    a1->f0x24_f32 = v19;
    v20 = f32_min_x86(*(float_u *)&local_118[24], v5->f0xbc_f32);
    a1->f0x1c_f32 = v20;
    v21 = *(float_u *)&local_118[28];
    a1->f0x20_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v21), (uint128_t)as_u32(v20), (uint128_t)as_u32(v21));
    if ((a2->f0xc0_8 & 2) == 0) {
        v22 = *(uint32_u *)(a3->f0x20_64 + 632);
        if (v22 != 0) {
            v23 = *(uint16_u *)&g_149aa3248;
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_149aa3240;
                v25 = 0;
                do {
                    v26 = *(ptr_u *)(v24 + (v25 << 3));
                    if (v26->f0x0_32 == v22) {
                        a1->f0x24_f32 = f32_min_x86(v19, v26->f0x31c_f32 + -0.3f);
                        goto L_1413b8078;
                    }
                    v25 = v25 + 1;
                } while (v23 != v25);
            }
        }
        v27 = *(ptr_u *)&g_149aa3250;
        if (v27 != NULL) {
            a1->f0x24_f32 = f32_min_x86(v19, v27->f0x31c_f32 + -0.3f);
        }
    L_1413b8078:
        a1->f0x28_f32 = f32_max_x86(*(float_u *)&g_149aa3954 + -1.0f, 0.0f);
        v14 = v22;
    }
    v28 = *(uint32_u *)&local_118[32];
    a1->f0x74_64 = v_fmul32x4((uint128_t)a1->f0x74_64, v_shuffle32x4(v28, v28, 0, 0, 0, 0));
    if (v6 == 0) {
        v29 = *(uint8_t *)&local_148[47];
        *(uint128_u *)&a1->f0x7c_64 = 0;
        v30 = 0;
    } else {
        v29 = *(uint8_t *)&local_148[47];
        if (*(uint8_t *)&local_118[92] != 0) {
            v31 = *(uint32_u *)&local_118[36];
            a1->f0x7c_64 = v_fmul32x4((uint128_t)a1->f0x7c_64, v_shuffle32x4(v31, v31, 0, 0, 0, 0));
        } else {
            a1->f0x7c_64 = 0;
        }
        if (*(uint8_t *)&local_118[93] != 0) {
            v32 = *(uint32_u *)&local_118[40];
            v33 = *(float_u *)&local_118[44];
            v34 = *(uint128_u *)&local_118[40];
            v30 = v_fmul32x4((uint128_t)a1->f0x84_64, v_shuffle32x4(v32, v32, 0, 0, 0, 0));
            a1->f0x84_64 = v30;
            if (v33 >= 0.0f) {
                v30 = v_fmul32x4((uint128_t)a1->f0x8c_64, v_shuffle32x4(v34, v34, 1, 1, 3, 3));
            }
        } else {
            a1->f0x84_64 = 0;
            v30 = 0;
        }
    }
    a1->f0x8c_64 = v30;
    if (v5->f0xcc_32 == 0) {
        v35 = a1->f0xb0_64;
        v36 = u128(0x447a0000447a0000, 0x447a0000447a0000);
        a1->f0xb0_64 = v_fmul32x4(v35, v36);
    } else if (*(uint8_t *)&local_118[95] != 1) {
        a1->f0xb0_64 = 0;
    } else {
        v37 = *(uint32_u *)&local_118[48];
        v38 = a1->f0xb0_64;
        v39 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        a1->f0xb0_64 = v_fmul32x4(v38, v39);
    }
    v40 = *(float_u *)&local_118[68];
    v41 = *(float_u *)&local_118[64];
    v42 = v40 * a1->f0x48_f32;
    v43 = v40 * a1->f0x5c_f32;
    v44 = *(float_u *)&local_118[72];
    v45 = v44 * a1->f0x4c_f32;
    v46 = v44 * a1->f0x60_f32;
    v47 = *(uint64_u *)&local_118[76];
    v48 = v_fmul32x4((uint128_t)a1->f0x50_64, v47);
    v49 = v_fmul32x4((uint128_t)a1->f0x64_64, v47);
    a1->f0x50_64 = v48;
    a1->f0x64_64 = v49;
    v50 = *(uint32_u *)&local_118[84];
    v51 = *(float_u *)(local_148 + ((uint64_t)v29 << 2) + 100);
    v52 = *(uint32_u *)&local_118[88];
    v53 = v52 < 1;
    if (((v52 < 0) | (v50 > 0)) != 0) {
        v54 = v41 * a1->f0x44_f32 * v51;
        v55 = v41 * a1->f0x58_f32 * v51;
    } else {
        v54 = 0.0f;
        v55 = 0.0f;
    }
    if (((v50 > 1) | v53) != 0) {
        v56 = v42 * v51;
        v57 = v43 * v51;
    } else {
        v56 = 0.0f;
        v57 = 0.0f;
    }
    if (((v52 < 2) | (v50 > 2)) != 0) {
        v58 = v45 * v51;
        v59 = v46 * v51;
    } else {
        v58 = 0.0f;
        v59 = 0.0f;
    }
    if (((v52 < 3) | (v50 > 3)) != 0) {
        v60 = as_f32((uint32_t)v48) * v51;
        v61 = as_f32((uint32_t)v49) * v51;
    } else {
        v60 = 0.0f;
        v61 = 0.0f;
    }
    if (((v52 < 4) | (v50 > 4)) != 0) {
        v62 = as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3)) * v51;
        v63 = as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3)) * v51;
    } else {
        v62 = 0.0f;
        v63 = 0.0f;
    }
    a1->f0x44_f32 = v54;
    a1->f0x58_f32 = v55;
    a1->f0x48_f32 = v56;
    a1->f0x5c_f32 = v57;
    a1->f0x4c_f32 = v58;
    a1->f0x60_f32 = v59;
    a1->f0x50_f32 = v60;
    a1->f0x64_f32 = v61;
    a1->f0x54_f32 = v62;
    a1->f0x68_f32 = v63;
    if (v50 != 0) {
        v64 = *(uint32_u *)&local_118[60];
        a1->f0x6c_64 = v_fmul32x4((uint128_t)a1->f0x6c_64, v_shuffle32x4(v64, v64, 0, 0, 0, 0));
    } else {
        a1->f0x6c_64 = 0;
    }
    if (*(uint8_t *)&local_118[94] != 0) {
        v65 = 0x477a0000;
    } else {
        v65 = 0;
    }
    a1->f0xd8_32 = v65;
    a1->f0xdc_32 = v65;
    return;
}
