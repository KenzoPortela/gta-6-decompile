#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419596e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e70390.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_1419596e0(struct s_1419596e0_0 *a1, uint32_t a2)
{
    uint128_t xmm7;
    struct s_1419596e0_33 *v1, *v3, *v8;
    struct s_1419596e0_34 *v2;
    uint32_t v4, v10, v14, v16, v20, v23, v27, v28, v29, v30, v31, v33, v35, v36, v39, v40, v41, v42,
        v43, v65, v67, v68, v69, v75, v76, v77, v78;
    uint128_t v5, v49, v55;
    uint64_t v6, v7, v9, v15, v17, v18, v21, v22, v25, v32, v37, v45, v50, v53, v54, v57, v59, v60, v70,
        v71;
    struct s_1419596e0_36 *v11;
    struct s_1419596e0_35 *v12, *v13;
    void *v19, *v24, *v26, *v38, *v63, *v72, *v73;
    struct s_1419596e0_37 *v34, *v44, *v64, *v66, *v74;
    v256_t v46, v47, v48, v51, v52, v56, v58, v61, v62;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;

    a1->f0x18_32 = a2;
    v1 = *(ptr_u *)(sub_144f61f30(a2) + 624);
    a1->f0x10_64 = (uint64_t)v1;
    v2 = (struct s_1419596e0_34 *)sub_140c275f0(v1, 0x9e66c5f3739d29d4);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1419596e0_33 *)a1->f0x10_64;
    v4 = v3->f0x144_32;
    if (v4 == 0) {
        return;
    }
    v5 = v_eq32x4(xmm7, xmm7);
    v6 = v4;
    v7 = 0;
    do {
        if (v7 == (uint32_t)v6 - 1) {
            v8 = v3;
        } else {
            v9 = VCALL(v3, 1)(v3);
            v8 = *(ptr_u *)(v3->f0x148_64 + (uint64_t)*(uint16_u *)(v9 + (v7 << 1)) * 24 + 24);
        }
        v10 = v8->f0xdc_32;
        if (v10 == 0) goto continue_b6;
        v11 = (struct s_1419596e0_36 *)v2->f0x50_64;
        if ((void *)v11 == v8) {
            v12 = (struct s_1419596e0_35 *)v8->f0x148_64;
        } else {
            v13 = (struct s_1419596e0_35 *)v8->f0x148_64;
            v14 = v8->f0x144_32;
            v15 = (uint64_t)v13 + 24;
            if (v14 >= 2) {
                v16 = v11->f0x10_32;
                v17 = (uint64_t)v14 - 1;
                do {
                    v18 = v17 >> 1;
                    v19 = (void *)(v15 + ((v18 + (v17 & 0xfffffffffffffffe)) << 3));
                    v20 = *(uint32_u *)(v19 + 8);
                    v17 = v20 >= v16 ? v18 : ~v18 + v17;
                    v15 = v20 < v16 ? (uint64_t)v19 + 24 : v15;
                } while ((int64_t)v17 > 0);
            }
            v21 = mulhi_s64(v15 - (uint64_t)v13, 0x2aaaaaaaaaaaaaab);
            v12 = (void *)v13 + (uint64_t)(uint8_t)(((uint32_t)v21 >> 2) + (uint32_t)(v21 >> 63)) * 24;
        }
        v22 = (uint64_t)v8->f0xcc_32 * 20 + v8->f0xa0_64 + (uint64_t)v8->f0xd0_32 * 20 + (uint64_t)v8->f0xd4_32 * 20 + (uint64_t)v8->f0xd8_32 * 20;
        v23 = v2->f0x1c_32 + v12->f0x10_32;
        v24 = (void *)v8->f0xf0_64;
        local_b8 = v23;
        v25 = 0;
        do {
            v26 = (void *)(v22 + v25 * 20);
            if (*(uint32_u *)(v26 + 4) != v23) goto continue_b15;
            v27 = *(uint32_u *)(v24 + *(uint32_u *)(v26 + 12) + 4);
            v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = v27;
            v32 = *(uint32_u *)(v26 + 16);
            for (;;) {
                v33 = a1->f0x0_32;
                v34 = (struct s_1419596e0_37 *)a1->f0x8_64;
                if (v33 == 0) {
                    v35 = 0;
                } else {
                    v36 = v33 - 1;
                    v37 = v30 & v36;
                    v38 = (void *)v34 + v37 * 24;
                    v39 = *(uint32_u *)v38;
                    if (v39 != v31) {
                        v40 = v39;
                        while (v40 != 0) {
                            v37 = ((uint32_t)(((uint64_t)v38 - (uint64_t)v34 + 24) >> 3) * 0xaaaaaaab) & v36;
                            v38 = (void *)v34 + v37 * 24;
                            v41 = *(uint32_u *)v38;
                            if (v41 == v31) goto L_b54;
                            v40 = v41;
                        }
                        if (a1->f0x4_32 != v33 * 75 / 100) break;
                        v35 = v33;
                        goto L_b27;
                    }
                L_b54:
                    if (v33 == (uint32_t)v37) goto continue_b15;
                    for (;;) {
                        if (*(uint32_u *)((void *)v34 + (uint64_t)(uint32_t)v37 * 24) != 0) goto continue_b15;
                        if (v36 == (uint32_t)v37) goto continue_b15;
                        v37 = (uint32_t)(v37 + 1);
                    }
                }
            L_b27:
                v42 = v33 << 1;
                local_bc = v32;
                local_b4 = v31;
                v43 = v42 < 33 ? 32 : v42;
                v44 = (struct s_1419596e0_37 *)sub_144d9c140(8, ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4));
                v32 = (uint32_t)v32;
                a1->f0x8_64 = (uint64_t)v44;
                a1->f0x0_32 = v43;
                v45 = ((uint64_t)v43 + 7) & 0xfffffffffffffff8;
                v46 = zext256_64((uint64_t)v43 - 1);
                v47 = v_shuffle64x4(v46, v46, 0, 0, 0, 0);
                v48 = xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v49 = trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000);
                v50 = 0;
                do {
                    v51 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
                    v52 = or256(v51, *(v256_u *)&g_145f43780);
                    v53 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v49));
                    v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v5);
                    if (((uint8_t)v54 & 1) != 0) {
                        v44->f0x0_32 = 0;
                    }
                    if (((uint8_t)(v54 >> 16) & 1) != 0) {
                        v44->f0x18_32 = 0;
                    }
                    v55 = v_truncsats32to16x8(zext256_128(v49));
                    v56 = concat256_128(v55, v_truncsats32to16x8(v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
                    v57 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ v5);
                    if (((uint8_t)v57 & 1) != 0) {
                        v44->f0x30_32 = 0;
                    }
                    if (((uint8_t)(v57 >> 16) & 1) != 0) {
                        v44->f0x48_32 = 0;
                    }
                    v58 = or256(v51, *(v256_u *)&g_145f437a0);
                    v59 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000), v49));
                    v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v5);
                    if (((uint8_t)(v60 >> 32) & 1) != 0) {
                        v44->f0x60_32 = 0;
                    }
                    if (((uint8_t)(v60 >> 48) & 1) != 0) {
                        v44->f0x78_32 = 0;
                    }
                    v61 = v_sgt64x4(xor256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48);
                    v62 = concat256_128(v_truncsats32to16x8(v61), v55);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
                        v44->f0x90_32 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
                        v44->f0xa8_32 = 0;
                    }
                    v50 = v50 + 8;
                    v44 = (void *)v44 + 192;
                } while (v45 != v50);
                if (v35 != 0) {
                    v63 = (void *)v34 + (uint64_t)v35 * 24;
                    v64 = v34;
                    for (;;) {
                        v65 = v64->f0x0_32;
                        if (v65 != 0) {
                            v66 = (struct s_1419596e0_37 *)a1->f0x8_64;
                            v67 = ((v65 >> 16) ^ v65) * 0x85ebca6b;
                            v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
                            v69 = a1->f0x0_32 - 1;
                            v70 = ((v68 >> 16) ^ v68) & v69;
                            if (*(uint32_u *)((void *)v66 + v70 * 24) == 0) {
                                v71 = v70 * 3;
                            } else {
                                v72 = (void *)v66 + 24;
                                do {
                                    v70 = ((uint32_t)(((uint64_t)v72 + v70 * 24 - (uint64_t)v66) >> 3) * 0xaaaaaaab) & v69;
                                } while (*(uint32_u *)((void *)v66 + v70 * 24) != 0);
                                v71 = v70 * 3;
                            }
                            v73 = (void *)v66 + (v71 << 3);
                            *(uint32_u *)v73 = v65;
                            *(uint64_u *)(v73 + 8) = v64->f0x8_64;
                            *(uint64_u *)(v73 + 16) = v64->f0x10_64;
                            v64->f0x0_32 = 0;
                            *(uint128_u *)&v64->f0x8_64 = 0;
                        }
                        if ((void *)&v64->f0x18_32 == v63) break;
                        v64 = (void *)v64 + 24;
                    }
                }
                v31 = v31;
                if (v34 != NULL) {
                    sub_144d9c130(v34);
                }
            }
            *(uint32_u *)v38 = v31;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v74 = (struct s_1419596e0_37 *)a1->f0x8_64;
            v75 = a1->f0x0_32;
            v76 = (uint32_t)(((uint64_t)v38 - (uint64_t)v74) >> 3) * 0xaaaaaaab;
            if (v75 == v76) {
                v77 = v76;
            } else {
                v77 = v76;
                for (;;) {
                    if (*(uint32_u *)((void *)v74 + (uint64_t)v77 * 24) != 0) break;
                    v78 = v77 + 1;
                    if (v75 == v78) {
                        v77 = v75;
                        break;
                    }
                    v77 = v78;
                }
            }
            sub_144e70390((void *)v74 + (uint64_t)v77 * 24 + 8, v32, v8);
        continue_b15:
            v25 = v25 + 1;
        } while (v25 != v10);
    continue_b6:
        v6 = v3->f0x144_32;
        v7 = v7 + 1;
    } while (v7 < v6);
    return;
}
