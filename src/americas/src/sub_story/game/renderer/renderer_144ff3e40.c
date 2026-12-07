#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3e40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"

void sub_144ff3e40(struct s_144ff3e40_0 *a1, struct s_144ff3e40_1 *a2)
{
    uint128_t xmm7;
    uint32_t v1, v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v42, v44, v49;
    uint128_t v2, v25, v32;
    struct s_144ff3e40_32 *v4, *v21, *v41, *v43;
    uint64_t v6, v16, v18, v22, v27, v30, v31, v34, v36, v37, v45, v48;
    void *v7, *v17, *v40, *v47;
    v256_t v23, v24, v26, v28, v29, v33, v35, v38, v39;
    struct s_144ff3e40_33 *v46;

    v1 = a2->f0x48_32;
    v2 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v3 = a1->f0x8_32;
        v4 = (struct s_144ff3e40_32 *)a1->f0x10_64;
        if (v3 != 0) {
            v5 = v3 - 1;
            v6 = v1 & v5;
            v7 = (void *)v4 + v6 * 12;
            v8 = *(uint32_u *)v7;
            if (v8 != v1) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v4 + 12) >> 2) * 0xaaaaaaab) & v5;
                    v7 = (void *)v4 + v6 * 12;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v1) goto L_b40;
                    v9 = v10;
                }
                if (a1->f0xc_32 == v3 * 75 / 100) {
                    v11 = v3;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v1;
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v4 = (struct s_144ff3e40_32 *)a1->f0x10_64;
                v12 = a1->f0x8_32;
                v13 = (uint32_t)(((uint64_t)v7 - (uint64_t)v4) >> 2) * 0xaaaaaaab;
                if (v12 == v13) {
                    v14 = v13;
                } else {
                    v14 = v13;
                    for (;;) {
                        if (*(uint32_u *)((void *)v4 + (uint64_t)v14 * 12) != 0) break;
                        v15 = v14 + 1;
                        if (v12 == v15) {
                            v14 = v12;
                            break;
                        }
                        v14 = v15;
                    }
                }
                v16 = v14;
                v17 = (void *)v4 + v16 * 12;
                *(uint32_u *)(v17 + 4) = v1;
                *(uint32_u *)(v17 + 8) = 0;
                break;
            }
            for (;;) {
            L_b40:
                if (v3 == (uint32_t)v6) {
                    v18 = v3;
                    break;
                }
                v18 = (uint32_t)v6;
                if (*(uint32_u *)((void *)v4 + v18 * 12) != 0) break;
                v6 = (uint32_t)v6 + 1;
            }
            v16 = (uint32_t)v18;
            break;
        }
        v11 = 0;
    L_b8:
        v19 = v3 << 1;
        v20 = v19 < 33 ? 32 : v19;
        v21 = (struct s_144ff3e40_32 *)sub_1401379f0(((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
        a1->f0x10_64 = (uint64_t)v21;
        a1->f0x8_32 = v20;
        v22 = ((uint64_t)v20 + 7) & 0xfffffffffffffff8;
        v23 = zext256_64((uint64_t)v20 - 1);
        v24 = v_shuffle64x4(v23, v23, 0, 0, 0, 0);
        v25 = trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        do {
            v28 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v29 = or256(v28, v256(0x3, 0x2, 0x1, 0x0));
            v30 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v2);
            if (((uint8_t)v31 & 1) != 0) {
                v21->f0x0_32 = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                v21->f0xc_32 = 0;
            }
            v32 = v_truncsats32to16x8(zext256_128(v25));
            v33 = concat256_128(v32, v_truncsats32to16x8(v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v34 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v34 & 1) != 0) {
                v21->f0x18_32 = 0;
            }
            if (((uint8_t)(v34 >> 16) & 1) != 0) {
                v21->f0x24_32 = 0;
            }
            v35 = or256(v28, v256(0x7, 0x6, 0x5, 0x4));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v2);
            if (((uint8_t)(v37 >> 32) & 1) != 0) {
                v21->f0x30_32 = 0;
            }
            if (((uint8_t)(v37 >> 48) & 1) != 0) {
                v21->f0x3c_32 = 0;
            }
            v38 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
            v39 = concat256_128(v_truncsats32to16x8(v38), v32);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                v21->f0x48_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                v21->f0x54_32 = 0;
            }
            v27 = v27 + 8;
            v21 = (void *)v21 + 96;
        } while (v22 != v27);
        if (v11 == 0) goto continue_b37;
        v40 = (void *)v4 + (uint64_t)v11 * 12;
        v41 = v4;
        for (;;) {
            v42 = v41->f0x0_32;
            if (v42 == 0) goto continue_b34;
            v43 = (struct s_144ff3e40_32 *)a1->f0x10_64;
            v44 = a1->f0x8_32 - 1;
            v45 = v44 & v42;
            v46 = (void *)v43 + v45 * 12;
            if (v46->f0x0_32 != 0) {
                v47 = (void *)v43 + 12;
                do {
                    v45 = ((uint32_t)(((uint64_t)v47 + v45 * 12 - (uint64_t)v43) >> 2) * 0xaaaaaaab) & v44;
                    v46 = (void *)v43 + v45 * 12;
                } while (v46->f0x0_32 != 0);
            }
            v46->f0x0_32 = v42;
            v46->f0x4_32 = 0;
            v46->f0x4_32 = v41->f0x4_32;
            v46->f0x8_32 = v41->f0x8_32;
            v41->f0x8_32 = 0;
            v41->f0x0_64 = 0;
        continue_b34:
            if ((void *)&v41->f0xc_32 != v40) {
                v41 = (void *)v41 + 12;
            } else {
                break;
            }
        }
    continue_b37:
        sub_140018ce0(v4);
    }
    v48 = (uint64_t)v4 + v16 * 12 + 8;
    v49 = *(uint32_u *)v48 + 1;
    *(uint32_u *)v48 = v49;
    a2->f0x50_32 = v49;
    return;
}
