#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf4ad0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/network/network_1423040f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/control/control_142a56310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/frontend/frontend_145a59c40.h"

void sub_141cf4ad0(struct s_141cf4ad0_0 *a1, void *a2, struct s_141cf4ad0_2 *a3, void *a4)
{
    struct s_141cf4ad0_32 *v1, *v43, *v46;
    uint32_t v2, v10, v25, v28, v30, v37, v47;
    bool v3, v9, v18, v22;
    uint16_t v4, v13, v23, v31, v41;
    void *v5, *v11, *v14, *v24, *v26, *v29, *v36, *v42, *v45;
    uint64_t v6, v12, v15, v19, v27, v33, v35, v38;
    struct s_141cf4ad0_33 *v7, *v8;
    struct s_141cf4ad0_34 *v16, *v17;
    struct s_141cf4ad0_35 *v20, *v21;
    struct s_141cf4ad0_36 *v32, *v34, *v40;
    uint8_t v39;
    struct s_141cf4ad0_37 *v44;
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)a2 = 0;
    v1 = *(ptr_u *)a4;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x38_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = a3->f0x20_16;
        if (v4 != 0) {
            v5 = (void *)a3->f0x18_64;
            v6 = 1;
            for (;;) {
                v7 = *(ptr_u *)(v5 + (v6 << 3) - 8);
                if (v7 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = v7->f0x38_32 != v2 ? NULL : v7;
                }
                v9 = v8 != NULL;
                if (v9) break;
                if (v6 < v4) {
                    v6 = v6 + 1;
                } else {
                    break;
                }
            }
            if (v9) {
                if ((uint8_t)sub_142a56310((void *)v1 + 48, (void *)v8 + 48) == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                v11 = (void *)(*(uint64_u *)a4 + 48);
                VCALL(&v8->f0x30_64, 14)((void *)v8 + 48, &local_48);
                VCALL(v11, 14)(v11, &local_50);
                v12 = local_48;
                *(uint64_u *)local_60 = local_50;
                *(uint64_u *)local_68 = v12;
                VCALL(&v8->f0x30_64, 23)((void *)v8 + 48, v11, 6, local_60, local_68, 0);
                VCALL(&v8->f0x30_64, 14)((void *)v8 + 48, local_68);
                v10 = *(uint32_u *)&local_68[4];
                goto L_b41;
            }
        }
    }
    *(uint32_u *)local_68 = v2;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, local_68)   != 0) {
        if (v1->f0x10_64 == 0) {
            if (!v3) {
                v13 = a3->f0x20_16;
                if (v13 != 0) {
                    v14 = (void *)a3->f0x18_64;
                    v15 = 1;
                    for (;;) {
                        v16 = *(ptr_u *)(v14 + (v15 << 3) - 8);
                        if (v16 == NULL) {
                            v17 = NULL;
                        } else {
                            v17 = v16->f0x38_32 != v2 ? NULL : v16;
                        }
                        v18 = v17 != NULL;
                        if (v18) break;
                        if (v15 < v13) {
                            v15 = v15 + 1;
                        } else {
                            break;
                        }
                    }
                    if (v18) goto L_b27;
                    v19 = 1;
                    for (;;) {
                        v20 = *(ptr_u *)(v14 + (v19 << 3) - 8);
                        if (v20 == NULL) {
                            v21 = NULL;
                        } else {
                            v21 = v20->f0x38_32 != v2 ? NULL : v20;
                        }
                        v22 = v21 != NULL;
                        if (v22) break;
                        if (v19 < v13) {
                            v19 = v19 + 1;
                        } else {
                            break;
                        }
                    }
                    if (v22) goto L_b27;
                }
            }
            v1->f0x10_64 = (void *)v1 != a3 ? (uint64_t)a3 : 0;
            v23 = a3->f0x20_16;
            v24 = (void *)a3->f0x18_64;
            if (v23 == a3->f0x22_16) {
                v25 = (uint32_t)v23 + 4;
                v26 = (void *)sub_145a59c40(v25);
                *(ptr_u *)&local_60[8] = a2;
                memcpy(v26, v24, (uint64_t)v23 << 3);
                sub_145507240(v24);
                a3->f0x22_16 = v25;
                a3->f0x18_64 = (uint64_t)v26;
                v27 = a3->f0x20_16;
                v24 = v26;
                a2 = *(ptr_u *)&local_60[8];
            } else {
                v27 = v23;
            }
            a3->f0x20_16 = v27 + 1;
            *(ptr_u *)(v24 + ((uint64_t)(uint16_t)v27 << 3)) = v1;
            v28 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
            VCALL(a3, 2)(a3, v1);
        }
    }
L_b27:
    v29 = (void *)(*(uint64_u *)a4 + 48);
    VCALL(v29, 14)(v29, local_68);
    v30 = *(uint32_u *)&local_68[4];
    v31 = a1->f0x4c0_16;
    if (v31 != 0) {
        v32 = (struct s_141cf4ad0_36 *)a1->f0x4b8_64;
        v33 = v31;
        v34 = v32;
        do {
            v35 = v33 >> 1;
            v36 = (void *)v34 + (v35 << 4);
            v37 = *(uint32_u *)v36;
            v33 = v37 >= v30 ? v35 : ~v35 + v33;
            v34 = (struct s_141cf4ad0_36 *)(v37 < v30 ? (uint64_t)v36 + 16 : (uint64_t)v34);
        } while ((int64_t)v33 > 0);
        if ((uint64_t)v34 != (uint64_t)v32 + ((uint32_t)v31 << 4) && v34->f0x0_32 == v30) {
            sub_14230ced0(a3, *(uint64_u *)a4);
            v10 = 0;
            goto L_b41;
        }
    }
    a1->f0x4b0_8 = 0;
    if (v31 == a1->f0x4c2_16) {
        sub_141cf5290((void *)a1 + 1208, (uint64_t)v31 + 16, v31);
        v38 = a1->f0x4c0_16;
        v39 = a1->f0x4b0_8;
    } else {
        v38 = v31;
        v39 = 0;
    }
    v40 = (struct s_141cf4ad0_36 *)a1->f0x4b8_64;
    v41 = v38 + 1;
    a1->f0x4c0_16 = v41;
    v42 = (void *)v40 + ((uint32_t)(uint16_t)v38 << 4);
    *(uint32_u *)v42 = v30;
    v43 = *(ptr_u *)a4;
    *(ptr_u *)(v42 + 8) = v43;
    if ((v39 & 1) == 0) {
        if (v41 != 0) {
            sub_141cf4ef0(v40, (void *)v40 + ((uint32_t)v41 << 4), v41);
            v43 = *(ptr_u *)a4;
        }
        a1->f0x4b0_8 = 1;
    }
    VCALL(&v43->f0x30_64, 14)((void *)v43 + 48, local_60);
    v10 = *(uint32_u *)&local_60[4];
    v44 = *(ptr_u *)(*(uint64_u *)a4 + 40);
    if (v44 != NULL) {
        *(uint32_u *)local_60 = 0x8a58523a;
        v45 = (void *)VCALL(&v44->f0x10_64, 1)((void *)v44 + 16, local_60);
        if (v45 != NULL) {
            VCALL(v45, 4)(v45, *(uint64_u *)a4);
        }
    }
    *(uint8_t *)(sub_140787a40() + 0x82b11) = 1;
    *(uint64_u *)a4 = 0;
L_b41:
    *(uint32_u *)a2 = v10;
    v46 = *(ptr_u *)a4;
    if (v46 != NULL) {
        v47 = atomic_add32((uint64_t)&v46->f0x8_32, 0xffffffff);
        if (v47 == 1) {
            VCALL(v46, 0)(v46, 1);
        }
        *(uint64_u *)a4 = 0;
    }
    return;
}

void sub_141cf4ef0(struct s_141cf4ef0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v13, v16, v29, v35, v41, v49, v51, v52;
    struct s_141cf4ef0_0 *v4, *v47, *v48, *v54;
    int64_t v6, v9, v10, v14, v15, v17, v20, v30, v31, v32, v33, v34, v36, v42;
    void *v11, *v18, *v19, *v21, *v23, *v24, *v25, *v26, *v28, *v37, *v38, *v39, *v40, *v43, *v45, *v46,
        *v53;
    uint32_t v12, v22, v27, v44, v50, v55;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_142305c90(local_50, a1, local_60);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141cf4ef0(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_141cf4ef0(a1, v3, a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        local_58 = v5;
        v6 = v5 >> 1;
        v7 = (v5 << 4) + (uint64_t)a1;
        v8 = (v6 << 4) + (uint64_t)a1;
        v9 = v1 >> 5;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v13 = *(uint64_u *)(v11 + 8);
            if (v9 > v6) {
                v14 = v10;
            } else {
                v15 = v10;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)((void *)a1 + (v17 << 4)) >= *(uint32_u *)((void *)a1 + (v14 << 4))) {
                        v14 = v17;
                    }
                    v18 = (void *)a1 + (v14 << 4);
                    v19 = (void *)a1 + (v15 << 4);
                    *(uint32_u *)v19 = *(uint32_u *)v18;
                    *(uint64_u *)(v19 + 8) = *(uint64_u *)(v18 + 8);
                    v15 = v14;
                } while (v15 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v14 == v6) {
                v14 = local_58;
                *(uint32_u *)v8 = *(uint32_u *)v7;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)(v7 + 8);
            }
            if (v14 >= v9) {
                for (;;) {
                    v20 = (v14 - 1) >> 1;
                    v21 = (void *)a1 + (v20 << 4);
                    v22 = *(uint32_u *)v21;
                    if (v22 >= v12) break;
                    v23 = (void *)a1 + (v14 << 4);
                    *(uint32_u *)v23 = v22;
                    *(uint64_u *)(v23 + 8) = *(uint64_u *)(v21 + 8);
                    if (v20 < v9) {
                        v14 = v20;
                        goto continue_b33;
                    }
                    v14 = v20;
                }
            }
        continue_b33:
            v24 = (void *)a1 + (v14 << 4);
            *(uint32_u *)v24 = v12;
            *(uint64_u *)(v24 + 8) = v13;
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        v25 = (void *)local_60;
        if ((int64_t)((uint64_t)v25 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v26 = v25 - 16;
            v27 = *(uint32_u *)v26;
            v28 = v25 - 8;
            v29 = *(uint64_u *)v28;
            *(uint32_u *)v26 = a1->f0x0_32;
            *(uint64_u *)v28 = a1->f0x8_64;
            v30 = (uint64_t)v26 - (uint64_t)a1;
            v31 = (v30 >> 4) - 1;
            v32 = v31 >> 1;
            if (v32 < 1) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v36 = v35 + 2;
                    v33 = v35 + 1;
                    if (*(uint32_u *)((void *)a1 + (v36 << 4)) >= *(uint32_u *)((void *)a1 + (v33 << 4))) {
                        v33 = v36;
                    }
                    v37 = (void *)a1 + (v33 << 4);
                    v38 = (void *)a1 + (v34 << 4);
                    *(uint32_u *)v38 = *(uint32_u *)v37;
                    *(uint64_u *)(v38 + 8) = *(uint64_u *)(v37 + 8);
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)v30 & 0x10) == 0 && v33 == v32) {
                v39 = (void *)a1 + (v31 << 4);
                v40 = (void *)a1 + (v32 << 4);
                *(uint32_u *)v40 = *(uint32_u *)v39;
                *(uint64_u *)(v40 + 8) = *(uint64_u *)(v39 + 8);
                v33 = v31;
            }
            if (v33 < 1) goto continue_b51;
            for (;;) {
                v41 = v33 - 1;
                v42 = v41 >> 1;
                v43 = (void *)a1 + (v42 << 4);
                v44 = *(uint32_u *)v43;
                if (v44 >= v27) break;
                v45 = (void *)a1 + (v33 << 4);
                *(uint32_u *)v45 = v44;
                *(uint64_u *)(v45 + 8) = *(uint64_u *)(v43 + 8);
                if (v41 <= 1) {
                    v33 = 0;
                    break;
                }
                v33 = v42;
            }
        continue_b51:
            v46 = (void *)a1 + (v33 << 4);
            *(uint32_u *)v46 = v27;
            *(uint64_u *)(v46 + 8) = v29;
            v25 = v26;
        } while (v30 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v47 = a1;
    v48 = (void *)a1 + 16;
    v49 = 16;
    for (;;) {
        v50 = v47->f0x10_32;
        v51 = v47->f0x18_64;
        if (v50 < a1->f0x0_32) {
            v52 = v49;
            do {
                v53 = (void *)a1 + v52;
                *(uint32_u *)v53 = *(uint32_u *)(v53 - 16);
                *(uint64_u *)(v53 + 8) = *(uint64_u *)(v53 - 8);
                v52 = v52 - 16;
            } while (v52 != 0);
            a1->f0x0_32 = v50;
            v54 = a1;
        } else {
            v55 = *(uint32_u *)((void *)v48 - 16);
            v54 = v48;
            for (;;) {
                if (v50 >= v55) break;
                v54->f0x0_32 = v55;
                v54->f0x8_64 = *(uint64_u *)((void *)v54 - 8);
                v55 = *(uint32_u *)((void *)v54 - 32);
                v54 = (void *)v54 - 16;
            }
            v54->f0x0_32 = v50;
        }
        v54->f0x8_64 = v51;
        if ((void *)&v48->f0x10_32 != a2) {
            v47 = v48;
            v48 = (void *)v48 + 16;
            v49 = v49 + 16;
        } else {
            break;
        }
    }
    return;
}

void sub_141cf5290(struct s_141cf5290_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v8, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23;
    uint64_t v2, v3, v4, v5, v6, v9, v12, v13, v16;
    v256_t v10, v11, v14, v24, v25, v26, v27, v28;
    uint128_t v29, v30;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v1 + v6;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v9 = v4 << 4;
        v10 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v11 = v_eq32x8(v10, v10);
        v12 = v2 - v9 - 16;
        v13 = ((v12 >> 4) + 8) & 0xfffffffffffffff8;
        v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = (void *)(v3 + v9);
        v16 = 0;
        do {
            v17 = v15 + 32;
            v18 = v15 + 48;
            v19 = v15 + 16;
            v20 = v15 + 96;
            v21 = v15 + 112;
            v22 = v15 + 64;
            v23 = v15 + 80;
            v24 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v11);
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v11);
            v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            v30 = v_shuffle32x4(v29, v29, 0, 2, 1, 3);
            if (((uint8_t)(v30 >> 16) & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v30 >> 32) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v30 >> 48) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v30 >> 64) & 1) != 0) {
                *(uint32_u *)v22 = 0;
            }
            if (((uint8_t)(v30 >> 80) & 1) != 0) {
                *(uint32_u *)v23 = 0;
            }
            if (((uint8_t)(v30 >> 96) & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            if (((uint8_t)(v30 >> 112) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            v16 = v16 + 8;
            v15 = v15 + 128;
        } while (v13 != v16);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
