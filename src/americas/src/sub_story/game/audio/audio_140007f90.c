#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/system/system_144dda020.h"

void sub_140007f90(uint8_t a1, struct s_140007f90_1 *a2, struct s_140007f90_2 *a3, uint8_t a4)
{
    uint128_t v1, v2, v12, v13, v14, v15, v16, v17, v28, v29, v30, v31, v34, v37, v38, v39, v40, v43,
        v45, v46, v47, v48, v49, v66, v80;
    void *v3, *v19, *v20, *v21;
    uint32_t v4, v24, v25, v26, v67;
    uint64_t v5, v32, v41, v76, v77, v79;
    bool v6, v7, v8, v9, v18;
    float v10, v11, v22, v35, v36, v44, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v70, v71, v72, v73, v74, v75, v78;
    struct s_140007f90_32 *v23;
    int32_t v27, v33, v42, v68, v69;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140004b40(&g_14764e860);
    *(v256_u *)&a3->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = *(uint128_u *)a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = v_eq32x4(v1, v1);
    if ((~v_fcmp_olt32x4(v1, u128(0x7f8000007f800000, 0x7f8000007f800000)) & v2 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_144d9dab0(&g_14764e860); return;
    }
    v3 = (void *)a2 + 16;
    if ((~v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v2 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        sub_144d9dab0(&g_14764e860); return;
    }
    v4 = *(uint32_u *)&g_149ab3c74;
    if (((*(uint8_t *)&g_149aea534 ^ 1) | a4) == 0) {
        v5 = (uint64_t)v4 & 0x3f;
        a3->f0x0_64 = 0x3f8000003f800000;
        if (!(lshr64(2051, v5) & 1)) {
            a3->f0x8_64 = 0x3f8000003f800000;
        }
        if (!(lshr64(2151, v5) & 1)) {
            a3->f0x10_32 = 0x3f800000;
        }
        if ((((uint64_t)v4 - 11 < 0xfffffffffffffff6) | (uint8_t)sub_1443b1090(v4)) == 0) {
            *(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)(v4 == 12) ^ 5) << 2)) = 0x3f800000;
        }
        v6 = lshr64(2543, v5) & 1;
        if (!v6) {
            *(uint32_u *)((void *)a3 + ((uint64_t)(v4 != 12) << 2) + 20) = 0x3f800000;
        }
        if (!v6) {
            *(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)(v4 == 12) ^ 7) << 2)) = 0x3f800000;
        }
        v7 = v4 != 12;
        if (!v7) {
            a3->f0x1c_32 = 0x3f800000;
        }
        v8 = lshr64(2079, v5) & 1;
        if (!v8) {
            *(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)(v4 == 12) ^ 9) << 2)) = 0x3f800000;
        }
        if (!v8) {
            *(uint32_u *)((void *)a3 + ((uint64_t)v7 << 2) + 36) = 0x3f800000;
        }
        v9 = lshr64(2751, v5) & 1;
        if (!v9) {
            *(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)(v4 == 12) ^ 0xb) << 2)) = 0x3f800000;
        }
        if (!v9) {
            *(uint32_u *)((void *)a3 + ((uint64_t)v7 << 2) + 44) = 0x3f800000;
        }
        if (!v7) {
            *(uint64_u *)&a3->f0x30_32 = 0x3f8000003f800000;
            *(uint64_u *)((void *)a3 + 56) = 0x3f8000003f800000;
        }
        v10 = (float)(int64_t)(uint64_t)*(uint32_u *)(g_1465f44d0 + ((uint64_t)v4 << 2));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = (uint128_t)as_u32(v11 * -0.5f * f32_fma(v11, v10 * v11, -3.0f));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_fmul32x4(v13, *(uint128_u *)a3);
        *(uint128_t *)a3 = v14;
        v15 = v_fmul32x4(v13, *(uint128_u *)&a3->f0x10_32);
        *(uint128_t *)&a3->f0x10_32 = v15;
        v16 = v_fmul32x4(v13, *(uint128_u *)&a3->f0x20_32);
        *(uint128_t *)&a3->f0x20_32 = v16;
        v17 = v_fmul32x4(v13, *(uint128_u *)&a3->f0x30_32);
        *(uint128_t *)&a3->f0x30_32 = v17;
    } else {
        v18 = a4 != 0;
        v19 = v18 ? (void *)&g_14764fb08 : (void *)&g_14764e880;
        if (*(uint32_u *)(v19 + 100) == 0) {
            v16 = 0;
            v15 = 0;
            v14 = 0;
            v17 = 0;
        } else {
            v20 = v19 + 20;
            v21 = v19 + 24;
            memset(*(uint64_u *)v21, 0, (uint64_t)*(uint32_u *)v20 << 2);
            if (a1 == 0) {
                v22 = a2->f0x1c_f32;
                local_98 = *(uint128_t *)v3;
                sub_144dda020(&local_98, v22, v19);
                local_a8 = *(uint128_t *)a2;
                sub_144dda020(&local_a8, 1.0f - v22, v19);
            } else if (v18 || ((v4 == 10) & *(uint8_t *)&g_14764fb88) != 1) {
                if (*(uint32_u *)&g_14764e964 != 0) {
                    sub_144d9e400(a2, &g_14764e900, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    sub_144d9fbe0(v19);
                }
            } else {
                sub_144d9e400(a2, v19, 0);
            }
            v23 = *(ptr_u *)v21;
            v24 = a4 == 0 ? v4 : 0;
            if (v24 > 1) {
                v25 = *(uint32_u *)v20;
                v26 = v24 - 5;
                if (v26 < 8) {
                    switch ((uint64_t)v26) {
                    case 0: case 1:
                        v27 = *(uint32_u *)(g_1465f44d0 + ((uint64_t)v24 << 2)) - 1;
                        if ((uint32_t)(~(v27 >> 31) & v27) > v25) goto L_1400085db;
                        v28 = *(uint128_u *)&v23->f0x10_32;
                        v29 = (uint128_t)as_u32(v23->f0x20_f32 * 0.25f);
                        v30 = v23->f0x18_64;
                        *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v23);
                        if (v24 == 5) {
                            v31 = v_shuffle64x2(v30, v30, 0, 0);
                            v32 = v_fadd32x4(v31, v28);
                            v28 = v32;
                        }
                        *(uint128_u *)&a3->f0x24_32 = v28;
                        goto L_b37;
                    case 2: case 3:
                        v33 = *(uint32_u *)(g_1465f44d0 + ((uint64_t)v24 << 2)) - 1;
                        if ((uint32_t)(~(v33 >> 31) & v33) > v25) goto L_1400085db;
                        v34 = *(uint128_u *)&v23->f0x18_32;
                        v35 = v23->f0x28_f32;
                        v36 = v23->f0x2c_f32 * 0.16666667f;
                        v37 = v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(f32_fma(v36 + v23->f0x14_f32, 0.5f, v36)), 0, 0, 4, 4), *(uint128_u *)v23);
                        a3->f0x10_f32 = v36 + v23->f0x10_f32;
                        *(uint128_t *)a3 = v37;
                        if (v24 != 7) {
                            v38 = (uint128_t)as_u32(v35 * 0.25f);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v34);
                            *(uint128_u *)&a3->f0x24_32 = v39;
                            goto L_b37;
                        }
                        v40 = (uint128_t)as_u32(v35 * 0.5f);
                        v41 = v_fadd32x4(v_fadd32x4(v_shuffle64x2(v34, v34, 1, 2), v34), v_shuffle32x4(v40, v40, 0, 0, 0, 0));
                        break;
                    case 4: case 5:
                        v42 = *(uint32_u *)(g_1465f44d0 + ((uint64_t)v24 << 2)) - 1;
                        if ((uint32_t)(~(v42 >> 31) & v42) > v25) goto L_1400085db;
                        v43 = *(uint128_u *)&v23->f0x1c_32;
                        v44 = v23->f0x2c_f32 * 0.14285715f;
                        v45 = v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v44), 0, 0, 0, 0);
                        v46 = v_fadd32x4(v45, *(uint128_u *)v23);
                        v47 = v_fadd32x4(v45, (uint128_t)v23->f0x14_64);
                        v48 = v23->f0x24_64;
                        a3->f0x10_f32 = v44 + v23->f0x10_f32;
                        *(uint128_t *)a3 = v46;
                        a3->f0x18_64 = v47;
                        if (v24 != 9) {
                            *(uint128_u *)&a3->f0x24_32 = v43;
                            goto L_b37;
                        }
                        v49 = v_shuffle64x2(v48, v48, 0, 0);
                        v41 = v_fadd32x4(v49, v43);
                        break;
                    case 6:
                        goto L_1400082a4;
                    case 7:
                        v50 = v23->f0x0_f32;
                        a3->f0x0_32 = (uint32_t)~(int32_t)-(int32_t)(v50 < 0.0f) & as_u32(f32_min_x86(1.0f, v50));
                        v51 = v23->f0x4_f32;
                        a3->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v51 < 0.0f) & as_u32(f32_min_x86(1.0f, v51));
                        v52 = v23->f0x8_f32;
                        a3->f0x8_32 = (uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(1.0f, v52));
                        v53 = v23->f0xc_f32;
                        a3->f0xc_32 = (uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53));
                        v54 = v23->f0x10_f32;
                        a3->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54));
                        v55 = v23->f0x14_f32;
                        a3->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v55 < 0.0f) & as_u32(f32_min_x86(1.0f, v55));
                        v56 = v23->f0x18_f32;
                        a3->f0x18_32 = (uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56));
                        v57 = v23->f0x1c_f32;
                        a3->f0x1c_32 = (uint32_t)~(int32_t)-(int32_t)(v57 < 0.0f) & as_u32(f32_min_x86(1.0f, v57));
                        v58 = v23->f0x20_f32;
                        a3->f0x20_32 = (uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(1.0f, v58));
                        v59 = v23->f0x24_f32;
                        a3->f0x24_32 = (uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59));
                        v60 = v23->f0x28_f32;
                        a3->f0x28_32 = (uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(1.0f, v60));
                        v61 = v23->f0x2c_f32;
                        a3->f0x2c_32 = (uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(1.0f, v61));
                        v62 = v23->f0x30_f32;
                        a3->f0x30_32 = (uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62));
                        v63 = v23->f0x34_f32;
                        a3->f0x34_32 = (uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63));
                        v64 = v23->f0x38_f32;
                        a3->f0x38_32 = (uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64));
                        v65 = v23->f0x3c_f32;
                        a3->f0x3c_32 = (uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65));
                        goto L_b37;
                    default:
                        __unreachable();
                    }
                    v66 = v41;
                    *(uint128_u *)&a3->f0x24_32 = v66;
                    goto L_b37;
                }
                v67 = *(uint32_u *)(g_1465f44d0 + ((uint64_t)v24 << 2));
                if ((uint8_t)sub_144daf0a0(v24) != 0) {
                    v68 = v67 - 1;
                    v69 = ~(v68 >> 31) & v68;
                    if (v25 - v69 == 2) {
                        if (v68 < 1) goto L_b37;
                        v70 = (*(float_u *)((void *)v23 + ((uint64_t)(v25 - 2) << 2)) + *(float_u *)((void *)v23 + ((uint64_t)(v25 - 1) << 2))) / (float)v69;
                        v71 = v70 + v23->f0x0_f32;
                        a3->f0x0_32 = (uint32_t)~(int32_t)-(int32_t)(v71 < 0.0f) & as_u32(f32_min_x86(1.0f, v71));
                        if (v67 == 2) goto L_b37;
                        v72 = v70 + v23->f0x4_f32;
                        a3->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72));
                        if (v67 == 3) goto L_b37;
                        v73 = v70 + v23->f0x8_f32;
                        a3->f0x8_32 = (uint32_t)~(int32_t)-(int32_t)(v73 < 0.0f) & as_u32(f32_min_x86(1.0f, v73));
                        if (v67 == 4) goto L_b37;
                        v74 = v70 + v23->f0xc_f32;
                        a3->f0xc_32 = (uint32_t)~(int32_t)-(int32_t)(v74 < 0.0f) & as_u32(f32_min_x86(1.0f, v74));
                        if (v67 == 5) goto L_b37;
                        v75 = v70 + v23->f0x10_f32;
                        a3->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v75 < 0.0f) & as_u32(f32_min_x86(1.0f, v75));
                        if (v67 == 6) goto L_b37;
                        v76 = sub_1443b1090(v24);
                        v77 = 5;
                        do {
                            v78 = v70 + *(float_u *)((void *)v23 + (v77 << 2));
                            v79 = v77 + 1;
                            *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)((uint8_t)v76 != 0 ? v79 : v77) << 2)) = (uint32_t)~(int32_t)-(int32_t)(v78 < 0.0f) & as_u32(f32_min_x86(1.0f, v78));
                            v77 = v79;
                        } while ((uint32_t)v69 != v77);
                        goto L_b37;
                    }
                }
            L_1400085db:
                *(v256_u *)&a3->f0x20_32 = v256(0, 0, 0, 0);
                *(v256_u *)a3 = v256(0, 0, 0, 0);
                goto L_b37;
            }
        L_1400082a4:
            v80 = (uint128_t)as_u32((v23->f0x14_f32 + v23->f0x10_f32) * 0.125f);
            *(uint128_t *)a3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v23), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        L_b37:
            v16 = *(uint128_t *)&a3->f0x20_32;
            v15 = *(uint128_t *)&a3->f0x10_32;
            v14 = *(uint128_t *)a3;
            v17 = *(uint128_t *)&a3->f0x30_32;
        }
    }
    if ((~v_fcmp_olt32x4(v_fmul32x4(v17, v_fmul32x4(v_fmul32x4(v16, v15), v_fmul32x4(v14, 0))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v17, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(v256_u *)&a3->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
    }
    sub_144d9dab0(&g_14764e860); return;
}
