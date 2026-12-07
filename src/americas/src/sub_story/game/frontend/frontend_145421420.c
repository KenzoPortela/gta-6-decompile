#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145421420.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/frontend/frontend_140aca500.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14537b700.h"
#include "americas/src/sub_story/game/renderer/renderer_1454223e0.h"

void sub_145421420(struct s_145421420_0 *a1)
{
    uint64_t r12;
    struct s_145421420_32 *v1;
    struct s_145421420_33 *v2;
    struct s_145421420_34 *v3;
    uint128_t v4, v7, v34, v35;
    float v5, v6, v15;
    uint32_t v8, v9, v13, v24, v28, v29, v32, v47;
    int32_t v10, v23, v33, v38, v41, v45;
    struct s_145421420_35 *v11, *v30;
    void *v12, *v19, *v26, *v27, *v36, *v37, *v46, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v63, *v64, *v65;
    uint64_t v14, v16, v20, v21, v22, v25, v39, v40, v42, v43, v48, v49;
    struct s_145421420_36 *v17;
    uint16_t v18;
    uint8_t v31;
    struct s_142a5c2c0_0 *v44;
    uint8_t local_148[64];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;

    if (a1->f0x751_8 != 1) {
        return;
    }
    v1 = (struct s_145421420_32 *)a1->f0x758_64;
    v2 = (struct s_145421420_33 *)v1->f0x199c0_64;
    a1->f0x33bc_32 = 0;
    v3 = (struct s_145421420_34 *)v2->f0x20_64;
    v4 = *(uint128_t *)((void *)v3 + 64);
    v5 = v3->f0x44_f32;
    v6 = v3->f0x8_f32;
    v7 = insert128(v4, as_u32(as_f32((uint32_t)v4) + v3->f0x4_f32), 0, 32);
    local_d8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v6 + v5), 0, 4, 2, 3), 0xc2c80000, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    local_e8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(f32_fma(v6, v1->f0x199d4_f32, v5)), 0, 4, 2, 3), 0x42c80000, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    *(uint128_t *)local_108 = 0;
    v8 = a1->f0x338c_32;
    if (a1->f0x33c3_8 != 1 || v8 == 0) {
        v9 = v8;
    } else {
        sub_145421e40(a1, local_108, &local_d8, &local_e8);
        v9 = a1->f0x338c_32;
    }
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (struct s_145421420_35 *)a1->f0x3390_64;
        v12 = (void *)a1 + 0x3230;
        v13 = *(uint32_u *)&local_108[4];
        *(ptr_u *)&local_108[24] = (void *)v11 + (uint64_t)v9 * 72;
        v14 = 0;
        v10 = 0;
        do {
            v15 = a1->f0x73c_f32;
            v16 = v14 * 40 + *(uint64_u *)(a1->f0x758_64 + 0x19b58);
            v17 = *(ptr_u *)v11->f0x8_64;
            if (v15 >= v17->f0x0_f32) {
                if (v17->f0xc_f32 >= v15) {
                    r12 = (r12 & 0xffffffffffffff00) | 1;
                    goto L_b8;
                }
            }
            v18 = *(uint16_u *)(v16 + 32);
            if (v18 == 0) {
                r12 = 0;
            } else {
                v19 = *(ptr_u *)(v16 + 24);
                v20 = (uint32_t)v18 << 5;
                v21 = 0;
                r12 = 0;
                do {
                    v22 = v21 + 32;
                    r12 = (r12 & 0xffffffffffffff00) | ((uint8_t)r12 | (*(float_u *)(v19 + v21 + 4) > 0.0f));
                    v21 = v22;
                } while (v20 != v21);
            }
        L_b8:
            v23 = a1->f0x32b0_32;
            if (v23 < 1) {
                v24 = 0xffffffff;
            } else {
                v25 = (int64_t)v23 << 3;
                v26 = v12 + v25;
                v27 = v12;
                while (*(uint64_u *)v27 != (uint64_t)v11) {
                    if (v25 == 8) {
                        v27 = v26;
                        break;
                    }
                    v27 = v27 + 8;
                    v25 = v25 - 8;
                }
                if (v27 == v26) {
                    v24 = 0xffffffff;
                } else {
                    v24 = (uint32_t)(((uint64_t)v27 - (uint64_t)v12) >> 3);
                }
            }
            if (((a1->f0x33c2_8 | (uint8_t)r12) & 1) == 0) {
                v28 = v11->f0x24_32;
                v29 = a1->f0x338c_32;
                v30 = (struct s_145421420_35 *)a1->f0x3390_64;
                v31 = v17->f0x10_8;
                *(uint32_u *)&local_148[60] = v28;
                if ((uint8_t)sub_142a5cdd0(v29, v30, v24, v31, v28, v15) == 0) {
                    if ((uint8_t)sub_140006170(*(uint32_u *)&local_148[60]) == 0) goto continue_b23;
                    sub_142a5ce60(v11);
                    goto continue_b23;
                }
            }
            if (((uint8_t)r12 & 1) != 0) {
                a1->f0x33bc_32 = a1->f0x33bc_32 + v13;
            }
            if (a1->f0x33c3_8 == 1 && a1->f0x33c0_8 == 0) {
                sub_145421940(v11, local_108);
            }
            v32 = v10 + 1;
            *(ptr_u *)(local_148 + ((int64_t)v10 << 3) + 128) = v11;
            if (v24 == -1) {
                v10 = v32;
            } else {
                v33 = a1->f0x32b0_32;
                a1->f0x32b0_32 = v33 - 1;
                *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v24 << 3) + 0x3230) = *(uint64_u *)((void *)a1 + ((int64_t)v33 << 3) + 0x3228);
                v10 = v32;
            }
        continue_b23:
            v11 = (void *)v11 + 72;
            v14 = v14 + 1;
        } while ((uint64_t)v11 != *(uint64_u *)&local_108[24]);
    }
    if (a1->f0x33c3_8 != 0) {
        v34 = local_e8;
        v35 = local_d8;
        v36 = (void *)a1 + 0x3340;
        v37 = (void *)a1 + 0x3350;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, *(uint128_u *)v37) & v_fcmp_oeq32x4(v35, *(uint128_u *)v36)) & 7) != 0) {
            *(uint128_t *)v36 = v35;
            *(uint128_t *)v37 = v34;
            a1->f0x3370_8 = 1;
        }
    }
    v38 = a1->f0x3338_32;
    if (v38 != 0) {
        v39 = (int64_t)v38 << 3;
        v40 = 0;
        for (;;) {
            sub_142a5c2c0(*(uint64_u *)((void *)a1 + v40 + 0x32b8), 0);
            v40 = v40 + 8;
            if (v39 == v40) break;
        }
    }
    a1->f0x3338_32 = 0;
    v41 = a1->f0x32b0_32;
    if (v41 != 0) {
        v42 = (int64_t)v41 << 3;
        v43 = 0;
        for (;;) {
            v44 = *(ptr_u *)((void *)a1 + v43 + 0x3230);
            sub_142a5c2c0(v44, 0);
            v45 = a1->f0x3338_32;
            v43 = v43 + 8;
            a1->f0x3338_32 = v45 + 1;
            *(ptr_u *)((void *)a1 + ((int64_t)v45 << 3) + 0x32b8) = v44;
            if (v42 == v43) break;
        }
    }
    a1->f0x32b0_32 = v10;
    if (v10 != 0) {
        memcpy((void *)a1 + 0x3230, &local_c8, (int64_t)v10 << 3);
    }
    a1->f0x33c2_8 = 0;
    v46 = *(ptr_u *)&local_108[8];
    v47 = *(uint32_u *)local_108;
    if (v47 != 0) {
        v48 = ((uint64_t)v47 << 4) + ((uint64_t)v47 << 6);
        v49 = 0;
        for (;;) {
            v50 = v46 + v49;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v50 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v50 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v50 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v50 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v50 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v50 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = v50 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v50 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v50 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v50 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v50 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v50 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v50 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v50 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v50 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v49 = v49 + 80;
            if (v48 == v49) break;
        }
    }
    sub_144fc9930(&local_c8, 0);
    if (v46 != NULL) {
        sub_144d9c130(v46);
    }
    sub_144fd9d80(local_c8);
    sub_144fc9930(&local_c8, 0);
    sub_144fd9d80(local_c8);
    return;
}

void sub_145421940(struct s_145421940_0 *a1, struct s_145421940_1 *a2)
{
    void *v1, *v8, *v15, *v19, *v29, *v36, *v43, *v47;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v27,
        v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v45, v46, v49, v50, v51, v52, v53, v55;
    uint64_t v7, v26, v28, v35, v54, v56;
    uint128_t v16, v20, v44, v48;
    uint8_t local_6c[20];
    uint8_t local_58[17];

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v5 = v2;
                goto L_b10;
            }
            v3 = v4;
        }
    }
    if (v3 == v2) {
        v5 = v2;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) {
                v5 = v3;
                goto L_b10;
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v2 != v3);
        v5 = v2;
    }
L_b10:
    *(ptr_u *)&local_6c[12] = (void *)a1 + 48;
    v7 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v7 != (uint64_t)v2 * 5) {
        v8 = v1 + (v7 + 16);
        do {
            v9 = *(uint32_u *)v8;
            *(uint32_u *)local_6c = v9;
            v10 = a2->f0x0_32;
            if (v10 != 0) {
                v11 = v10 - 1;
                v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = (void *)a2->f0x8_64;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = v14 >> 7;
                for (;;) {
                    v18 = v17 & v11;
                    v19 = v15 + (uint64_t)v18 * 80;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v19 + ((uint64_t)v23 << 2) + 16) == v9) {
                                if ((v23 | (v18 << 4)) == -1) goto break_b33;
                                goto L_b18;
                            }
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b33:
            *(ptr_u *)&local_6c[4] = a1;
            sub_140937150(*(uint64_u *)&local_6c[12], local_58, local_6c);
            if (*(uint8_t *)&local_58[16] != 1) {
                a1 = *(ptr_u *)&local_6c[4];
            } else {
                v25 = *(uint32_u *)&local_58[12];
                v26 = (uint64_t)(v25 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v25 & 0xf) << 3);
                *(uint32_u *)(v26 + 16) = v9;
                *(uint8_t *)(v26 + 20) = 0;
                a1 = *(ptr_u *)&local_6c[4];
            }
        L_b18:
            if (v5 == v2) {
                v27 = v2;
                goto continue_b23;
            }
            v27 = v5 + 1;
            for (;;) {
                if (v27 >= v2) {
                    if (v27 == v2) {
                        v27 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                v27 = v27 + 1;
            }
        continue_b23:
            v28 = (uint64_t)(v27 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)(v27 & 0xf) << 2);
            v8 = (void *)(v28 + 16);
            v5 = v27;
        } while (v28 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 80 + a1->f0x18_64);
    }
    v29 = (void *)a2->f0x8_64;
    v30 = a2->f0x0_32 << 4;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v31 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) break;
            v32 = v31 + 1;
            if (v30 == v32) {
                v33 = v30;
                goto L_b41;
            }
            v31 = v32;
        }
    }
    if (v31 == v30) {
        v33 = v30;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 80 + (v31 & 0xf)))) {
                v33 = v31;
                goto L_b41;
            }
            v34 = v31 + 1;
            v31 = v34;
        } while (v30 != v31);
        v33 = v30;
    }
L_b41:
    v35 = (uint64_t)(v33 >> 4) * 80 + ((uint64_t)(v33 & 0xf) << 2);
    if (v35 == (uint64_t)v30 * 5) {
        return;
    }
    v36 = v29 + (v35 + 16);
    do {
        v37 = *(uint32_u *)v36;
        *(uint32_u *)local_6c = v37;
        v38 = a1->f0x10_32;
        if (v38 != 0) {
            v39 = v38 - 1;
            v40 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
            v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
            v42 = (v41 >> 16) ^ v41;
            v43 = (void *)a1->f0x18_64;
            v44 = (uint8_t)v42 & 0x7f;
            v45 = v42 >> 7;
            for (;;) {
                v46 = v45 & v39;
                v47 = v43 + (uint64_t)v46 * 80;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = (uint16_t)v49;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint32_u *)(v47 + ((uint64_t)v51 << 2) + 16) == v37) {
                            if ((v51 | (v46 << 4)) == -1) goto break_b61;
                            goto L_b49;
                        }
                        v52 = (v50 - 1) & v50;
                        v50 = v52;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                v45 = v46 + 1;
            }
        }
    break_b61:
        *(ptr_u *)&local_6c[4] = a1;
        sub_140937150(*(uint64_u *)&local_6c[12], local_58, local_6c);
        if (*(uint8_t *)&local_58[16] != 1) {
            a1 = *(ptr_u *)&local_6c[4];
        } else {
            v53 = *(uint32_u *)&local_58[12];
            v54 = (uint64_t)(v53 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v53 & 0xf) << 3);
            *(uint32_u *)(v54 + 16) = v37;
            *(uint8_t *)(v54 + 20) = 1;
            a1 = *(ptr_u *)&local_6c[4];
        }
    L_b49:
        if (v33 == v30) {
            v55 = v30;
            goto continue_b54;
        }
        v55 = v33 + 1;
        for (;;) {
            if (v55 >= v30) {
                if (v55 == v30) {
                    v55 = v30;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v55 >> 4) * 80 + (v55 & 0xf)))) break;
            v55 = v55 + 1;
        }
    continue_b54:
        v56 = (uint64_t)(v55 >> 4) * 80 + (uint64_t)v29 + ((uint64_t)(v55 & 0xf) << 2);
        v36 = (void *)(v56 + 16);
        v33 = v55;
    } while (v56 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 80 + a2->f0x8_64);
    return;
}

void sub_145421e40(struct s_145421e40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    struct s_145421e40_32 *v1;
    struct s_145421e40_33 *v2;
    struct s_145421e40_35 *v3;
    uint8_t v4, v34, v51;
    struct s_145421e40_36 *v5;
    bool v6;
    float v7, v8, v9, v12, v13, v14, v15, v27, v29;
    struct s_145421e40_37 *v10;
    struct s_145421e40_38 *v11;
    uint16_t v16, v17, v36;
    uint128_t v18, v19, v20, v21, v24, v25, v26, v28, v30, v31, v35, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49;
    v256_t v22, v23;
    uint32_t v32, v33, v50, v55, v56;
    void *v52, *v53;
    struct s_1454223e0_0 *v54;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[16];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[64];
    uint8_t local_190[34];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_145421e40_32 *)a1->f0x758_64;
    v2 = (struct s_145421e40_33 *)a1->f0x3390_64;
    local_280 = a4;
    local_288 = a3;
    local_290 = a2;
    v3 = (struct s_145421e40_35 *)v1->f0x199c0_64;
    v4 = v1->f0x19a9d_8;
    v5 = *(ptr_u *)(v2->f0x8_64 + 8);
    v6 = v4 == 0;
    if (v4 != 0) {
        v7 = 1.3f;
    } else {
        v7 = 1.4f;
    }
    v8 = v1->f0x199d0_f32;
    v9 = v1->f0x199d4_f32;
    v10 = (struct s_145421e40_37 *)v5->f0x20_64;
    v11 = (struct s_145421e40_38 *)v3->f0x20_64;
    if (v6) {
        v12 = 1.4f;
    } else {
        v12 = 1.0f;
    }
    v13 = v9 * v10->f0x1c_f32;
    v14 = v11->f0x40_f32;
    v15 = v11->f0x44_f32;
    v16 = v10->f0x12_16;
    v17 = v10->f0x10_16;
    v18 = (uint128_t)as_u32(v7 * a1->f0x6f0_f32);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = (uint128_t)as_u32(v12 * a1->f0x6f4_f32);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = *(v256_u *)((void *)a1 + 192);
    v23 = *(v256_u *)((void *)a1 + 224);
    local_2a4 = as_u32(v8 * v10->f0x18_f32);
    local_2a8 = as_u32(v13);
    *(v256_u *)&local_128[32] = v23;
    *(v256_u *)local_128 = v22;
    local_148 = v21;
    local_138 = v19;
    sub_14537b700(local_1d8, local_128, &local_138, &local_148);
    v24 = *(uint128_t *)local_1d8;
    v25 = *(uint128_t *)&local_1d8[32];
    local_268 = *(uint128_t *)&local_1d8[16];
    v26 = *(uint128_t *)&local_1d8[48];
    local_1f8 = v24;
    local_278 = v25;
    local_208 = v26;
    if (v4 == 1) {
        *(uint64_u *)local_190 = a1->f0x730_64;
        *(uint32_u *)&local_190[8] = a1->f0x738_32;
        *(uint128_u *)&local_190[12] = *(uint128_u *)((void *)a1 + 1852);
        *(uint64_u *)&local_190[26] = a1->f0x74a_64;
        *(float_u *)&local_190[16] = *(float_u *)&local_190[16] + 180.0f;
        sub_140aca940(local_128, local_190, v1->f0x19a40_32);
        local_168 = v21;
        local_158 = v19;
        sub_14537b700(local_1d8, local_128, &local_158, &local_168);
        xmm12 = *(uint128_t *)local_1d8;
        xmm13 = *(uint128_t *)&local_1d8[16];
        xmm14 = *(uint128_t *)&local_1d8[32];
        local_258 = *(uint128_t *)&local_1d8[48];
    }
    if (v17 == 0 || v16 == 0) {
        return;
    }
    v27 = 0.5f * as_f32(local_2a4);
    v28 = insert128(0x3f000000, as_u32(v27), 0, 32);
    v29 = 0.5f * as_f32(local_2a8);
    local_238 = v_fcmp_olt32x4(0, local_278);
    local_298 = as_u32(v29);
    *(uint128_t *)local_218 = v28;
    local_294 = as_u32(v27 + v14);
    v30 = v_fcmp_olt32x4(0, local_268);
    local_2a0 = as_u32(v29 + v15);
    local_228 = v_shuffle32x4(0, v28, 4, 1, 2, 3);
    local_248 = v30;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    do {
        v34 = a1->f0x714_8;
        local_29c = v31;
        if (v34 != 1) {
            v32 = v32 + v16;
        } else {
            *(uint128_t *)local_1e8 = insert128(v31, as_u32(f32_fma(as_f32((uint32_t)v31), as_f32(local_2a8), as_f32(local_2a0))), 0, 32);
            v35 = 0;
            v36 = v16;
            do {
                if (a1->f0x714_8 != 1) goto continue_b17;
                v37 = local_1f8;
                v38 = insert128(v35, as_u32(f32_fma(as_f32((uint32_t)v35), as_f32(local_2a4), as_f32(local_294))), 0, 32);
                v39 = v_shuffle32x4(v_shuffle32x4(v38, (uint128_t)*(uint32_u *)local_1e8, 0, 4, -1, -1), v38, 0, 1, -1, 4);
                v40 = v_shuffle32x4(v_shuffle32x4(local_228, (uint128_t)as_u32(as_f32(local_298) * v1->f0x199d4_f32), 0, 4, 2, 3), (uint128_t)*(uint32_u *)local_218, 0, 1, 2, 4);
                v41 = v_fsub32x4(v39, v40);
                v42 = v_fadd32x4(v40, v39);
                v43 = v_shuffle32x4(v41, v41, 1, 1, 5, 5);
                v44 = v_shuffle32x4(v42, v42, 1, 1, 5, 5);
                v45 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
                v46 = (uint32_t)v41;
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = (uint32_t)v42;
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                v50 = movemask32x4(v_fcmp_ugt32x4(v_fmuladd32x4(v37, v_select32x4(v_fcmp_olt32x4(0, v37), v47, v49), v_fmuladd32x4(v_select32x4(local_248, v43, v44), local_268, v_fmuladd32x4(v_select32x4(local_238, v45, u128(0x437a0000437a0000, 0x437a0000437a0000)), local_278, local_208))), 0));
                if (*(uint8_t *)(a1->f0x758_64 + 0x19a9d) == 0) {
                    v51 = v50;
                } else if ((uint8_t)v50 == 0) {
                    v51 = 0;
                } else {
                    v51 = movemask32x4(v_fcmp_ugt32x4(v_fmuladd32x4(xmm12, v_select32x4(v_fcmp_olt32x4(0, xmm12), v47, v49), v_fmuladd32x4(xmm13, v_select32x4(v_fcmp_olt32x4(0, xmm13), v43, v44), v_fmuladd32x4(xmm14, v_select32x4(v_fcmp_olt32x4(0, xmm14), v45, u128(0x437a0000437a0000, 0x437a0000437a0000)), local_258))), 0));
                }
                if (v51 != 0) goto continue_b17;
                v52 = (void *)local_288;
                v53 = (void *)local_280;
                *(uint64_u *)v52 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)v52, v41);
                *(uint64_u *)v53 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)v53, v42);
                if (a1->f0x33c0_8 != 0) goto continue_b17;
                v54 = (struct s_1454223e0_0 *)local_290;
                *(uint32_u *)local_190 = v32;
                sub_1454223e0(v54, local_1d8, local_190);
                if (*(uint8_t *)&local_1d8[16] == 1) {
                    v55 = *(uint32_u *)&local_1d8[12];
                    *(uint32_u *)((uint64_t)(v55 >> 4) * 80 + *(uint64_u *)local_1d8 + ((uint64_t)(v55 & 0xf) << 2) + 16) = v32;
                }
            continue_b17:
                v32 = v32 + 1;
                v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) + 1.0f), 0, 32);
                v36 = v36 - 1;
            } while (v36 != 0);
        }
        v56 = v33 + 1;
        v31 = (uint128_t)as_u32(as_f32(local_29c) + 1.0f);
        v33 = v56;
    } while ((uint16_t)v33 != v17);
    return;
}
