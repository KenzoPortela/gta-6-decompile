#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141026fb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141026fb0(struct s_141026fb0_0 *a1, struct s_141026fb0_1 *a2)
{
    uint128_t xmm7;
    uint64_t r10;
    uint32_t v1, v7, v8, v9, v12, v15, v20, v21, v24, v25, v26, v27, v28, v29, v32, v33, v55, v57, v63;
    void *v2, *v4, *v13, *v16, *v18, *v23, *v30, *v34, *v54, *v58, *v59, *v62;
    uint64_t v3, v6, v10, v11, v14, v17, v22, v31, v35, v40, v43, v44, v47, v49, v50, v53, v56;
    uint128_t v5, v38, v45;
    bool v19;
    v256_t v36, v37, v39, v41, v42, v46, v48, v51, v52, v60, v61;

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 56;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = (uint64_t)(uint32_t)v3 * 56 + (uint64_t)v2;
    do {
        v7 = a1->f0x50_32;
        if (v7 != 0) {
            v8 = *(uint32_u *)v6;
            if (v8 != 0) {
                v9 = v7 - 1;
                v10 = a1->f0x58_64;
                v11 = v8 & v9;
                v12 = *(uint32_u *)(v10 + v11 * 56);
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
                if (v12 != 0 && v12 != v8) {
                    v13 = (void *)(v10 + 56);
                    do {
                        v11 = ((uint32_t)((v11 * 56 + (uint64_t)v13 - v10) >> 3) * 0xb6db6db7) & v9;
                        v14 = v11 * 56;
                        v15 = *(uint32_u *)(v10 + v14);
                        r10 = (v14 & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
                    } while (v15 != 0 && v15 != v8);
                }
                if ((uint8_t)r10 != 0) goto L_b60;
            }
        }
        v16 = (void *)(v6 + 8);
        v17 = v7;
        for (;;) {
            v18 = (void *)a1->f0x58_64;
            v19 = (uint32_t)v17 == 0;
            if (!v19) {
                v20 = *(uint32_u *)v6;
                v21 = v17 - 1;
                v22 = v20 & v21;
                v23 = v18 + v22 * 56;
                v24 = *(uint32_u *)v23;
                if (v24 != v20) {
                    v25 = v24;
                    while (v25 != 0) {
                        v22 = ((uint32_t)(((uint64_t)v23 - (uint64_t)v18 + 56) >> 3) * 0xb6db6db7) & v21;
                        v23 = v18 + v22 * 56;
                        v26 = *(uint32_u *)v23;
                        if (v26 == v20) goto L_b56;
                        v25 = v26;
                    }
                    if (a1->f0x54_32 == (uint32_t)v17 * 75 / 100) goto L_b23;
                    *(uint32_u *)v23 = v20;
                    a1->f0x54_32 = a1->f0x54_32 + 1;
                    v18 = (void *)a1->f0x58_64;
                    v27 = a1->f0x50_32;
                    v28 = (uint32_t)(((uint64_t)v23 - (uint64_t)v18) >> 3) * 0xb6db6db7;
                    if (v27 == v28) {
                        v17 = v28;
                    } else {
                        v17 = v28;
                        for (;;) {
                            if (*(uint32_u *)(v18 + (uint64_t)(uint32_t)v17 * 56) != 0) break;
                            v29 = (uint32_t)v17 + 1;
                            if (v27 == v29) {
                                v17 = v27;
                                break;
                            }
                            v17 = v29;
                        }
                    }
                    v30 = v18 + (uint64_t)(uint32_t)v17 * 56;
                    *(v256_u *)(v30 + 16) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v30 + 48) = 0;
                    break;
                }
                for (;;) {
                L_b56:
                    if ((uint32_t)v17 == (uint32_t)v22) goto break_b59;
                    v31 = (uint32_t)v22;
                    if (*(uint32_u *)(v18 + v31 * 56) != 0) {
                        v17 = v31;
                        goto break_b59;
                    }
                    v22 = (uint32_t)v22 + 1;
                }
            }
        L_b23:
            v32 = v17 << 1;
            v33 = v32 < 33 ? 32 : v32;
            v34 = (void *)sub_144d9c140(8, (uint64_t)v33 * 56);
            a1->f0x58_64 = (uint64_t)v34;
            a1->f0x50_32 = v33;
            v35 = ((uint64_t)v33 + 7) & 0xfffffffffffffff8;
            v36 = zext256_64((uint64_t)v33 - 1);
            v37 = v_shuffle64x4(v36, v36, 0, 0, 0, 0);
            v38 = trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000);
            v39 = xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v40 = 0;
            do {
                v41 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                v42 = or256(v41, v256(0x3, 0x2, 0x1, 0x0));
                v43 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v38));
                v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v5);
                if (((uint8_t)v44 & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v44 >> 16) & 1) != 0) {
                    *(uint32_u *)(v34 + 56) = 0;
                }
                v45 = v_truncsats32to16x8(zext256_128(v38));
                v46 = concat256_128(v45, v_truncsats32to16x8(v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                v47 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v5);
                if (((uint8_t)v47 & 1) != 0) {
                    *(uint32_u *)(v34 + 112) = 0;
                }
                if (((uint8_t)(v47 >> 16) & 1) != 0) {
                    *(uint32_u *)(v34 + 168) = 0;
                }
                v48 = or256(v41, v256(0x7, 0x6, 0x5, 0x4));
                v49 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000), v38));
                v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v5);
                if (((uint8_t)(v50 >> 32) & 1) != 0) {
                    *(uint32_u *)(v34 + 224) = 0;
                }
                if (((uint8_t)(v50 >> 48) & 1) != 0) {
                    *(uint32_u *)(v34 + 280) = 0;
                }
                v51 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39);
                v52 = concat256_128(v_truncsats32to16x8(v51), v45);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                    *(uint32_u *)(v34 + 336) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v51, v51, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                    *(uint32_u *)(v34 + 392) = 0;
                }
                v40 = v40 + 8;
                v34 = v34 + 448;
            } while (v35 != v40);
            if (v19) {
                r10 = __clobbered_r10;
            } else {
                v53 = (uint64_t)(uint32_t)v17 * 56 + (uint64_t)v18;
                v54 = v18;
                r10 = __clobbered_r10;
                do {
                    v55 = *(uint32_u *)v54;
                    if (v55 == 0) goto continue_b49;
                    v56 = a1->f0x58_64;
                    v57 = a1->f0x50_32 - 1;
                    r10 = v57 & v55;
                    v58 = (void *)(v56 + r10 * 56);
                    if (*(uint32_u *)v58 != 0) {
                        v59 = (void *)(v56 + 56);
                        do {
                            r10 = ((uint32_t)((r10 * 56 + (uint64_t)v59 - v56) >> 3) * 0xb6db6db7) & v57;
                            v58 = (void *)(v56 + r10 * 56);
                        } while (*(uint32_u *)v58 != 0);
                    }
                    *(uint32_u *)v58 = v55;
                    v60 = *(v256_u *)(v54 + 24);
                    *(v256_u *)(v58 + 8) = *(v256_u *)(v54 + 8);
                    *(v256_u *)(v58 + 24) = v60;
                    *(uint32_u *)v54 = 0;
                continue_b49:
                    v54 = v54 + 56;
                } while ((uint64_t)v54 != v53);
            }
            if (v18 != NULL) {
                sub_144d9c130(v18);
                r10 = __clobbered_r10;
            }
            v17 = a1->f0x50_32;
        }
    break_b59:
        v61 = *(v256_u *)v16;
        v62 = v18 + (uint64_t)(uint32_t)v17 * 56;
        *(v256_u *)(v62 + 24) = *(v256_u *)(v6 + 24);
        *(v256_u *)(v62 + 8) = v61;
    L_b60:
        if ((uint32_t)v3 == v1) {
            v63 = v1;
            goto continue_b65;
        }
        v63 = (uint32_t)v3 + 1;
        for (;;) {
            if (v63 >= v1) {
                if (v63 == v1) {
                    v63 = v1;
                    break;
                }
            } else if (*(uint32_u *)(v2 + (uint64_t)v63 * 56) != 0) break;
            v63 = v63 + 1;
        }
    continue_b65:
        v3 = v63;
        v6 = v3 * 56 + (uint64_t)v2;
    } while (v6 != (uint64_t)a2->f0x0_32 * 56 + a2->f0x8_64);
    return;
}
