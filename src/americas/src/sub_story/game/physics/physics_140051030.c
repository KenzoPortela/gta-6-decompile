#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1403443b0.h"
#include "americas/src/sub_story/game/audio/audio_14156d270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_140051030(struct s_140051030_0 *a1, struct s_140051030_1 *a2, struct s_140051030_2 *a3)
{
    uint128_t xmm7;
    uint32_t v1, v3, v15, v25, v28, v30, v32, v34, v35, v57, v61, v63, v64, v66, v69, v70, v79, v82, v84,
        v90, v92, v93, v96, v98;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v20, v21, v23, v24, v29, v31, v33, v36,
        v38, v43, v51, v52, v53, v54, v55, v56, v58, v62, v65, v67, v68, v71, v72, v74, v77, v78, v83,
        v85, v86, v88, v89, v91, v97, v99;
    uint8_t v10, v11, v14, v50, v75;
    struct s_140051030_32 *v19;
    uint128_t v22, v26, v27, v41, v47, v49;
    v256_t v37, v39, v40, v42, v45, v46, v48, v59, v60;
    void *v44, *v73, *v76, *v81, *v87, *v95, *v100;
    bool v80;
    uint16_t v94;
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
            v12 = (v9 & 0xffffffffffffff00) | v11;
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
    v25 = (uint32_t)(v24 >> 33) ^ (uint32_t)v24;
    v16 = __clobbered_r8;
    v12 = __clobbered_r11;
    v26 = u128(0x8000000000000000, 0x8000000000000000);
    v27 = u128(0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v28 = a1->f0xe0_32;
        v29 = a1->f0xe8_64;
        if (v28 != 0) {
            v30 = v28 - 1;
            v17 = v30 & v25;
            v31 = v29 + (v17 << 4);
            v7 = *(uint64_u *)v31;
            if (v7 != v21) {
                while (v7 != 0) {
                    v17 = (uint32_t)((v31 - v29 + 16) >> 4) & v30;
                    v31 = v29 + (v17 << 4);
                    v7 = *(uint64_u *)v31;
                    if (v7 == v21) {
                        v16 = v30;
                        goto L_b91;
                    }
                }
                if (a1->f0xe4_32 != v28 * 75 / 100) break;
                v32 = v28;
                goto L_b19;
            }
        L_b91:
            if (v28 != (uint32_t)v17) {
                for (;;) {
                    if (*(uint64_u *)(v29 + ((uint64_t)(uint32_t)v17 << 4)) != 0) break;
                    v33 = (uint32_t)(v17 + 1);
                    if (v30 == (uint32_t)v17) {
                        v17 = v33;
                        break;
                    }
                    v17 = v33;
                }
            }
            v19 = *(ptr_u *)local_90;
            goto L_b47;
        }
        v32 = 0;
    L_b19:
        v34 = v28 << 1;
        *(v256_u *)&local_90[8] = concat256_128(v27, v26);
        v35 = v34 < 33 ? 32 : v34;
        v36 = sub_144d9c140(8, (uint64_t)v35 << 4);
        v37 = *(v256_u *)&local_90[8];
        a1->f0xe8_64 = v36;
        a1->f0xe0_32 = v35;
        v38 = ((uint64_t)v35 + 3) & 0xfffffffffffffffc;
        v39 = zext256_64((uint64_t)v35 - 1);
        v40 = v_shuffle64x4(v39, v39, 0, 0, 0, 0);
        v41 = trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000);
        v42 = xor256(v40, v37);
        v43 = 0;
        v44 = (void *)(v36 + 48);
        do {
            v45 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v41) & 1) != 0) {
                *(uint64_u *)(v44 - 48) = 0;
            }
            v46 = or256(v45, v256(0x3, 0x2, 0x1, 0x0));
            v47 = v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v41);
            if (((uint8_t)((v_shuffle32x4(v47, v47, 2, 2, 2, 2) ^ v22) >> 32) & 1) != 0) {
                *(uint64_u *)(v44 - 32) = 0;
            }
            v48 = v_sgt64x4(xor256(v46, v37), v42);
            v49 = extract64_256(v48, 128);
            if (((uint8_t)((v_shuffle64x2(v49, v49, 0, 0) ^ v22) >> 64) & 1) != 0) {
                *(uint64_u *)(v44 - 16) = 0;
            }
            v50 = (uint8_t)((v_shuffle32x4(extract128_256(v48, 128), extract128_256(v48, 128), 2, 2, 2, 2) ^ v22) >> 96);
            if ((v50 & 1) != 0) {
                *(uint64_u *)v44 = 0;
            }
            v43 = v43 + 4;
            v44 = v44 + 64;
        } while (v38 != v43);
        if (v32 != 0) {
            v51 = ((uint64_t)v32 << 4) + v29;
            v52 = v29;
            v16 = v50;
            v12 = __clobbered_r11;
            for (;;) {
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    v54 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                    v55 = a1->f0xe8_64;
                    v56 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                    v57 = a1->f0xe0_32 - 1;
                    v58 = ((uint32_t)(v56 >> 33) ^ (uint32_t)v56) & v57;
                    v12 = v58 << 4;
                    v16 = v55 + v12;
                    if (*(uint64_u *)v16 != 0) {
                        v12 = v55 + 16;
                        do {
                            v58 = (uint32_t)(((v58 << 4) + v12 - v55) >> 4) & v57;
                            v16 = v55 + (v58 << 4);
                        } while (*(uint64_u *)v16 != 0);
                    }
                    *(uint64_u *)v16 = v53;
                    *(uint64_u *)(v16 + 8) = *(uint64_u *)(v52 + 8);
                    *(uint64_u *)v52 = 0;
                }
                v59 = *(v256_u *)&local_90[8];
                v52 = v52 + 16;
                if (v52 == v51) {
                    v26 = trunc128_256(v59);
                    v27 = extract128_256(v59, 128);
                    break;
                }
            }
        } else {
            v16 = v50;
            v12 = __clobbered_r11;
            v26 = trunc128_256(v37);
            v27 = extract128_256(v37, 128);
        }
        if (v29 != 0) {
            sub_144d9c130(v29);
            v60 = *(v256_u *)&local_90[8];
            v16 = __clobbered_r8;
            v12 = __clobbered_r11;
            v26 = trunc128_256(v60);
            v27 = extract128_256(v60, 128);
        }
    }
    *(uint64_u *)v31 = v21;
    a1->f0xe4_32 = a1->f0xe4_32 + 1;
    v17 = a1->f0xe8_64;
    v61 = a1->f0xe0_32;
    v62 = v31 - v17;
    v63 = v62 >> 4;
    if (v61 == (uint32_t)(v62 >> 4)) {
        v16 = v30;
    } else {
        for (;;) {
            v16 = (uint64_t)v63 << 4;
            if (*(uint64_u *)(v17 + v16) != 0) break;
            v64 = v63 + 1;
            if (v61 == v64) {
                v63 = v61;
                break;
            }
            v63 = v64;
        }
    }
    v19 = *(ptr_u *)local_90;
    *(ptr_u *)(v17 + ((uint64_t)v63 << 4) + 8) = v19;
L_b47:
    if (v19->f0x8_64 != 0) {
        VCALL(v19, 1)(v19, v17, v16, v7);
        v12 = __clobbered_r11;
    }
    v65 = a2->f0x10_64;
    v66 = a1->f0xf0_32;
    v67 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
    v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
    v69 = (uint32_t)(v68 >> 33) ^ (uint32_t)v68;
    if (v66 != 0 && v65 != 0) {
        v70 = v66 - 1;
        v71 = a1->f0xf8_64;
        v72 = v70 & v69;
        v73 = (void *)(v71 + (v72 << 4));
        v74 = *(uint64_u *)v73;
        v75 = v74 != 0;
        if (v74 != 0 && v74 != v65) {
            v76 = (void *)(v71 + 16);
            do {
                v72 = (uint32_t)(((v72 << 4) + (uint64_t)v76 - v71) >> 4) & v70;
                v77 = v72 << 4;
                v73 = (void *)(v71 + v77);
                v78 = *(uint64_u *)v73;
                v75 = v78 != 0;
            } while (v78 != 0 && v78 != v65);
        }
        if (v75 != 0) {
            v79 = ((uint64_t)v73 - v71) >> 4;
            for (;;) {
                v80 = v66 == v79;
                if (v80) break;
                v81 = (void *)(v71 + ((uint64_t)v79 << 4));
                if (*(uint64_u *)v81 == 0) goto continue_1400516a7;
                if (v80) break;
                *(uint32_u *)(v81 + 8) = *(uint32_u *)&g_14abbef44;
                goto L_b71;
            continue_1400516a7:
                v79 = v79 + 1;
            }
        }
    }
    v82 = *(uint32_u *)&g_14abbef44;
    v83 = v66;
    for (;;) {
        if ((uint32_t)v83 == 0) goto continue_b65;
        v84 = v83 - 1;
        v85 = a1->f0xf8_64;
        v86 = v84 & v69;
        v87 = (void *)(v85 + (v86 << 4));
        v88 = *(uint64_u *)v87;
        if (v88 != v65) {
            while (v88 != 0) {
                v86 = (uint32_t)(((uint64_t)v87 - v85 + 16) >> 4) & v84;
                v87 = (void *)(v85 + (v86 << 4));
                v88 = *(uint64_u *)v87;
                if (v88 == v65) goto L_b87;
            }
            if (a1->f0xf4_32 != (uint32_t)v83 * 75 / 100) break;
            goto continue_b65;
        }
    L_b87:
        if ((uint32_t)v83 == (uint32_t)v86) goto L_b71;
        for (;;) {
            if (*(uint64_u *)(v85 + ((uint64_t)(uint32_t)v86 << 4)) != 0) goto L_b71;
            if (v84 == (uint32_t)v86) goto L_b71;
            v86 = (uint32_t)(v86 + 1);
        }
    continue_b65:
        sub_1403443b0((void *)a1 + 240, (uint32_t)v83 << 1);
        v83 = a1->f0xf0_32;
    }
    *(uint64_u *)v87 = v65;
    a1->f0xf4_32 = a1->f0xf4_32 + 1;
    v89 = a1->f0xf8_64;
    v90 = a1->f0xf0_32;
    v91 = (uint64_t)v87 - v89;
    v92 = v91 >> 4;
    if (v90 != (uint32_t)(v91 >> 4)) {
        for (;;) {
            if (*(uint64_u *)(v89 + ((uint64_t)v92 << 4)) != 0) break;
            v93 = v92 + 1;
            if (v90 == v93) {
                v92 = v90;
                break;
            }
            v92 = v93;
        }
    }
    *(uint32_u *)(v89 + ((uint64_t)v92 << 4) + 8) = v82;
L_b71:
    v94 = a2->f0x20_16;
    if (v94 == 0) {
        return 0;
    }
    v95 = (void *)a3 + 8;
    v96 = a3->f0x4_32;
    v97 = (uint64_t)v94 + 1;
    do {
        v98 = v96 + 1;
        v99 = *(uint64_u *)(a2->f0x18_64 + (v97 << 3) - 16);
        v97 = v97 - 1;
        prefetch_t1(v99);
        a3->f0x4_32 = v98;
        v100 = v95 + (uint64_t)v96 * 24;
        *(uint64_u *)v100 = v99;
        *(ptr_u *)(v100 + 8) = a2;
        *(uint32_u *)(v100 + 16) = 0;
        *(uint8_t *)(v100 + 20) = 0;
        v96 = v98;
    } while (v97 > 1);
    return 0;
}
