#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14547be70.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/text/text_140b5f970.h"
#include "americas/src/sub_story/game/peds/peds_140e49d00.h"
#include "americas/src/sub_story/game/streaming/streaming_14544cb60.h"

void sub_14547be70(void)
{
    struct s_14547be70_32 *v1, *v4, *v5;
    struct s_14547be70_34 *v2;
    struct s_14547be70_35 *v3;
    struct s_14547be70_33 *v6;
    v256_t v7, v12, v21, v22, v23, v24, v26, v27, v28, v30;
    uint64_t v8, v13, v17, v19, v20, v25, v32, v33;
    void *v9, *v18;
    uint8_t v10, v16, v31;
    uint32_t v11, v14, v15;
    uint128_t v29;
    uint8_t local_58[32];

    sub_140b5f970(local_58);
    v1 = *(ptr_u *)&local_58[8];
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14957f170;
    } else {
        *(ptr_u *)&g_14957f170 = v1;
    }
    v2 = (struct s_14547be70_34 *)g_14940bff0;
    while ((void *)v2 != v1) {
        if ((v2->f0xc_8 & 1) != 0) {
            v3 = (struct s_14547be70_35 *)v2->f0x0_64;
            if (v3 != NULL && v3->f0x28_64 != 0 && (v3->f0x95_8 & 1) != 0) goto continue_b10;
        }
        v4 = (void *)v1 - 32;
        v5 = (struct s_14547be70_32 *)v2;
        v1 = v4;
        for (;;) {
            if (v5 == v4) goto break_b16;
            if ((v1->f0xc_8 & 1) == 0) goto continue_14547bec0;
            v6 = (struct s_14547be70_33 *)v1->f0x0_64;
            if (v6 != NULL && v6->f0x28_64 != 0 && (v6->f0x95_8 & 1) != 0) {
                *(v256_u *)local_58 = *(v256_u *)v2;
                v7 = *(v256_u *)local_58;
                *(v256_u *)v2 = *(v256_u *)v1;
                *(v256_u *)v1 = v7;
                break;
            }
        continue_14547bec0:
            v5 = (void *)v1 - 32;
            v4 = (struct s_14547be70_32 *)v2;
            v1 = v5;
        }
    continue_b10:
        v2 = (void *)v2 + 32;
    }
break_b16:
    *(ptr_u *)&g_14957f170 = v2;
    sub_14547c110(g_14940bff0, v2, (int64_t)((uint64_t)v2 + 0xfffffffeb6bf4010) >> 5);
    v8 = *(uint64_u *)&g_14957f170;
    if (v8 < (uint64_t)&g_14940bff1) {
        return;
    }
    v9 = *(ptr_u *)&g_14957f178;
    v10 = *(uint32_u *)g_14940bffc >> 18;
    v11 = (uint32_t)((v8 + 0xfffffffeb6bf4010) >> 5);
    if (v11 >= 2) {
        v12 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v13 = 1;
        do {
            v14 = *(uint32_u *)(g_14940bffc + (v13 << 5));
            v15 = v14 >> 18;
            if (v10 == (uint8_t)(v14 >> 18)) goto continue_b21;
            v16 = v10 + 1;
            if (v16 >= (uint8_t)(v14 >> 18)) {
                v17 = (uint8_t)(v14 >> 18);
            } else {
                v17 = (uint8_t)(v14 >> 18);
                v18 = v9 + ((uint64_t)v16 << 2);
                v19 = v17 - v16;
                v20 = (v19 + 7) & 0xfffffffffffffff8;
                v21 = zext256_64(v19 - 1);
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v23 = zext256_32((uint32_t)v13);
                v24 = v_shuffle32x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0);
                v25 = 0;
                do {
                    v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                    v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v26, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
                    v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v_eq32x8(v12, v12));
                    v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
                    v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v25,   v18,   trunc128_256(v24),   trunc128_256(v30),   extract128_256(v24, 128),   extract128_256(v30, 128));
                    v25 = v25 + 8;
                } while (v20 != v25);
            }
            *(uint32_u *)(v9 + (v17 << 2)) = v13;
            v10 = v15;
        continue_b21:
            v13 = v13 + 1;
        } while (v13 != v11);
        v9 = *(ptr_u *)&g_14957f178;
    }
    v31 = v10 + 1;
    if (v31 < 28) {
        v32 = (uint64_t)v31 + 1;
        v33 = v32;
        for (;;) {
            v32 = v32 + 1;
            *(uint32_u *)(v9 + (v33 << 2) - 4) = v11;
            if ((uint8_t)v33 == 28) break;
            v33 = v32;
        }
    }
    *(ptr_u *)&g_14957f180 = (void *)g_14940bff0 + ((uint64_t)*(uint32_u *)(v9 + 108) << 5);
    return;
}

void sub_14547c110(struct s_14547c110_0 *a1, struct s_14547c110_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v8, v10, v15, v16, v21, v29, v31, v41, v42, v47, v48, v53, v74;
    struct s_14547c110_1 *v2, *v20, *v36, *v40, *v63, *v65, *v68, *v69;
    int64_t v3, v5, v13, v14, v17, v24, v25, v26, v27, v28, v30, v32, v37;
    void *v9, *v18, *v19, *v33, *v34, *v35, *v43, *v44, *v50, *v51, *v54, *v55, *v56, *v58;
    uint32_t v11, v12, v22, v23, v38, v45, v49, v57, v60, v75, v76;
    uint8_t v39, v46, v52, v59, v61, v66, v67, v70, v71, v78;
    struct s_14547c110_0 *v62, *v64, *v72, *v73, *v77, *v79, *v80;
    uint8_t local_78[32];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 6;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 5);
                    v10 = *(uint64_u *)v9;
                    v11 = *(uint32_u *)(v9 + 8);
                    v12 = *(uint32_u *)(v9 + 12);
                    *(uint128_t *)local_78 = *(uint128_u *)(v9 + 16);
                    if (v3 > v5) {
                        v13 = v8;
                    } else {
                        v14 = v8;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if ((uint8_t)(*(uint32_u *)((void *)a1 + (v16 << 5) + 12) >> 18) >= (uint8_t)(*(uint32_u *)((void *)a1 + (v13 << 5) + 12) >> 18)) {
                                v13 = v16;
                            }
                            *(v256_u *)((void *)a1 + (v14 << 5)) = *(v256_u *)((void *)a1 + (v13 << 5));
                            v14 = v13;
                        } while (v14 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v13 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v13 = v4;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v17 = (v13 - 1) >> 1;
                            v18 = (void *)a1 + (v17 << 5);
                            if ((uint8_t)(*(uint32_u *)(v18 + 12) >> 18) >= (uint8_t)(v12 >> 18)) break;
                            *(v256_u *)((void *)a1 + (v13 << 5)) = *(v256_u *)v18;
                            if (v17 < v3) {
                                v13 = v17;
                                goto continue_b95;
                            }
                            v13 = v17;
                        }
                    }
                continue_b95:
                    v19 = (void *)a1 + (v13 << 5);
                    *(uint32_u *)(v19 + 8) = v11;
                    *(uint64_u *)v19 = v10;
                    *(uint32_u *)(v19 + 12) = v12;
                    *(uint128_u *)(v19 + 16) = *(uint128_t *)local_78;
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                do {
                    v20 = (void *)a2 - 32;
                    v21 = *(uint64_u *)v20;
                    v22 = *(uint32_u *)((void *)a2 - 24);
                    v23 = *(uint32_u *)((void *)a2 - 20);
                    *(uint128_t *)local_78 = *(uint128_u *)((void *)a2 - 16);
                    *(v256_u *)v20 = *(v256_u *)a1;
                    v24 = (uint64_t)v20 - (uint64_t)a1;
                    v25 = (v24 >> 5) - 1;
                    v26 = v25 >> 1;
                    if (v26 < 1) {
                        v27 = 0;
                    } else {
                        v28 = 0;
                        do {
                            v29 = v28 << 1;
                            v30 = v29 + 2;
                            v27 = v29 + 1;
                            if ((uint8_t)(*(uint32_u *)((void *)a1 + (v30 << 5) + 12) >> 18) >= (uint8_t)(*(uint32_u *)((void *)a1 + (v27 << 5) + 12) >> 18)) {
                                v27 = v30;
                            }
                            *(v256_u *)((void *)a1 + (v28 << 5)) = *(v256_u *)((void *)a1 + (v27 << 5));
                            v28 = v27;
                        } while (v28 < v26);
                    }
                    if (((uint8_t)v24 & 0x20) == 0 && v27 == v26) {
                        *(v256_u *)((void *)a1 + (v26 << 5)) = *(v256_u *)((void *)a1 + (v25 << 5));
                        v27 = v25;
                    }
                    if (v27 < 1) goto continue_b115;
                    for (;;) {
                        v31 = v27 - 1;
                        v32 = v31 >> 1;
                        v33 = (void *)a1 + (v32 << 5);
                        if ((uint8_t)(*(uint32_u *)(v33 + 12) >> 18) >= (uint8_t)(v23 >> 18)) break;
                        *(v256_u *)((void *)a1 + (v27 << 5)) = *(v256_u *)v33;
                        if (v31 <= 1) {
                            v27 = 0;
                            break;
                        }
                        v27 = v32;
                    }
                continue_b115:
                    v34 = (void *)a1 + (v27 << 5);
                    *(uint32_u *)(v34 + 8) = v22;
                    *(uint64_u *)v34 = v21;
                    *(uint32_u *)(v34 + 12) = v23;
                    *(uint128_u *)(v34 + 16) = *(uint128_t *)local_78;
                    a2 = v20;
                } while (v24 > 32);
                return;
            }
            v35 = (void *)a2 - 32;
            v36 = (void *)a1 + (v3 << 5);
            v37 = (int64_t)((uint64_t)v35 - (uint64_t)a1) >> 5;
            if (v37 < 41) {
                v38 = v36->f0xc_32;
                if ((uint8_t)(v38 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v36;
                    *(v256_u *)v36 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v39 = v36->f0xc_32 >> 18;
                } else {
                    v39 = v38 >> 18;
                }
                if (v39 <= (uint8_t)(*(uint32_u *)((void *)a2 - 20) >> 18)) {
                    v40 = v36;
                } else {
                    *(v256_u *)local_78 = *(v256_u *)v35;
                    *(v256_u *)v35 = *(v256_u *)v36;
                    *(v256_u *)v36 = *(v256_u *)local_78;
                    if ((uint8_t)(v36->f0xc_32 >> 18) >= (uint8_t)(a1->f0xc_32 >> 18)) {
                        v40 = v36;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v36;
                        *(v256_u *)v36 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                        v40 = v36;
                    }
                }
            } else {
                v41 = (uint64_t)(v37 + 1) >> 3;
                v42 = v41 << 5;
                v43 = (void *)a1 + v42;
                v44 = v43 + 12;
                v45 = *(uint32_u *)v44;
                if ((uint8_t)(v45 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v43;
                    *(v256_u *)v43 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_78;
                    v46 = *(uint32_u *)v44 >> 18;
                } else {
                    v46 = v45 >> 18;
                }
                v47 = v41 << 6;
                v48 = v47 + (uint64_t)a1;
                if (v46 > (uint8_t)(*(uint32_u *)(v48 + 12) >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v48;
                    *(v256_u *)v48 = *(v256_u *)v43;
                    *(v256_u *)v43 = *(v256_u *)local_78;
                    if ((uint8_t)(*(uint32_u *)v44 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
                        *(v256_u *)local_78 = *(v256_u *)v43;
                        *(v256_u *)v43 = *(v256_u *)a1;
                        *(v256_u *)a1 = *(v256_u *)local_78;
                    }
                }
                v49 = v36->f0xc_32;
                v50 = (void *)v36 - v42;
                v51 = v50 + 12;
                if ((uint8_t)(v49 >> 18) < (uint8_t)(*(uint32_u *)v51 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v36;
                    *(v256_u *)v36 = *(v256_u *)v50;
                    *(v256_u *)v50 = *(v256_u *)local_78;
                    v52 = v36->f0xc_32 >> 18;
                } else {
                    v52 = v49 >> 18;
                }
                v53 = v42 + (uint64_t)v36;
                if (v52 > (uint8_t)(*(uint32_u *)(v53 + 12) >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v53;
                    *(v256_u *)v53 = *(v256_u *)v36;
                    *(v256_u *)v36 = *(v256_u *)local_78;
                    if ((uint8_t)(v36->f0xc_32 >> 18) < (uint8_t)(*(uint32_u *)v51 >> 18)) {
                        *(v256_u *)local_78 = *(v256_u *)v36;
                        *(v256_u *)v36 = *(v256_u *)v50;
                        *(v256_u *)v50 = *(v256_u *)local_78;
                    }
                }
                v54 = v35 - v47;
                v55 = v35 + (-v41 << 5);
                v56 = v55 + 12;
                v57 = *(uint32_u *)v56;
                v58 = v54 + 12;
                if ((uint8_t)(v57 >> 18) < (uint8_t)(*(uint32_u *)v58 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v55;
                    *(v256_u *)v55 = *(v256_u *)v54;
                    *(v256_u *)v54 = *(v256_u *)local_78;
                    v59 = *(uint32_u *)v56 >> 18;
                } else {
                    v59 = v57 >> 18;
                }
                if (v59 > (uint8_t)(*(uint32_u *)((void *)a2 - 20) >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v35;
                    *(v256_u *)v35 = *(v256_u *)v55;
                    *(v256_u *)v55 = *(v256_u *)local_78;
                    if ((uint8_t)(*(uint32_u *)v56 >> 18) < (uint8_t)(*(uint32_u *)v58 >> 18)) {
                        *(v256_u *)local_78 = *(v256_u *)v55;
                        *(v256_u *)v55 = *(v256_u *)v54;
                        *(v256_u *)v54 = *(v256_u *)local_78;
                    }
                }
                v60 = v36->f0xc_32;
                if ((uint8_t)(v60 >> 18) < (uint8_t)(*(uint32_u *)v44 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v36;
                    *(v256_u *)v36 = *(v256_u *)v43;
                    *(v256_u *)v43 = *(v256_u *)local_78;
                    v61 = v36->f0xc_32 >> 18;
                } else {
                    v61 = v60 >> 18;
                }
                if (v61 > (uint8_t)(*(uint32_u *)v56 >> 18)) {
                    *(v256_u *)local_78 = *(v256_u *)v55;
                    *(v256_u *)v55 = *(v256_u *)v36;
                    *(v256_u *)v36 = *(v256_u *)local_78;
                    if ((uint8_t)(v36->f0xc_32 >> 18) >= (uint8_t)(*(uint32_u *)v44 >> 18)) {
                        v40 = v36;
                    } else {
                        *(v256_u *)local_78 = *(v256_u *)v36;
                        *(v256_u *)v36 = *(v256_u *)v43;
                        *(v256_u *)v43 = *(v256_u *)local_78;
                        v40 = v36;
                    }
                } else {
                    v40 = v36;
                }
            }
            while ((uint64_t)v40 > (uint64_t)a1) {
                if ((uint8_t)(v40->f0xc_32 >> 18) != (uint8_t)(*(uint32_u *)((void *)v40 - 20) >> 18)) break;
                v40 = (void *)v40 - 32;
            }
            v62 = (void *)v36 + 32;
            while ((uint64_t)v62 < (uint64_t)a2) {
                if ((uint8_t)(v40->f0xc_32 >> 18) != (uint8_t)(v62->f0xc_32 >> 18)) break;
                v62 = (void *)v62 + 32;
            }
            v63 = v40;
            v64 = v62;
            for (;;) {
                if ((uint64_t)v62 >= (uint64_t)a2) {
                    for (;;) {
                    L_b26:
                        if ((uint64_t)v63 <= (uint64_t)a1) {
                            v65 = v63;
                        } else {
                            do {
                                v65 = (void *)v63 - 32;
                                v66 = (uint8_t)(*(uint32_u *)((void *)v63 - 20) >> 18);
                                v67 = (uint8_t)(v40->f0xc_32 >> 18);
                                if (v66 >= v67) {
                                    if (v66 > v67) {
                                        v65 = v63;
                                        goto L_b35;
                                    }
                                    v68 = (void *)v40 - 32;
                                    if (v63 == v40) {
                                        v40 = v68;
                                    } else {
                                        *(v256_u *)local_78 = *(v256_u *)v68;
                                        *(v256_u *)v68 = *(v256_u *)v65;
                                        *(v256_u *)v65 = *(v256_u *)local_78;
                                        v40 = v68;
                                    }
                                }
                                v63 = v65;
                            } while ((uint64_t)v63 > (uint64_t)a1);
                        }
                    L_b35:
                        if ((void *)v62 == a2 && (void *)v65 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v40 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v64)) {
                                sub_14547c110(a1, v40, a3);
                                v2 = a2;
                                a1 = v64;
                            } else {
                                sub_14547c110(v64, a2, a3);
                                v2 = v40;
                                a2 = v40;
                                v64 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 1025) goto break_14547c4da;
                            a1 = v64;
                            goto break_b65;
                        }
                        if ((void *)v65 == a1) {
                            if (v64 != v62) {
                                *(v256_u *)local_78 = *(v256_u *)v40;
                                *(v256_u *)v40 = *(v256_u *)v64;
                                *(v256_u *)v64 = *(v256_u *)local_78;
                            }
                            v64 = (void *)v64 + 32;
                            *(v256_u *)local_78 = *(v256_u *)v40;
                            *(v256_u *)v40 = *(v256_u *)v62;
                            v40 = (void *)v40 + 32;
                            *(v256_u *)v62 = *(v256_u *)local_78;
                            v62 = (void *)v62 + 32;
                            if ((uint64_t)v62 < (uint64_t)a2) {
                                v63 = v65;
                                break;
                            }
                            v63 = v65;
                        } else {
                            v63 = (void *)v65 - 32;
                            if ((void *)v62 == a2) {
                                v69 = (void *)v40 - 32;
                                if (v65 != v40) {
                                    *(v256_u *)local_78 = *(v256_u *)v63;
                                    *(v256_u *)v63 = *(v256_u *)v69;
                                    *(v256_u *)v69 = *(v256_u *)local_78;
                                }
                                *(v256_u *)local_78 = *(v256_u *)v69;
                                v64 = (void *)v64 - 32;
                                *(v256_u *)v69 = *(v256_u *)v64;
                                *(v256_u *)v64 = *(v256_u *)local_78;
                                if ((uint64_t)v62 < (uint64_t)a2) {
                                    v40 = v69;
                                    break;
                                }
                                v40 = v69;
                            } else {
                                *(v256_u *)local_78 = *(v256_u *)v62;
                                *(v256_u *)v62 = *(v256_u *)v63;
                                v62 = (void *)v62 + 32;
                                *(v256_u *)v63 = *(v256_u *)local_78;
                                if ((uint64_t)v62 < (uint64_t)a2) break;
                            }
                        }
                    }
                }
                v70 = (uint8_t)(v40->f0xc_32 >> 18);
                v71 = (uint8_t)(v62->f0xc_32 >> 18);
                if (v70 < v71) goto continue_b20;
                if (v70 > v71) goto L_b26;
                if (v62 != v64) {
                    *(v256_u *)local_78 = *(v256_u *)v64;
                    *(v256_u *)v64 = *(v256_u *)v62;
                    *(v256_u *)v62 = *(v256_u *)local_78;
                }
                v64 = (void *)v64 + 32;
            continue_b20:
                v62 = (void *)v62 + 32;
            }
        break_14547c4da:;
        }
    }
break_b65:
    if ((void *)a1 == a2) {
        return;
    }
    v72 = (void *)a1 + 32;
    if ((void *)v72 == a2) {
        return;
    }
    v73 = a1;
    do {
        v74 = v72->f0x0_64;
        v75 = v72->f0x8_32;
        v76 = v73->f0x2c_32;
        *(uint128_t *)local_78 = *(uint128_u *)((void *)v73 + 48);
        if ((uint8_t)(v76 >> 18) < (uint8_t)(a1->f0xc_32 >> 18)) {
            sub_140301860(a1, v72, (void *)v73 + 64);
            a1->f0x8_32 = v75;
            a1->f0x0_64 = v74;
            v77 = a1;
        } else {
            v78 = *(uint32_u *)((void *)v72 - 20) >> 18;
            v77 = v72;
            while ((uint8_t)(v76 >> 18) < v78) {
                v79 = (void *)v77 - 32;
                *(v256_u *)v77 = *(v256_u *)v79;
                v78 = *(uint32_u *)((void *)v77 - 52) >> 18;
                v77 = v79;
            }
            v77->f0x8_32 = v75;
            v77->f0x0_64 = v74;
        }
        v77->f0xc_32 = v76;
        v80 = (void *)v72 + 32;
        *(uint128_u *)((void *)v77 + 16) = *(uint128_t *)local_78;
        v73 = v72;
        v72 = v80;
    } while ((void *)v72 != a2);
    return;
}
