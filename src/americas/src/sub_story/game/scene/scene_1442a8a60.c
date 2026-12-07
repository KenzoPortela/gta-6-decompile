#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442a8a60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14211a900.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1442a8a60(struct s_1442a8a60_0 *a1, void *a2)
{
    uint128_t xmm11;
    uint128_t xmm8;
    struct s_14211a900_0 *v1;
    int32_t v2, v83;
    struct s_1442a8a60_32 *v3, *v6;
    uint64_t v4, v5, v9, v15, v16, v17, v18, v22, v25, v26, v43, v44, v53, v54, v59, v60, v62, v75, v76;
    struct s_1442a8a60_33 *v7;
    void *v8, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v42, *v45, *v48, *v55, *v63, *v74, *v77,
        *v81;
    struct s_1442a8a60_34 *v10;
    uint16_t v11, v12, v13, v14, v49, v50, v51, v52;
    v256_t v19, v20, v21, v23, v24, v35, v36, v37, v38, v39, v46, v47, v56, v57, v58, v61, v64, v65, v66,
        v67, v68, v69, v70, v71, v78, v79, v80, v82;
    uint128_t v40, v41, v72, v73;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_dc[36];

    v1 = (struct s_14211a900_0 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xbc_32;
    if (v2 < 1) {
        return;
    }
    v3 = (struct s_1442a8a60_32 *)a1->f0xc0_64;
    v4 = 0;
    while (v3->f0x0_64 != (uint64_t)a2) {
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return;
        }
        v3 = (void *)v3 + 176;
    }
    sub_140019da0(v3->f0x10_32, local_dc);
    sub_14211a900(v1, *(uint32_u *)local_dc);
    v5 = (int32_t)a1->f0xbc_32;
    v6 = (struct s_1442a8a60_32 *)a1->f0xc0_64;
    local_f8 = (uint64_t)a1;
    v7 = (void *)v6 + v4 * 176;
    v8 = (void *)v7 + 176;
    v9 = v5 * 176 + (uint64_t)v6;
    if ((uint64_t)v8 == v9) {
        v10 = (struct s_1442a8a60_34 *)local_f8;
    } else {
        local_f0 = v9;
        *(v256_u *)&local_dc[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        do {
            v7->f0x10_32 = *(uint32_u *)(v8 + 16);
            *(uint128_t *)v7 = *(uint128_t *)v8;
            v11 = v7->f0x20_16;
            v12 = v7->f0xd0_16;
            if (v11 == v12 || v7->f0x22_16 == 0) {
                v13 = v11;
                v14 = v12;
            } else {
                v15 = v7->f0x18_64;
                if (v15 == 0) {
                    v13 = v11;
                    v14 = v12;
                } else {
                    sub_144d9c130(v15);
                    v13 = v7->f0x20_16;
                    v14 = v7->f0xd0_16;
                }
            }
            if (v13 != v14) {
                v7->f0x20_16 = v14;
                v7->f0x22_16 = v14;
                if (v14 == 0) {
                    v7->f0x18_64 = 0;
                    goto L_b39;
                }
                local_e8 = (uint64_t)v8;
                v16 = (uint64_t)((uint32_t)v14 << 5) * 3;
                v17 = sub_144d9c140(16, v16);
                v18 = v16 - 96;
                v19 = *(v256_u *)&local_dc[4];
                v20 = concat256_128(__clobbered_ymm8h, xmm8);
                v21 = v_eq32x8(v20, v20);
                v22 = (v18 / 96 + 8) & 0x7fffffffffffff8;
                v23 = zext256_64(mulhi_u64(v18, 0xaaaaaaaaaaaaaaab));
                v24 = or256(v_lshr64x4(v_shuffle64x4(v23, v23, 0, 0, 0, 0), 6), v19);
                v25 = 0;
                v26 = 0;
                do {
                    v27 = (void *)(v17 + v25);
                    v28 = v27 + 192;
                    v29 = v27 + 288;
                    v30 = v27 + 96;
                    v31 = v27 + 576;
                    v32 = v27 + 672;
                    v33 = v27 + 384;
                    v34 = v27 + 480;
                    v35 = v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0);
                    v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))));
                    v37 = xor256(v21, v_shuffle64x4(v36, v36, 0, 2, 1, 3));
                    v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v19), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v19), v24)));
                    v39 = xor256(v21, v_shuffle64x4(v38, v38, 0, 2, 1, 3));
                    v40 = (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)));
                    if (((uint8_t)v40 & 1) != 0) {
                        *(uint32_u *)v27 = 0;
                    }
                    v41 = v_shuffle32x4(v40, v40, 0, 2, 1, 3);
                    if (((uint8_t)(v41 >> 16) & 1) != 0) {
                        *(uint32_u *)v30 = 0;
                    }
                    if (((uint8_t)(v41 >> 32) & 1) != 0) {
                        *(uint32_u *)v28 = 0;
                    }
                    if (((uint8_t)(v41 >> 48) & 1) != 0) {
                        *(uint32_u *)v29 = 0;
                    }
                    if (((uint8_t)(v41 >> 64) & 1) != 0) {
                        *(uint32_u *)v33 = 0;
                    }
                    if (((uint8_t)(v41 >> 80) & 1) != 0) {
                        *(uint32_u *)v34 = 0;
                    }
                    if (((uint8_t)(v41 >> 96) & 1) != 0) {
                        *(uint32_u *)v31 = 0;
                    }
                    if (((uint8_t)(v41 >> 112) & 1) != 0) {
                        *(uint32_u *)v32 = 0;
                    }
                    v26 = v26 + 8;
                    v25 = v25 + 768;
                } while (v22 != v26);
                v7->f0x18_64 = v17;
                v14 = v7->f0x20_16;
                v8 = (void *)local_e8;
                v9 = local_f0;
                xmm8 = trunc128_256(v21);
            } else {
                v17 = v7->f0x18_64;
            }
            if (v14 != 0) {
                v42 = (void *)v7->f0xc8_64;
                v43 = (uint64_t)((uint32_t)v14 << 5) * 3;
                v44 = 0;
                do {
                    v45 = v42 + v44;
                    v46 = *(v256_u *)v45;
                    v47 = *(v256_u *)(v45 + 32);
                    v48 = (void *)(v17 + v44);
                    *(v256_u *)(v48 + 64) = *(v256_u *)(v45 + 64);
                    *(v256_u *)(v48 + 32) = v47;
                    *(v256_u *)v48 = v46;
                    v44 = v44 + 96;
                } while (v43 != v44);
            }
        L_b39:
            v49 = v7->f0x30_16;
            v50 = v7->f0xe0_16;
            if (v49 == v50 || v7->f0x32_16 == 0) {
                v51 = v49;
                v52 = v50;
            } else {
                v53 = v7->f0x28_64;
                if (v53 == 0) {
                    v51 = v49;
                    v52 = v50;
                } else {
                    sub_144d9c130(v53);
                    v51 = v7->f0x30_16;
                    v52 = v7->f0xe0_16;
                }
            }
            if (v51 != v52) {
                v7->f0x30_16 = v52;
                v7->f0x32_16 = v52;
                if (v52 == 0) {
                    v7->f0x28_64 = 0;
                    goto continue_b70;
                }
                v54 = (uint64_t)v52 * 112;
                v55 = (void *)sub_144d9c140(16, v54);
                v56 = *(v256_u *)&local_dc[4];
                v57 = concat256_128(__clobbered_ymm11h, xmm11);
                v58 = v_eq32x8(v57, v57);
                v59 = mulhi_u64((v54 - 112) >> 4, 0x2492492492492493);
                v60 = (v59 + 8) & 0x7fffffffffffff8;
                v61 = or256(v56, v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0));
                v62 = 0;
                v63 = v55;
                do {
                    v64 = v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0);
                    v65 = v_shuffle64x4(zext256_64((uint64_t)v63), zext256_64((uint64_t)v63), 0, 0, 0, 0);
                    v66 = v_add64x4(v65, v256(0x150, 0xe0, 0x70, 0x0));
                    v67 = v_add64x4(v65, v256(0x310, 0x2a0, 0x230, 0x1c0));
                    v68 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v56, or256(v64, v256(0x7, 0x6, 0x5, 0x4))), v61)), v_truncsats32to16x8(v_sgt64x4(xor256(v56, or256(v64, v256(0x3, 0x2, 0x1, 0x0))), v61)));
                    v69 = xor256(v58, v_shuffle64x4(v68, v68, 0, 2, 1, 3));
                    v70 = concat256_128(v_truncsats32to16x8(v_eq64x4(v67, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v66, v256(0, 0, 0, 0))));
                    v71 = xor256(v58, v_shuffle64x4(v70, v70, 0, 2, 1, 3));
                    v72 = (((uint128_t)v_truncsats32to16x4(extract128_256(v69, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v69))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71)));
                    if (((uint8_t)v72 & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v66) + 16) = 0;
                    }
                    v73 = v_shuffle32x4(v72, v72, 0, 2, 1, 3);
                    if (((uint8_t)(v73 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v66, 64) + 16) = 0;
                    }
                    if (((uint8_t)(v73 >> 32) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v66, 128) + 16) = 0;
                    }
                    if (((uint8_t)(v73 >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v66, 192) + 16) = 0;
                    }
                    if (((uint8_t)(v73 >> 64) & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v67) + 16) = 0;
                    }
                    if (((uint8_t)(v73 >> 80) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v67, 64) + 16) = 0;
                    }
                    if (((uint8_t)(v73 >> 96) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v67, 128) + 16) = 0;
                    }
                    if (((uint8_t)(v73 >> 112) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v67, 192) + 16) = 0;
                    }
                    v62 = v62 + 8;
                    v63 = v63 + 896;
                } while (v60 != v62);
                v7->f0x28_64 = (uint64_t)v55;
                v52 = v7->f0x30_16;
                xmm8 = u128(0x1, 0x0);
                xmm11 = trunc128_256(v58);
            } else {
                v55 = (void *)v7->f0x28_64;
            }
            if (v52 == 0) goto continue_b70;
            v74 = (void *)v7->f0xd8_64;
            v75 = (uint64_t)v52 * 112;
            v76 = 0;
            do {
                v77 = v74 + v76;
                v78 = *(v256_u *)v77;
                v79 = *(v256_u *)(v77 + 32);
                v80 = *(v256_u *)(v77 + 64);
                v81 = v55 + v76;
                *(v256_u *)(v81 + 80) = *(v256_u *)(v77 + 80);
                *(v256_u *)(v81 + 64) = v80;
                *(v256_u *)(v81 + 32) = v79;
                *(v256_u *)v81 = v78;
                v76 = v76 + 112;
            } while (v75 != v76);
        continue_b70:
            v82 = *(v256_u *)((void *)v7 + 240);
            v8 = v8 + 176;
            *(v256_u *)((void *)v7 + 96) = *(v256_u *)((void *)v7 + 272);
            *(v256_u *)((void *)v7 + 64) = v82;
            *(uint128_t *)((void *)v7 + 128) = *(uint128_t *)((void *)v7 + 304);
            *(v256_u *)((void *)v7 + 144) = *(v256_u *)((void *)v7 + 320);
            v7 = (void *)v7 + 176;
        } while ((uint64_t)v8 != v9);
        v10 = (struct s_1442a8a60_34 *)local_f8;
        v5 = v10->f0xbc_32;
        v6 = (struct s_1442a8a60_32 *)v10->f0xc0_64;
    }
    v83 = (uint32_t)v5 - 1;
    v10->f0xbc_32 = v83;
    sub_14428f760((void *)v6 + (int64_t)v83 * 176);
    v10->f0x204_8 = v10->f0x204_8 | 0x40;
    return;
}
