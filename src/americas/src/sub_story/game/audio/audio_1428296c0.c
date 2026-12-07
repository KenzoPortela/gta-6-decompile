#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1428296c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_1428296c0(void *a1, void *a2)
{
    uint128_t xmm9;
    int64_t v1, v2, v43;
    uint64_t v3, v4, v5, v7, v9, v10, v11, v15, v16, v20, v24, v25, v26, v28, v29, v40, v41, v45, v46,
        v47;
    struct s_1450caf90_0 *v6;
    uint16_t v8, v13, v19, v38;
    void *v12, *v14, *v17, *v18, *v30, *v39, *v44;
    v256_t v21, v22, v23, v27, v31, v32, v33, v34, v35, v42;
    uint128_t v36, v37;
    struct s_1450cb0e0_0 *v48;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint8_t local_1d8[135];
    uint8_t local_150[184];

    local_200 = (uint64_t)a1;
    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -8737931403336103397;
    local_1f8 = v1;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    *(v256_u *)&local_150[152] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v3 = v2 - 1;
        local_1f0 = v3;
        v4 = v3 * 304;
        v5 = local_200 + v4;
        local_1e8 = *(uint32_u *)v5;
        sub_145072400(local_1d8, v5 + 16);
        *(uint128_u *)&local_1d8[79] = *(uint128_u *)(v5 + 95);
        *(uint128_t *)&local_1d8[64] = *(uint128_t *)(v5 + 80);
        *(v256_u *)&local_1d8[96] = *(v256_u *)(v5 + 112);
        *(uint64_u *)&local_1d8[127] = *(uint64_u *)(v5 + 143);
        v6 = *(ptr_u *)(v5 + 152);
        *(ptr_u *)local_150 = v6;
        if (v6 != NULL) {
            sub_1450caf90(v6, local_150);
        }
        v7 = v4 + local_200;
        *(uint64_u *)&local_150[24] = *(uint64_u *)(v7 + 176);
        *(uint128_t *)&local_150[8] = *(uint128_t *)(v7 + 160);
        *(uint8_t *)&local_150[32] = *(uint8_t *)(v7 + 184);
        *(uint64_u *)&local_150[40] = 0;
        *(uint32_u *)&local_150[48] = 0;
        v8 = *(uint16_u *)(v7 + 200);
        if (v8 != 0) {
            *(uint16_u *)&local_150[48] = v8;
            *(uint16_u *)&local_150[50] = v8;
            v9 = (uint64_t)((uint32_t)v8 << 2) * 5;
            v10 = sub_144d9c140(4, v9);
            v11 = 0;
            do {
                v12 = (void *)(v10 + v11);
                if (v12 != NULL) {
                    *(uint64_u *)v12 = 0x1ffff;
                    *(uint64_u *)(v12 + 8) = 0x1ffff;
                    *(uint8_t *)(v12 + 16) = 0;
                }
                v11 = v11 + 20;
            } while (v9 != v11);
            *(uint64_u *)&local_150[40] = v10;
            v13 = *(uint16_u *)&local_150[48];
            if (v13 != 0) {
                v14 = *(ptr_u *)(v7 + 192);
                v15 = (uint64_t)((uint32_t)v13 << 2) * 5;
                v16 = 0;
                do {
                    v17 = v14 + v16;
                    v18 = (void *)(v10 + v16);
                    *(uint32_u *)(v18 + 16) = *(uint32_u *)(v17 + 16);
                    *(uint128_u *)v18 = *(uint128_u *)v17;
                    v16 = v16 + 20;
                } while (v15 != v16);
            }
        }
        *(uint8_t *)&local_150[56] = *(uint8_t *)(v7 + 208);
        *(uint64_u *)&local_150[64] = 0;
        *(uint32_u *)&local_150[72] = 0;
        v19 = *(uint16_u *)(v7 + 224);
        if (v19 != 0) {
            *(uint16_u *)&local_150[72] = v19;
            *(uint16_u *)&local_150[74] = v19;
            v20 = sub_144d9c140(4, (uint64_t)v19 << 3);
            v21 = *(v256_u *)&local_150[152];
            v22 = concat256_128(__clobbered_ymm9h, xmm9);
            v23 = v_eq32x8(v22, v22);
            v24 = (uint64_t)v19 + 0x1fffffffffffffff;
            v25 = v24 & 0x1fffffffffffffff;
            v26 = v25 - ((uint32_t)v24 & 7) + 8;
            v27 = or256(v21, v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0));
            v28 = 0;
            v29 = 0;
            do {
                v30 = (void *)(v20 + v28);
                v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 48), (uint128_t)((uint64_t)v30 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v30 + 32), (uint128_t)((uint64_t)v30 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 16), (uint128_t)((uint64_t)v30 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v33 = xor256(v23, v_shuffle64x4(v32, v32, 0, 2, 1, 3));
                v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v21, or256(v31, v256(0x7, 0x6, 0x5, 0x4))), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(v21, or256(v31, v256(0x3, 0x2, 0x1, 0x0))), v27)));
                v35 = xor256(v23, v_shuffle64x4(v34, v34, 0, 2, 1, 3));
                v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
                if (((uint8_t)v36 & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3)) = 0;
                }
                v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
                if (((uint8_t)(v37 >> 16) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 8) = 0;
                }
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 16) = 0;
                }
                if (((uint8_t)(v37 >> 48) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 24) = 0;
                }
                if (((uint8_t)(v37 >> 64) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 32) = 0;
                }
                if (((uint8_t)(v37 >> 80) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 40) = 0;
                }
                if (((uint8_t)(v37 >> 96) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 48) = 0;
                }
                if (((uint8_t)(v37 >> 112) & 1) != 0) {
                    *(uint32_u *)(v20 + (v29 << 3) + 56) = 0;
                }
                v29 = v29 + 8;
                v28 = v28 + 64;
            } while (v26 != v29);
            *(uint64_u *)&local_150[64] = v20;
            v38 = *(uint16_u *)&local_150[72];
            if (v38 == 0) {
                xmm9 = trunc128_256(v23);
            } else {
                v39 = *(ptr_u *)(v7 + 216);
                v40 = (uint32_t)v38 << 3;
                v41 = 0;
                do {
                    *(uint64_u *)(v20 + v41) = *(uint64_u *)(v39 + v41);
                    v41 = v41 + 8;
                } while (v40 != v41);
                xmm9 = trunc128_256(v23);
            }
        }
        v42 = *(v256_u *)(v7 + 240);
        v43 = local_1f0;
        v44 = (void *)local_200;
        v45 = local_1f8;
        *(v256_u *)&local_150[120] = *(v256_u *)(v7 + 272);
        *(v256_u *)&local_150[88] = v42;
        sub_14282b7c0(v44, v43, v45, &local_1e8);
        if (*(uint16_u *)&local_150[74] != 0) {
            v46 = *(uint64_u *)&local_150[64];
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
        }
        if (*(uint16_u *)&local_150[50] != 0) {
            v47 = *(uint64_u *)&local_150[40];
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
        }
        v48 = *(ptr_u *)local_150;
        if (v48 != NULL) {
            sub_1450cb0e0(v48, local_150);
        }
        if (v2 > 1) {
            v2 = v43;
        } else {
            break;
        }
    }
    return;
}

void sub_142829c00(struct s_142829c00_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v12, *v13, *v18, *v20, *v23, *v24, *v25, *v27,
        *v28, *v30, *v40, *v49, *v52, *v54, *v58, *v59, *v68, *v69, *v72, *v73, *v74, *v89, *v97;
    uint32_t v2;
    struct s_1450caf90_0 *v8;
    uint16_t v14, v19, v29, v48, v60, v61, v62, v63, v75, v76, v77, v78;
    uint64_t v15, v16, v17, v21, v22, v31, v34, v35, v36, v38, v39, v50, v51, v56, v64, v65, v66, v67,
        v70, v71, v79, v80, v83, v84, v85, v87, v88, v98, v99, v101, v102, v103;
    uint8_t v26;
    v256_t v32, v33, v37, v41, v42, v43, v44, v45, v53, v81, v82, v86, v90, v91, v92, v93, v94, v100;
    uint128_t v46, v47, v95, v96;
    struct s_142829c00_32 *v55;
    struct s_142829c00_33 *v57;
    struct s_1450cb0e0_0 *v104;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1a8[135];
    uint8_t local_120[152];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 305) {
        return;
    }
    v1 = a2 - 304;
    v2 = *(uint32_u *)v1;
    v3 = a2 - 288;
    local_1c0 = (uint64_t)v3;
    local_1b8 = v2;
    sub_145072400(local_1a8, v3);
    v4 = a2 - 224;
    *(uint128_t *)&local_1a8[64] = *(uint128_t *)v4;
    v5 = a2 - 209;
    *(uint128_u *)&local_1a8[79] = *(uint128_u *)v5;
    v6 = a2 - 192;
    *(v256_u *)&local_1a8[96] = *(v256_u *)v6;
    *(uint64_u *)&local_1a8[127] = *(uint64_u *)(a2 - 161);
    v7 = a2 - 152;
    v8 = *(ptr_u *)v7;
    *(ptr_u *)local_120 = v8;
    if (v8 != NULL) {
        sub_1450caf90(v8, local_120);
    }
    v9 = a2 - 128;
    v10 = a2 - 112;
    *(uint64_u *)&local_120[24] = *(uint64_u *)v9;
    v11 = a2 - 144;
    *(uint128_t *)&local_120[8] = *(uint128_t *)v11;
    v12 = a2 - 120;
    *(uint8_t *)&local_120[32] = *(uint8_t *)v12;
    *(uint64_u *)&local_120[40] = 0;
    *(uint32_u *)&local_120[48] = 0;
    v13 = a2 - 104;
    v14 = *(uint16_u *)v13;
    if (v14 != 0) {
        *(uint16_u *)&local_120[48] = v14;
        *(uint16_u *)&local_120[50] = v14;
        v15 = (uint64_t)((uint32_t)v14 << 2) * 5;
        v16 = sub_144d9c140(4, v15);
        v17 = 0;
        do {
            v18 = (void *)(v16 + v17);
            if (v18 != NULL) {
                *(uint64_u *)v18 = 0x1ffff;
                *(uint64_u *)(v18 + 8) = 0x1ffff;
                *(uint8_t *)(v18 + 16) = 0;
            }
            v17 = v17 + 20;
        } while (v15 != v17);
        *(uint64_u *)&local_120[40] = v16;
        v19 = *(uint16_u *)&local_120[48];
        if (v19 != 0) {
            v20 = *(ptr_u *)v10;
            v21 = (uint64_t)((uint32_t)v19 << 2) * 5;
            v22 = 0;
            do {
                v23 = v20 + v22;
                v24 = (void *)(v16 + v22);
                *(uint32_u *)(v24 + 16) = *(uint32_u *)(v23 + 16);
                *(uint128_u *)v24 = *(uint128_u *)v23;
                v22 = v22 + 20;
            } while (v21 != v22);
        }
    }
    v25 = a2 - 96;
    v26 = *(uint8_t *)v25;
    local_1e0 = (uint64_t)v10;
    v27 = a2 - 88;
    local_1d8 = (uint64_t)v1;
    local_1c8 = (uint64_t)v6;
    *(uint8_t *)&local_120[56] = v26;
    *(uint64_u *)&local_120[64] = 0;
    *(uint32_u *)&local_120[72] = 0;
    v28 = a2 - 80;
    v29 = *(uint16_u *)v28;
    if (v29 == 0) {
        v30 = v27;
    } else {
        *(uint16_u *)&local_120[72] = v29;
        local_1d0 = (uint64_t)v27;
        *(uint16_u *)&local_120[74] = v29;
        v31 = sub_144d9c140(4, (uint64_t)v29 << 3);
        v32 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v33 = v_eq32x8(v32, v32);
        v34 = (uint64_t)v29 + 0x1fffffffffffffff;
        v35 = v34 & 0x1fffffffffffffff;
        v36 = v35 - ((uint32_t)v34 & 7) + 8;
        v37 = or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v38 = 0;
        v39 = 0;
        do {
            v40 = (void *)(v31 + v38);
            v41 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 48), (uint128_t)((uint64_t)v40 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 32), (uint128_t)((uint64_t)v40 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v33);
            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
            v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v33);
            v46 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43)));
            if (((uint8_t)v46 & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3)) = 0;
            }
            v47 = v_shuffle32x4(v46, v46, 0, 2, 1, 3);
            if (((uint8_t)(v47 >> 16) & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3) + 8) = 0;
            }
            if (((uint8_t)(v47 >> 32) & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3) + 16) = 0;
            }
            if (((uint8_t)(v47 >> 48) & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3) + 24) = 0;
            }
            if (((uint8_t)(v47 >> 64) & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3) + 32) = 0;
            }
            if (((uint8_t)(v47 >> 80) & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3) + 40) = 0;
            }
            if (((uint8_t)(v47 >> 96) & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3) + 48) = 0;
            }
            if (((uint8_t)(v47 >> 112) & 1) != 0) {
                *(uint32_u *)(v31 + (v39 << 3) + 56) = 0;
            }
            v39 = v39 + 8;
            v38 = v38 + 64;
        } while (v36 != v39);
        *(uint64_u *)&local_120[64] = v31;
        v30 = (void *)local_1d0;
        v48 = *(uint16_u *)&local_120[72];
        if (v48 != 0) {
            v49 = *(ptr_u *)v30;
            v50 = (uint32_t)v48 << 3;
            v51 = 0;
            do {
                *(uint64_u *)(v31 + v51) = *(uint64_u *)(v49 + v51);
                v51 = v51 + 8;
            } while (v50 != v51);
        }
    }
    v52 = a2 - 64;
    v53 = *(v256_u *)v52;
    v54 = a2 - 32;
    v55 = (struct s_142829c00_32 *)local_1c0;
    *(v256_u *)&local_120[120] = *(v256_u *)v54;
    *(v256_u *)&local_120[88] = v53;
    *(uint32_u *)v1 = a1->f0x0_32;
    v55->f0xd_64 = a1->f0x1d_64;
    *(uint128_t *)v55 = *(uint128_t *)((void *)a1 + 16);
    sub_1453c60b0(a2 - 264, (void *)a1 + 40);
    v56 = a1->f0x40_64;
    v57 = (struct s_142829c00_33 *)local_1c8;
    v58 = (void *)local_1d8;
    local_1d8 = (uint64_t)v58 - (uint64_t)a1;
    *(uint64_u *)(a2 - 240) = v56;
    *(uint128_u *)v5 = *(uint128_u *)((void *)a1 + 95);
    *(uint128_t *)v4 = *(uint128_t *)((void *)a1 + 80);
    v57->f0x1f_64 = a1->f0x8f_64;
    *(v256_u *)v57 = *(v256_u *)((void *)a1 + 112);
    if (v58 != a1) {
        sub_145302dc0(v7, a1->f0x98_64);
    }
    v59 = (void *)local_1e0;
    *(uint64_u *)v9 = a1->f0xb0_64;
    *(uint128_t *)v11 = *(uint128_t *)((void *)a1 + 160);
    *(uint8_t *)v12 = a1->f0xb8_8;
    if ((void *)v59 != &a1->f0xc0_64) {
        v60 = *(uint16_u *)v13;
        v61 = a1->f0xc8_16;
        if (v60 == v61 || *(uint16_u *)(a2 - 102) == 0) {
            v62 = v60;
            v63 = v61;
        } else {
            v64 = *(uint64_u *)v59;
            if (v64 == 0) {
                v62 = v60;
                v63 = v61;
            } else {
                sub_144d9c130(v64);
                v62 = *(uint16_u *)v13;
                v63 = a1->f0xc8_16;
            }
        }
        if (v62 != v63) {
            *(uint16_u *)v13 = v63;
            *(uint16_u *)(a2 - 102) = v63;
            if (v63 == 0) {
                *(uint64_u *)v59 = 0;
                goto L_b53;
            }
            v65 = (uint64_t)((uint32_t)v63 << 2) * 5;
            v66 = sub_144d9c140(4, v65);
            v67 = 0;
            do {
                v68 = (void *)(v66 + v67);
                if (v68 != NULL) {
                    *(uint64_u *)v68 = 0x1ffff;
                    *(uint64_u *)(v68 + 8) = 0x1ffff;
                    *(uint8_t *)(v68 + 16) = 0;
                }
                v67 = v67 + 20;
            } while (v65 != v67);
            *(uint64_u *)v10 = v66;
            v63 = *(uint16_u *)v13;
        } else {
            v66 = *(uint64_u *)v59;
        }
        if (v63 != 0) {
            v69 = (void *)a1->f0xc0_64;
            v70 = (uint64_t)((uint32_t)v63 << 2) * 5;
            v71 = 0;
            for (;;) {
                v72 = v69 + v71;
                v73 = (void *)(v66 + v71);
                *(uint32_u *)(v73 + 16) = *(uint32_u *)(v72 + 16);
                *(uint128_u *)v73 = *(uint128_u *)v72;
                v71 = v71 + 20;
                if (v70 == v71) break;
            }
        }
    }
L_b53:
    v74 = (void *)a1 + 216;
    *(uint8_t *)v25 = a1->f0xd0_8;
    if (v30 != v74) {
        v75 = *(uint16_u *)v28;
        v76 = a1->f0xe0_16;
        if (v75 == v76 || *(uint16_u *)(a2 - 78) == 0) {
            v77 = v75;
            v78 = v76;
        } else {
            v79 = *(uint64_u *)v30;
            if (v79 == 0) {
                v77 = v75;
                v78 = v76;
            } else {
                sub_144d9c130(v79);
                v77 = *(uint16_u *)v28;
                v78 = a1->f0xe0_16;
            }
        }
        if (v77 != v78) {
            *(uint16_u *)v28 = v78;
            *(uint16_u *)(a2 - 78) = v78;
            if (v78 == 0) {
                *(uint64_u *)v30 = 0;
                goto L_b85;
            }
            local_1e0 = (uint64_t)v74;
            v80 = sub_144d9c140(4, (uint32_t)v78 << 3);
            v81 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v82 = v_eq32x8(v81, v81);
            v83 = (uint64_t)v78 + 0x1fffffffffffffff;
            v84 = v83 & 0x1fffffffffffffff;
            v85 = v84 - ((uint32_t)v83 & 7) + 8;
            v86 = or256(v_shuffle64x4(zext256_64(v84), zext256_64(v84), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v87 = 0;
            v88 = 0;
            do {
                v89 = (void *)(v80 + v87);
                v90 = v_shuffle64x4(zext256_64(v88), zext256_64(v88), 0, 0, 0, 0);
                v91 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v89 + 48), (uint128_t)((uint64_t)v89 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v89 + 32), (uint128_t)((uint64_t)v89 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v89 + 16), (uint128_t)((uint64_t)v89 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v89, (uint128_t)((uint64_t)v89 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v82);
                v93 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v90, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v86)));
                v94 = xor256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), v82);
                v95 = (((uint128_t)v_truncsats32to16x4(extract128_256(v94, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v94))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92)));
                if (((uint8_t)v95 & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3)) = 0;
                }
                v96 = v_shuffle32x4(v95, v95, 0, 2, 1, 3);
                if (((uint8_t)(v96 >> 16) & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3) + 8) = 0;
                }
                if (((uint8_t)(v96 >> 32) & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3) + 16) = 0;
                }
                if (((uint8_t)(v96 >> 48) & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3) + 24) = 0;
                }
                if (((uint8_t)(v96 >> 64) & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3) + 32) = 0;
                }
                if (((uint8_t)(v96 >> 80) & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3) + 40) = 0;
                }
                if (((uint8_t)(v96 >> 96) & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3) + 48) = 0;
                }
                if (((uint8_t)(v96 >> 112) & 1) != 0) {
                    *(uint32_u *)(v80 + (v88 << 3) + 56) = 0;
                }
                v88 = v88 + 8;
                v87 = v87 + 64;
            } while (v85 != v88);
            *(uint64_u *)v27 = v80;
            v78 = *(uint16_u *)v28;
            v74 = (void *)local_1e0;
        } else {
            v80 = *(uint64_u *)v30;
        }
        if (v78 != 0) {
            v97 = *(ptr_u *)v74;
            v98 = (uint32_t)v78 << 3;
            v99 = 0;
            do {
                *(uint64_u *)(v80 + v99) = *(uint64_u *)(v97 + v99);
                v99 = v99 + 8;
            } while (v98 != v99);
        }
    }
L_b85:
    v100 = *(v256_u *)((void *)a1 + 240);
    v101 = ((int64_t)local_1d8 >> 4) * -8737931403336103397;
    *(v256_u *)v54 = *(v256_u *)((void *)a1 + 272);
    *(v256_u *)v52 = v100;
    sub_14282b7c0(a1, 0, v101, &local_1b8);
    if (*(uint16_u *)&local_120[74] != 0) {
        v102 = *(uint64_u *)&local_120[64];
        if (v102 != 0) {
            sub_144d9c130(v102);
        }
    }
    if (*(uint16_u *)&local_120[50] != 0) {
        v103 = *(uint64_u *)&local_120[40];
        if (v103 != 0) {
            sub_144d9c130(v103);
        }
    }
    v104 = *(ptr_u *)local_120;
    if (v104 != NULL) {
        sub_1450cb0e0(v104, local_120);
    }
    return;
}

struct s_14282a550_0 *sub_14282a550(struct s_14282a550_0 *a1, struct s_14282a550_1 *a2, void *a3)
{
    void *v1, *v11, *v14, *v17, *v19, *v21;
    uint64_t v2, v3, v8, v9, v15;
    struct s_14282a550_1 *v4, *v7, *v10, *v25, *v28, *v31, *v32, *v35, *v36;
    uint32_t v5, v6, v12, v13, v16, v18, v20, v22, v23, v24, v29, v30, v33, v34;
    struct s_14282a550_32 *v26, *v27;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3 - 304;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8737931403336103397) >> 1) * 304;
    v4 = (void *)a2 + v3;
    if ((int64_t)v2 < 12161) {
        v5 = v4->f0x0_32;
        if (v5 >= a2->f0x0_32) {
            v6 = v5;
        } else {
            sub_14282a8e0(v4, a2);
            v6 = v4->f0x0_32;
        }
        if (*(uint32_u *)v1 < v6) {
            sub_14282a8e0(v1, v4);
            if (v4->f0x0_32 < a2->f0x0_32) {
                v7 = a2;
                sub_14282a8e0(v4, v7);
            }
        }
    } else {
        v8 = ((v2 >> 4) * 0x86bca1af286bca1b + 1) >> 3;
        v9 = v8 * 304;
        v10 = (void *)a2 + v9;
        v11 = (void *)a2 + v8 * 608;
        local_58 = (uint64_t)v10;
        v12 = v10->f0x0_32;
        if (v12 >= a2->f0x0_32) {
            v13 = v12;
        } else {
            sub_14282a8e0(v10, a2);
            v13 = v10->f0x0_32;
        }
        if (*(uint32_u *)v11 < v13) {
            sub_14282a8e0(v11, v10);
            if (v10->f0x0_32 < a2->f0x0_32) {
                sub_14282a8e0(v10, a2);
            }
        }
        v14 = (void *)v4 + v9;
        v15 = v8 * 0xfffffffffffffed0;
        v16 = v4->f0x0_32;
        v17 = (void *)v4 + v15;
        if (v16 >= *(uint32_u *)v17) {
            v18 = v16;
        } else {
            local_50 = (uint64_t)v17;
            sub_14282a8e0(v4, v17);
            v18 = v4->f0x0_32;
        }
        if (*(uint32_u *)v14 < v18) {
            sub_14282a8e0(v14, v4);
            if (v4->f0x0_32 < *(uint32_u *)v17) {
                sub_14282a8e0(v4, v17);
            }
        }
        v19 = v1 + v15;
        v20 = *(uint32_u *)v19;
        v21 = v1 + v8 * 0xfffffffffffffda0;
        if (v20 >= *(uint32_u *)v21) {
            v22 = v20;
        } else {
            sub_14282a8e0(v19, v21);
            v22 = *(uint32_u *)v19;
        }
        if (*(uint32_u *)v1 < v22) {
            sub_14282a8e0(v1, v19);
            if (*(uint32_u *)v19 < *(uint32_u *)v21) {
                sub_14282a8e0(v19, v21);
            }
        }
        v23 = v4->f0x0_32;
        if (v23 >= v10->f0x0_32) {
            v24 = v23;
        } else {
            sub_14282a8e0(v4, v10);
            v24 = v4->f0x0_32;
        }
        if (*(uint32_u *)v19 < v24) {
            sub_14282a8e0(v19, v4);
            if (v4->f0x0_32 < v10->f0x0_32) {
                sub_14282a8e0(v4, v10);
            }
        }
    }
    while ((uint64_t)v4 > (uint64_t)a2) {
        v25 = (void *)v4 - 304;
        if (v4->f0x0_32 != v25->f0x0_32) break;
        v4 = v25;
    }
    v26 = (void *)a2 + 304 + v3;
    while ((uint64_t)v26 < (uint64_t)a3) {
        if (v4->f0x0_32 != v26->f0x0_32) break;
        v26 = (void *)v26 + 304;
    }
    v27 = v26;
    v28 = v4;
    for (;;) {
        if ((uint64_t)v26 < (uint64_t)a3) {
            v29 = v4->f0x0_32;
            v30 = v26->f0x0_32;
            if (v29 >= v30) {
                if (v29 > v30) goto L_14282a7bb;
                if (v26 != v27) {
                    sub_14282a8e0(v27, v26);
                }
                v27 = (void *)v27 + 304;
            }
            v26 = (void *)v26 + 304;
            continue;
        }
    L_14282a7bb:
        if ((uint64_t)v28 <= (uint64_t)a2) {
            v31 = v28;
        } else {
            v32 = (void *)v28 - 304;
            for (;;) {
                v33 = v32->f0x0_32;
                v34 = v4->f0x0_32;
                if (v33 < v34) goto continue_b46;
                v31 = (void *)v32 + 304;
                if (v34 < v33) goto L_b49;
                v35 = (void *)v4 - 304;
                if (v31 != v4) {
                    sub_14282a8e0(v35, v32);
                }
                v4 = v35;
            continue_b46:
                if ((uint64_t)v32 > (uint64_t)a2) {
                    v32 = (void *)v32 - 304;
                } else {
                    break;
                }
            }
            v31 = v32;
        }
    L_b49:
        if (v26 == a3 && v31 == a2) {
            a1->f0x0_64 = (uint64_t)v4;
            a1->f0x8_64 = (uint64_t)v27;
            return a1;
        }
        if (v31 == a2) {
            if (v27 != v26) {
                sub_14282a8e0(v4, v27);
            }
            v27 = (void *)v27 + 304;
            sub_14282a8e0(v4, v26);
            v26 = (void *)v26 + 304;
            v4 = (void *)v4 + 304;
            v28 = a2;
        } else {
            v28 = (void *)v31 - 304;
            if (v26 == a3) {
                v36 = (void *)v4 - 304;
                if (v31 != v4) {
                    sub_14282a8e0(v28, v36);
                }
                v27 = (void *)v27 - 304;
                sub_14282a8e0(v36, v27);
                v4 = v36;
            } else {
                sub_14282a8e0(v26, v28);
                v26 = (void *)v26 + 304;
            }
        }
    }
}

void sub_14282a8e0(struct s_14282a8e0_0 *a1, struct s_14282a8e0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v8, *v13, *v15, *v18, *v19, *v31, *v40, *v43, *v46, *v48, *v51, *v65, *v66,
        *v69, *v70, *v86, *v95, *v97, *v99, *v100, *v103, *v104, *v109, *v114, *v115, *v118, *v119, *v134,
        *v142;
    struct s_1450caf90_0 *v6;
    uint64_t v7, v10, v11, v12, v16, v17, v22, v25, v26, v27, v29, v30, v41, v42, v54, v61, v62, v63,
        v64, v67, v68, v76, v77, v80, v81, v82, v84, v85, v94, v96, v110, v111, v112, v113, v116, v117,
        v124, v125, v128, v129, v130, v132, v133, v143, v144, v146, v147;
    uint16_t v9, v14, v21, v39, v57, v58, v59, v60, v72, v73, v74, v75, v105, v106, v107, v108, v120,
        v121, v122, v123;
    uint8_t v20, v71;
    v256_t v23, v24, v28, v32, v33, v34, v35, v36, v44, v45, v78, v79, v83, v87, v88, v89, v90, v91, v98,
        v126, v127, v131, v135, v136, v137, v138, v139, v145;
    uint128_t v37, v38, v49, v52, v56, v92, v93, v140, v141;
    struct s_14282a8e0_32 *v47;
    struct s_14282a8e0_33 *v50;
    struct s_14282a8e0_34 *v53;
    struct s_14282a8e0_35 *v55;
    struct s_14282a8e0_36 *v101;
    struct s_1453c60b0_0 *v102;
    struct s_1450cb0e0_0 *v148;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1a8[21];
    uint8_t local_190[111];
    uint8_t local_120[152];

    v1 = a1->f0x0_32;
    v2 = (void *)a1 + 16;
    local_208 = (uint64_t)v2;
    local_1b8 = v1;
    sub_145072400(local_1a8, v2);
    v3 = (void *)a1 + 80;
    *(uint128_t *)&local_190[40] = *(uint128_t *)v3;
    v4 = (void *)a1 + 95;
    *(uint128_u *)&local_190[55] = *(uint128_u *)v4;
    v5 = (void *)a1 + 112;
    *(v256_u *)&local_190[72] = *(v256_u *)v5;
    *(uint64_u *)&local_190[103] = a1->f0x8f_64;
    v6 = (struct s_1450caf90_0 *)a1->f0x98_64;
    *(ptr_u *)local_120 = v6;
    if (v6 != NULL) {
        sub_1450caf90(v6, local_120);
    }
    v7 = a1->f0xb0_64;
    local_1e0 = (uint64_t)local_120;
    *(uint64_u *)&local_120[24] = v7;
    v8 = (void *)a1 + 160;
    *(uint128_t *)&local_120[8] = *(uint128_t *)v8;
    *(uint8_t *)&local_120[32] = a1->f0xb8_8;
    *(uint64_u *)&local_120[40] = 0;
    *(uint32_u *)&local_120[48] = 0;
    v9 = a1->f0xc8_16;
    if (v9 != 0) {
        *(uint16_u *)&local_120[48] = v9;
        *(uint16_u *)&local_120[50] = v9;
        v10 = (uint64_t)((uint32_t)v9 << 2) * 5;
        v11 = sub_144d9c140(4, v10);
        v12 = 0;
        do {
            v13 = (void *)(v11 + v12);
            if (v13 != NULL) {
                *(uint64_u *)v13 = 0x1ffff;
                *(uint64_u *)(v13 + 8) = 0x1ffff;
                *(uint8_t *)(v13 + 16) = 0;
            }
            v12 = v12 + 20;
        } while (v10 != v12);
        *(uint64_u *)&local_120[40] = v11;
        v14 = *(uint16_u *)&local_120[48];
        if (v14 != 0) {
            v15 = (void *)a1->f0xc0_64;
            v16 = (uint64_t)((uint32_t)v14 << 2) * 5;
            v17 = 0;
            do {
                v18 = v15 + v17;
                v19 = (void *)(v11 + v17);
                *(uint32_u *)(v19 + 16) = *(uint32_u *)(v18 + 16);
                *(uint128_u *)v19 = *(uint128_u *)v18;
                v17 = v17 + 20;
            } while (v16 != v17);
        }
    }
    v20 = a1->f0xd0_8;
    local_200 = (uint64_t)v5;
    *(uint8_t *)&local_120[56] = v20;
    *(uint64_u *)&local_120[64] = 0;
    *(uint32_u *)&local_120[72] = 0;
    v21 = a1->f0xe0_16;
    if (v21 != 0) {
        *(uint16_u *)&local_120[72] = v21;
        *(uint16_u *)&local_120[74] = v21;
        v22 = sub_144d9c140(4, (uint64_t)v21 << 3);
        v23 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v24 = v_eq32x8(v23, v23);
        v25 = (uint64_t)v21 + 0x1fffffffffffffff;
        v26 = v25 & 0x1fffffffffffffff;
        v27 = v26 - ((uint32_t)v25 & 7) + 8;
        v28 = or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = 0;
        v30 = 0;
        do {
            v31 = (void *)(v22 + v29);
            v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
            v33 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 48), (uint128_t)((uint64_t)v31 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v31 + 32), (uint128_t)((uint64_t)v31 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 16), (uint128_t)((uint64_t)v31 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)((uint64_t)v31 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v24);
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v24);
            v37 = (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34)));
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3)) = 0;
            }
            v38 = v_shuffle32x4(v37, v37, 0, 2, 1, 3);
            if (((uint8_t)(v38 >> 16) & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3) + 8) = 0;
            }
            if (((uint8_t)(v38 >> 32) & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3) + 16) = 0;
            }
            if (((uint8_t)(v38 >> 48) & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3) + 24) = 0;
            }
            if (((uint8_t)(v38 >> 64) & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3) + 32) = 0;
            }
            if (((uint8_t)(v38 >> 80) & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3) + 40) = 0;
            }
            if (((uint8_t)(v38 >> 96) & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3) + 48) = 0;
            }
            if (((uint8_t)(v38 >> 112) & 1) != 0) {
                *(uint32_u *)(v22 + (v30 << 3) + 56) = 0;
            }
            v30 = v30 + 8;
            v29 = v29 + 64;
        } while (v27 != v30);
        *(uint64_u *)&local_120[64] = v22;
        v39 = *(uint16_u *)&local_120[72];
        if (v39 != 0) {
            v40 = (void *)a1->f0xd8_64;
            v41 = (uint32_t)v39 << 3;
            v42 = 0;
            do {
                *(uint64_u *)(v22 + v42) = *(uint64_u *)(v40 + v42);
                v42 = v42 + 8;
            } while (v41 != v42);
        }
    }
    v43 = (void *)a1 + 240;
    v44 = *(v256_u *)v43;
    v45 = *(v256_u *)((void *)a1 + 272);
    local_1c0 = (uint64_t)v43;
    v46 = (void *)a2 + 16;
    local_1c8 = (uint64_t)v46;
    v47 = (struct s_14282a8e0_32 *)local_208;
    *(v256_u *)&local_120[120] = v45;
    *(v256_u *)&local_120[88] = v44;
    a1->f0x0_32 = a2->f0x0_32;
    v47->f0xd_64 = a2->f0x1d_64;
    v48 = (void *)a2 + 40;
    v49 = *(uint128_t *)v46;
    local_1d8 = (uint64_t)v48;
    *(uint128_t *)v47 = v49;
    sub_1453c60b0((void *)a1 + 40, v48);
    v50 = (struct s_14282a8e0_33 *)local_200;
    a1->f0x40_64 = a2->f0x40_64;
    v51 = (void *)a2 + 80;
    v52 = *(uint128_u *)((void *)a2 + 95);
    local_1d0 = (uint64_t)v51;
    *(uint128_u *)v4 = v52;
    *(uint128_t *)v3 = *(uint128_t *)v51;
    v53 = (void *)a2 + 112;
    v50->f0x1f_64 = a2->f0x8f_64;
    *(v256_u *)v50 = *(v256_u *)v53;
    if ((void *)a1 == a2) {
        v54 = a2->f0xb0_64;
        v55 = (void *)a2 + 160;
        local_200 = (uint64_t)&a2->f0xc0_64;
        local_1f8 = (uint64_t)&a2->f0xd0_8;
        local_208 = (uint64_t)&a2->f0xd8_64;
        a1->f0xb0_64 = v54;
        v56 = *(uint128_t *)v55;
        local_1f0 = (uint64_t)&a2->f0xb8_8;
        *(uint128_t *)v8 = v56;
        a1->f0xb8_8 = a2->f0xb8_8;
        a1->f0xd0_8 = a2->f0xd0_8;
    } else {
        sub_145302dc0((void *)a1 + 152, a2->f0x98_64);
        a1->f0xb0_64 = a2->f0xb0_64;
        v55 = (void *)a2 + 160;
        *(uint128_t *)v8 = *(uint128_t *)v55;
        a1->f0xb8_8 = a2->f0xb8_8;
        v57 = a1->f0xc8_16;
        v58 = a2->f0xc8_16;
        if (v57 == v58 || a1->f0xca_16 == 0) {
            v59 = v57;
            v60 = v58;
        } else {
            v61 = a1->f0xc0_64;
            if (v61 == 0) {
                v59 = v57;
                v60 = v58;
            } else {
                sub_144d9c130(v61);
                v59 = a1->f0xc8_16;
                v60 = a2->f0xc8_16;
            }
        }
        if (v59 != v60) {
            a1->f0xc8_16 = v60;
            a1->f0xca_16 = v60;
            if (v60 == 0) {
                a1->f0xc0_64 = 0;
                goto L_b51;
            }
            v62 = (uint64_t)((uint32_t)v60 << 2) * 5;
            v63 = sub_144d9c140(4, v62);
            v64 = 0;
            do {
                v65 = (void *)(v63 + v64);
                if (v65 != NULL) {
                    *(uint64_u *)v65 = 0x1ffff;
                    *(uint64_u *)(v65 + 8) = 0x1ffff;
                    *(uint8_t *)(v65 + 16) = 0;
                }
                v64 = v64 + 20;
            } while (v62 != v64);
            a1->f0xc0_64 = v63;
            v60 = a1->f0xc8_16;
        } else {
            v63 = a1->f0xc0_64;
        }
        if (v60 != 0) {
            v66 = (void *)a2->f0xc0_64;
            v67 = (uint64_t)((uint32_t)v60 << 2) * 5;
            v68 = 0;
            for (;;) {
                v69 = v66 + v68;
                v70 = (void *)(v63 + v68);
                *(uint32_u *)(v70 + 16) = *(uint32_u *)(v69 + 16);
                *(uint128_u *)v70 = *(uint128_u *)v69;
                v68 = v68 + 20;
                if (v67 == v68) break;
            }
        }
    L_b51:
        v71 = a2->f0xd0_8;
        local_200 = (uint64_t)&a2->f0xc0_64;
        a1->f0xd0_8 = v71;
        v72 = a1->f0xe0_16;
        v73 = a2->f0xe0_16;
        if (v72 == v73 || a1->f0xe2_16 == 0) {
            v74 = v72;
            v75 = v73;
        } else {
            v76 = a1->f0xd8_64;
            if (v76 == 0) {
                v74 = v72;
                v75 = v73;
            } else {
                sub_144d9c130(v76);
                v74 = a1->f0xe0_16;
                v75 = a2->f0xe0_16;
            }
        }
        local_1f0 = (uint64_t)&a2->f0xb8_8;
        local_1f8 = (uint64_t)&a2->f0xd0_8;
        local_208 = (uint64_t)&a2->f0xd8_64;
        if (v74 != v75) {
            a1->f0xe0_16 = v75;
            a1->f0xe2_16 = v75;
            if (v75 == 0) {
                a1->f0xd8_64 = 0;
                goto L_b82;
            }
            local_1e8 = (uint64_t)v53;
            v77 = sub_144d9c140(4, (uint32_t)v75 << 3);
            v78 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v79 = v_eq32x8(v78, v78);
            v80 = (uint64_t)v75 + 0x1fffffffffffffff;
            v81 = v80 & 0x1fffffffffffffff;
            v82 = v81 - ((uint32_t)v80 & 7) + 8;
            v83 = or256(v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v84 = 0;
            v85 = 0;
            do {
                v86 = (void *)(v77 + v84);
                v87 = v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0);
                v88 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v86 + 48), (uint128_t)((uint64_t)v86 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v86 + 32), (uint128_t)((uint64_t)v86 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v86 + 16), (uint128_t)((uint64_t)v86 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v86, (uint128_t)((uint64_t)v86 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v89 = xor256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), v79);
                v90 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v87, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v83)));
                v91 = xor256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), v79);
                v92 = (((uint128_t)v_truncsats32to16x4(extract128_256(v91, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v91))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v89, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v89)));
                if (((uint8_t)v92 & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3)) = 0;
                }
                v93 = v_shuffle32x4(v92, v92, 0, 2, 1, 3);
                if (((uint8_t)(v93 >> 16) & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3) + 8) = 0;
                }
                if (((uint8_t)(v93 >> 32) & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3) + 16) = 0;
                }
                if (((uint8_t)(v93 >> 48) & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3) + 24) = 0;
                }
                if (((uint8_t)(v93 >> 64) & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3) + 32) = 0;
                }
                if (((uint8_t)(v93 >> 80) & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3) + 40) = 0;
                }
                if (((uint8_t)(v93 >> 96) & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3) + 48) = 0;
                }
                if (((uint8_t)(v93 >> 112) & 1) != 0) {
                    *(uint32_u *)(v77 + (v85 << 3) + 56) = 0;
                }
                v85 = v85 + 8;
                v84 = v84 + 64;
            } while (v82 != v85);
            a1->f0xd8_64 = v77;
            v75 = a1->f0xe0_16;
            v53 = (struct s_14282a8e0_34 *)local_1e8;
        } else {
            v77 = a1->f0xd8_64;
        }
        if (v75 != 0) {
            v94 = (uint32_t)v75 << 3;
            v95 = *(ptr_u *)local_208;
            v96 = 0;
            do {
                *(uint64_u *)(v77 + v96) = *(uint64_u *)(v95 + v96);
                v96 = v96 + 8;
            } while (v94 != v96);
        }
    }
L_b82:
    v97 = (void *)a2 + 240;
    v98 = *(v256_u *)v97;
    v99 = (void *)a2 + 272;
    v100 = (void *)local_1c0;
    v101 = (struct s_14282a8e0_36 *)local_1c8;
    *(v256_u *)(v100 + 32) = *(v256_u *)v99;
    *(v256_u *)v100 = v98;
    a2->f0x0_32 = local_1b8;
    v101->f0xd_64 = *(uint64_u *)&local_1a8[13];
    v102 = (struct s_1453c60b0_0 *)local_1d8;
    *(uint128_t *)v101 = *(uint128_t *)local_1a8;
    sub_1453c60b0(v102, local_190);
    a2->f0x40_64 = *(uint64_u *)&local_190[24];
    v103 = (void *)local_1d0;
    *(uint128_u *)(v103 + 15) = *(uint128_u *)&local_190[55];
    *(uint128_t *)v103 = *(uint128_t *)&local_190[40];
    v53->f0x1f_64 = *(uint64_u *)&local_190[103];
    *(v256_u *)v53 = *(v256_u *)&local_190[72];
    if ((void *)&local_1b8 == a2) {
        v104 = (void *)local_1f0;
        v55->f0x10_64 = *(uint64_u *)&local_120[24];
        *(uint128_t *)v55 = *(uint128_t *)&local_120[8];
        *(uint8_t *)v104 = *(uint8_t *)&local_120[32];
        *(uint8_t *)local_1f8 = *(uint8_t *)&local_120[56];
    } else {
        sub_145302dc0((void *)a2 + 152, *(uint64_u *)local_120);
        v55->f0x10_64 = *(uint64_u *)&local_120[24];
        *(uint128_t *)v55 = *(uint128_t *)&local_120[8];
        a2->f0xb8_8 = *(uint8_t *)&local_120[32];
        v105 = a2->f0xc8_16;
        v106 = *(uint16_u *)&local_120[48];
        if (v105 == v106) {
            v107 = v105;
            v108 = v106;
            v109 = (void *)local_200;
        } else {
            v109 = (void *)local_200;
            if (a2->f0xca_16 == 0) {
                v107 = v105;
                v108 = v106;
            } else {
                v110 = *(uint64_u *)v109;
                if (v110 == 0) {
                    v107 = v105;
                    v108 = v106;
                } else {
                    sub_144d9c130(v110);
                    v107 = a2->f0xc8_16;
                    v108 = *(uint16_u *)&local_120[48];
                }
            }
        }
        if (v107 != v108) {
            a2->f0xc8_16 = v108;
            a2->f0xca_16 = v108;
            if (v108 == 0) {
                *(uint64_u *)v109 = 0;
                goto L_b102;
            }
            v111 = (uint64_t)((uint32_t)v108 << 2) * 5;
            v112 = sub_144d9c140(4, v111);
            v113 = 0;
            do {
                v114 = (void *)(v112 + v113);
                if (v114 != NULL) {
                    *(uint64_u *)v114 = 0x1ffff;
                    *(uint64_u *)(v114 + 8) = 0x1ffff;
                    *(uint8_t *)(v114 + 16) = 0;
                }
                v113 = v113 + 20;
            } while (v111 != v113);
            a2->f0xc0_64 = v112;
            v108 = a2->f0xc8_16;
        } else {
            v112 = *(uint64_u *)v109;
        }
        if (v108 != 0) {
            v115 = *(ptr_u *)&local_120[40];
            v116 = (uint64_t)((uint32_t)v108 << 2) * 5;
            v117 = 0;
            for (;;) {
                v118 = v115 + v117;
                v119 = (void *)(v112 + v117);
                *(uint32_u *)(v119 + 16) = *(uint32_u *)(v118 + 16);
                *(uint128_u *)v119 = *(uint128_u *)v118;
                v117 = v117 + 20;
                if (v116 == v117) break;
            }
        }
    L_b102:
        a2->f0xd0_8 = *(uint8_t *)&local_120[56];
        v120 = a2->f0xe0_16;
        v121 = *(uint16_u *)&local_120[72];
        if (v120 == v121 || a2->f0xe2_16 == 0) {
            v122 = v120;
            v123 = v121;
        } else {
            v124 = *(uint64_u *)local_208;
            if (v124 == 0) {
                v122 = v120;
                v123 = v121;
            } else {
                sub_144d9c130(v124);
                v122 = a2->f0xe0_16;
                v123 = *(uint16_u *)&local_120[72];
            }
        }
        if (v122 != v123) {
            a2->f0xe0_16 = v123;
            a2->f0xe2_16 = v123;
            if (v123 == 0) {
                *(uint64_u *)local_208 = 0;
                goto L_b133;
            }
            v125 = sub_144d9c140(4, (uint32_t)v123 << 3);
            v126 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v127 = v_eq32x8(v126, v126);
            v128 = (uint64_t)v123 + 0x1fffffffffffffff;
            v129 = v128 & 0x1fffffffffffffff;
            v130 = v129 - ((uint32_t)v128 & 7) + 8;
            v131 = or256(v_shuffle64x4(zext256_64(v129), zext256_64(v129), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v132 = 0;
            v133 = 0;
            do {
                v134 = (void *)(v125 + v132);
                v135 = v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0);
                v136 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v134 + 48), (uint128_t)((uint64_t)v134 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v134 + 32), (uint128_t)((uint64_t)v134 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v134 + 16), (uint128_t)((uint64_t)v134 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v134, (uint128_t)((uint64_t)v134 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v137 = xor256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), v127);
                v138 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v135, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v131)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v135, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v131)));
                v139 = xor256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), v127);
                v140 = (((uint128_t)v_truncsats32to16x4(extract128_256(v139, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v139))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v137, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v137)));
                if (((uint8_t)v140 & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3)) = 0;
                }
                v141 = v_shuffle32x4(v140, v140, 0, 2, 1, 3);
                if (((uint8_t)(v141 >> 16) & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3) + 8) = 0;
                }
                if (((uint8_t)(v141 >> 32) & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3) + 16) = 0;
                }
                if (((uint8_t)(v141 >> 48) & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3) + 24) = 0;
                }
                if (((uint8_t)(v141 >> 64) & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3) + 32) = 0;
                }
                if (((uint8_t)(v141 >> 80) & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3) + 40) = 0;
                }
                if (((uint8_t)(v141 >> 96) & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3) + 48) = 0;
                }
                if (((uint8_t)(v141 >> 112) & 1) != 0) {
                    *(uint32_u *)(v125 + (v133 << 3) + 56) = 0;
                }
                v133 = v133 + 8;
                v132 = v132 + 64;
            } while (v130 != v133);
            a2->f0xd8_64 = v125;
            v123 = a2->f0xe0_16;
        } else {
            v125 = *(uint64_u *)local_208;
        }
        if (v123 != 0) {
            v142 = *(ptr_u *)&local_120[64];
            v143 = (uint32_t)v123 << 3;
            v144 = 0;
            do {
                *(uint64_u *)(v125 + v144) = *(uint64_u *)(v142 + v144);
                v144 = v144 + 8;
            } while (v143 != v144);
        }
    }
L_b133:
    v145 = *(v256_u *)&local_120[88];
    *(v256_u *)v99 = *(v256_u *)&local_120[120];
    *(v256_u *)v97 = v145;
    if (*(uint16_u *)&local_120[74] != 0) {
        v146 = *(uint64_u *)&local_120[64];
        if (v146 != 0) {
            sub_144d9c130(v146);
        }
    }
    if (*(uint16_u *)&local_120[50] != 0) {
        v147 = *(uint64_u *)&local_120[40];
        if (v147 != 0) {
            sub_144d9c130(v147);
        }
    }
    v148 = *(ptr_u *)local_120;
    if (v148 != NULL) {
        sub_1450cb0e0(v148, local_1e0);
    }
    return;
}

void sub_14282b7c0(void *a1, int64_t a2, uint64_t a3, struct s_14282b7c0_3 *a4)
{
    uint128_t xmm9;
    int64_t v1, v2, v3, v4, v6, v7, v100;
    uint64_t v5, v16, v17, v18, v19, v22, v23, v32, v33, v36, v37, v38, v40, v41, v51, v52, v62, v63,
        v64, v65, v68, v69, v78, v79, v82, v83, v84, v86, v87, v97, v98, v110, v111, v112, v113, v116,
        v117, v126, v127, v131, v132, v133, v135, v136, v146, v147, v155, v156, v157, v158, v161, v162,
        v170, v171, v174, v175, v176, v178, v179, v189, v190;
    void *v8, *v9, *v10, *v12, *v20, *v21, *v24, *v25, *v26, *v28, *v42, *v50, *v54, *v55, *v56, *v58,
        *v66, *v67, *v70, *v71, *v72, *v74, *v88, *v96, *v101, *v103, *v104, *v106, *v114, *v115, *v118,
        *v119, *v120, *v122, *v137, *v145, *v149, *v150, *v159, *v160, *v163, *v164, *v165, *v180, *v188;
    uint16_t v11, v13, v14, v15, v27, v29, v30, v31, v57, v59, v60, v61, v73, v75, v76, v77, v105, v107,
        v108, v109, v121, v123, v124, v125, v151, v152, v153, v154, v166, v167, v168, v169;
    v256_t v34, v35, v39, v43, v44, v45, v46, v47, v53, v80, v81, v85, v89, v90, v91, v92, v93, v99, v128,
        v129, v130, v134, v138, v139, v140, v141, v142, v148, v172, v173, v177, v181, v182, v183, v184,
        v185, v191;
    uint128_t v48, v49, v94, v95, v143, v144, v186, v187;
    uint32_t v102;
    uint64_t local_100;
    uint8_t local_d8[32];

    v1 = a3 - 1;
    local_100 = (uint64_t)a1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        *(uint64_u *)local_d8 = v2;
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v7 = v5 + 1;
            v3 = *(uint32_u *)(a1 + v6 * 304) < *(uint32_u *)(a1 + v7 * 304) ? v7 : v6;
            v8 = a1 + v4 * 304;
            v9 = a1 + v3 * 304;
            *(uint32_u *)v8 = *(uint32_u *)v9;
            *(uint128_t *)(v8 + 16) = *(uint128_t *)(v9 + 16);
            *(uint64_u *)(v8 + 29) = *(uint64_u *)(v9 + 29);
            sub_1453c60b0(v8 + 40, v9 + 40);
            *(uint64_u *)(v8 + 64) = *(uint64_u *)(v9 + 64);
            *(uint128_u *)(v8 + 95) = *(uint128_u *)(v9 + 95);
            *(uint128_t *)(v8 + 80) = *(uint128_t *)(v9 + 80);
            *(v256_u *)(v8 + 112) = *(v256_u *)(v9 + 112);
            *(uint64_u *)(v8 + 143) = *(uint64_u *)(v9 + 143);
            if (v4 != v3) {
                sub_145302dc0(v8 + 152, *(uint64_u *)(v9 + 152));
                *(uint64_u *)(v8 + 176) = *(uint64_u *)(v9 + 176);
                *(uint128_t *)(v8 + 160) = *(uint128_t *)(v9 + 160);
                *(uint8_t *)(v8 + 184) = *(uint8_t *)(v9 + 184);
                v10 = v8 + 200;
                v11 = *(uint16_u *)v10;
                v12 = v9 + 200;
                v13 = *(uint16_u *)v12;
                if (v11 == v13 || *(uint16_u *)(v8 + 202) == 0) {
                    v14 = v11;
                    v15 = v13;
                } else {
                    v16 = *(uint64_u *)(v8 + 192);
                    if (v16 == 0) {
                        v14 = v11;
                        v15 = v13;
                    } else {
                        sub_144d9c130(v16);
                        v14 = *(uint16_u *)v10;
                        v15 = *(uint16_u *)v12;
                    }
                }
                if (v14 != v15) {
                    *(uint16_u *)v10 = v15;
                    *(uint16_u *)(v8 + 202) = v15;
                    if (v15 == 0) {
                        *(uint64_u *)(v8 + 192) = 0;
                        goto L_b21;
                    }
                    v17 = (uint64_t)((uint32_t)v15 << 2) * 5;
                    v18 = sub_144d9c140(4, v17);
                    v19 = 0;
                    do {
                        v20 = (void *)(v18 + v19);
                        if (v20 != NULL) {
                            *(uint64_u *)v20 = 0x1ffff;
                            *(uint64_u *)(v20 + 8) = 0x1ffff;
                            *(uint8_t *)(v20 + 16) = 0;
                        }
                        v19 = v19 + 20;
                    } while (v17 != v19);
                    *(uint64_u *)(v8 + 192) = v18;
                    v15 = *(uint16_u *)v10;
                } else {
                    v18 = *(uint64_u *)(v8 + 192);
                }
                if (v15 != 0) {
                    v21 = *(ptr_u *)(v9 + 192);
                    v22 = (uint64_t)((uint32_t)v15 << 2) * 5;
                    v23 = 0;
                    for (;;) {
                        v24 = v21 + v23;
                        v25 = (void *)(v18 + v23);
                        *(uint32_u *)(v25 + 16) = *(uint32_u *)(v24 + 16);
                        *(uint128_u *)v25 = *(uint128_u *)v24;
                        v23 = v23 + 20;
                        if (v22 == v23) break;
                    }
                }
            L_b21:
                *(uint8_t *)(v8 + 208) = *(uint8_t *)(v9 + 208);
                v26 = v8 + 224;
                v27 = *(uint16_u *)v26;
                v28 = v9 + 224;
                v29 = *(uint16_u *)v28;
                if (v27 == v29 || *(uint16_u *)(v8 + 226) == 0) {
                    v30 = v27;
                    v31 = v29;
                } else {
                    v32 = *(uint64_u *)(v8 + 216);
                    if (v32 == 0) {
                        v30 = v27;
                        v31 = v29;
                    } else {
                        sub_144d9c130(v32);
                        v30 = *(uint16_u *)v26;
                        v31 = *(uint16_u *)v28;
                    }
                }
                if (v30 != v31) {
                    *(uint16_u *)v26 = v31;
                    *(uint16_u *)(v8 + 226) = v31;
                    if (v31 == 0) {
                        *(uint64_u *)(v8 + 216) = 0;
                        goto continue_b52;
                    }
                    v33 = sub_144d9c140(4, (uint32_t)v31 << 3);
                    v34 = concat256_128(__clobbered_ymm9h, xmm9);
                    v35 = v_eq32x8(v34, v34);
                    v36 = (uint64_t)v31 + 0x1fffffffffffffff;
                    v37 = v36 & 0x1fffffffffffffff;
                    v38 = v37 - ((uint32_t)v36 & 7) + 8;
                    v39 = or256(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v40 = 0;
                    v41 = 0;
                    do {
                        v42 = (void *)(v33 + v40);
                        v43 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
                        v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 48), (uint128_t)((uint64_t)v42 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v42 + 32), (uint128_t)((uint64_t)v42 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 16), (uint128_t)((uint64_t)v42 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)((uint64_t)v42 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v45 = xor256(v35, v_shuffle64x4(v44, v44, 0, 2, 1, 3));
                        v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v43, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                        v47 = xor256(v35, v_shuffle64x4(v46, v46, 0, 2, 1, 3));
                        v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)));
                        if (((uint8_t)v48 & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3)) = 0;
                        }
                        v49 = v_shuffle32x4(v48, v48, 0, 2, 1, 3);
                        if (((uint8_t)(v49 >> 16) & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v49 >> 32) & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v49 >> 48) & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v49 >> 64) & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v49 >> 80) & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v49 >> 96) & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v49 >> 112) & 1) != 0) {
                            *(uint32_u *)(v33 + (v41 << 3) + 56) = 0;
                        }
                        v41 = v41 + 8;
                        v40 = v40 + 64;
                    } while (v38 != v41);
                    *(uint64_u *)(v8 + 216) = v33;
                    v31 = *(uint16_u *)v26;
                    xmm9 = trunc128_256(v35);
                } else {
                    v33 = *(uint64_u *)(v8 + 216);
                }
                if (v31 == 0) goto continue_b52;
                v50 = *(ptr_u *)(v9 + 216);
                v51 = (uint32_t)v31 << 3;
                v52 = 0;
                do {
                    *(uint64_u *)(v33 + v52) = *(uint64_u *)(v50 + v52);
                    v52 = v52 + 8;
                } while (v51 != v52);
            } else {
                *(uint64_u *)(v8 + 176) = *(uint64_u *)(v9 + 176);
                *(uint128_t *)(v8 + 160) = *(uint128_t *)(v9 + 160);
                *(uint8_t *)(v8 + 184) = *(uint8_t *)(v9 + 184);
                *(uint8_t *)(v8 + 208) = *(uint8_t *)(v9 + 208);
            }
        continue_b52:
            v53 = *(v256_u *)(v9 + 240);
            v2 = *(uint64_u *)local_d8;
            *(v256_u *)(v8 + 272) = *(v256_u *)(v9 + 272);
            *(v256_u *)(v8 + 240) = v53;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v54 = a1 + v2 * 304;
        v55 = a1 + v1 * 304;
        *(uint32_u *)v54 = *(uint32_u *)v55;
        *(uint128_t *)(v54 + 16) = *(uint128_t *)(v55 + 16);
        *(uint64_u *)(v54 + 29) = *(uint64_u *)(v55 + 29);
        sub_1453c60b0(v54 + 40, v55 + 40);
        *(uint64_u *)(v54 + 64) = *(uint64_u *)(v55 + 64);
        *(uint128_u *)(v54 + 95) = *(uint128_u *)(v55 + 95);
        *(uint128_t *)(v54 + 80) = *(uint128_t *)(v55 + 80);
        *(v256_u *)(v54 + 112) = *(v256_u *)(v55 + 112);
        *(uint64_u *)(v54 + 143) = *(uint64_u *)(v55 + 143);
        if (v2 != v1) {
            sub_145302dc0(v54 + 152, *(uint64_u *)(v55 + 152));
            *(uint64_u *)(v54 + 176) = *(uint64_u *)(v55 + 176);
            *(uint128_t *)(v54 + 160) = *(uint128_t *)(v55 + 160);
            *(uint8_t *)(v54 + 184) = *(uint8_t *)(v55 + 184);
            v56 = v54 + 200;
            v57 = *(uint16_u *)v56;
            v58 = v55 + 200;
            v59 = *(uint16_u *)v58;
            if (v57 == v59 || *(uint16_u *)(v54 + 202) == 0) {
                v60 = v57;
                v61 = v59;
            } else {
                v62 = *(uint64_u *)(v54 + 192);
                if (v62 == 0) {
                    v60 = v57;
                    v61 = v59;
                } else {
                    sub_144d9c130(v62);
                    v60 = *(uint16_u *)v56;
                    v61 = *(uint16_u *)v58;
                }
            }
            if (v60 != v61) {
                *(uint16_u *)v56 = v61;
                *(uint16_u *)(v54 + 202) = v61;
                if (v61 == 0) {
                    *(uint64_u *)(v54 + 192) = 0;
                    goto L_b74;
                }
                v63 = (uint64_t)((uint32_t)v61 << 2) * 5;
                v64 = sub_144d9c140(4, v63);
                v65 = 0;
                do {
                    v66 = (void *)(v64 + v65);
                    if (v66 != NULL) {
                        *(uint64_u *)v66 = 0x1ffff;
                        *(uint64_u *)(v66 + 8) = 0x1ffff;
                        *(uint8_t *)(v66 + 16) = 0;
                    }
                    v65 = v65 + 20;
                } while (v63 != v65);
                *(uint64_u *)(v54 + 192) = v64;
                v61 = *(uint16_u *)v56;
            } else {
                v64 = *(uint64_u *)(v54 + 192);
            }
            if (v61 != 0) {
                v67 = *(ptr_u *)(v55 + 192);
                v68 = (uint64_t)((uint32_t)v61 << 2) * 5;
                v69 = 0;
                for (;;) {
                    v70 = v67 + v69;
                    v71 = (void *)(v64 + v69);
                    *(uint32_u *)(v71 + 16) = *(uint32_u *)(v70 + 16);
                    *(uint128_u *)v71 = *(uint128_u *)v70;
                    v69 = v69 + 20;
                    if (v68 == v69) break;
                }
            }
        L_b74:
            *(uint8_t *)(v54 + 208) = *(uint8_t *)(v55 + 208);
            v72 = v54 + 224;
            v73 = *(uint16_u *)v72;
            v74 = v55 + 224;
            v75 = *(uint16_u *)v74;
            if (v73 == v75 || *(uint16_u *)(v54 + 226) == 0) {
                v76 = v73;
                v77 = v75;
            } else {
                v78 = *(uint64_u *)(v54 + 216);
                if (v78 == 0) {
                    v76 = v73;
                    v77 = v75;
                } else {
                    sub_144d9c130(v78);
                    v76 = *(uint16_u *)v72;
                    v77 = *(uint16_u *)v74;
                }
            }
            if (v76 != v77) {
                *(uint16_u *)v72 = v77;
                *(uint16_u *)(v54 + 226) = v77;
                if (v77 == 0) {
                    *(uint64_u *)(v54 + 216) = 0;
                    goto L_b105;
                }
                v79 = sub_144d9c140(4, (uint32_t)v77 << 3);
                v80 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v81 = v_eq32x8(v80, v80);
                v82 = (uint64_t)v77 + 0x1fffffffffffffff;
                v83 = v82 & 0x1fffffffffffffff;
                v84 = v83 - ((uint32_t)v82 & 7) + 8;
                v85 = or256(v_shuffle64x4(zext256_64(v83), zext256_64(v83), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v86 = 0;
                v87 = 0;
                do {
                    v88 = (void *)(v79 + v86);
                    v89 = v_shuffle64x4(zext256_64(v87), zext256_64(v87), 0, 0, 0, 0);
                    v90 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v88 + 48), (uint128_t)((uint64_t)v88 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v88 + 32), (uint128_t)((uint64_t)v88 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v88 + 16), (uint128_t)((uint64_t)v88 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v88, (uint128_t)((uint64_t)v88 + 8), 0, 2)), v256(0, 0, 0, 0))));
                    v91 = xor256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), v81);
                    v92 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v85)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v89, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v85)));
                    v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v81);
                    v94 = (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v91, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v91)));
                    if (((uint8_t)v94 & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3)) = 0;
                    }
                    v95 = v_shuffle32x4(v94, v94, 0, 2, 1, 3);
                    if (((uint8_t)(v95 >> 16) & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3) + 8) = 0;
                    }
                    if (((uint8_t)(v95 >> 32) & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3) + 16) = 0;
                    }
                    if (((uint8_t)(v95 >> 48) & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3) + 24) = 0;
                    }
                    if (((uint8_t)(v95 >> 64) & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3) + 32) = 0;
                    }
                    if (((uint8_t)(v95 >> 80) & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3) + 40) = 0;
                    }
                    if (((uint8_t)(v95 >> 96) & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3) + 48) = 0;
                    }
                    if (((uint8_t)(v95 >> 112) & 1) != 0) {
                        *(uint32_u *)(v79 + (v87 << 3) + 56) = 0;
                    }
                    v87 = v87 + 8;
                    v86 = v86 + 64;
                } while (v84 != v87);
                *(uint64_u *)(v54 + 216) = v79;
                v77 = *(uint16_u *)v72;
                xmm9 = extract128_256(v93, 128);
            } else {
                v79 = *(uint64_u *)(v54 + 216);
            }
            if (v77 != 0) {
                v96 = *(ptr_u *)(v55 + 216);
                v97 = (uint32_t)v77 << 3;
                v98 = 0;
                do {
                    *(uint64_u *)(v79 + v98) = *(uint64_u *)(v96 + v98);
                    v98 = v98 + 8;
                } while (v97 != v98);
            }
        } else {
            *(uint64_u *)(v54 + 176) = *(uint64_u *)(v55 + 176);
            *(uint128_t *)(v54 + 160) = *(uint128_t *)(v55 + 160);
            *(uint8_t *)(v54 + 184) = *(uint8_t *)(v55 + 184);
            *(uint8_t *)(v54 + 208) = *(uint8_t *)(v55 + 208);
        }
    L_b105:
        v99 = *(v256_u *)(v55 + 240);
        *(v256_u *)(v54 + 272) = *(v256_u *)(v55 + 272);
        *(v256_u *)(v54 + 240) = v99;
        v3 = v1;
    }
    if (v3 > a2) {
        *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            v100 = (v3 - 1) >> 1;
            v101 = a1 + v100 * 304;
            v102 = *(uint32_u *)v101;
            if (v102 >= a4->f0x0_32) break;
            v103 = a1 + v3 * 304;
            *(uint32_u *)v103 = v102;
            *(uint128_t *)(v103 + 16) = *(uint128_t *)(v101 + 16);
            *(uint64_u *)(v103 + 29) = *(uint64_u *)(v101 + 29);
            sub_1453c60b0(v103 + 40, v101 + 40);
            *(uint64_u *)(v103 + 64) = *(uint64_u *)(v101 + 64);
            *(uint128_u *)(v103 + 95) = *(uint128_u *)(v101 + 95);
            *(uint128_t *)(v103 + 80) = *(uint128_t *)(v101 + 80);
            *(v256_u *)(v103 + 112) = *(v256_u *)(v101 + 112);
            *(uint64_u *)(v103 + 143) = *(uint64_u *)(v101 + 143);
            if (v3 != v100) {
                sub_145302dc0(v103 + 152, *(uint64_u *)(v101 + 152));
                *(uint64_u *)(v103 + 176) = *(uint64_u *)(v101 + 176);
                *(uint128_t *)(v103 + 160) = *(uint128_t *)(v101 + 160);
                *(uint8_t *)(v103 + 184) = *(uint8_t *)(v101 + 184);
                v104 = v103 + 200;
                v105 = *(uint16_u *)v104;
                v106 = v101 + 200;
                v107 = *(uint16_u *)v106;
                if (v105 == v107 || *(uint16_u *)(v103 + 202) == 0) {
                    v108 = v105;
                    v109 = v107;
                } else {
                    v110 = *(uint64_u *)(v103 + 192);
                    if (v110 == 0) {
                        v108 = v105;
                        v109 = v107;
                    } else {
                        sub_144d9c130(v110);
                        v108 = *(uint16_u *)v104;
                        v109 = *(uint16_u *)v106;
                    }
                }
                if (v108 != v109) {
                    *(uint16_u *)v104 = v109;
                    *(uint16_u *)(v103 + 202) = v109;
                    if (v109 == 0) {
                        *(uint64_u *)(v103 + 192) = 0;
                        goto L_b128;
                    }
                    v111 = (uint64_t)((uint32_t)v109 << 2) * 5;
                    v112 = sub_144d9c140(4, v111);
                    v113 = 0;
                    do {
                        v114 = (void *)(v112 + v113);
                        if (v114 != NULL) {
                            *(uint64_u *)v114 = 0x1ffff;
                            *(uint64_u *)(v114 + 8) = 0x1ffff;
                            *(uint8_t *)(v114 + 16) = 0;
                        }
                        v113 = v113 + 20;
                    } while (v111 != v113);
                    *(uint64_u *)(v103 + 192) = v112;
                    v109 = *(uint16_u *)v104;
                } else {
                    v112 = *(uint64_u *)(v103 + 192);
                }
                if (v109 != 0) {
                    v115 = *(ptr_u *)(v101 + 192);
                    v116 = (uint64_t)((uint32_t)v109 << 2) * 5;
                    v117 = 0;
                    for (;;) {
                        v118 = v115 + v117;
                        v119 = (void *)(v112 + v117);
                        *(uint32_u *)(v119 + 16) = *(uint32_u *)(v118 + 16);
                        *(uint128_u *)v119 = *(uint128_u *)v118;
                        v117 = v117 + 20;
                        if (v116 == v117) break;
                    }
                }
            L_b128:
                *(uint8_t *)(v103 + 208) = *(uint8_t *)(v101 + 208);
                v120 = v103 + 224;
                v121 = *(uint16_u *)v120;
                v122 = v101 + 224;
                v123 = *(uint16_u *)v122;
                if (v121 == v123 || *(uint16_u *)(v103 + 226) == 0) {
                    v124 = v121;
                    v125 = v123;
                } else {
                    v126 = *(uint64_u *)(v103 + 216);
                    if (v126 == 0) {
                        v124 = v121;
                        v125 = v123;
                    } else {
                        sub_144d9c130(v126);
                        v124 = *(uint16_u *)v120;
                        v125 = *(uint16_u *)v122;
                    }
                }
                if (v124 != v125) {
                    *(uint16_u *)v120 = v125;
                    *(uint16_u *)(v103 + 226) = v125;
                    if (v125 == 0) {
                        *(uint64_u *)(v103 + 216) = 0;
                        goto continue_b159;
                    }
                    v127 = sub_144d9c140(4, (uint32_t)v125 << 3);
                    v128 = *(v256_u *)local_d8;
                    v129 = concat256_128(__clobbered_ymm9h, xmm9);
                    v130 = v_eq32x8(v129, v129);
                    v131 = (uint64_t)v125 + 0x1fffffffffffffff;
                    v132 = v131 & 0x1fffffffffffffff;
                    v133 = v132 - ((uint32_t)v131 & 7) + 8;
                    v134 = or256(v128, v_shuffle64x4(zext256_64(v132), zext256_64(v132), 0, 0, 0, 0));
                    v135 = 0;
                    v136 = 0;
                    do {
                        v137 = (void *)(v127 + v135);
                        v138 = v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0);
                        v139 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 48), (uint128_t)((uint64_t)v137 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v137 + 32), (uint128_t)((uint64_t)v137 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v137 + 16), (uint128_t)((uint64_t)v137 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v137, (uint128_t)((uint64_t)v137 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v140 = xor256(v130, v_shuffle64x4(v139, v139, 0, 2, 1, 3));
                        v141 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v128, or256(v138, v256(0x7, 0x6, 0x5, 0x4))), v134)), v_truncsats32to16x8(v_sgt64x4(xor256(v128, or256(v138, v256(0x3, 0x2, 0x1, 0x0))), v134)));
                        v142 = xor256(v130, v_shuffle64x4(v141, v141, 0, 2, 1, 3));
                        v143 = (((uint128_t)v_truncsats32to16x4(extract128_256(v142, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v142))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v140, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v140)));
                        if (((uint8_t)v143 & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3)) = 0;
                        }
                        v144 = v_shuffle32x4(v143, v143, 0, 2, 1, 3);
                        if (((uint8_t)(v144 >> 16) & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v144 >> 32) & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v144 >> 48) & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v144 >> 64) & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v144 >> 80) & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v144 >> 96) & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v144 >> 112) & 1) != 0) {
                            *(uint32_u *)(v127 + (v136 << 3) + 56) = 0;
                        }
                        v136 = v136 + 8;
                        v135 = v135 + 64;
                    } while (v133 != v136);
                    *(uint64_u *)(v103 + 216) = v127;
                    v125 = *(uint16_u *)v120;
                    xmm9 = trunc128_256(v130);
                } else {
                    v127 = *(uint64_u *)(v103 + 216);
                }
                if (v125 == 0) goto continue_b159;
                v145 = *(ptr_u *)(v101 + 216);
                v146 = (uint32_t)v125 << 3;
                v147 = 0;
                do {
                    *(uint64_u *)(v127 + v147) = *(uint64_u *)(v145 + v147);
                    v147 = v147 + 8;
                } while (v146 != v147);
            } else {
                *(uint64_u *)(v103 + 176) = *(uint64_u *)(v101 + 176);
                *(uint128_t *)(v103 + 160) = *(uint128_t *)(v101 + 160);
                *(uint8_t *)(v103 + 184) = *(uint8_t *)(v101 + 184);
                *(uint8_t *)(v103 + 208) = *(uint8_t *)(v101 + 208);
            }
        continue_b159:
            v148 = *(v256_u *)(v101 + 240);
            *(v256_u *)(v103 + 272) = *(v256_u *)(v101 + 272);
            *(v256_u *)(v103 + 240) = v148;
            if (v100 <= a2) {
                v3 = v100;
                goto L_b162;
            }
            v3 = v100;
        }
    }
L_b162:
    v149 = a1 + v3 * 304;
    *(uint32_u *)v149 = a4->f0x0_32;
    *(uint128_t *)(v149 + 16) = *(uint128_t *)((void *)a4 + 16);
    *(uint64_u *)(v149 + 29) = a4->f0x1d_64;
    sub_1453c60b0(v149 + 40, (void *)a4 + 40);
    *(uint64_u *)(v149 + 64) = a4->f0x40_64;
    *(uint128_u *)(v149 + 95) = *(uint128_u *)((void *)a4 + 95);
    *(uint128_t *)(v149 + 80) = *(uint128_t *)((void *)a4 + 80);
    *(v256_u *)(v149 + 112) = *(v256_u *)((void *)a4 + 112);
    *(uint64_u *)(v149 + 143) = a4->f0x8f_64;
    if (v149 == a4) {
        *(uint64_u *)(v149 + 176) = a4->f0xb0_64;
        *(uint128_t *)(v149 + 160) = *(uint128_t *)((void *)a4 + 160);
        *(uint8_t *)(v149 + 184) = a4->f0xb8_8;
        *(uint8_t *)(v149 + 208) = a4->f0xd0_8;
    } else {
        sub_145302dc0(v149 + 152, a4->f0x98_64);
        *(uint64_u *)(v149 + 176) = a4->f0xb0_64;
        *(uint128_t *)(v149 + 160) = *(uint128_t *)((void *)a4 + 160);
        *(uint8_t *)(v149 + 184) = a4->f0xb8_8;
        v150 = v149 + 200;
        v151 = *(uint16_u *)v150;
        v152 = a4->f0xc8_16;
        if (v151 == v152 || *(uint16_u *)(v149 + 202) == 0) {
            v153 = v151;
            v154 = v152;
        } else {
            v155 = *(uint64_u *)(v149 + 192);
            if (v155 == 0) {
                v153 = v151;
                v154 = v152;
            } else {
                sub_144d9c130(v155);
                v153 = *(uint16_u *)v150;
                v154 = a4->f0xc8_16;
            }
        }
        if (v153 != v154) {
            *(uint16_u *)v150 = v154;
            *(uint16_u *)(v149 + 202) = v154;
            if (v154 == 0) {
                *(uint64_u *)(v149 + 192) = 0;
                goto L_b181;
            }
            v156 = (uint64_t)((uint32_t)v154 << 2) * 5;
            v157 = sub_144d9c140(4, v156);
            v158 = 0;
            do {
                v159 = (void *)(v157 + v158);
                if (v159 != NULL) {
                    *(uint64_u *)v159 = 0x1ffff;
                    *(uint64_u *)(v159 + 8) = 0x1ffff;
                    *(uint8_t *)(v159 + 16) = 0;
                }
                v158 = v158 + 20;
            } while (v156 != v158);
            *(uint64_u *)(v149 + 192) = v157;
            v154 = *(uint16_u *)v150;
        } else {
            v157 = *(uint64_u *)(v149 + 192);
        }
        if (v154 != 0) {
            v160 = (void *)a4->f0xc0_64;
            v161 = (uint64_t)((uint32_t)v154 << 2) * 5;
            v162 = 0;
            for (;;) {
                v163 = v160 + v162;
                v164 = (void *)(v157 + v162);
                *(uint32_u *)(v164 + 16) = *(uint32_u *)(v163 + 16);
                *(uint128_u *)v164 = *(uint128_u *)v163;
                v162 = v162 + 20;
                if (v161 == v162) break;
            }
        }
    L_b181:
        *(uint8_t *)(v149 + 208) = a4->f0xd0_8;
        v165 = v149 + 224;
        v166 = *(uint16_u *)v165;
        v167 = a4->f0xe0_16;
        if (v166 == v167 || *(uint16_u *)(v149 + 226) == 0) {
            v168 = v166;
            v169 = v167;
        } else {
            v170 = *(uint64_u *)(v149 + 216);
            if (v170 == 0) {
                v168 = v166;
                v169 = v167;
            } else {
                sub_144d9c130(v170);
                v168 = *(uint16_u *)v165;
                v169 = a4->f0xe0_16;
            }
        }
        if (v168 != v169) {
            *(uint16_u *)v165 = v169;
            *(uint16_u *)(v149 + 226) = v169;
            if (v169 == 0) {
                *(uint64_u *)(v149 + 216) = 0;
                goto L_b212;
            }
            v171 = sub_144d9c140(4, (uint32_t)v169 << 3);
            v172 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v173 = v_eq32x8(v172, v172);
            v174 = (uint64_t)v169 + 0x1fffffffffffffff;
            v175 = v174 & 0x1fffffffffffffff;
            v176 = v175 - ((uint32_t)v174 & 7) + 8;
            v177 = or256(v_shuffle64x4(zext256_64(v175), zext256_64(v175), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v178 = 0;
            v179 = 0;
            do {
                v180 = (void *)(v171 + v178);
                v181 = v_shuffle64x4(zext256_64(v179), zext256_64(v179), 0, 0, 0, 0);
                v182 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v180 + 48), (uint128_t)((uint64_t)v180 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v180 + 32), (uint128_t)((uint64_t)v180 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v180 + 16), (uint128_t)((uint64_t)v180 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v180, (uint128_t)((uint64_t)v180 + 8), 0, 2)), v256(0, 0, 0, 0))));
                v183 = xor256(v_shuffle64x4(v182, v182, 0, 2, 1, 3), v173);
                v184 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v181, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v177)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v181, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v177)));
                v185 = xor256(v_shuffle64x4(v184, v184, 0, 2, 1, 3), v173);
                v186 = (((uint128_t)v_truncsats32to16x4(extract128_256(v185, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v185))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v183, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v183)));
                if (((uint8_t)v186 & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3)) = 0;
                }
                v187 = v_shuffle32x4(v186, v186, 0, 2, 1, 3);
                if (((uint8_t)(v187 >> 16) & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3) + 8) = 0;
                }
                if (((uint8_t)(v187 >> 32) & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3) + 16) = 0;
                }
                if (((uint8_t)(v187 >> 48) & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3) + 24) = 0;
                }
                if (((uint8_t)(v187 >> 64) & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3) + 32) = 0;
                }
                if (((uint8_t)(v187 >> 80) & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3) + 40) = 0;
                }
                if (((uint8_t)(v187 >> 96) & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3) + 48) = 0;
                }
                if (((uint8_t)(v187 >> 112) & 1) != 0) {
                    *(uint32_u *)(v171 + (v179 << 3) + 56) = 0;
                }
                v179 = v179 + 8;
                v178 = v178 + 64;
            } while (v176 != v179);
            *(uint64_u *)(v149 + 216) = v171;
            v169 = *(uint16_u *)v165;
        } else {
            v171 = *(uint64_u *)(v149 + 216);
        }
        if (v169 != 0) {
            v188 = (void *)a4->f0xd8_64;
            v189 = (uint32_t)v169 << 3;
            v190 = 0;
            do {
                *(uint64_u *)(v171 + v190) = *(uint64_u *)(v188 + v190);
                v190 = v190 + 8;
            } while (v189 != v190);
        }
    }
L_b212:
    v191 = *(v256_u *)((void *)a4 + 240);
    *(v256_u *)(v149 + 272) = *(v256_u *)((void *)a4 + 272);
    *(v256_u *)(v149 + 240) = v191;
    return;
}
