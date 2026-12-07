#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f473d0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_140f473d0(struct s_140f473d0_0 *a1, struct s_140f473d0_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v2, v6, v7, v9, v10, v16, v19, v21, v23, v24, v25, v27, v31, v32, v54, v56;
    struct s_140f473d0_32 *v3, *v14, *v22, *v33, *v53, *v55;
    uint64_t v4, v13, v17, v20, v26, v28, v30, v34, v39, v42, v43, v46, v48, v49, v52, v57, v58, v60,
        v61;
    void *v5, *v8, *v11, *v18, *v29;
    uint128_t v12, v37, v44;
    bool v15;
    v256_t v35, v36, v38, v40, v41, v45, v47, v50, v51;
    struct s_140f473d0_33 *v59;
    uint64_t local_a0;
    uint8_t local_98[32];

    v1 = a1->f0x238_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = (struct s_140f473d0_32 *)a1->f0x240_64;
        v4 = v2 & 0x8bb0339a;
        v5 = (void *)v3 + v4 * 112;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x8bb0339a || v6 == 0) {
            v7 = v6;
        } else {
            v8 = (void *)v3 + 112;
            do {
                v4 = ((uint32_t)((v4 * 112 + (uint64_t)v8 - (uint64_t)v3) >> 4) * 0xb6db6db7) & v2;
                v5 = (void *)v3 + v4 * 112;
                v9 = *(uint32_u *)v5;
            } while (v9 != 0 && v9 != 0x8bb0339a);
            v7 = v9;
        }
        if (v7 != 0) {
            v10 = (uint32_t)(((uint64_t)v5 - (uint64_t)v3) >> 4) * 0xb6db6db7;
            for (;;) {
                if (v1 == v10) break;
                if (*(uint32_u *)((void *)v3 + (uint64_t)v10 * 112) != 0) {
                    if (v10 == v1) break;
                    return;
                }
                v10 = v10 + 1;
            }
        }
    }
    v11 = (void *)a1 + 584;
    v12 = v_eq32x4(xmm7, xmm7);
    local_a0 = (uint64_t)a2;
    *(v256_u *)local_98 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v13 = v1;
    for (;;) {
        v14 = (struct s_140f473d0_32 *)a1->f0x240_64;
        v15 = (uint32_t)v13 == 0;
        if (__builtin_expect(!!(!v15), 1)) {
            v16 = v13 - 1;
            v17 = v16 & 0x8bb0339a;
            v18 = (void *)v14 + v17 * 112;
            v19 = *(uint32_u *)v18;
            if (v19 != 0x8bb0339a) {
                v20 = v19;
                while ((uint32_t)v20 != 0) {
                    v17 = ((uint32_t)(((uint64_t)v18 - (uint64_t)v14 + 112) >> 4) * 0xb6db6db7) & v16;
                    v18 = (void *)v14 + v17 * 112;
                    v21 = *(uint32_u *)v18;
                    if (v21 == 0x8bb0339a) goto L_b56;
                    v20 = v21;
                }
                if (a1->f0x23c_32 == (uint32_t)v13 * 75 / 100) goto L_b21;
                a1->f0x23c_32 = a1->f0x23c_32 + 1;
                *(uint32_u *)v18 = 0x8bb0339a;
                v22 = (struct s_140f473d0_32 *)a1->f0x240_64;
                v23 = a1->f0x238_32;
                v24 = (uint32_t)(((uint64_t)v18 - (uint64_t)v22) >> 4) * 0xb6db6db7;
                if (v23 != v24) {
                    v25 = v24;
                    for (;;) {
                        v26 = (uint64_t)v25 * 112;
                        if (*(uint32_u *)((void *)v22 + v26) != 0) break;
                        v27 = v25 + 1;
                        if (v23 == v27) {
                            v25 = v23;
                            break;
                        }
                        v25 = v27;
                    }
                } else {
                    v25 = v24;
                    v26 = v16;
                }
                v29 = (void *)v22 + (uint64_t)v25 * 112;
                v28 = a2->f0x0_64;
                if (v28 != 0) {
                    ((fn_t)a2->f0x10_64)(((uint64_t)v29 + 23) & 0xfffffffffffffff0, v28, v26, v20);
                    *(uint64_u *)(v29 + 88) = a2->f0x8_64;
                    *(uint64_u *)(v29 + 96) = a2->f0x10_64;
                    *(uint64_u *)(v29 + 104) = a2->f0x18_64;
                    return;
                }
                v30 = a2->f0x8_64;
                if (v30 == 0) {
                    *(uint128_u *)(v29 + 88) = 0;
                } else {
                    *(uint64_u *)(((uint64_t)v29 + 23) & 0xfffffffffffffff0) = v30;
                    *(ptr_u *)(v29 + 88) = (void *)sub_14095eb60;
                    *(ptr_u *)(v29 + 96) = (void *)sub_145220e00;
                }
                *(uint64_u *)(v29 + 104) = 0;
                return;
            }
        L_b56:
            if (__builtin_expect(!!((uint32_t)v13 == (uint32_t)v17), 0)) {
                return;
            }
            for (;;) {
                if (*(uint32_u *)((void *)v14 + (uint64_t)(uint32_t)v17 * 112) != 0) {
                    return;
                }
                if (v16 == (uint32_t)v17) {
                    return;
                }
                v17 = (uint32_t)(v17 + 1);
            }
        }
    L_b21:
        v31 = v13 << 1;
        v32 = v31 < 33 ? 32 : v31;
        v33 = (struct s_140f473d0_32 *)sub_144d9c140(8, (uint64_t)v32 * 112);
        a1->f0x240_64 = (uint64_t)v33;
        a1->f0x238_32 = v32;
        v34 = ((uint64_t)v32 + 7) & 0xfffffffffffffff8;
        v35 = zext256_64((uint64_t)v32 - 1);
        v36 = v_shuffle64x4(v35, v35, 0, 0, 0, 0);
        v37 = trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000);
        v38 = xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v39 = 0;
        do {
            v40 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
            v41 = or256(v40, *(v256_u *)&g_145f43780);
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v12);
            if (((uint8_t)v43 & 1) != 0) {
                v33->f0x0_32 = 0;
            }
            if (((uint8_t)(v43 >> 16) & 1) != 0) {
                v33->f0x70_32 = 0;
            }
            v44 = v_truncsats32to16x8(zext256_128(v37));
            v45 = concat256_128(v44, v_truncsats32to16x8(v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
            v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v12);
            if (((uint8_t)v46 & 1) != 0) {
                v33->f0xe0_32 = 0;
            }
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                v33->f0x150_32 = 0;
            }
            v47 = or256(v40, *(v256_u *)&g_145f437a0);
            v48 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v47) ^ u128(0x8000000000000000, 0x8000000000000000), v37));
            v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v12);
            if (((uint8_t)(v49 >> 32) & 1) != 0) {
                v33->f0x1c0_32 = 0;
            }
            if (((uint8_t)(v49 >> 48) & 1) != 0) {
                v33->f0x230_32 = 0;
            }
            v50 = v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38);
            v51 = concat256_128(v_truncsats32to16x8(v50), v44);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                v33->f0x2a0_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                v33->f0x310_32 = 0;
            }
            v39 = v39 + 8;
            v33 = (void *)v33 + 896;
        } while (v34 != v39);
        if (__builtin_expect(!!(!v15), 1)) {
            v52 = (uint64_t)(uint32_t)v13 * 112 + (uint64_t)v14;
            v53 = v14;
            for (;;) {
                v54 = v53->f0x0_32;
                if (v54 == 0) goto continue_b52;
                v55 = (struct s_140f473d0_32 *)a1->f0x240_64;
                v56 = a1->f0x238_32 - 1;
                v57 = v56 & v54;
                v58 = v57 * 112;
                v59 = (void *)v55 + v58;
                if (v59->f0x0_32 != 0) {
                    do {
                        v57 = ((uint32_t)((v57 * 112 + (uint64_t)&v55->f0x70_32 - (uint64_t)v55) >> 4) * 0xb6db6db7) & v56;
                        v59 = (void *)v55 + v57 * 112;
                    } while (v59->f0x0_32 != 0);
                    v58 = (uint64_t)&v55->f0x70_32;
                }
                v59->f0x0_32 = v54;
                v60 = v53->f0x60_64;
                if (v60 != 0) {
                    ((fn_t)v60)(((uint64_t)v59 + 23) & 0xfffffffffffffff0, ((uint64_t)v53 + 23) & 0xfffffffffffffff0, v58);
                }
                v59->f0x58_64 = v53->f0x58_64;
                v59->f0x60_64 = v60;
                v61 = v53->f0x68_64;
                v59->f0x68_64 = v61;
                if (v61 != 0) {
                    ((fn_t)v61)(((uint64_t)v53 + 23) & 0xfffffffffffffff0);
                }
                v53->f0x0_32 = 0;
            continue_b52:
                if ((uint64_t)&v53->f0x70_32 != v52) {
                    v53 = (void *)v53 + 112;
                } else {
                    break;
                }
            }
        }
        if (((v14 == NULL) | (v11 == v14)) == 0) {
            sub_144d9c130(v14);
        }
        v13 = a1->f0x238_32;
    }
}
