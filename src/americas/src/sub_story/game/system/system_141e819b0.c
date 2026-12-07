#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e819b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_141cece40.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e819b0(struct s_141e819b0_0 *a1, struct s_141e819b0_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v6, v31, v39, v41, v42, v43, v68;
    struct s_141e819b0_1 *v2;
    uint32_t v3, v22;
    void *v4, *v10, *v17, *v26, *v27, *v28, *v29, *v30, *v34, *v36, *v37, *v38, *v40, *v45, *v54, *v62;
    uint64_t v5, v9, v13, v14, v16, v20, v23, v24, v25, v32, v33, v35, v44, v48, v49, v50, v52, v53, v63,
        v64;
    uint8_t v7;
    struct s_141e819b0_32 *v8, *v12, *v15, *v21, *v69;
    int32_t v11, v18, v65, v67;
    struct s_141e819b0_33 *v19;
    v256_t v46, v47, v51, v55, v56, v57, v58, v59, v61;
    uint128_t v60;
    bool v66;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];

    v1 = a2->f0x10_16;
    local_c8 = (uint64_t)a2;
    if (v1 != 0) {
        local_c0 = (uint64_t)a1;
        *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = a1->f0x0_8;
            v8 = (struct s_141e819b0_32 *)a1->f0x8_64;
            local_d8 = v5 * 3;
            v9 = v5 * 24;
            v10 = v4 + v9;
            v11 = *(uint32_u *)v10;
            local_d0 = (uint64_t)v4;
            if (v7 == 0) {
                if (v6 == 0) goto L_b15;
                v12 = v8;
                v13 = 0;
                while (v12->f0x0_32 != (uint32_t)v11) {
                    v13 = v13 + 1;
                    if (v6 == v13) goto L_b15;
                    v12 = (void *)v12 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v14 = v6;
                v15 = v8;
                do {
                    v16 = v14 >> 1;
                    v17 = (void *)v15 + ((v16 + (v14 & 0xfffffffffffffffe)) << 3);
                    v18 = *(uint32_u *)v17;
                    v14 = v18 >= v11 ? v16 : ~v16 + v14;
                    v15 = (struct s_141e819b0_32 *)(v18 < v11 ? (uint64_t)v17 + 24 : (uint64_t)v15);
                } while ((int64_t)v14 > 0);
                if ((uint64_t)v15 == (uint64_t)v8 + (uint64_t)v6 * 24 || v15->f0x0_32 != (uint32_t)v11) goto L_b15;
                v13 = ((uint64_t)v15 - (uint64_t)v8) / 24;
            }
            if ((uint32_t)v13 != -1) {
                v19 = (void *)v8 + (uint64_t)(uint32_t)v13 * 24 + 8;
                goto L_b34;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v20 = v6;
                v21 = v8;
                v22 = v11;
            } else {
                v23 = (uint64_t)v6 << 3;
                v21 = (struct s_141e819b0_32 *)sub_144d9c140(8, (v23 + 128) * 3);
                if (v6 != 0) {
                    v24 = v23 + ((uint64_t)v6 << 4);
                    v25 = 0;
                    do {
                        v26 = (void *)v21 + v25;
                        if (v26 != NULL) {
                            v27 = (void *)v8 + v25;
                            *(uint32_u *)v26 = *(uint32_u *)v27;
                            v28 = v27 + 8;
                            *(uint64_u *)(v26 + 8) = *(uint64_u *)v28;
                            v29 = v27 + 16;
                            *(uint32_u *)(v26 + 16) = *(uint32_u *)v29;
                            *(uint64_u *)v28 = 0;
                            *(uint32_u *)v29 = 0;
                        }
                        v25 = v25 + 24;
                    } while (v24 != v25);
                }
                v30 = (void *)v21 + (uint64_t)v6 * 24;
                if (v21 != NULL) {
                    *(uint64_u *)(v30 + 8) = 0;
                    *(uint32_u *)(v30 + 16) = 0;
                }
                *(uint64_u *)(v30 + 32) = 0;
                *(uint32_u *)(v30 + 40) = 0;
                *(uint64_u *)(v30 + 56) = 0;
                *(uint32_u *)(v30 + 64) = 0;
                *(uint64_u *)(v30 + 80) = 0;
                *(uint32_u *)(v30 + 88) = 0;
                *(uint64_u *)(v30 + 104) = 0;
                *(uint32_u *)(v30 + 112) = 0;
                *(uint64_u *)(v30 + 128) = 0;
                *(uint32_u *)(v30 + 136) = 0;
                *(uint64_u *)(v30 + 152) = 0;
                *(uint32_u *)(v30 + 160) = 0;
                *(uint64_u *)(v30 + 176) = 0;
                *(uint32_u *)(v30 + 184) = 0;
                *(uint64_u *)(v30 + 200) = 0;
                *(uint32_u *)(v30 + 208) = 0;
                *(uint64_u *)(v30 + 224) = 0;
                *(uint32_u *)(v30 + 232) = 0;
                *(uint64_u *)(v30 + 248) = 0;
                *(uint32_u *)(v30 + 256) = 0;
                *(uint64_u *)(v30 + 272) = 0;
                *(uint32_u *)(v30 + 280) = 0;
                *(uint64_u *)(v30 + 296) = 0;
                *(uint32_u *)(v30 + 304) = 0;
                *(uint64_u *)(v30 + 320) = 0;
                *(uint32_u *)(v30 + 328) = 0;
                *(uint64_u *)(v30 + 344) = 0;
                *(uint32_u *)(v30 + 352) = 0;
                *(uint64_u *)(v30 + 368) = 0;
                *(uint32_u *)(v30 + 376) = 0;
                v31 = a1->f0x12_16;
                if (v31 != 0) {
                    v32 = (uint64_t)((uint32_t)v31 << 3) * 3;
                    v33 = 0;
                    do {
                        v34 = (void *)v8 + v33;
                        if (*(uint16_u *)(v34 + 18) == 0) goto continue_b28;
                        v35 = *(uint64_u *)(v34 + 8);
                        if (v35 != 0) {
                            sub_144d9c130(v35);
                        }
                    continue_b28:
                        v33 = v33 + 24;
                    } while (v32 != v33);
                }
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v21;
                v20 = a1->f0x10_16;
                v22 = *(uint32_u *)v10;
                v4 = (void *)v2->f0x8_64;
            }
            a1->f0x10_16 = v20 + 1;
            v36 = (void *)v21 + (uint64_t)(uint16_t)v20 * 24;
            *(uint32_u *)v36 = v22;
            v19 = v36 + 8;
        L_b34:
            v37 = v4 + v9;
            v38 = v37 + 8;
            if (v19 == v38) goto continue_b50;
            v39 = v19->f0x8_16;
            v40 = v37 + 16;
            v41 = *(uint16_u *)v40;
            if (v39 == v41 || v19->f0xa_16 == 0) {
                v42 = v39;
                v43 = v41;
            } else {
                v44 = v19->f0x0_64;
                if (v44 == 0) {
                    v42 = v39;
                    v43 = v41;
                } else {
                    sub_144d9c130(v44);
                    v42 = v19->f0x8_16;
                    v43 = *(uint16_u *)v40;
                }
            }
            if (v42 != v43) {
                v19->f0x8_16 = v43;
                v19->f0xa_16 = v43;
                if (v43 == 0) {
                    v19->f0x0_64 = 0;
                    goto continue_b50;
                }
                local_d8 = (uint64_t)v38;
                v45 = (void *)sub_144d9c140(4, (uint32_t)v43 << 2);
                v46 = concat256_128(__clobbered_ymm9h, xmm9);
                v47 = v_eq32x8(v46, v46);
                v48 = (uint64_t)v43 + 0x3fffffffffffffff;
                v49 = v48 & 0x3fffffffffffffff;
                v50 = v49 - ((uint32_t)v48 & 7) + 8;
                v51 = or256(v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v52 = 0;
                v53 = 0;
                do {
                    v54 = v45 + v52;
                    v52 = v52 + 32;
                    v55 = v_shuffle64x4(zext256_64(v53), zext256_64(v53), 0, 0, 0, 0);
                    v56 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 24), (uint128_t)((uint64_t)v54 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v54 + 16), (uint128_t)((uint64_t)v54 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v54 + 8), (uint128_t)((uint64_t)v54 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)((uint64_t)v54 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v57 = xor256(v47, v_shuffle64x4(v56, v56, 0, 2, 1, 3));
                    v58 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
                    v59 = xor256(v47, v_shuffle64x4(v58, v58, 0, 2, 1, 3));
                    v60 = (((uint128_t)v_truncsats32to16x4(extract128_256(v59, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v59))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57)));
                    v61 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v60, v60, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v45,   v53,   trunc128_256(v61),   0,   extract128_256(v61, 128),   0);
                    v53 = v53 + 8;
                } while (v50 != v53);
                v19->f0x0_64 = (uint64_t)v45;
                v43 = v19->f0x8_16;
                xmm9 = trunc128_256(v47);
            } else {
                v45 = (void *)v19->f0x0_64;
            }
            if (v43 == 0) goto continue_b50;
            v62 = *(ptr_u *)v38;
            v63 = (uint32_t)v43 << 2;
            v64 = 0;
            do {
                *(uint32_u *)(v45 + v64) = *(uint32_u *)(v62 + v64);
                v64 = v64 + 4;
            } while (v63 != v64);
        continue_b50:
            v65 = v3 + 1;
            v66 = v65 >= v2->f0x10_16;
            v67 = v66 ? 0 : v65;
            v2 = v66 ? NULL : v2;
            v3 = v67;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v68 = a1->f0x10_16;
        if (v68 != 0) {
            v69 = (struct s_141e819b0_32 *)a1->f0x8_64;
            sub_142c8a1f0(v69, (void *)v69 + (uint64_t)v68 * 24, v68);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
