#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e92c0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_144976c90.h"
#include "americas/src/sub_story/game/network/network_144976ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1410e92c0(struct s_1410e92c0_0 *a1, struct s_1410e92c0_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v5, *v8, *v19, *v25, *v28, *v59, *v60, *v62, *v63, *v64, *v68;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v16, v18, v20, v21, v22, v23, v24, v27, v29, v30, v31, v32,
        v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v65, v66, v70, v71;
    uint64_t v4, v9, v14, v15, v33, v36, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v67;
    uint8_t v17;
    uint128_t v26, v69;
    uint64_t local_80;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    sub_144976c90(a2, a3);
    v1 = (void *)a1 + ((uint64_t)a3 << 4);
    v2 = v1 + 4;
    v3 = *(uint32_u *)v2;
    if (v3 != *(uint32_u *)v1) {
        v4 = v3;
        v5 = *(ptr_u *)(v1 + 8);
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = *(uint32_u *)v2;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v5, *(uint64_u *)(v1 + 8), (uint64_t)v7 << 3);
        }
        v8 = v1 + 8;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)v8 = v5;
        *(uint32_u *)v1 = v6;
        v4 = *(uint32_u *)v2;
    }
    *(uint32_u *)v2 = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    sub_140019da0(a2->f0x6b0_32, &local_6c);
    v10 = local_6c;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        return;
    }
    if (v10 != 0x2092e6c5) {
        v11 = v10;
    } else {
        v12 = atomic_add32((uint64_t)&a1->f0x60_32, 1);
        v13 = v12 + 1;
        v14 = ((uint64_t)v13 ^ 0x651e95c4f102a676) * 0x9ddfea08eb382d69;
        v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
        v16 = ((uint32_t)(v15 >> 47) ^ (uint32_t)v15) * 0xeb382d69;
        sub_144976ca0(a2, v16);
        v11 = v16;
    }
    local_80 = (uint64_t)a2;
    v17 = (uint8_t)v11 & 0x7f;
    local_70 = v11 >> 7;
    local_74 = ((uint64_t)v11 & 0xffffffffffffff00) | v17;
    for (;;) {
        v18 = a1->f0x50_32;
        v19 = (void *)a1->f0x58_64;
        if (v18 == 0) {
            v20 = 0;
            v21 = 0;
        } else {
            v22 = v18 - 1;
            v23 = local_70;
            for (;;) {
                v24 = v23 & v22;
                v25 = v19 + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = v25 + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(v28 + (v30 << 4)) != v11) goto continue_1410e945d;
                        v32 = v30 | (v24 << 4);
                        v31 = v18 << 4;
                        if (v32 != v31) {
                            v33 = local_80;
                            v34 = v32;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))), 1)) {
                                    v35 = v34;
                                    v36 = v35 >> 4;
                                    v37 = v35 & 0xf;
                                    *(uint64_u *)(v19 + v36 * 272 + (v37 << 4) + 24) = v33;
                                    return;
                                }
                                v38 = v34 + 1;
                                v34 = v38;
                            } while (v31 != v34);
                            v35 = v31;
                        } else {
                            v35 = v31;
                            v33 = local_80;
                        }
                        v36 = v35 >> 4;
                        v37 = v35 & 0xf;
                        *(uint64_u *)(v19 + v36 * 272 + (v37 << 4) + 24) = v33;
                        return;
                    continue_1410e945d:
                        v39 = (v29 - 1) & v29;
                        v29 = v39;
                    } while (v29 != 0);
                }
                v40 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v40 != 0) break;
                v23 = v24 + 1;
            }
            v41 = a1->f0x54_32;
            if (v41 != v18 * 1392 / 100) {
                v42 = ctz32(v40);
                *(uint8_t *)(v25 + v42) = local_74;
                a1->f0x54_32 = a1->f0x54_32 + 1;
                v19 = (void *)a1->f0x58_64;
                v44 = a1->f0x50_32 << 4;
                v43 = (v24 << 4) | v42;
                if (__builtin_expect(!!(v43 != v44), 0)) {
                    v33 = local_80;
                    v45 = v43;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) break;
                        v46 = v45 + 1;
                        if (v44 == v46) {
                            v45 = v44;
                            break;
                        }
                        v45 = v46;
                    }
                } else {
                    v45 = v43;
                    v33 = local_80;
                }
                v47 = v45 & 0xf;
                v36 = v45 >> 4;
                *(uint32_u *)(v19 + v36 * 272 + (v47 << 4) + 16) = v11;
                v37 = v47;
                break;
            }
            v20 = v41;
            v21 = v18;
        }
        v48 = v20 << 1;
        v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
        v50 = (v49 >> 1) | v49;
        v51 = (v50 >> 2) | v50;
        v52 = (v51 >> 4) | v51;
        v53 = (v52 >> 8) | v52;
        v54 = ((v53 >> 16) | v53) + 1;
        v55 = (v54 >> 4) * 272;
        v56 = sub_144d9c140(16, v55);
        a1->f0x58_64 = v56;
        a1->f0x50_32 = (uint32_t)(v54 >> 4);
        v57 = 0;
        do {
            *(uint64_u *)(v56 + v57) = 0x8080808080808080;
            *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
            v57 = v57 + 272;
        } while (v55 != v57);
        if (v21 != 0) {
            v58 = (uint64_t)v21 * 272 + (uint64_t)v19;
            v59 = v19;
            do {
                v60 = v59 + 16;
                v61 = 0;
                do {
                    v62 = v59 + v61;
                    if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b28;
                    v63 = (void *)a1->f0x58_64;
                    v64 = v60 + (v61 << 4);
                    v65 = *(uint32_u *)v64;
                    v66 = a1->f0x50_32 - 1;
                    v67 = (v65 >> 7) & v66;
                    for (;;) {
                        v68 = v63 + v67 * 272;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                        if (v70 != 0) break;
                        v67 = ((uint32_t)v67 + 1) & v66;
                    }
                    v71 = ctz32(v70);
                    *(uint8_t *)(v68 + v71) = (uint8_t)v65 & 0x7f;
                    *(uint128_u *)(v68 + (v71 << 4) + 16) = *(uint128_u *)v64;
                    *(uint8_t *)v62 = 128;
                continue_b28:
                    v61 = v61 + 1;
                } while (v61 != 16);
                v59 = v59 + 272;
            } while ((uint64_t)v59 != v58);
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
    }
    *(uint64_u *)(v19 + v36 * 272 + (v37 << 4) + 24) = v33;
    return;
}
