#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b86c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140169920.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407eb5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145282900.h"
#include "americas/src/sub_story/game/frontend/frontend_1453e3eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145428f40.h"

uint64_t sub_140b86c00(struct s_140b86c00_0 *a1, uint8_t a2)
{
    uint128_t xmm7;
    uint128_t v1, v19, v27;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v37, v39, v44, v46, v47, v49, v54;
    struct s_140b86c00_32 *v3, *v36;
    bool v4;
    uint64_t v7, v14, v16, v21, v25, v26, v29, v31, v32, v35, v38, v40, v43, v45, v48, v51, v52, v55;
    void *v8, *v22, *v42, *v50, *v53;
    v256_t v15, v17, v18, v20, v23, v24, v28, v30, v33, v34;
    struct s_140b86c00_33 *v41;
    uint8_t local_c0[56];

    sub_1453e3eb0(&g_14ab5d228, local_c0, (void *)a1 + 20);
    if (*(uint8_t *)&local_c0[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_c0 + ((uint64_t)*(uint32_u *)&local_c0[12] << 4) + 8) = a1;
    }
    if (a1->f0x10_32 != 0) {
        v1 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        for (;;) {
            v2 = *(uint32_u *)&g_14ab5d238;
            v3 = *(ptr_u *)&g_14ab5d240;
            v4 = v2 == 0;
            if (!v4) {
                v5 = a1->f0x10_32;
                v6 = v2 - 1;
                v7 = v5 & v6;
                v8 = (void *)v3 + (v7 << 4);
                v9 = *(uint32_u *)v8;
                if (v9 != v5) {
                    v10 = v9;
                    while (v10 != 0) {
                        v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                        v8 = (void *)v3 + (v7 << 4);
                        v11 = *(uint32_u *)v8;
                        if (v11 == v5) goto L_b41;
                        v10 = v11;
                    }
                    if (*(uint32_u *)&g_14ab5d23c != v2 * 75 / 100) break;
                    goto L_b11;
                }
            L_b41:
                if (v2 == (uint32_t)v7) goto L_b45;
                for (;;) {
                    if (*(uint32_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) goto L_b45;
                    if (v6 == (uint32_t)v7) goto L_b45;
                    v7 = (uint32_t)(v7 + 1);
                }
            }
        L_b11:
            v12 = v2 << 1;
            v13 = v12 < 33 ? 32 : v12;
            v14 = sub_144d9c140(8, (uint64_t)v13 << 4);
            v15 = *(v256_u *)&local_c0[24];
            *(uint64_u *)&g_14ab5d240 = v14;
            *(uint32_u *)&g_14ab5d238 = v13;
            v16 = ((uint64_t)v13 + 7) & 0xfffffffffffffff8;
            v17 = zext256_64((uint64_t)v13 - 1);
            v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
            v19 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
            v20 = xor256(v15, v18);
            v21 = 0;
            v22 = (void *)(v14 + 112);
            do {
                v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
                v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
                v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v1);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)(v22 - 112) = 0;
                }
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)(v22 - 96) = 0;
                }
                v27 = v_truncsats32to16x8(zext256_128(v19));
                v28 = concat256_128(v27, v_truncsats32to16x8(v_sgt64x4(xor256(v15, v24), v20)));
                v29 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint32_u *)(v22 - 80) = 0;
                }
                if (((uint8_t)(v29 >> 16) & 1) != 0) {
                    *(uint32_u *)(v22 - 64) = 0;
                }
                v30 = or256(v23, v256(0x7, 0x6, 0x5, 0x4));
                v31 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v1);
                if (((uint8_t)(v32 >> 32) & 1) != 0) {
                    *(uint32_u *)(v22 - 48) = 0;
                }
                if (((uint8_t)(v32 >> 48) & 1) != 0) {
                    *(uint32_u *)(v22 - 32) = 0;
                }
                v33 = v_sgt64x4(xor256(v15, v30), v20);
                v34 = concat256_128(v_truncsats32to16x8(v33), v27);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)(v22 - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v21 = v21 + 8;
                v22 = v22 + 128;
            } while (v16 != v21);
            if (!v4) {
                v35 = ((uint64_t)v2 << 4) + (uint64_t)v3;
                v36 = v3;
                do {
                    v37 = v36->f0x0_32;
                    if (v37 == 0) goto continue_b38;
                    v38 = *(uint64_u *)&g_14ab5d240;
                    v39 = *(uint32_u *)&g_14ab5d238 - 1;
                    v40 = v39 & v37;
                    v41 = (struct s_140b86c00_33 *)(v38 + (v40 << 4));
                    if (v41->f0x0_32 != 0) {
                        v42 = (void *)(v38 + 16);
                        do {
                            v40 = (uint32_t)(((v40 << 4) + (uint64_t)v42 - v38) >> 4) & v39;
                            v41 = (struct s_140b86c00_33 *)(v38 + (v40 << 4));
                        } while (v41->f0x0_32 != 0);
                    }
                    v41->f0x0_32 = v37;
                    v41->f0x8_64 = v36->f0x8_64;
                    v36->f0x0_32 = 0;
                continue_b38:
                    v36 = (void *)v36 + 16;
                } while ((uint64_t)v36 != v35);
            }
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        *(uint32_u *)v8 = v5;
        *(uint32_u *)&g_14ab5d23c = *(uint32_u *)&g_14ab5d23c + 1;
        v43 = *(uint64_u *)&g_14ab5d240;
        v44 = *(uint32_u *)&g_14ab5d238;
        v45 = (uint64_t)v8 - v43;
        v46 = v45 >> 4;
        if (v44 != (uint32_t)(v45 >> 4)) {
            for (;;) {
                if (*(uint32_u *)(v43 + ((uint64_t)v46 << 4)) != 0) break;
                v47 = v46 + 1;
                if (v44 == v47) {
                    v46 = v44;
                    break;
                }
                v46 = v47;
            }
        }
        *(ptr_u *)(v43 + ((uint64_t)v46 << 4) + 8) = a1;
    }
L_b45:
    sub_1407eb5e0(a1);
    v48 = sub_145282900(a1);
    if (a2 == 0) {
        return v48;
    }
    v49 = a1->f0x24_32;
    if (v49 == 0) {
        return v48;
    }
    v50 = (void *)a1->f0x28_64;
    v51 = (uint64_t)v49 << 3;
    v52 = 0;
    do {
        v53 = *(ptr_u *)(v50 + v52);
        if (v53 == NULL) goto continue_b51;
        v48 = VCALL(v53, 4)(v53);
        if ((uint32_t)v48 <= 208) {
            v54 = *(uint32_u *)&g_14abbef40;
            v55 = (uint64_t)(uint32_t)v48 * 296;
            *(uint32_u *)(g_14ab5d6c8 + v55) = v54;
            *(uint32_u *)(g_14ab5d6cc + v55) = v54;
            v48 = sub_145428f40(v55 + 0x14ab5d5c8, a1, v53);
        }
    continue_b51:
        v52 = v52 + 8;
    } while (v51 != v52);
    return v48;
}
