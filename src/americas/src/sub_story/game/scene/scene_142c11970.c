#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c11970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_1403446e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c11970(void *a1, struct s_142c11970_1 *a2)
{
    uint32_t v1, v2, v3, v7, v10, v12, v14, v15, v18, v19, v20, v21, v24, v25, v28, v29, v30, v31, v32,
        v33, v34, v38, v39, v66, v68;
    uint64_t v4, v5, v13, v16, v17, v26, v35, v37, v41, v44, v49, v50, v55, v58, v59, v67, v69;
    struct s_142c11970_34 *v6, *v11;
    uint8_t v8;
    void *v9, *v27, *v36, *v40, *v64, *v71;
    struct s_142c11970_32 *v22, *v65;
    bool v23;
    v256_t v42, v43, v45, v46, v51, v53, v54, v56, v60, v61, v62;
    uint128_t v47, v48, v52, v57, v63;
    struct s_142c11970_33 *v70;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    if (a2->f0x1_8 != 1) {
        if (a2->f0x2_8 == 0) {
            if (a2->f0x4_32 == -1) {
                v2 = *(uint32_u *)&g_149eddd68;
                if (v2 == 0) {
                    return;
                }
                v3 = v2 - 1;
                v4 = *(uint64_u *)&g_149eddd70;
                v5 = v3 & v1;
                v6 = (struct s_142c11970_34 *)(v4 + v5 * 12);
                v7 = v6->f0x0_32;
                v8 = v7 != 0;
                if (((v7 == v1) | (v7 == 0)) == 0) {
                    v9 = (void *)(v4 + 12);
                    for (;;) {
                        v5 = ((uint32_t)(((uint64_t)v9 + v5 * 12 - v4) >> 2) * 0xaaaaaaab) & v3;
                        v6 = (struct s_142c11970_34 *)(v4 + v5 * 12);
                        v10 = v6->f0x0_32;
                        v8 = v10 != 0;
                        if (v10 == 0) break;
                        if (v10 == v1) break;
                    }
                }
                if (v8 == 0) {
                    return;
                }
                v11 = (struct s_142c11970_34 *)(v4 + (uint64_t)(((uint32_t)(((uint64_t)v6 - v4 + 12) >> 2) * 0xaaaaaaab) & v3) * 12);
                v12 = v11->f0x0_32;
                v13 = v2;
                v14 = v12;
                while (v14 != 0) {
                    v15 = v13 - 1;
                    v16 = (uint32_t)v13;
                    v17 = v4 + (uint64_t)(v14 & v15) * 12;
                    if ((uint32_t)(((uint64_t)v6 + ((uint64_t)v6 < v17 ? v16 : 0) * 12 - v17) >> 2) * 0xaaaaaaab >= (uint32_t)(((uint64_t)v11 + ((uint64_t)v11 >= v17 ? 0 : v16) * 12 - v17) >> 2) * 0xaaaaaaab) {
                        v18 = v15;
                    } else {
                        v6->f0x8_32 = v11->f0x8_32;
                        v6->f0x0_64 = v11->f0x0_64;
                        v19 = *(uint32_u *)&g_149eddd68;
                        v4 = *(uint64_u *)&g_149eddd70;
                        v18 = v19 - 1;
                        v13 = v19;
                        v6 = v11;
                    }
                    v11 = (struct s_142c11970_34 *)(v4 + (uint64_t)(((uint32_t)(((uint64_t)v11 - v4 + 12) >> 2) * 0xaaaaaaab) & v18) * 12);
                    v20 = v11->f0x0_32;
                    v14 = v20;
                }
                v6->f0x0_32 = 0;
                *(uint32_u *)&g_149eddd6c = *(uint32_u *)&g_149eddd6c - 1;
                return;
            }
        }
    }
    for (;;) {
        v21 = *(uint32_u *)&g_149eddd68;
        v22 = *(ptr_u *)&g_149eddd70;
        v23 = v21 == 0;
        if (!v23) {
            v24 = *(uint32_u *)a1;
            v25 = v21 - 1;
            v26 = v24 & v25;
            v27 = (void *)v22 + v26 * 12;
            v28 = *(uint32_u *)v27;
            if (v28 != v24) {
                v29 = v28;
                while (v29 != 0) {
                    v26 = v25 & ((uint32_t)(((uint64_t)v27 - (uint64_t)v22 + 12) >> 2) * 0xaaaaaaab);
                    v27 = (void *)v22 + v26 * 12;
                    v30 = *(uint32_u *)v27;
                    if (v30 == v24) goto L_b41;
                    v29 = v30;
                }
                if (*(uint32_u *)&g_149eddd6c == v21 * 75 / 100) goto L_b9;
                *(uint32_u *)v27 = v24;
                *(uint32_u *)&g_149eddd6c = *(uint32_u *)&g_149eddd6c + 1;
                v22 = *(ptr_u *)&g_149eddd70;
                v31 = (uint32_t)(((uint64_t)v27 - (uint64_t)v22) >> 2) * 0xaaaaaaab;
                v32 = *(uint32_u *)&g_149eddd68;
                if (v32 == v31) {
                    v33 = v31;
                } else {
                    v33 = v31;
                    for (;;) {
                        if (*(uint32_u *)((void *)v22 + (uint64_t)v33 * 12) != 0) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v35 = v33;
                v36 = (void *)v22 + v35 * 12;
                *(uint16_u *)(v36 + 4) = 0;
                *(uint8_t *)(v36 + 6) = 0;
                *(uint32_u *)(v36 + 8) = 0xffffffff;
                break;
            }
            for (;;) {
            L_b41:
                if (v21 == (uint32_t)v26) {
                    v37 = v21;
                    break;
                }
                v37 = (uint32_t)v26;
                if (*(uint32_u *)((void *)v22 + v37 * 12) != 0) break;
                v26 = (uint32_t)v26 + 1;
            }
            v35 = (uint32_t)v37;
            *(uint64_u *)((void *)v22 + v35 * 12 + 4) = a2->f0x0_64;
            return;
        }
    L_b9:
        v38 = v21 << 1;
        v39 = v38 > 32 ? v38 : 32;
        v40 = (void *)sub_144d9c140(4, ((uint64_t)v39 << 2) + ((uint64_t)v39 << 3));
        *(ptr_u *)&g_149eddd70 = v40;
        *(uint32_u *)&g_149eddd68 = v39;
        v41 = ((uint64_t)v39 + 7) & 0xfffffffffffffff8;
        v42 = zext256_64((uint64_t)v39 - 1);
        v43 = v_shuffle64x4(v42, v42, 0, 0, 0, 0);
        v44 = 0;
        do {
            v45 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
            v46 = or256(v45, *(v256_u *)&g_145f43780);
            v47 = trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000);
            v48 = v_sgt64x2(trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000), v47);
            v49 = v_truncsats32to16x4(v48);
            v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v_eq32x4(v48, v48));
            if (((uint8_t)v50 & 1) != 0) {
                *(uint32_u *)v40 = 0;
            }
            if (((uint8_t)(v50 >> 16) & 1) != 0) {
                *(uint32_u *)(v40 + 12) = 0;
            }
            v51 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v52 = v_truncsats32to16x8(v43);
            v53 = concat256_128(v52, v_truncsats32to16x8(v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51)));
            v54 = v_shuffle64x4(v53, v53, 0, 2, 1, 3);
            v55 = v_truncsats32to16x4(extract128_256(v54, 128) ^ v_eq32x4(trunc128_256(v54), trunc128_256(v54)));
            if (((uint8_t)v55 & 1) != 0) {
                *(uint32_u *)(v40 + 24) = 0;
            }
            if (((uint8_t)(v55 >> 16) & 1) != 0) {
                *(uint32_u *)(v40 + 36) = 0;
            }
            v56 = or256(v45, *(v256_u *)&g_145f437a0);
            v57 = v_sgt64x2(trunc128_256(v56) ^ u128(0x8000000000000000, 0x8000000000000000), v47);
            v58 = v_truncsats32to16x4(v57);
            v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v_eq32x4(v57, v57));
            if (((uint8_t)(v59 >> 32) & 1) != 0) {
                *(uint32_u *)(v40 + 48) = 0;
            }
            if (((uint8_t)(v59 >> 48) & 1) != 0) {
                *(uint32_u *)(v40 + 60) = 0;
            }
            v60 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v51);
            v61 = concat256_128(v_truncsats32to16x8(v60), v52);
            v62 = v_shuffle64x4(v61, v61, 0, 2, 1, 3);
            v63 = v_eq32x4(trunc128_256(v62), trunc128_256(v62));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v62, 128) ^ v63) >> 32) & 1) != 0) {
                *(uint32_u *)(v40 + 72) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v63) >> 48) & 1) != 0) {
                *(uint32_u *)(v40 + 84) = 0;
            }
            v44 = v44 + 8;
            v40 = v40 + 96;
        } while (v41 != v44);
        if (!v23) {
            v64 = (void *)v22 + (uint64_t)v21 * 12;
            v65 = v22;
            do {
                v66 = v65->f0x0_32;
                if (v66 == 0) goto continue_b36;
                v67 = *(uint64_u *)&g_149eddd70;
                v68 = *(uint32_u *)&g_149eddd68 - 1;
                v69 = v68 & v66;
                v70 = (struct s_142c11970_33 *)(v67 + v69 * 12);
                if (v70->f0x0_32 != 0) {
                    v71 = (void *)(v67 + 12);
                    do {
                        v69 = v68 & ((uint32_t)(((uint64_t)v71 + v69 * 12 - v67) >> 2) * 0xaaaaaaab);
                        v70 = (struct s_142c11970_33 *)(v67 + v69 * 12);
                    } while (v70->f0x0_32 != 0);
                }
                v70->f0x0_32 = v66;
                v70->f0x4_64 = v65->f0x4_64;
                v65->f0x0_32 = 0;
            continue_b36:
                v65 = (void *)v65 + 12;
            } while (v65 != v64);
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    *(uint64_u *)((void *)v22 + v35 * 12 + 4) = a2->f0x0_64;
    return;
}
