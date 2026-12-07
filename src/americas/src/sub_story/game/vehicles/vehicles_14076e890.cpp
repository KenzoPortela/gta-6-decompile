#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14076e890.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_145149940.h"
#include "americas/src/sub_story/game/peds/peds_1451c19a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e73e0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453bbb40.h"
#include "americas/src/sub_story/game/task/ai_1453bbbc0.h"
#include "americas/src/sub_story/game/task/ai_1453bbd10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_14076e890(struct class_1463cd2d0 *a1)
{
    uint64_t rbp;
    int32_t v1, v22, v63;
    void *v2, *v5, *v17, *v20, *v25, *v28, *v32, *v34, *v80, *v81;
    uint64_t v3, v4, v7, v16, v18, v24, v27, v31, v51, v79;
    uint8_t v6, v26, v29, v30, v35, v36, v37, v43, v44, v45, v46, v47, v48, v50, v52, v53, v56, v59, v64,
        v69, v76;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v66, v67, v68, v70, v71, v72, v73, v74, v75;
    int64_t v19, v23;
    int8_t v21, v49, v60, v62;
    float v33, v39, v41, v54, v57;
    bool v38, v40, v42, v55, v58;
    uint32_t v61, v65;
    v256_t v77, v78;
    uint8_t local_19e[2];
    uint8_t local_19c[20];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[80];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a1->f0x15f0_32;
    if (v1 < 1) {
        sub_145352fa0(((struct class_1463cd210 *)(a1)));
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = (uint32_t)(v1 - 1);
    v4 = 0;
    v5 = ((char *)((void *)a1)) + 32;
    do {
        v6 = (v4 != 0) & (v3 == v4);
        v7 = v4 + 1;
        v8 = (uint128_t)as_u32(0.5f * *(float_u *)(((char *)(v5)) + 132) * *(float_u *)(((char *)(v5)) + 108));
        v9 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v2)) + (int64_t)(int32_t)((uint32_t)v4 - v6 + 1) * 160), *(uint128_u *)(((char *)(v2)) + (v4 - v6) * 160)), 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), u128(0x3f80000000000000, 0x3f800000));
        v15 = v_shuffle32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3);
        *(uint128_t *)(((char *)(v5)) + 16) = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 0, 6, 4), *(uint128_u *)v5);
        v4 = v7;
        v5 = ((char *)(v5)) + 160;
    } while ((uint32_t)v1 != v4);
    v16 = 0;
    v17 = ((char *)((void *)a1)) + 174;
    do {
        v18 = ((struct class_1463cd210 *)(a1))->sub_1453bbb40((uint32_t)v16);
        v16 = v16 + 1;
        *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xef) | ((uint8_t)v18 << 4);
        *(uint8_t *)(((char *)(v17)) - 2) = 255;
        v17 = ((char *)(v17)) + 160;
    } while ((uint32_t)v1 != v16);
    *(ptr_u *)&local_19c[12] = ((char *)((void *)a1)) + 5968;
    v19 = 0;
    v20 = ((char *)((void *)a1)) + 333;
    v21 = 0;
    v22 = v1;
    do {
        v23 = (uint32_t)v19;
        v24 = ((struct class_1463cd210 *)(a1))->sub_1453bbb40((uint32_t)v19);
        v25 = ((char *)(v20)) - 159;
        v26 = (*(uint8_t *)v25 & 0xef) | ((uint8_t)v24 << 4);
        v27 = (rbp & 0xffffffffffffff00) | v26;
        *(uint8_t *)v25 = v26;
        v28 = ((char *)(v20)) - 161;
        *(uint8_t *)v28 = 255;
        *(uint8_t *)local_19e = 0;
        if (((v21 < 16) & (uint8_t)((struct class_1463cd210 *)(a1))->sub_1453bbbc0((uint32_t)v19, local_19c, local_19e)) != 1) {
            rbp = v27;
            goto continue_b7;
        }
        *(uint8_t *)v28 = v21;
        v29 = *(uint8_t *)local_19e;
        v30 = ((v26 & 0xdf) | (v29 << 5)) ^ 0x20;
        v31 = (rbp & 0xffffffffffffff00) | v30;
        *(uint8_t *)v25 = v30;
        if (v29 != 0) {
            rbp = v31;
            goto continue_b7;
        }
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_158)));
        v32 = ((char *)(v20)) - 329;
        v33 = *(float_u *)v32;
        v34 = ((char *)(v20)) - 320;
        v35 = *(uint8_t *)v34;
        v36 = v35 & 0xf;
        v37 = v36;
        v38 = f32_unordered(v33, 0.0f);
        if (!f32_lessgreater(v33, 0.0f)) {
            if (!v38) {
                if (v36 != 15) {
                    v39 = *(float_u *)(((char *)(v20)) - 169);
                    v40 = f32_unordered(v39, 0.0f);
                    if (!f32_lessgreater(v39, 0.0f)) {
                        if (!v40) {
                            if ((~*(uint8_t *)(((char *)(v20)) - 160) & 0xf) != 0) {
                                v41 = *(float_u *)(((char *)(v20)) - 9);
                                v42 = f32_unordered(v41, 0.0f);
                                if (!f32_lessgreater(v41, 0.0f)) {
                                    if (!v42) {
                                        v43 = *(uint8_t *)v20;
                                        if ((~v43 & 0xf) != 0) {
                                            *(uint64_u *)&local_19c[4] = v19 + 1;
                                            v44 = v43 << 4;
                                            v45 = v35 << 4;
                                            ((struct class_1463cd210 *)(a1))->sub_1453bbd10(v23, (uint8_t)((int8_t)(v45 == 240 ? (uint32_t)v35 : (uint32_t)v45) >> 4), (uint8_t)((int8_t)(v44 == 240 ? (uint32_t)v43 : (uint32_t)v44) >> 4), ((uint64_t)(local_158)));
                                            goto L_b20;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v37 = 15;
                }
            }
        }
        v46 = *(uint8_t *)v20;
        v47 = v35 << 4;
        v48 = ((v47 ^ v35) > 15) & (v37 != 15);
        v49 = v47 == 240 ? (uint32_t)v35 : (uint32_t)v47;
        if (v48 == 1) {
            v50 = v46 << 4;
            v51 = v50 == 240 ? (uint32_t)v46 : (uint32_t)v50;
        } else {
            v51 = (rbp & 0xffffffffffffff00) | v46;
        }
        v52 = v49 >> 4;
        v53 = (int8_t)v51 >> 4;
        v31 = (v51 & 0xffffffffffffff00) | v53;
        *(uint64_u *)&local_19c[4] = v19 + 1;
        ((struct class_1463cd210 *)(a1))->sub_1453bbd10(v23, v52, v53, ((uint64_t)(local_158)));
        v54 = *(float_u *)(((char *)(v20)) - 169);
        v55 = f32_unordered(v54, 0.0f);
        if (!f32_lessgreater(v54, 0.0f) && !v55) {
            v56 = *(uint8_t *)(((char *)(v20)) - 160);
            if ((~v56 & 0xf) == 0 || (uint8_t)((v56 << 4) ^ v56) < 16) {
                v57 = *(float_u *)(((char *)(v20)) - 9);
                v58 = f32_unordered(v57, 0.0f);
                if (!f32_lessgreater(v57, 0.0f) && !v58) {
                    v59 = *(uint8_t *)v20;
                    if ((~v59 & 0xf) == 0 || (uint8_t)((v59 << 4) ^ v59) < 16) goto L_b20;
                }
            }
        }
        v60 = *(uint8_t *)v34;
        if ((~v60 & 0xf) == 0) {
            v61 = 0;
        } else {
            v61 = (int8_t)(((int8_t)(v60 << 4) >> 4) - (v60 >> 4));
        }
        v62 = *(uint8_t *)v20;
        if ((~v62 & 0xf) == 0) {
            v63 = 0;
        } else {
            v63 = (int8_t)(((int8_t)(v62 << 4) >> 4) - (v62 >> 4));
        }
        v64 = *(uint8_t *)(((char *)(v20)) - 160);
        if ((~v64 & 0xf) == 0) {
            v65 = 0;
        } else {
            v65 = (int8_t)(((int8_t)(v64 << 4) >> 4) - (v62 >> 4));
        }
        v66 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4((uint128_t)*(uint32_u *)v32, (uint128_t)as_u32(v54), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)v61, v65, 32, 32)));
        v67 = v_shuffle32x4(v66, v66, 1, 1, 3, 3);
        v68 = v_fmuladd32x4(v_shuffle32x4(insert128(v67, as_u32(as_f32((uint32_t)v67) - as_f32((uint32_t)v66)), 0, 32), insert128(__clobbered_xmm3, as_u32(f32_fma(*(float_u *)(((char *)(v20)) - 9), 0.5f, (float)v63 - as_f32((uint32_t)v67))), 0, 32), 0, 4, 2, 3), 0x3eaaaaab3f2aaaab, v66);
        if (v48 != 0) {
            v68 = v_fadd32x4(v68, v_select32x4(v_fcmp_olt32x4(0, v68), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        *(uint8_t *)&local_19e[1] = (-(int32_t)!(as_f32((uint32_t)v68) > 0.0f) | 1) + v52;
        v69 = (-(int32_t)!(as_f32((uint32_t)v_shuffle32x4(v68, v68, 1, 1, 3, 3)) > 0.0f) | 1) + v53;
        sub_144e2cc80(((struct s_1402b1050_0 *)(local_e8)));
        ((struct class_1463cd210 *)(a1))->sub_1453bbd10(v23, *(uint8_t *)&local_19e[1], v69, ((uint64_t)(local_e8)));
        sub_145149940(((struct s_1402b1050_0 *)(local_e8)), &local_168, 1);
        sub_145149940(((struct s_1402b1050_0 *)(local_158)), &local_178, 1);
        v70 = local_178;
        v71 = (uint32_t)v68;
        v72 = v_fmuladd32x4(v_fsub32x4(local_168, v70), v_shuffle32x4(v71, v71, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v70);
        sub_145149940(((struct s_1402b1050_0 *)(local_e8)), &local_168, 2);
        sub_145149940(((struct s_1402b1050_0 *)(local_158)), &local_178, 2);
        v73 = local_178;
        v74 = local_168;
        local_f8 = v72;
        v75 = v_fmuladd32x4(v_fsub32x4(v74, v73), v_shuffle32x4(v68, v68, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v73);
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), 1, &local_f8, 0);
        local_108 = v75;
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), 2, &local_108, 0);
        v31 = (uint64_t)&local_178;
    L_b20:
        *(uint128_t *)local_e8 = *(uint128_t *)(((char *)(v20)) - 445);
        sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), 0, local_e8, 0);
        v76 = *(uint8_t *)&local_158[72];
        if (v76 != 0) {
            *(uint128_t *)local_e8 = *(uint128_t *)(((char *)(v2)) + *(uint64_u *)&local_19c[4] * 160 + 32);
            sub_1452e73e0(((struct s_1402b1050_0 *)(local_158)), (uint32_t)v76 - 1, local_e8, 0);
        }
        sub_144e2cd70(((struct s_1402b1050_0 *)(local_158)));
        v77 = *(v256_u *)local_158;
        v78 = *(v256_u *)&local_158[32];
        v79 = v21;
        v80 = ((char *)(v20)) - 285;
        v81 = (void *)(*(uint64_u *)&local_19c[12] + v79 * 80);
        *(v256_u *)(((char *)(v81)) + 48) = *(v256_u *)&local_158[48];
        *(v256_u *)(((char *)(v81)) + 32) = v78;
        *(v256_u *)v81 = v77;
        local_188 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_1451c19a0(((struct s_1402b1050_0 *)(v81)), &local_188, v80, ((uint64_t)(local_e8)));
        *(uint32_u *)(((char *)((void *)a1)) + (v79 << 2) + 7248) = *(uint32_u *)local_e8;
        if ((*(uint8_t *)v25 & 2) != 0) {
            *(uint128_t *)(((char *)(v20)) - 301) = *(uint128_t *)v80;
        }
        v22 = a1->f0x15f0_32;
        rbp = v31;
        v21 = v21 + 1;
    continue_b7:
        v19 = v19 + 1;
        v20 = ((char *)(v20)) + 160;
    } while (v19 < v22);
    sub_145352fa0(((struct class_1463cd210 *)(a1)));
    return;
}
