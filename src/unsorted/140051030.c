#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140051030.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140040870.h"
#include "unsorted/1403443b0.h"
#include "unsorted/14156d270.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"

int32_t sub_140051030(struct s_140051030_0 *a1, struct s_140051030_1 *a2, struct s_140051030_2 *a3)
{
    uint128_t xmm7;
    uint32_t v1, v3, v15, v27, v29, v31, v33, v34, v53, v57, v59, v60, v62, v65, v66, v74, v77, v79, v85,
        v87, v88, v90, v92;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v20, v21, v23, v24, v28, v30, v32, v35,
        v40, v48, v49, v50, v51, v52, v54, v58, v61, v63, v64, v67, v68, v70, v72, v73, v78, v80, v81,
        v83, v84, v86, v91, v93, v94;
    uint8_t v10, v11, v14, v47, v71;
    struct s_140051030_32 *v19;
    uint128_t v22, v25, v26, v39, v44, v46;
    v256_t v36, v37, v38, v42, v43, v45, v55, v56;
    void *v41, *v69, *v76, *v82;
    bool v75;
    uint16_t v89;
    uint8_t local_90[40];

    *(uint64_u *)local_90 = 0;
    v1 = a1->f0xe0_32;
    if (v1 != 0) {
        v2 = a2->f0x10_64;
        if (v2 != 0) {
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = a1->f0xe8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = v5 + (v7 << 4);
            v9 = *(uint64_u *)v8;
            v10 = v9 != 0;
            v11 = (v9 == v2) | (v9 == 0);
            if (v11 == 0) {
                v12 = v5 + 16;
                for (;;) {
                    v7 = (uint32_t)(((v7 << 4) + v12 - v5) >> 4) & v3;
                    v8 = v5 + (v7 << 4);
                    v13 = *(uint64_u *)v8;
                    v14 = v13 != 0;
                    v10 = v14;
                    if ((v14 & (v13 != v2)) == 0) break;
                }
            } else {
                v12 = (v9 & 0xffffffffffffff00) | v11;
            }
            if (v10 != 0) {
                v15 = (v8 - v5) >> 4;
                for (;;) {
                    if (v1 == v15) break;
                    v16 = v15;
                    v17 = v16 << 4;
                    v18 = v5 + v17;
                    if (*(uint64_u *)v18 == 0) goto continue_14005110c;
                    if (v15 == v1) break;
                    v19 = *(ptr_u *)(v18 + 8);
                    goto L_b47;
                continue_14005110c:
                    v15 = v15 + 1;
                }
            }
        }
    }
    v20 = sub_144e6ea00(a1->f0x48_64, 0);
    sub_14156d270(a2->f0x28_64, local_90, v20);
    if (*(uint64_u *)local_90 == 0) {
        return 1;
    }
    v21 = a2->f0x10_64;
    v22 = v_eq32x4(xmm7, xmm7);
    v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
    v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
    v16 = __clobbered_r8;
    v12 = __clobbered_r11;
    v25 = u128(0x8000000000000000, 0x8000000000000000);
    v26 = u128(0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v27 = a1->f0xe0_32;
        v28 = a1->f0xe8_64;
        if (v27 != 0) {
            v29 = v27 - 1;
            v17 = v29 & ((uint32_t)(v24 >> 33) ^ (uint32_t)v24);
            v30 = v28 + (v17 << 4);
            v7 = *(uint64_u *)v30;
            if (v7 != v21) {
                while (v7 != 0) {
                    v17 = (uint32_t)((v30 - v28 + 16) >> 4) & v29;
                    v30 = v28 + (v17 << 4);
                    v7 = *(uint64_u *)v30;
                    if (v7 == v21) {
                        v16 = v29;
                        goto L_b91;
                    }
                }
                if (a1->f0xe4_32 != v27 * 75 / 100) break;
                v31 = v27;
                goto L_b19;
            }
        L_b91:
            if (v27 != (uint32_t)v17) {
                for (;;) {
                    if (*(uint64_u *)(v28 + ((uint64_t)(uint32_t)v17 << 4)) != 0) break;
                    v32 = (uint32_t)(v17 + 1);
                    if (v29 == (uint32_t)v17) {
                        v17 = v32;
                        break;
                    }
                    v17 = v32;
                }
            }
            v19 = *(ptr_u *)local_90;
            goto L_b47;
        }
        v31 = 0;
    L_b19:
        v33 = v27 << 1;
        *(v256_u *)&local_90[8] = concat256_128(v26, v25);
        v34 = v33 < 33 ? 32 : v33;
        v35 = sub_144d9c140(8, (uint64_t)v34 << 4);
        v36 = *(v256_u *)&local_90[8];
        a1->f0xe8_64 = v35;
        a1->f0xe0_32 = v34;
        v37 = zext256_64((uint64_t)v34 - 1);
        v38 = v_shuffle64x4(v37, v37, 0, 0, 0, 0);
        v39 = trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000);
        v40 = 0;
        v41 = (void *)(v35 + 48);
        do {
            v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v42) ^ u128(0x8000000000000000, 0x8000000000000000), v39) & 1) != 0) {
                *(uint64_u *)(v41 - 48) = 0;
            }
            v43 = or256(v42, v256(0x3, 0x2, 0x1, 0x0));
            v44 = v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v39);
            if (((uint8_t)((v_shuffle32x4(v44, v44, 2, 2, 2, 2) ^ v22) >> 32) & 1) != 0) {
                *(uint64_u *)(v41 - 32) = 0;
            }
            v45 = v_sgt64x4(xor256(v43, v36), xor256(v38, v36));
            v46 = extract64_256(v45, 128);
            if (((uint8_t)((v_shuffle64x2(v46, v46, 0, 0) ^ v22) >> 64) & 1) != 0) {
                *(uint64_u *)(v41 - 16) = 0;
            }
            v47 = (uint8_t)((v_shuffle32x4(extract128_256(v45, 128), extract128_256(v45, 128), 2, 2, 2, 2) ^ v22) >> 96);
            if ((v47 & 1) != 0) {
                *(uint64_u *)v41 = 0;
            }
            v40 = v40 + 4;
            v41 = v41 + 64;
        } while ((((uint64_t)v34 + 3) & 0xfffffffffffffffc) != v40);
        if (v31 != 0) {
            v48 = v28;
            v16 = v47;
            v12 = __clobbered_r11;
            for (;;) {
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    v50 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd;
                    v51 = a1->f0xe8_64;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = a1->f0xe0_32 - 1;
                    v54 = ((uint32_t)(v52 >> 33) ^ (uint32_t)v52) & v53;
                    v12 = v54 << 4;
                    v16 = v51 + v12;
                    if (*(uint64_u *)v16 != 0) {
                        v12 = v51 + 16;
                        do {
                            v54 = (uint32_t)(((v54 << 4) + v12 - v51) >> 4) & v53;
                            v16 = v51 + (v54 << 4);
                        } while (*(uint64_u *)v16 != 0);
                    }
                    *(uint64_u *)v16 = v49;
                    *(uint64_u *)(v16 + 8) = *(uint64_u *)(v48 + 8);
                    *(uint64_u *)v48 = 0;
                }
                v55 = *(v256_u *)&local_90[8];
                v48 = v48 + 16;
                if (v48 == ((uint64_t)v31 << 4) + v28) {
                    v25 = trunc128_256(v55);
                    v26 = extract128_256(v55, 128);
                    break;
                }
            }
        } else {
            v16 = v47;
            v12 = __clobbered_r11;
            v25 = trunc128_256(v36);
            v26 = extract128_256(v36, 128);
        }
        if (v28 != 0) {
            sub_144d9c130(v28);
            v56 = *(v256_u *)&local_90[8];
            v16 = __clobbered_r8;
            v12 = __clobbered_r11;
            v25 = trunc128_256(v56);
            v26 = extract128_256(v56, 128);
        }
    }
    *(uint64_u *)v30 = v21;
    a1->f0xe4_32 = a1->f0xe4_32 + 1;
    v17 = a1->f0xe8_64;
    v57 = a1->f0xe0_32;
    v58 = v30 - v17;
    v59 = v58 >> 4;
    if (v57 == (uint32_t)(v58 >> 4)) {
        v16 = v29;
    } else {
        for (;;) {
            v16 = (uint64_t)v59 << 4;
            if (*(uint64_u *)(v17 + v16) != 0) break;
            v60 = v59 + 1;
            if (v57 == v60) {
                v59 = v57;
                break;
            }
            v59 = v60;
        }
    }
    v19 = *(ptr_u *)local_90;
    *(ptr_u *)(v17 + ((uint64_t)v59 << 4) + 8) = v19;
L_b47:
    if (v19->f0x8_64 != 0) {
        VCALL(v19, 1)(v19, v17, v16, v7);
        v12 = __clobbered_r11;
    }
    v61 = a2->f0x10_64;
    v62 = a1->f0xf0_32;
    v63 = ((v61 >> 33) ^ v61) * 0xff51afd7ed558ccd;
    v64 = ((v63 >> 33) ^ v63) * 0xc4ceb9fe1a85ec53;
    v65 = (uint32_t)(v64 >> 33) ^ (uint32_t)v64;
    if (v62 != 0 && v61 != 0) {
        v66 = v62 - 1;
        v67 = a1->f0xf8_64;
        v68 = v66 & v65;
        v69 = (void *)(v67 + (v68 << 4));
        v70 = *(uint64_u *)v69;
        v71 = v70 != 0;
        if (v70 != 0 && v70 != v61) {
            do {
                v68 = (uint32_t)(((v68 << 4) + (v67 + 16) - v67) >> 4) & v66;
                v72 = v68 << 4;
                v69 = (void *)(v67 + v72);
                v73 = *(uint64_u *)v69;
                v71 = v73 != 0;
            } while (v73 != 0 && v73 != v61);
        }
        if (v71 != 0) {
            v74 = ((uint64_t)v69 - v67) >> 4;
            for (;;) {
                v75 = v62 == v74;
                if (v75) break;
                v76 = (void *)(v67 + ((uint64_t)v74 << 4));
                if (*(uint64_u *)v76 == 0) goto continue_1400516a7;
                if (v75) break;
                *(uint32_u *)(v76 + 8) = *(uint32_u *)&g_14abbef44;
                goto L_b71;
            continue_1400516a7:
                v74 = v74 + 1;
            }
        }
    }
    v77 = *(uint32_u *)&g_14abbef44;
    v78 = v62;
    for (;;) {
        if ((uint32_t)v78 == 0) goto continue_b65;
        v79 = v78 - 1;
        v80 = a1->f0xf8_64;
        v81 = v79 & v65;
        v82 = (void *)(v80 + (v81 << 4));
        v83 = *(uint64_u *)v82;
        if (v83 != v61) {
            while (v83 != 0) {
                v81 = (uint32_t)(((uint64_t)v82 - v80 + 16) >> 4) & v79;
                v82 = (void *)(v80 + (v81 << 4));
                v83 = *(uint64_u *)v82;
                if (v83 == v61) goto L_b87;
            }
            if (a1->f0xf4_32 != (uint32_t)v78 * 75 / 100) break;
            goto continue_b65;
        }
    L_b87:
        if ((uint32_t)v78 == (uint32_t)v81) goto L_b71;
        for (;;) {
            if (*(uint64_u *)(v80 + ((uint64_t)(uint32_t)v81 << 4)) != 0) goto L_b71;
            if (v79 == (uint32_t)v81) goto L_b71;
            v81 = (uint32_t)(v81 + 1);
        }
    continue_b65:
        sub_1403443b0((void *)a1 + 240, (uint32_t)v78 << 1);
        v78 = a1->f0xf0_32;
    }
    *(uint64_u *)v82 = v61;
    a1->f0xf4_32 = a1->f0xf4_32 + 1;
    v84 = a1->f0xf8_64;
    v85 = a1->f0xf0_32;
    v86 = (uint64_t)v82 - v84;
    v87 = v86 >> 4;
    if (v85 != (uint32_t)(v86 >> 4)) {
        for (;;) {
            if (*(uint64_u *)(v84 + ((uint64_t)v87 << 4)) != 0) break;
            v88 = v87 + 1;
            if (v85 == v88) {
                v87 = v85;
                break;
            }
            v87 = v88;
        }
    }
    *(uint32_u *)(v84 + ((uint64_t)v87 << 4) + 8) = v77;
L_b71:
    v89 = a2->f0x20_16;
    if (v89 == 0) {
        return 0;
    }
    v90 = a3->f0x4_32;
    v91 = (uint64_t)v89 + 1;
    do {
        v92 = v90 + 1;
        v93 = *(uint64_u *)(a2->f0x18_64 + (v91 << 3) - 16);
        v91 = v91 - 1;
        prefetch_t1(v93);
        a3->f0x4_32 = v92;
        v94 = (uint64_t)a3 + 8 + (uint64_t)v90 * 24;
        *(uint64_u *)v94 = v93;
        *(ptr_u *)(v94 + 8) = a2;
        *(uint32_u *)(v94 + 16) = 0;
        *(uint8_t *)(v94 + 20) = 0;
        v90 = v92;
    } while (v91 > 1);
    return 0;
}
