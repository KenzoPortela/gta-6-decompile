#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ce2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e6d0.h"

void sub_1454ce2e0(struct s_1454ce2e0_0 *a1, struct s_1454ce2e0_0 *a2, struct s_1454ce2e0_2 *a3)
{
    uint64_t r14;
    bool v1, v26, v29, v30;
    uint32_t v2, v18, v19, v23, v24, v25, v27, v34, v36, v54, v55, v56, v57, v60, v62, v66, v67, v71,
        v72, v78;
    void *v3, *v12, *v16, *v17, *v20, *v21, *v22, *v46;
    uint64_t v4, v5, v6, v7, v9, v10, v14, v15, v33, v35, v40, v41, v42, v44, v45, v58, v59, v64, v69,
        v74, v75, v76, v77, v79, v80;
    struct s_1454ce2e0_0 *v8, *v61, *v63, *v65, *v68, *v70, *v73;
    struct s_1454ce2e0_32 *v11;
    struct s_1454ce2e0_33 *v13;
    uint8_t v28, v31, v32;
    struct s_1454ce2e0_34 *v37;
    v256_t v38, v39, v43, v47, v48, v49, v50, v51, v53;
    uint128_t v52;
    uint8_t local_e8[64];

    v1 = a2 == a1;
    if (!v1) {
        a1->f0x4_32 = 0;
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 2;
            if (a1->f0x0_32 < v2) {
                v5 = a1->f0x8_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                a1->f0x8_64 = 0;
                a1->f0x0_32 = 0;
                v6 = sub_144d9c140(4, v4);
                a1->f0x8_64 = v6;
                if (v6 == 0) {
                    __trap("bp");
                }
                a1->f0x0_32 = v2;
                r14 = v4;
            }
            memcpy(a1->f0x8_64, v3, v4);
            a1->f0x4_32 = v2;
        }
    }
    if (a2->f0x4_32 == 0) {
        return;
    }
    if (a3->f0x4_32 <= 1) {
        return;
    }
    *(ptr_u *)&local_e8[48] = a2;
    *(ptr_u *)&local_e8[56] = a1;
    *(ptr_u *)&local_e8[40] = a3;
    v7 = 0;
    v8 = a2;
    v9 = 1;
    v10 = ((uint64_t)*(uint32_u *)(a3->f0x8_64 + 4) << 2) + a2->f0x8_64;
    for (;;) {
        v11 = (struct s_1454ce2e0_32 *)a3->f0x8_64;
        v7 = 1 - (uint32_t)v7;
        v12 = (void *)v8->f0x8_64;
        v13 = *(ptr_u *)(local_e8 + (v7 << 3) + 48);
        v14 = v11->f0x0_32;
        *(ptr_u *)&local_e8[32] = v13;
        v15 = v14 << 2;
        v16 = (void *)(v15 + v13->f0x8_64);
        v17 = (void *)v11 + (v9 << 3);
        v18 = *(uint32_u *)v17;
        v19 = *(uint32_u *)(v17 + 4);
        v20 = v12 + ((uint64_t)v19 << 2);
        v21 = v12 + ((uint64_t)v18 << 2);
        v22 = v12 + v15;
        if ((uint64_t)v22 != v10 && v18 != v19) {
            do {
                v23 = *(uint32_u *)v22;
                v24 = *(uint32_u *)v21;
                v25 = v23 & 0x3fffff;
                v26 = v25 == 0x3fffff;
                v27 = v24 & 0x3fffff;
                v28 = v25 < v27;
                v29 = v27 == 0x3fffff;
                if (v29) {
                    r14 = 0;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (v26 | v28);
                }
                if ((uint8_t)r14 != 0) {
                    *(uint32_u *)v16 = v23;
                    v22 = v22 + 4;
                } else {
                    v30 = v27 < v25;
                    if (v26) {
                        r14 = (r14 & 0xffffffffffffff00) | (uint8_t)v29;
                        *(uint32_u *)v16 = v23;
                        v22 = v22 + 4;
                        v21 = v21 + 4;
                    } else {
                        v31 = v29 | v30;
                        r14 = (r14 & 0xffffffffffffff00) | v31;
                        if (v31 != 0) {
                            *(uint32_u *)v16 = v24;
                            v21 = v21 + 4;
                        } else {
                            *(uint32_u *)v16 = v23;
                            v22 = v22 + 4;
                            v21 = v21 + 4;
                        }
                    }
                }
                if ((uint64_t)v22 == v10) {
                    v32 = 0;
                } else {
                    v32 = v21 != v20;
                }
                v16 = v16 + 4;
            } while (v32 != 0);
        }
        v10 = sub_140ee4d50(v21, v20, sub_140ee4d50(v22, v10, v16));
        a3 = *(ptr_u *)&local_e8[40];
        v8 = *(ptr_u *)&local_e8[32];
        v9 = v9 + 1;
        if (v9 < a3->f0x4_32) continue;
        v33 = v8->f0x8_64;
        v34 = v8->f0x4_32;
        v35 = v10 - v33;
        if (v34 < (uint32_t)(v35 >> 2)) {
            if (v8->f0x0_32 >= (uint32_t)(v35 >> 2)) {
                v36 = v34;
            } else {
                v37 = *(ptr_u *)&local_e8[32];
                sub_14552e6d0(v37, (uint32_t)(v35 >> 2));
                v36 = v37->f0x4_32;
                v33 = v37->f0x8_64;
            }
            if (v36 == (uint32_t)(v35 >> 2)) {
                v8 = *(ptr_u *)&local_e8[32];
                a3 = *(ptr_u *)&local_e8[40];
            } else {
                v38 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v39 = v_eq32x8(v38, v38);
                v40 = (uint64_t)v36 << 2;
                v41 = (v35 & 0x3fffffffc) - v40 - 4;
                v42 = ((v41 >> 2) + 8) & 0xfffffffffffffff8;
                v43 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v44 = v33 + v40;
                v45 = 0;
                do {
                    v8 = *(ptr_u *)&local_e8[32];
                    a3 = *(ptr_u *)&local_e8[40];
                    v46 = (void *)(v45 + 8);
                    v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
                    v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v44 + 24), (uint128_t)(v44 + 28), 0, 2), v_shuffle64x2((uint128_t)(v44 + 16), (uint128_t)(v44 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v44 + 8), (uint128_t)(v44 + 12), 0, 2), v_shuffle64x2((uint128_t)v44, (uint128_t)(v44 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v39);
                    v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
                    v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v39);
                    v52 = (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)));
                    v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v44,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v53),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v53, 128));
                    v44 = v44 + 32;
                    v45 = (uint64_t)v46;
                } while (v42 != v45);
            }
        }
        v8->f0x4_32 = (uint32_t)(v35 >> 2);
        if ((((a3->f0x4_8 & 1) == 0) | v1) != 0) break;
        v54 = a1->f0x4_32;
        v55 = a1->f0x0_32;
        v56 = a2->f0x4_32;
        if (((v54 != 0) & (v55 == 0)) == 0) {
            v57 = a2->f0x0_32;
            if (((v56 != 0) & (v57 == 0)) == 0) {
                a1->f0x0_32 = v57;
                a2->f0x0_32 = v55;
                a1->f0x4_32 = v56;
                a2->f0x4_32 = v54;
                v58 = a1->f0x8_64;
                a1->f0x8_64 = 0;
                a1->f0x8_64 = a2->f0x8_64;
                a2->f0x8_64 = v58;
                break;
            }
        }
        if (v54 <= v56) {
            if (v54 >= v56) {
                v59 = v54;
            } else {
                if (v55 >= v56) {
                    v60 = v56;
                } else {
                    sub_14552e6d0(a1, v56);
                    v60 = a2->f0x4_32;
                }
                v61 = a1;
                v62 = v54;
                v63 = a2;
                v59 = v62;
                v64 = v59 << 2;
                memcpy(v61->f0x8_64 + v64, v64 + v63->f0x8_64, (v60 - v59) << 2);
            }
        } else if (a2->f0x0_32 >= v54) {
            v65 = a2;
            v66 = v56;
            v67 = v54;
            v68 = a1;
            v59 = v66;
            v69 = v59 << 2;
            memcpy(v65->f0x8_64 + v69, v69 + v68->f0x8_64, (v67 - v59) << 2);
        } else {
            sub_14552e6d0(a2, v54);
            v70 = a2;
            v71 = v56;
            v72 = a1->f0x4_32;
            v73 = a1;
            v59 = v71;
            v74 = v59 << 2;
            memcpy(v70->f0x8_64 + v74, v74 + v73->f0x8_64, (v72 - v59) << 2);
        }
        if ((uint32_t)v59 != 0) {
            v75 = 0;
            do {
                v76 = v75 << 2;
                v77 = a1->f0x8_64 + v76;
                v78 = *(uint32_u *)v77;
                v79 = a2->f0x8_64 + v76;
                *(uint32_u *)v77 = *(uint32_u *)v79;
                *(uint32_u *)v79 = v78;
                v75 = v75 + 1;
            } while ((uint32_t)v59 != v75);
        }
        v80 = a1->f0x0_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = v80;
        break;
    }
    return;
}
