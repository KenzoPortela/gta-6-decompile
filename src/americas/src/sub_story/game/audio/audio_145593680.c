#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145593680.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_145593680(struct s_145593680_0 *a1, struct s_145593680_1 *a2, uint32_t a3)
{
    uint64_t rbp;
    uint128_t xmm7;
    uint128_t v1, v24, v30;
    uint64_t v2, v7, v13, v20, v25, v28, v29, v32, v34, v35, v41, v43, v50, v56;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v14, v16, v17, v18, v40, v42, v52, v53, v55;
    void *v4, *v8, *v15, *v19, *v38, *v39, *v44, *v45, *v46, *v47, *v48, *v54;
    v256_t v21, v22, v23, v26, v27, v31, v33, v36, v37;
    uint8_t v49, v51, v57;
    struct s_145593680_32 *v58;
    uint8_t local_9c[36];

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v1 = v_eq32x4(xmm7, xmm7);
    v2 = ((uint64_t)a3 << 4) + (uint64_t)a2;
    *(v256_u *)&local_9c[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    do {
        sub_14508a040(local_9c, a2);
        for (;;) {
            v3 = a1->f0x0_32;
            v4 = (void *)a1->f0x8_64;
            if (v3 != 0) {
                v5 = *(uint32_u *)local_9c;
                v6 = v3 - 1;
                v7 = v5 & v6;
                v8 = v4 + v7 * 20;
                v9 = *(uint32_u *)v8;
                if (v9 != v5) {
                    v10 = v9;
                    for (;;) {
                        if (v10 == 0) {
                            if (a1->f0x4_32 == v3 * 75 / 100) goto L_b53;
                            *(uint32_u *)v8 = v5;
                            a1->f0x4_32 = a1->f0x4_32 + 1;
                            v4 = (void *)a1->f0x8_64;
                            v11 = a1->f0x0_32;
                            v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v4) >> 2) * 0xcccccccd;
                            if (v11 == v12) {
                                v13 = v12;
                            } else {
                                v13 = v12;
                                for (;;) {
                                    if (*(uint32_u *)(v4 + (uint64_t)(uint32_t)v13 * 20) != 0) break;
                                    v14 = (uint32_t)v13 + 1;
                                    if (v11 == v14) {
                                        v13 = v11;
                                        break;
                                    }
                                    v13 = v14;
                                }
                            }
                            v15 = v4 + (uint64_t)(uint32_t)v13 * 20;
                            *(uint64_u *)(v15 + 4) = 0;
                            *(uint8_t *)(v15 + 17) = 0;
                            goto break_b16;
                        }
                        v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v4 + 20) >> 2) * 0xcccccccd) & v6;
                        v8 = v4 + v7 * 20;
                        v16 = *(uint32_u *)v8;
                        if (v16 == v5) break;
                        v10 = v16;
                    }
                }
                for (;;) {
                    if (v3 == (uint32_t)v7) {
                        v13 = v3;
                        goto break_b16;
                    }
                    v13 = (uint32_t)v7;
                    if (*(uint32_u *)(v4 + v13 * 20) != 0) goto break_b16;
                    v7 = (uint32_t)v7 + 1;
                }
            }
        L_b53:
            v17 = v3 << 1;
            v18 = v17 < 33 ? 32 : v17;
            v19 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 4));
            a1->f0x8_64 = (uint64_t)v19;
            a1->f0x0_32 = v18;
            v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
            v21 = zext256_64((uint64_t)v18 - 1);
            v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
            v23 = xor256(v22, *(v256_u *)&local_9c[4]);
            v24 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
            v25 = 0;
            do {
                v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
                v27 = or256(v26, *(v256_u *)&g_145f43780);
                v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
                v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)v19 = 0;
                }
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)(v19 + 20) = 0;
                }
                v30 = v_truncsats32to16x8(zext256_128(v24));
                v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, *(v256_u *)&local_9c[4]), v23)));
                v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v32 & 1) != 0) {
                    *(uint32_u *)(v19 + 40) = 0;
                }
                if (((uint8_t)(v32 >> 16) & 1) != 0) {
                    *(uint32_u *)(v19 + 60) = 0;
                }
                v33 = or256(v26, *(v256_u *)&g_145f437a0);
                v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v24));
                v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
                if (((uint8_t)(v35 >> 32) & 1) != 0) {
                    *(uint32_u *)(v19 + 80) = 0;
                }
                if (((uint8_t)(v35 >> 48) & 1) != 0) {
                    *(uint32_u *)(v19 + 100) = 0;
                }
                v36 = v_sgt64x4(xor256(v33, *(v256_u *)&local_9c[4]), v23);
                v37 = concat256_128(v_truncsats32to16x8(v36), v30);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)(v19 + 120) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)(v19 + 140) = 0;
                }
                v25 = v25 + 8;
                v19 = v19 + 160;
            } while (v20 != v25);
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v38 = v4 + (uint64_t)v3 * 20;
                v39 = v4;
                for (;;) {
                    v40 = *(uint32_u *)v39;
                    if (v40 != 0) {
                        v41 = a1->f0x8_64;
                        v42 = a1->f0x0_32 - 1;
                        v43 = v42 & v40;
                        v44 = (void *)(v41 + v43 * 20);
                        if (*(uint32_u *)v44 != 0) {
                            v45 = (void *)(v41 + 20);
                            do {
                                v43 = ((uint32_t)(((uint64_t)v45 + v43 * 20 - v41) >> 2) * 0xcccccccd) & v42;
                                v44 = (void *)(v41 + v43 * 20);
                            } while (*(uint32_u *)v44 != 0);
                        }
                        *(uint32_u *)v44 = v40;
                        *(uint128_u *)(v44 + 4) = *(uint128_u *)(v39 + 4);
                        *(uint32_u *)v39 = 0;
                    }
                    v39 = v39 + 20;
                    if (v39 == v38) break;
                }
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
    break_b16:
        v46 = v4 + (uint64_t)(uint32_t)v13 * 20;
        v47 = v46 + 4;
        v48 = v46 + 17;
        if (*(uint8_t *)v48 != 0) goto continue_b17;
        *(uint32_u *)v47 = a2->f0x0_32;
        *(uint32_u *)(v46 + 8) = a2->f0x4_32;
        *(uint16_u *)(v46 + 12) = a2->f0xc_16;
        v49 = a2->f0xe_8;
        v50 = (rbp & 0xffffffffffffff00) | v49;
        *(uint8_t *)(v46 + 18) = v49;
        v51 = (uint8_t)sub_14508a2d0(v49);
        *(uint8_t *)(v46 + 16) = v51;
        v52 = a1->f0x14_32;
        v53 = v51 + v52;
        *(uint16_u *)(v46 + 14) = v52;
        if (v52 < v53) {
            if (a1->f0x10_32 < v53) {
                v54 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                v55 = a1->f0x14_32;
                if (v55 != 0) {
                    memcpy(v54, a1->f0x18_64, (uint64_t)v55 << 2);
                }
                v56 = a1->f0x18_64;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                a1->f0x18_64 = (uint64_t)v54;
                a1->f0x10_32 = v53;
                v50 = (rbp & 0xffffffffffffff00) | a2->f0xe_8;
            }
        }
        v57 = (uint8_t)v50 & 0xfc;
        rbp = (v50 & 0xffffffffffffff00) | v57;
        a1->f0x14_32 = v53;
        if (v57 != 4) goto continue_b17;
        v58 = (struct s_145593680_32 *)a1->f0x20_64;
        if (v58 == NULL) {
            v58 = (struct s_145593680_32 *)sub_144f97130(24);
            if (v58 != NULL) {
                *(uint128_u *)v58 = 0;
            }
            a1->f0x20_64 = (uint64_t)v58;
        }
        v58->f0x10_8 = 1;
    continue_b17:
        *(uint8_t *)v48 = *(uint8_t *)v48 + 1;
        a2 = (void *)a2 + 16;
    } while ((uint64_t)a2 != v2);
    return;
}
