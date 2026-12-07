#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cf6e50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145ec0ac0.h"

void sub_141cf6e50(struct s_141cf6e50_0 *a1, struct s_141cf6e50_1 *a2, uint32_t a3, struct s_141cf6e50_3 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v24, v27, v29, v30;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v43;
    uint64_t v3, v4, v23, v25, v26, v28, v31, v32, v33, v34, v35, v41, v42, v44, v45;
    uint16_t v21, v37, v38, v39, v40;
    uint8_t v36;
    uint32_t local_84;
    uint8_t local_80[17];

    local_84 = a3;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 464;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 464;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v21 = a2->f0x38_16;
    if (v21 != 0) {
        v22 = (void *)(a2->f0x30_64 + 20);
        v23 = (uint64_t)((uint32_t)v21 << 3) * 3;
        do {
            sub_145ec0ac0(a1, local_80, v22);
            v24 = *(uint32_u *)&local_80[12];
            v25 = v24 & 0xf;
            v26 = (uint64_t)(v24 >> 4) * 464 + *(uint64_u *)local_80 + (v25 * 9 + v25 * 18 + v25);
            *(uint64_u *)(v26 + 20) = *(uint64_u *)(v22 - 20);
            *(uint32_u *)(v26 + 28) = *(uint32_u *)(v22 - 12);
            *(uint64_u *)(v26 + 32) = *(uint64_u *)(v22 - 8);
            *(uint32_u *)(v26 + 40) = *(uint32_u *)v22;
            v22 = v22 + 24;
            v23 = v23 - 24;
        } while (v23 != 0);
    } else {
        v27 = a5;
        v28 = *(uint128_t *)a4;
        v29 = a4->f0x8_32;
        sub_141cf7260(a1, local_80, &local_84);
        v30 = *(uint32_u *)&local_80[12];
        v31 = v30 & 0xf;
        v32 = v30 >> 4;
        if (*(uint8_t *)&local_80[16] == 0) {
            v33 = *(uint64_u *)local_80;
        } else {
            v33 = *(uint64_u *)local_80;
            v34 = v32 * 464 + v33 + (v31 * 9 + v31 * 18 + v31);
            *(uint32_u *)(v34 + 16) = a3;
            *(uint32_u *)(v34 + 36) = 0;
        }
        v35 = v32 * 464 + v33 + (v31 * 9 + v31 * 18 + v31);
        *(uint64_u *)(v35 + 20) = v28;
        *(uint32_u *)(v35 + 28) = v29;
        *(uint32_u *)(v35 + 32) = v27;
        *(uint32_u *)(v35 + 36) = 0;
        *(uint32_u *)(v35 + 40) = a3;
    }
    v36 = a6;
    a1->f0x10_64 = a2->f0x0_64;
    a1->f0x18_64 = a2->f0x8_64;
    a1->f0x20_32 = a2->f0x10_32;
    if ((void *)&a1->f0x28_64 != &a2->f0x20_64) {
        v37 = a1->f0x30_16;
        v38 = a2->f0x28_16;
        if (v37 == v38 || a1->f0x32_16 == 0) {
            v39 = v37;
            v40 = v38;
        } else {
            v41 = a1->f0x28_64;
            if (v41 == 0) {
                v39 = v37;
                v40 = v38;
            } else {
                sub_144d9c130(v41);
                v39 = a1->f0x30_16;
                v40 = a2->f0x28_16;
            }
        }
        if (v39 == v40) {
            v42 = a1->f0x28_64;
        } else {
            a1->f0x30_16 = v40;
            a1->f0x32_16 = v40;
            if (v40 == 0) {
                a1->f0x28_64 = 0;
                goto L_b14;
            }
            v42 = sub_144d9c140(4, (uint32_t)v40 << 2);
            a1->f0x28_64 = v42;
            v40 = a1->f0x30_16;
        }
        if (v40 != 0) {
            v43 = (void *)a2->f0x20_64;
            v44 = (uint32_t)v40 << 2;
            v45 = 0;
            do {
                *(uint32_u *)(v42 + v45) = *(uint32_u *)(v43 + v45);
                v45 = v45 + 4;
            } while (v44 != v45);
        }
    }
L_b14:
    a1->f0x38_32 = a3;
    a1->f0x3c_32 = a3;
    a1->f0x40_16 = 1;
    a1->f0x42_8 = v36;
    a1->f0x43_8 = a2->f0x14_8;
    a1->f0x44_8 = a2->f0x16_8;
    a1->f0x45_8 = a2->f0x17_8;
    a1->f0x48_32 = a2->f0x18_32;
    return;
}

void sub_141cf7260(struct s_141cf7260_0 *a1, struct s_141cf7260_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v47, v48, v49, v50, v52, v56;
    void *v2, *v12, *v27, *v42, *v43, *v45, *v46, *v51, *v54, *v58;
    uint8_t v10;
    uint128_t v13, v55;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v53, v57;
    uint8_t local_68[16];

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v6;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 464;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 * 9 + (uint64_t)v16 * 18 + v16) + 16) == v5) {
                            v17 = v1 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 != v17) {
                                v19 = v18;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 464 + (v19 & 0xf)))) {
                                        v20 = v19;
                                        goto L_b22;
                                    }
                                    v21 = v19 + 1;
                                    v19 = v21;
                                } while (v17 != v19);
                                v20 = v17;
                            } else {
                                v20 = v17;
                            }
                        L_b22:
                            a2->f0x8_32 = v17;
                            a2->f0xc_32 = v20;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v2;
                            return;
                        }
                        v22 = (v15 - 1) & v15;
                        if (v22 == 0) break;
                        v15 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v6;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 464 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        *(ptr_u *)&local_68[8] = a3;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 464;
        sub_144fc9930(local_68, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 464;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 464 + (uint64_t)v2;
            v42 = v2;
            for (;;) {
                v43 = v42 + 16;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b37;
                    v46 = v43 + (v44 * 9 + v44 * 18 + v44);
                    v47 = *(uint32_u *)v46;
                    v48 = a1->f0x0_32 - 1;
                    v49 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (void *)a1->f0x8_64;
                    v52 = (v50 >> 16) ^ v50;
                    v53 = (v52 >> 7) & v48;
                    for (;;) {
                        v54 = v51 + v53 * 464;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v48;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(v54 + v57) = (uint8_t)v52 & 0x7f;
                    v58 = v54 + (v57 * 9 + v57 * 18 + v57);
                    *(uint32_u *)(v58 + 16) = *(uint32_u *)v46;
                    *(uint64_u *)(v58 + 20) = *(uint64_u *)(v46 + 4);
                    *(uint32_u *)(v58 + 28) = *(uint32_u *)(v46 + 12);
                    *(uint64_u *)(v58 + 32) = *(uint64_u *)(v46 + 16);
                    *(uint32_u *)(v58 + 40) = *(uint32_u *)(v46 + 24);
                    *(uint8_t *)v45 = 128;
                continue_b37:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = v42 + 464;
                if ((uint64_t)v42 == v41) break;
            }
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_68);
        a3 = *(ptr_u *)&local_68[8];
    }
    return;
}
