#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141debc10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141cece40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141debc10(struct s_141debc10_0 *a1, struct s_141debc10_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v6, v30, v38, v40, v41, v42, v67;
    struct s_141debc10_1 *v2;
    uint32_t v3, v11, v18;
    void *v4, *v10, *v17, *v25, *v26, *v27, *v28, *v29, *v33, *v35, *v36, *v37, *v39, *v44, *v53, *v61;
    uint64_t v5, v8, v9, v13, v14, v16, v20, v22, v23, v24, v31, v32, v34, v43, v47, v48, v49, v51, v52,
        v62, v63;
    struct s_141debc10_32 *v7, *v12, *v15, *v21, *v68;
    struct s_141debc10_33 *v19;
    v256_t v45, v46, v50, v54, v55, v56, v57, v58, v60;
    uint128_t v59;
    int32_t v64, v66;
    bool v65;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = a2->f0x10_16;
    local_d0 = (uint64_t)a2;
    if (v1 != 0) {
        local_c8 = (uint64_t)a1;
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = (struct s_141debc10_32 *)a1->f0x8_64;
            v8 = v5 * 3;
            v9 = v5 * 24;
            v10 = v4 + v9;
            v11 = *(uint32_u *)v10;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v12 = v7;
                v13 = 0;
                while (v12->f0x0_32 != v11) {
                    v13 = v13 + 1;
                    if (v6 == v13) goto L_b15;
                    v12 = (void *)v12 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v14 = v6;
                v15 = v7;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v11 ? v16 : ~v16 + v14;
                    v15 = (struct s_141debc10_32 *)(v18 < v11 ? (uint64_t)v17 + 24 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v7 + (uint64_t)v6 * 24 || v15->f0x0_32 != v11) goto L_b15;
                v13 = ((uint64_t)v15 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v13 != -1) {
                v19 = (void *)v7 + (uint64_t)(uint32_t)v13 * 24 + 8;
                goto L_b34;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v20 = v6;
                v21 = v7;
            } else {
                v22 = (uint64_t)v6 << 3;
                local_c0 = (uint64_t)v4;
                local_e0 = v8;
                v21 = (struct s_141debc10_32 *)sub_144d9c140(8, (v22 + 128) * 3);
                if (v6 != 0) {
                    v23 = v22 + ((uint64_t)v6 << 4);
                    v24 = 0;
                    do {
                        v25 = (void *)v21 + v24;
                        if (v25 != NULL) {
                            v26 = (void *)v7 + v24;
                            *(uint32_u *)v25 = *(uint32_u *)v26;
                            v27 = v26 + 8;
                            *(uint64_u *)(v25 + 8) = *(uint64_u *)v27;
                            v28 = v26 + 16;
                            *(uint32_u *)(v25 + 16) = *(uint32_u *)v28;
                            *(uint64_u *)v27 = 0;
                            *(uint32_u *)v28 = 0;
                        }
                        v24 = v24 + 24;
                    } while (v23 != v24);
                }
                local_d8 = (uint64_t)v2;
                v29 = (void *)v21 + (uint64_t)v6 * 24;
                if (v21 != NULL) {
                    *(uint32_u *)v29 = 0;
                    *(uint64_u *)(v29 + 8) = 0;
                    *(uint32_u *)(v29 + 16) = 0;
                }
                *(uint32_u *)(v29 + 24) = 0;
                *(uint64_u *)(v29 + 32) = 0;
                *(uint32_u *)(v29 + 40) = 0;
                *(uint32_u *)(v29 + 48) = 0;
                *(uint64_u *)(v29 + 56) = 0;
                *(uint32_u *)(v29 + 64) = 0;
                *(uint32_u *)(v29 + 72) = 0;
                *(uint64_u *)(v29 + 80) = 0;
                *(uint32_u *)(v29 + 88) = 0;
                *(uint32_u *)(v29 + 96) = 0;
                *(uint64_u *)(v29 + 104) = 0;
                *(uint32_u *)(v29 + 112) = 0;
                *(uint32_u *)(v29 + 120) = 0;
                *(uint64_u *)(v29 + 128) = 0;
                *(uint32_u *)(v29 + 136) = 0;
                *(uint32_u *)(v29 + 144) = 0;
                *(uint64_u *)(v29 + 152) = 0;
                *(uint32_u *)(v29 + 160) = 0;
                *(uint32_u *)(v29 + 168) = 0;
                *(uint64_u *)(v29 + 176) = 0;
                *(uint32_u *)(v29 + 184) = 0;
                *(uint32_u *)(v29 + 192) = 0;
                *(uint64_u *)(v29 + 200) = 0;
                *(uint32_u *)(v29 + 208) = 0;
                *(uint32_u *)(v29 + 216) = 0;
                *(uint64_u *)(v29 + 224) = 0;
                *(uint32_u *)(v29 + 232) = 0;
                *(uint32_u *)(v29 + 240) = 0;
                *(uint64_u *)(v29 + 248) = 0;
                *(uint32_u *)(v29 + 256) = 0;
                *(uint32_u *)(v29 + 264) = 0;
                *(uint64_u *)(v29 + 272) = 0;
                *(uint32_u *)(v29 + 280) = 0;
                *(uint32_u *)(v29 + 288) = 0;
                *(uint64_u *)(v29 + 296) = 0;
                *(uint32_u *)(v29 + 304) = 0;
                *(uint32_u *)(v29 + 312) = 0;
                *(uint64_u *)(v29 + 320) = 0;
                *(uint32_u *)(v29 + 328) = 0;
                *(uint32_u *)(v29 + 336) = 0;
                *(uint64_u *)(v29 + 344) = 0;
                *(uint32_u *)(v29 + 352) = 0;
                *(uint32_u *)(v29 + 360) = 0;
                *(uint64_u *)(v29 + 368) = 0;
                *(uint32_u *)(v29 + 376) = 0;
                v30 = a1->f0x12_16;
                if (v30 != 0) {
                    v31 = (uint64_t)((uint32_t)v30 << 3) * 3;
                    v32 = 0;
                    do {
                        v33 = (void *)v7 + v32;
                        if (*(uint16_u *)(v33 + 18) == 0) goto continue_b28;
                        v34 = *(uint64_u *)(v33 + 8);
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                    continue_b28:
                        v32 = v32 + 24;
                    } while (v31 != v32);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v21;
                v20 = a1->f0x10_16;
            }
            a1->f0x10_16 = v20 + 1;
            v35 = (void *)v21 + (uint64_t)(uint16_t)v20 * 24;
            *(uint32_u *)v35 = *(uint32_u *)v10;
            v4 = (void *)v2->f0x8_64;
            v19 = v35 + 8;
        L_b34:
            v36 = v4 + v9;
            v37 = v36 + 8;
            if (v19 == v37) goto continue_b50;
            v38 = v19->f0x8_16;
            v39 = v36 + 16;
            v40 = *(uint16_u *)v39;
            if (v38 == v40 || v19->f0xa_16 == 0) {
                v41 = v38;
                v42 = v40;
            } else {
                v43 = v19->f0x0_64;
                if (v43 == 0) {
                    v41 = v38;
                    v42 = v40;
                } else {
                    sub_144d9c130(v43);
                    v41 = v19->f0x8_16;
                    v42 = *(uint16_u *)v39;
                }
            }
            if (v41 != v42) {
                v19->f0x8_16 = v42;
                v19->f0xa_16 = v42;
                if (v42 == 0) {
                    v19->f0x0_64 = 0;
                    goto continue_b50;
                }
                local_e0 = (uint64_t)v37;
                local_d8 = (uint64_t)v2;
                v44 = (void *)sub_144d9c140(4, (uint32_t)v42 << 2);
                v45 = concat256_128(__clobbered_ymm9h, xmm9);
                v46 = v_eq32x8(v45, v45);
                v47 = (uint64_t)v42 + 0x3fffffffffffffff;
                v48 = v47 & 0x3fffffffffffffff;
                v49 = v48 - ((uint32_t)v47 & 7) + 8;
                v50 = or256(v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v51 = 0;
                v52 = 0;
                do {
                    v53 = v44 + v51;
                    v51 = v51 + 32;
                    v54 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
                    v55 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v53 + 24), (uint128_t)((uint64_t)v53 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v53 + 16), (uint128_t)((uint64_t)v53 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v53 + 8), (uint128_t)((uint64_t)v53 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)((uint64_t)v53 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v56 = xor256(v46, v_shuffle64x4(v55, v55, 0, 2, 1, 3));
                    v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v54, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v50)));
                    v58 = xor256(v46, v_shuffle64x4(v57, v57, 0, 2, 1, 3));
                    v59 = (((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56)));
                    v60 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v59, v59, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v44,   v52,   trunc128_256(v60),   0,   extract128_256(v60, 128),   0);
                    v52 = v52 + 8;
                } while (v49 != v52);
                v19->f0x0_64 = (uint64_t)v44;
                v42 = v19->f0x8_16;
                xmm9 = trunc128_256(v46);
            } else {
                v44 = (void *)v19->f0x0_64;
            }
            if (v42 == 0) goto continue_b50;
            v61 = *(ptr_u *)v37;
            v62 = (uint32_t)v42 << 2;
            v63 = 0;
            do {
                *(uint32_u *)(v44 + v63) = *(uint32_u *)(v61 + v63);
                v63 = v63 + 4;
            } while (v62 != v63);
        continue_b50:
            v64 = v3 + 1;
            v65 = v64 >= v2->f0x10_16;
            v66 = v65 ? 0 : v64;
            v2 = v65 ? NULL : v2;
            v3 = v66;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v67 = a1->f0x10_16;
        if (v67 != 0) {
            v68 = (struct s_141debc10_32 *)a1->f0x8_64;
            sub_141cece40(v68, (void *)v68 + (uint64_t)v67 * 24, v67);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
