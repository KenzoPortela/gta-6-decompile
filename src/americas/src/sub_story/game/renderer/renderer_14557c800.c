#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14557c800.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"

void sub_14557c800(struct s_14557c800_0 *a1)
{
    void *v1, *v11, *v17, *v20, *v25, *v51, *v53, *v55, *v56, *v57, *v61;
    struct s_14557c800_32 *v2;
    uint32_t v3, v5, v7, v10, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v41, v58, v59, v63, v64;
    uint64_t v4, v8, v29, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v54, v60, v65, v67;
    uint16_t v6;
    uint8_t v9;
    uint128_t v18, v62, v66;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[4];

    v1 = (void *)a1->f0x70_64;
    v2 = (struct s_14557c800_32 *)VCALL(v1, 21)(v1);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x5c_32 != 0) {
        return;
    }
    if (a1->f0x2c_32 == 0) {
        return;
    }
    v3 = a1->f0x3c_32;
    if (v3 == 0) {
        return;
    }
    local_80 = (uint64_t)v2;
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint16_u *)(a1->f0x40_64 + (v4 << 1));
        if (v6 == 0xffff || v4 >= v2->f0x1d4_32 || a1->f0x2c_32 <= v6) goto continue_b6;
        v7 = *(uint32_u *)(sub_144da1090(v2, (uint32_t)v4, local_6c) + 28);
        v8 = (uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6 + a1->f0x30_64;
        v9 = (uint8_t)v7 & 0x7f;
        local_84 = v7 >> 7;
        local_88 = ((uint64_t)v7 & 0xffffffffffffff00) | v9;
        local_90 = v8;
        for (;;) {
            v10 = a1->f0x58_32;
            v11 = (void *)a1->f0x60_64;
            if (v10 == 0) {
                v12 = 0;
                v13 = 0;
            } else {
                v14 = v10 - 1;
                v15 = local_84;
                for (;;) {
                    v16 = v15 & v14;
                    v17 = v11 + (uint64_t)v16 * 528;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + (v22 << 5)) != v7) goto continue_14557c935;
                            v23 = v10 << 4;
                            v24 = v22 | (v16 << 4);
                            if (v24 != v23) {
                                v25 = (void *)local_90;
                                v26 = v24;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) {
                                        v27 = v26;
                                        goto L_b36;
                                    }
                                    v28 = v26 + 1;
                                    v26 = v28;
                                } while (v23 != v26);
                                v27 = v23;
                            } else {
                                v27 = v23;
                                v25 = (void *)local_90;
                            }
                        L_b36:
                            v29 = v27 >> 4;
                            v30 = v27 & 0xf;
                            v2 = (struct s_14557c800_32 *)local_80;
                            goto break_b37;
                        continue_14557c935:
                            v31 = (v21 - 1) & v21;
                            v21 = v31;
                        } while (v21 != 0);
                    }
                    v32 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v32 != 0) break;
                    v15 = v16 + 1;
                }
                v33 = a1->f0x5c_32;
                if (v33 != v10 * 1392 / 100) {
                    v34 = ctz32(v32);
                    *(uint8_t *)(v17 + v34) = local_88;
                    a1->f0x5c_32 = a1->f0x5c_32 + 1;
                    v11 = (void *)a1->f0x60_64;
                    v35 = (v16 << 4) | v34;
                    v36 = a1->f0x58_32 << 4;
                    if (v35 == v36) {
                        v37 = v35;
                    } else {
                        v37 = v35;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v37 >> 4) * 528 + (v37 & 0xf)))) break;
                            v38 = v37 + 1;
                            if (v36 == v38) {
                                v37 = v36;
                                break;
                            }
                            v37 = v38;
                        }
                    }
                    v39 = v37 & 0xf;
                    v2 = (struct s_14557c800_32 *)local_80;
                    v29 = v37 >> 4;
                    v40 = (v39 << 5) + (v29 * 528 + (uint64_t)v11);
                    *(uint32_u *)(v40 + 16) = v7;
                    *(uint64_u *)(v40 + 36) = 0;
                    *(uint32_u *)(v40 + 44) = 0;
                    v25 = (void *)local_90;
                    v30 = v39;
                    break;
                }
                v12 = v33;
                v13 = v10;
            }
            v41 = v12 << 1;
            local_78 = (uint64_t)v11;
            v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
            v43 = (v42 >> 1) | v42;
            v44 = (v43 >> 2) | v43;
            v45 = (v44 >> 4) | v44;
            v46 = (v45 >> 8) | v45;
            v47 = ((v46 >> 16) | v46) + 1;
            v48 = (v47 >> 4) * 528;
            v49 = sub_144d9c140(16, v48);
            a1->f0x60_64 = v49;
            a1->f0x58_32 = (uint32_t)(v47 >> 4);
            v50 = 0;
            do {
                *(uint64_u *)(v49 + v50) = 0x8080808080808080;
                *(uint64_u *)((void *)(v49 + v50) + 8) = 0x8080808080808080;
                v50 = v50 + 528;
            } while (v48 != v50);
            if (v13 != 0) {
                v51 = (void *)local_78;
                v52 = (uint64_t)v13 * 528 + (uint64_t)v51;
                do {
                    v53 = v51 + 16;
                    v54 = 0;
                    do {
                        v55 = v51 + v54;
                        if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b26;
                        v56 = (void *)a1->f0x60_64;
                        v57 = v53 + (v54 << 5);
                        v58 = *(uint32_u *)v57;
                        v59 = a1->f0x58_32 - 1;
                        v60 = (v58 >> 7) & v59;
                        for (;;) {
                            v61 = v56 + v60 * 528;
                            v62 = *(uint128_t *)v61;
                            v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                            if (v63 != 0) break;
                            v60 = ((uint32_t)v60 + 1) & v59;
                        }
                        v64 = ctz32(v63);
                        *(uint8_t *)(v61 + v64) = (uint8_t)v58 & 0x7f;
                        *(v256_u *)(v61 + (v64 << 5) + 16) = *(v256_u *)v57;
                        *(uint8_t *)v55 = 128;
                    continue_b26:
                        v54 = v54 + 1;
                    } while (v54 != 16);
                    v51 = v51 + 528;
                } while ((uint64_t)v51 != v52);
            }
            v65 = local_78;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
        }
    break_b37:
        v66 = *(uint128_u *)v25;
        v67 = (v30 << 5) + (v29 * 528 + (uint64_t)v11);
        *(uint128_u *)(v67 + 32) = *(uint128_u *)(v25 + 12);
        *(uint128_u *)(v67 + 20) = v66;
        v5 = a1->f0x3c_32;
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
