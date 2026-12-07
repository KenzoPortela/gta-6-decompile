#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e4feb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/peds/peds_140804d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/renderer/renderer_142e23800.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c1310.h"

void sub_140e4feb0(struct s_140e4feb0_0 *a1, struct s_140e4feb0_1 *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2, v3, v4, v7, v10, v11, v12, v20, v21, v22, v26, v31, v47, v48, v50, v56, v57, v58,
        v59, v60, v61, v62, v75;
    uint64_t v5, v13, v15, v24, v28, v29, v30, v32, v33, v34, v35, v74, v76;
    void *v6, *v8, *v14, *v23, *v73;
    uint128_t v9, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v63, v64, v71;
    int64_t v16;
    struct s_140e4feb0_32 *v17;
    int32_t v18, v25;
    struct s_140e4feb0_33 *v19;
    float v27, v51, v53, v54, v65, v66, v67, v68, v69, v70;
    struct s_140e4feb0_34 *v49;
    uint8_t v52;
    struct s_140e4feb0_35 *v55;
    bool v72;
    uint8_t local_a28[72];
    uint32_t local_9e0;
    uint8_t local_9dc[36];
    uint8_t local_9b8[16];
    uint128_t local_9a8;
    uint128_t local_998;
    uint8_t local_988[85];
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint8_t local_848[8];
    uint8_t local_838[96];

    *(ptr_u *)&local_a28[56] = a3;
    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        while ((int32_t)a1->f0x0_32 >= 0) {
            v3 = v2 + 1;
            *(ptr_u *)(local_a28 + ((uint64_t)v2 << 3) + 320) = a1;
            a1 = (struct s_140e4feb0_0 *)a1->f0x10_64;
            if (a1 == NULL) {
                v2 = v3;
                break;
            }
            v2 = v3;
        }
        v1 = v2 - 1;
    }
    v4 = a2->f0x4_32;
    *(uint64_u *)&local_a28[48] = v4;
    if (v4 == 0) {
        *(uint64_u *)local_848 = 20;
        *(uint32_u *)&local_a28[44] = 0xffffffff;
        v5 = 0;
    } else {
        v6 = (void *)a2 + (uint64_t)(v4 - 1) * 48;
        v7 = *(uint32_u *)(v6 + 48);
        *(uint64_u *)local_848 = 0x100000014;
        *(v256_u *)&local_838[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_838[16] = v256(0, 0, 0, 0);
        *(v256_u *)&local_838[64] = v256(0, 0, 0, 0);
        v8 = v6 + 16;
        v9 = *(uint128_t *)v8;
        *(uint32_u *)&local_a28[44] = v7;
        *(uint128_t *)local_838 = v9;
        *(uint128_t *)&local_838[64] = *(uint128_t *)v8;
        v5 = 1;
    }
    if ((int32_t)v1 < 0) {
        v10 = *(uint64_u *)&local_a28[48];
        v11 = v5;
    } else {
        v12 = a2->f0x0_32;
        v13 = *(uint64_u *)&local_a28[56];
        v14 = (void *)a2 + 16;
        v15 = *(uint64_u *)&local_a28[48];
        *(ptr_u *)&local_9dc[20] = a2;
        *(ptr_u *)&local_9dc[4] = v14;
        *(uint32_u *)&local_a28[40] = v12;
        *(uint64_u *)&local_9dc[28] = v13 + 16;
        v16 = (uint64_t)v1 + 1;
        for (;;) {
            if ((uint32_t)v15 == *(uint32_u *)&local_a28[40]) break;
            v17 = *(ptr_u *)(local_a28 + (v16 << 3) + 312);
            *(uint64_u *)&local_9dc[12] = v5;
            v18 = v17->f0x0_32;
            if (v18 <= *(int32_u *)&local_a28[44]) {
                v11 = *(uint64_u *)&local_9dc[12];
                v10 = v15;
            } else {
                v19 = *(ptr_u *)&local_a28[56];
                v20 = v18 + v19->f0x8_32;
                v21 = v19->f0x0_32;
                v22 = v15 + 1;
                v23 = (void *)((uint64_t)(v20 - (v20 < v21 ? 0 : v21)) * 3376 + *(uint64_u *)&local_9dc[28]);
                a2->f0x4_32 = v22;
                *(uint32_u *)&local_a28[68] = v22;
                v24 = (uint64_t)(uint32_t)v15 * 48;
                *(uint32_u *)(v14 + v24 + 16) = 0xffffffff;
                v25 = v17->f0x8_32;
                v26 = ((uint64_t)local_988 & 0xffffffffffffff00) | *(uint8_t *)(v23 + ((int64_t)v25 << 4) + 300);
                if ((uint8_t)sub_144da4370(v26) != 0) {
                    if ((uint8_t)sub_144fc2800(v26) != 0) {
                        v27 = 0.3f;
                    } else {
                        v27 = 0.6f;
                    }
                    v14 = *(ptr_u *)&local_9dc[4];
                } else {
                    v27 = 1.0f;
                }
                v28 = v24 + (uint64_t)v14;
                *(float_u *)(v28 + 24) = v27 * a4;
                sub_140804d40(v23, local_988, (uint32_t)v25);
                *(uint128_t *)v28 = *(uint128_t *)local_988;
                local_998 = *(uint128_t *)v28;
                if ((uint8_t)sub_1451bbf10(&local_998) == 0) {
                    *(uint128_t *)v28 = 0;
                }
                v29 = v17->f0x0_64;
                *(uint32_u *)(v28 + 28) = (uint32_t)(v29 >> 32);
                *(uint32_u *)((void *)(v28 + 28) + 4) = v29;
                *(uint32_u *)(v28 + 36) = v17->f0x8_32;
                *(uint8_t *)(v28 + 20) = *(uint8_t *)(v23 + 224);
                *(uint32_u *)(v28 + 16) = *(uint32_u *)(v23 + 188);
                v30 = *(uint64_u *)&local_9dc[12];
                v31 = v30 + 1;
                *(uint32_u *)&local_848[4] = v31;
                v32 = (uint64_t)local_838 + (uint64_t)(uint32_t)v30 * 96;
                v33 = v32 + 64;
                *(v256_u *)v33 = v256(0, 0, 0, 0);
                v34 = v32 + 32;
                *(v256_u *)v34 = v256(0, 0, 0, 0);
                *(uint128_t *)v32 = *(uint128_t *)v28;
                *(uint128_t *)v33 = *(uint128_t *)v28;
                *(uint128_t *)(v32 + 16) = *(uint128_t *)(v23 + 80);
                v35 = sub_140e50690(v23, v17->f0x8_32, local_9dc, &local_9e0);
                a2 = *(ptr_u *)&local_9dc[20];
                if (__builtin_expect(!!((uint8_t)v35 != 0), 1)) {
                    sub_140804d40(v23, local_988, *(uint32_u *)local_9dc);
                    sub_140804d40(v23, local_9b8, local_9e0);
                    v36 = *(uint128_t *)v32;
                    v37 = v_fsub32x4(*(uint128_t *)local_988, v36);
                    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    *(uint128_t *)v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                    v42 = v_fsub32x4(*(uint128_t *)local_9b8, v36);
                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    *(uint128_t *)(v32 + 48) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45);
                }
                v15 = *(uint32_u *)&local_a28[68];
                v11 = v31;
                v10 = v15;
            }
            if (v16 <= 1) goto L_b24;
            v16 = v16 - 1;
            v5 = v11;
            v14 = *(ptr_u *)&local_9dc[4];
        }
        v10 = *(uint32_u *)&local_a28[40];
        v11 = v5;
    }
L_b24:
    if (v10 < 2) {
        a2->f0x4_32 = 0;
    } else {
        v47 = *(uint32_u *)&g_14abbef40 - a7;
        v48 = *(uint64_u *)&local_a28[48];
        if (v47 >= 1500) {
            if (((10.0f > as_f32(a6)) & (v47 < 5000)) == 0) {
                v49 = (struct s_140e4feb0_34 *)a5;
                *(uint64_u *)&local_988[16] = 0x4100000041000000;
                *(uint64_u *)&local_988[24] = 0x4100000041000000;
                *(uint64_u *)local_988 = 0x3e0000003e000000;
                *(uint64_u *)&local_988[8] = 0x3e0000003e000000;
                *(uint64_u *)&local_988[32] = 0x3f0000003f000000;
                *(uint64_u *)&local_988[40] = 0x3f0000003f000000;
                *(uint64_u *)&local_988[48] = 0x3f0000003f000000;
                *(uint64_u *)&local_988[56] = 0x3f0000003f000000;
                *(uint8_t *)&local_988[84] = 1;
                if (__builtin_expect(!!(v49 == NULL), 0)) {
                    *(uint64_u *)&local_988[64] = 0x3f0000003f000000;
                    *(uint64_u *)&local_988[72] = 0x3f0000003f000000;
                    v50 = 25;
                } else {
                    v51 = v49->f0x174_f32;
                    v52 = a8;
                    v53 = v51 + -1.0f;
                    v54 = f32_max_x86(as_f32(as_u32(v53) ^ 0x80000000), v53);
                    if (__builtin_expect(!!((((int32_t)v10 < 5) | v52 | (1e-6f >= v54)) == 0), 0)) {
                        v55 = *(ptr_u *)&local_a28[56];
                        v56 = v10 >> 1;
                        v57 = v10 > 7 ? (v56 < 8 ? v56 : 8) : 4;
                        v58 = v55->f0x0_32;
                        v59 = v55->f0x8_32;
                        v60 = a2->f0x30_32 + v59;
                        v61 = *(uint32_u *)((void *)a2 + (v57 >> 1) * 48 + 48) + v59;
                        v62 = v59 + *(uint32_u *)((void *)a2 + v57 * 48 + 48);
                        v63 = *(uint128_t *)((void *)v55 + (uint64_t)(v62 - (v62 < v58 ? 0 : v58)) * 3376 + 32);
                        v64 = *(uint128_t *)((void *)v55 + (uint64_t)(v61 - (v61 < v58 ? 0 : v58)) * 3376 + 32);
                        local_928 = *(uint128_t *)((void *)v55 + (uint64_t)(v60 - (v60 < v58 ? 0 : v58)) * 3376 + 32);
                        local_908 = v63;
                        local_918 = v64;
                        sub_1451c1310(local_9b8, &local_928, &local_918, &local_908);
                        v65 = v49->f0x178_f32;
                        v66 = v49->f0x17c_f32;
                        v67 = *(float_u *)local_9b8;
                        v68 = v66 - v65;
                        if (!(v68 >= 1e-6f)) {
                            v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 <= v67), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v51)));
                        } else {
                            v70 = (v67 - v65) / v68;
                            v69 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70))), 1.0f - v51, v51);
                        }
                    } else if (((v52 ^ 1) | !(1e-6f >= v54)) == 0) {
                        v69 = v49->f0x180_f32;
                    } else {
                        v69 = 1.0f;
                    }
                    v71 = (uint128_t)as_u32(v69 * v49->f0x170_f32);
                    *(uint128_t *)&local_988[64] = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                    v50 = v49->f0x16c_32;
                }
                *(uint32_u *)&local_988[80] = v50;
                sub_140e507b0(local_838, v11, 0, local_988);
                v11 = *(uint32_u *)&local_848[4];
            }
        }
        v72 = v48 != 0;
        if (v11 <= v72) {
            return;
        }
        v73 = (void *)a2 + 16;
        v74 = ((uint32_t)((uint64_t)v72 * 3) << 5) + (uint64_t)local_848 + 80;
        v75 = v48;
        v76 = v11 - (uint64_t)v72;
        do {
            local_9a8 = *(uint128_t *)v74;
            if ((uint8_t)sub_1451bbf10(&local_9a8) == 0) {
                *(uint128_t *)v74 = 0;
            }
            *(uint128_t *)(v73 + (uint64_t)v75 * 48) = *(uint128_t *)v74;
            v75 = v75 + 1;
            v74 = v74 + 96;
            v76 = v76 - 1;
        } while (v76 != 0);
    }
    return;
}

int32_t sub_140e50690(struct s_140e50690_0 *a1, uint32_t a2, void *a3, void *a4)
{
    int64_t v1, v12;
    uint32_t v2, v4, v8, v11, v14;
    uint64_t v3, v5, v6, v13, v16;
    int32_t v7, v9;
    void *v10, *v15;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    v1 = a2;
    if (a2 > 191) {
        return 0;
    }
    v2 = a1->f0xc4_32;
    v3 = v1 << 4;
    *(uint32_u *)a3 = v2;
    v4 = a1->f0xc8_32;
    *(uint32_u *)a4 = v4;
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)((void *)a1 + 296 + v3 + 4);
    v6 = sub_144da4370(v5);
    v7 = a1->f0xc4_32;
    v8 = (uint8_t)v6;
    if (__builtin_expect(!!(v7 >= (int32_t)a2), 0)) {
        v9 = v4;
    } else {
        local_50 = (uint64_t)a3;
        local_5c = a2;
        local_58 = v3;
        v10 = (void *)a1 + v3 + 284;
        v11 = v8;
        v12 = v1;
        for (;;) {
            v5 = (v5 & 0xffffffffffffff00) | *(uint8_t *)v10;
            v13 = sub_144da4370(v5);
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v11 = (uint8_t)v13;
            } else {
                if (__builtin_expect(!!((uint8_t)v13 != 0), 0)) {
                    *(uint32_u *)a3 = v12;
                    v9 = a1->f0xc8_32;
                    break;
                }
                v11 = 0;
            }
            v12 = v12 - 1;
            if (v12 <= v7) {
                v9 = v4;
                break;
            }
            v10 = v10 - 16;
        }
    }
    v14 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    if (v9 <= (int32_t)a2) {
        return v14;
    }
    v15 = (void *)a1 + v3 + 316;
    do {
        v5 = (v5 & 0xffffffffffffff00) | *(uint8_t *)v15;
        v16 = sub_144da4370(v5);
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v8 = (uint8_t)v16;
        } else {
            if ((uint8_t)v16 != 0) {
                *(uint32_u *)a4 = v1;
                return v14;
            }
            v8 = 0;
        }
        v1 = v1 + 1;
        v15 = v15 + 16;
    } while (v9 > (int32_t)v1);
    return v14;
}

void sub_140e507b0(void *a1, uint64_t a2, int32_t a3, struct s_140e507b0_3 *a4)
{
    int32_t v1, v3, v8, v18;
    struct s_140e507b0_3 *v2;
    uint32_t v4, v7, v10, v14;
    uint64_t v5, v12;
    void *v6, *v9, *v11, *v13, *v15, *v17;
    uint128_t v16;

    v1 = a3 >= (int32_t)a2 ? (uint32_t)a2 : (uint32_t)a3;
    v2 = a4 != NULL ? a4 : (struct s_140e507b0_3 *)&g_147c74900;
    if ((int32_t)v2->f0x50_32 < 1) {
        return;
    }
    v3 = v1 + 1;
    v4 = a2 - 1;
    if (v3 >= (int32_t)v4) {
        return;
    }
    v5 = 2 - (uint32_t)a2;
    v6 = a1 + (int64_t)v3 * 96;
    v7 = (uint32_t)a2 - v1 - 2;
    v8 = 0;
    do {
        if (__builtin_expect(!!(!(v2->f0x54_8 == 0)), 1)) {
            v12 = (uint32_t)v3;
            for (;;) {
                sub_140e50a00(a1, (uint32_t)v12, (uint32_t)v1, v4, v2);
                if ((uint32_t)(v5 + v12 + 1) != 1) {
                    v12 = (uint32_t)v12 + 1;
                } else {
                    break;
                }
            }
        } else {
            v9 = v6;
            v10 = v7;
            do {
                v11 = v9 + 96;
                sub_142e24fb0(v9 - 96, v9, v11, v2);
                v9 = v11;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v13 = v6;
        v14 = v7;
        do {
            v15 = v13 + 80;
            v16 = *(uint128_t *)v15;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) {
                v17 = v13 + 64;
                *(uint128_t *)v17 = v_fmuladd32x4(v16, *(uint128_t *)((void *)v2 + 64), *(uint128_u *)v17);
                *(uint128_t *)v15 = 0;
                sub_140e50900(v13);
            }
            v13 = v13 + 96;
            v14 = v14 - 1;
        } while (v14 != 0);
        v18 = v8 + 1;
        v8 = v18;
    } while (v8 < (int32_t)v2->f0x50_32);
    return;
}

void sub_140e50900(void *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v2;

    v1 = *(uint128_t *)a1;
    v2 = a1 + 64;
    v3 = *(uint128_t *)(a1 + 16);
    v4 = v_fsub32x4(*(uint128_t *)v2, v1);
    v5 = v_shuffle32x4(v4, 0, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v4), v3);
    v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(0, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v15 = v_fmul32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_u *)(a1 + 48));
        if ((v_fcmp_uge32x4(v_fmul32x4(v15, v15), v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return;
        }
        v16 = v_fmuladd32x4(v3, v15, v1);
    } else {
        v17 = v_fmul32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_u *)(a1 + 32));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fmul32x4(v17, v17), v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
            return;
        }
        v16 = v_fmuladd32x4(v_fneg32x4(v3), v17, v1);
    }
    *(uint128_t *)v2 = v16;
    return;
}

void sub_140e50a00(void *a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v8, *v9, *v18, *v23, *v25, *v27;
    uint128_t v2, v3, v5, v6, v7, v10, v11, v12, v13, v14, v20, v21, v22, v24, v26;
    float v15, v16, v17;
    uint32_t v19;

    v1 = (void *)a5;
    v2 = (uint32_t)a2;
    v3 = v_add32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0x1ffffffff);
    v4 = a1 + (int64_t)a2 * 96;
    v5 = *(uint128_t *)(v4 + 64);
    v6 = *(uint128_t *)(v4 + 16);
    v7 = *(uint128_u *)(v4 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    v8 = a1 + (int64_t)(int32_t)v3 * 96;
    v9 = a1 + (int64_t)(int32_t)(uint32_t)(v3 >> 32) * 96;
    v10 = v_shuffle32x4(v_fmul32x4(v6, v_fsub32x4(*(uint128_t *)(v8 + 64), v5)), 0, 0, 1, 2, 7);
    v11 = v_shuffle32x4(v_fmul32x4(v6, v_fsub32x4(*(uint128_t *)(v9 + 64), v5)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = (as_f32((uint32_t)v14) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) * 0.5f;
    v16 = *(float_u *)v1;
    v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16))) * as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 < as_f32((uint32_t)v7)), 0, 32), v7, (uint128_t)as_u32(f32_min_x86(*(float_u *)(v4 + 48), v15))));
    v18 = v4 + 80;
    *(uint128_t *)v18 = v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), *(uint128_u *)v18);
    v19 = a4 - 2;
    if (v19 == a3) {
        v20 = 0;
    } else {
        v21 = v_sitof32x4(insert128((uint128_t)a3, a3 + 2, 32, 32));
        v22 = v_fdiv32x4(v_fsub32x4(v_sitof32x4(v3), v21), v_fsub32x4(v_sitof32x4(insert128((uint128_t)v19, (uint32_t)a4, 32, 32)), v21));
        v20 = v_fcmp_uge32x4(v22, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22);
    }
    v23 = v1 + 32;
    v24 = (uint128_t)as_u32(as_f32((uint32_t)v20) * v17);
    v25 = v8 + 80;
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3)) * v17);
    *(uint128_t *)v25 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(v8 + 16))), *(uint128_t *)v23, *(uint128_u *)v25);
    v27 = v9 + 80;
    *(uint128_t *)v27 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v9 + 16))), *(uint128_t *)v23, *(uint128_u *)v27);
    return;
}
