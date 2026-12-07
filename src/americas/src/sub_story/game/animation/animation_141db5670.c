#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db5670.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"

void sub_141db5670(uint32_t a1, uint32_t a2)
{
    uint128_t xmm7;
    uint64_t v1, v5, v6, v20, v30, v31, v36, v41, v44, v45, v48, v50, v51, v57, v59;
    void *v2, *v11, *v13, *v16, *v17, *v21, *v25, *v34, *v54, *v55, *v60, *v61, *v62, *v63, *v64;
    uint32_t v3, v4, v8, v12, v15, v19, v22, v23, v24, v26, v27, v28, v29, v32, v33, v56, v58;
    struct s_141db5670_32 *v7;
    uint8_t v9, v10;
    uint128_t v14, v39, v46;
    bool v18;
    v256_t v35, v37, v38, v40, v42, v43, v47, v49, v52, v53;
    uint8_t local_ac[36];

    v1 = *(uint64_u *)&g_147b98df0 + (uint64_t)a1 * 40;
    v2 = (void *)(v1 + 24);
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        if (a2 != 0) {
            v4 = v3 - 1;
            v5 = *(uint64_u *)(v1 + 32);
            v6 = v4 & a2;
            v7 = (struct s_141db5670_32 *)(v5 + v6 * 24);
            v8 = *(uint32_u *)v7;
            v9 = v8 != 0;
            v10 = v9;
            if (((v8 != a2) & v9) == 1) {
                v11 = (void *)(v5 + 24);
                for (;;) {
                    v6 = ((uint32_t)(((uint64_t)v11 + v6 * 24 - v5) >> 3) * 0xaaaaaaab) & v4;
                    v7 = (struct s_141db5670_32 *)(v5 + v6 * 24);
                    v12 = *(uint32_u *)v7;
                    v10 = v12 != 0;
                    if (v12 == 0) break;
                    if (v12 == a2) break;
                }
            }
            if (v10 != 0) {
                v7->f0x10_32 = v7->f0x10_32 + 1;
                if (v7->f0x8_64 != 0) {
                    return;
                }
                v13 = (void *)v7 + 8;
                goto L_b56;
            }
        }
    }
    sub_14574d560(a1);
    v14 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)&local_ac[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v15 = *(uint32_u *)v2;
        v16 = (void *)(v1 + 32);
        v17 = *(ptr_u *)v16;
        v18 = v15 == 0;
        if (!v18) {
            v19 = v15 - 1;
            v20 = v19 & a2;
            v21 = v17 + v20 * 24;
            v22 = *(uint32_u *)v21;
            if (v22 != a2) {
                v23 = v22;
                while (v23 != 0) {
                    v20 = ((uint32_t)(((uint64_t)v21 - (uint64_t)v17 + 24) >> 3) * 0xaaaaaaab) & v19;
                    v21 = v17 + v20 * 24;
                    v24 = *(uint32_u *)v21;
                    if (v24 == a2) goto L_b51;
                    v23 = v24;
                }
                v25 = (void *)(v1 + 28);
                if (*(uint32_u *)v25 == v15 * 75 / 100) goto L_b19;
                *(uint32_u *)v21 = a2;
                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                v17 = *(ptr_u *)v16;
                v26 = *(uint32_u *)v2;
                v27 = (uint32_t)(((uint64_t)v21 - (uint64_t)v17) >> 3) * 0xaaaaaaab;
                if (v26 == v27) {
                    v28 = v27;
                } else {
                    v28 = v27;
                    for (;;) {
                        if (*(uint32_u *)(v17 + (uint64_t)v28 * 24) != 0) break;
                        v29 = v28 + 1;
                        if (v26 == v29) {
                            v28 = v26;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = v28;
                sub_1457429e0(v17 + v30 * 24 + 8);
                break;
            }
            for (;;) {
            L_b51:
                if (v15 == (uint32_t)v20) {
                    v31 = v15;
                    break;
                }
                v31 = (uint32_t)v20;
                if (*(uint32_u *)(v17 + v31 * 24) != 0) break;
                v20 = (uint32_t)v20 + 1;
            }
            v30 = (uint32_t)v31;
            break;
        }
    L_b19:
        v32 = v15 << 1;
        v33 = v32 < 33 ? 32 : v32;
        v34 = (void *)sub_144d9c140(8, ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4));
        v35 = *(v256_u *)&local_ac[4];
        *(ptr_u *)v16 = v34;
        *(uint32_u *)v2 = v33;
        v36 = ((uint64_t)v33 + 7) & 0xfffffffffffffff8;
        v37 = zext256_64((uint64_t)v33 - 1);
        v38 = v_shuffle64x4(v37, v37, 0, 0, 0, 0);
        v39 = trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000);
        v40 = xor256(v35, v38);
        v41 = 0;
        do {
            v42 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
            v43 = or256(v42, v256(0x3, 0x2, 0x1, 0x0));
            v44 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v43) ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v14);
            if (((uint8_t)v45 & 1) != 0) {
                *(uint32_u *)v34 = 0;
            }
            if (((uint8_t)(v45 >> 16) & 1) != 0) {
                *(uint32_u *)(v34 + 24) = 0;
            }
            v46 = v_truncsats32to16x8(zext256_128(v39));
            v47 = concat256_128(v46, v_truncsats32to16x8(v_sgt64x4(xor256(v35, v43), v40)));
            v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v14);
            if (((uint8_t)v48 & 1) != 0) {
                *(uint32_u *)(v34 + 48) = 0;
            }
            if (((uint8_t)(v48 >> 16) & 1) != 0) {
                *(uint32_u *)(v34 + 72) = 0;
            }
            v49 = or256(v42, v256(0x7, 0x6, 0x5, 0x4));
            v50 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v49) ^ u128(0x8000000000000000, 0x8000000000000000), v39));
            v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v14);
            if (((uint8_t)(v51 >> 32) & 1) != 0) {
                *(uint32_u *)(v34 + 96) = 0;
            }
            if (((uint8_t)(v51 >> 48) & 1) != 0) {
                *(uint32_u *)(v34 + 120) = 0;
            }
            v52 = v_sgt64x4(xor256(v35, v49), v40);
            v53 = concat256_128(v_truncsats32to16x8(v52), v46);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                *(uint32_u *)(v34 + 144) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                *(uint32_u *)(v34 + 168) = 0;
            }
            v41 = v41 + 8;
            v34 = v34 + 192;
        } while (v36 != v41);
        if (!v18) {
            v54 = v17 + (uint64_t)v15 * 24;
            v55 = v17;
            do {
                v56 = *(uint32_u *)v55;
                if (v56 == 0) goto continue_b46;
                v57 = *(uint64_u *)v16;
                v58 = *(uint32_u *)v2 - 1;
                v59 = v58 & v56;
                v60 = (void *)(v57 + v59 * 24);
                if (*(uint32_u *)v60 != 0) {
                    v61 = (void *)(v57 + 24);
                    do {
                        v59 = ((uint32_t)(((uint64_t)v61 + v59 * 24 - v57) >> 3) * 0xaaaaaaab) & v58;
                        v60 = (void *)(v57 + v59 * 24);
                    } while (*(uint32_u *)v60 != 0);
                }
                *(uint32_u *)v60 = v56;
                *(uint128_u *)(v60 + 8) = *(uint128_u *)(v55 + 8);
                *(uint32_u *)v55 = 0;
            continue_b46:
                v55 = v55 + 24;
            } while (v55 != v54);
        }
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
    v62 = v17 + v30 * 24;
    v13 = v62 + 8;
    *(uint64_u *)v13 = 0;
    *(uint32_u *)(v62 + 16) = 1;
L_b56:
    v63 = (void *)(v1 + 8);
    v64 = *(ptr_u *)v63;
    if (v64 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e7ac10(v64) == 0) {
        return;
    }
    sub_144f16940(*(uint64_u *)v63, local_ac);
    *(uint64_u *)v13 = sub_14290bd10(*(uint32_u *)local_ac, a2);
    return;
}
