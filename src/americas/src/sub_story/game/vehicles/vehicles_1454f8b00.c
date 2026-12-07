#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454f8b00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b650.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"

uint64_t sub_1454f8b00(struct s_1454f8b00_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v12, v14, v16, v17, v20, v21, v22, v23, v26, v28, v31, v32,
        v34, v35, v36, v37, v38, v39, v45, v46, v47, v48, v51, v59, v60, v66, v67, v68, v70;
    void *v2, *v13, *v18, *v41, *v43, *v49, *v54, *v62, *v63, *v71, *v74, *v75, *v76, *v77, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89;
    uint64_t v6, v7, v11, v27, v33, v40, v42, v50, v52, v53, v55, v61, v69, v72, v73;
    uint128_t v15, v19, v24, v29, v44, v58;
    struct s_1454f8b00_32 *v25, *v30;
    v256_t v56, v57, v64, v65;
    uint32_t local_64;

    sub_140004b40(a1);
    v1 = a1->f0x190_32;
    v2 = (void *)a1->f0x198_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf) * 176;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 2832) {
        v7 = v6 + 16 + (uint64_t)v2;
        v8 = v3;
        v9 = v1;
        for (;;) {
            v10 = a1->f0x180_32;
            if (v10 == 0) {
                v11 = *(uint32_u *)v7;
            } else {
                v12 = *(uint32_u *)v7;
                v13 = (void *)a1->f0x188_64;
                v14 = v10 - 1;
                v15 = (uint8_t)v12 & 0x7f;
                v16 = v12 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = v13 + (uint64_t)v17 * 80;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + ((uint64_t)v22 << 2) + 16) != v12) goto continue_1454f8c19;
                            if ((v22 | (v17 << 4)) == -1) {
                                v11 = v12;
                                goto break_b14;
                            }
                            if (v4 == v8) {
                                v4 = v4;
                                v8 = v4;
                                goto L_b44;
                            }
                            v4 = v4 + 1;
                            for (;;) {
                                if (v4 >= v8) {
                                    if (v4 != v8) goto continue_1454f900e;
                                    v4 = v8;
                                    goto L_b44;
                                }
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) goto L_b44;
                            continue_1454f900e:
                                v4 = v4 + 1;
                            }
                        continue_1454f8c19:
                            v23 = (v21 - 1) & v21;
                            v21 = v23;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        v11 = v12;
                        break;
                    }
                    v16 = v17 + 1;
                }
            }
        break_b14:
            v24 = *(uint128_t *)(v7 + 80);
            v25 = (struct s_1454f8b00_32 *)a1->f0x1a0_64;
            for (;;) {
                v26 = atomic_cas32((uint64_t)&v25->f0x20_32, 0, 0xffffffff);
                if (-v26 == 0) break;
                pause();
            }
            v27 = sub_144dab470(v25, v11, 0);
            if (v27 != 0) {
                *(uint128_t *)(v27 + 16) = v24;
            }
            v28 = atomic_add32((uint64_t)&v25->f0x20_32, 1);
            v29 = *(uint128_t *)(v7 + 96);
            v30 = (struct s_1454f8b00_32 *)a1->f0x1a0_64;
            v31 = *(uint32_u *)v7;
            for (;;) {
                v32 = atomic_cas32((uint64_t)&v30->f0x20_32, 0, 0xffffffff);
                if (-v32 == 0) break;
                pause();
            }
            v33 = sub_144dab470(v30, v31, 0);
            if (v33 != 0) {
                *(uint128_t *)v33 = v29;
            }
            v34 = atomic_add32((uint64_t)&v30->f0x20_32, 1);
            v35 = v4;
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v35 >> 4) * 2832 + (v35 & 0xf)))) break;
                    v36 = v35 + 1;
                    if (v8 == v36) {
                        v35 = v8;
                        break;
                    }
                    v35 = v36;
                }
            }
            local_64 = v35;
            v37 = v35 >> 4;
            v38 = v37;
            v39 = v35 & 0xf;
            for (;;) {
                v40 = v37;
                v41 = (void *)a1->f0x198_64;
                v42 = v40 * 2832;
                v43 = v41 + v42;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                v46 = v45 == 0 ? 16 : ctz32(v45);
                if (v37 != v38) {
                    if (v46 == 0) break;
                    v47 = a1->f0x190_32;
                    v48 = v47 + 0x1ffffff;
                    v49 = v43 + 16;
                    v50 = 0;
                    while ((v51 = (*(uint32_u *)v49 >> 7) & v48, v38 - v51 + (v38 < v51 ? v47 : 0) > v37 - v51 + (v37 < v51 ? v47 : 0))) {
                        v50 = v50 + 1;
                        if (v46 == v50) {
                            v52 = v46;
                            goto L_b35;
                        }
                        v49 = v49 + 176;
                    }
                    v53 = v39;
                    v54 = v41 + (uint64_t)v38 * 2832;
                    *(uint8_t *)(v54 + v53) = *(uint8_t *)(v43 + v50);
                    v55 = v53 * 176 + (uint64_t)v54;
                    *(uint32_u *)(v55 + 16) = *(uint32_u *)v49;
                    *(uint128_t *)(v55 + 32) = *(uint128_t *)(v49 + 16);
                    *(uint128_t *)(v55 + 48) = *(uint128_t *)(v49 + 32);
                    *(uint128_t *)(v55 + 64) = *(uint128_t *)(v49 + 48);
                    *(uint128_t *)(v55 + 80) = *(uint128_t *)(v49 + 64);
                    v56 = *(v256_u *)(v49 + 80);
                    v57 = *(v256_u *)(v49 + 112);
                    *(v256_u *)(v55 + 160) = *(v256_u *)(v49 + 144);
                    *(v256_u *)(v55 + 128) = v57;
                    *(v256_u *)(v55 + 96) = v56;
                    v43 = (void *)(a1->f0x198_64 + v42);
                    v58 = *(uint128_t *)v43;
                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                    v52 = v59 == 0 ? 16 : ctz32(v59);
                } else {
                    v52 = v46;
                    v50 = v39;
                }
                v60 = v52 - 1;
                if (v60 != (uint32_t)v50) {
                    v61 = (uint32_t)v50;
                    *(uint8_t *)(v43 + v61) = *(uint8_t *)(v43 + v60);
                    v62 = v43 + (uint64_t)v60 * 176;
                    v63 = v43 + v61 * 176;
                    *(uint32_u *)(v63 + 16) = *(uint32_u *)(v62 + 16);
                    *(uint128_t *)(v63 + 32) = *(uint128_t *)(v62 + 32);
                    *(uint128_t *)(v63 + 48) = *(uint128_t *)(v62 + 48);
                    *(uint128_t *)(v63 + 64) = *(uint128_t *)(v62 + 64);
                    *(uint128_t *)(v63 + 80) = *(uint128_t *)(v62 + 80);
                    v64 = *(v256_u *)(v62 + 128);
                    v65 = *(v256_u *)(v62 + 160);
                    *(v256_u *)(v63 + 96) = *(v256_u *)(v62 + 96);
                    *(v256_u *)(v63 + 160) = v65;
                    *(v256_u *)(v63 + 128) = v64;
                    v38 = v40;
                    v39 = v60;
                } else {
                    v38 = v40;
                    v39 = v50;
                }
            L_b35:
                if ((uint32_t)v52 != 16) {
                    v41 = (void *)a1->f0x198_64;
                    break;
                }
                v37 = (v37 + 1) & (a1->f0x190_32 - 1);
            }
            v4 = v35;
            *(uint8_t *)(v41 + (uint64_t)v38 * 2832 + v39) = 128;
            a1->f0x194_32 = a1->f0x194_32 - 1;
            v66 = a1->f0x190_32;
            v2 = (void *)a1->f0x198_64;
            v67 = v66 << 4;
            if (v35 == v67) {
                v9 = v66;
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2832 + (v4 & 0xf)))) {
                        v9 = v66;
                        v8 = v67;
                        break;
                    }
                    v68 = v4 + 1;
                    if (v67 == v68) {
                        v8 = v67;
                        v9 = v66;
                        v4 = v8;
                        break;
                    }
                    v4 = v68;
                }
            }
        L_b44:
            v69 = (v4 & 0xf) * 176 + (uint64_t)(v4 >> 4) * 2832;
            v7 = (uint64_t)v2 + v69 + 16;
            if (v69 == (uint64_t)(v9 & 0xfffffff) * 2832) break;
        }
    }
    v70 = a1->f0x180_32;
    if (v70 == 0) {
        a1->f0x184_32 = 0;
        return sub_144d9dab0(a1);
    }
    v71 = (void *)a1->f0x188_64;
    v72 = ((uint64_t)v70 << 4) + ((uint64_t)v70 << 6);
    v73 = 0;
    do {
        v74 = v71 + v73;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v74 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = v74 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = v74 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = v74 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = v74 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = v74 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = v74 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = v74 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = v74 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = v74 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v85 = v74 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = v74 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = v74 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = v74 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = v74 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v73 = v73 + 80;
    } while (v72 != v73);
    a1->f0x184_32 = 0;
    return sub_144d9dab0(a1);
}
