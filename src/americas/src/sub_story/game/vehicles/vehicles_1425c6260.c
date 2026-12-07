#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6260.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c61f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1425c6260(void)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    void *rdx;
    void *r8;
    uint32_t v1, v26, v27, v28, v50;
    void *v2, *v8, *v10, *v11, *v12, *v35, *v53;
    v256_t v3, v4, v16, v17, v19, v20, v38, v39, v41, v42, v43, v45, v51, v52, v55, v56, v58, v59;
    uint64_t v5, v9, v24, v25, v33, v34, v36, v37, v40, v49, v54, v57;
    uint128_t v6, v7, v15, v18, v44, v46, v47;
    struct s_1425c6260_32 *v13;
    struct s_144fb0380_0 *v14;
    struct s_1425c6260_33 *v21;
    uint16_t v22;
    int32_t v23, v30, v31, v32, v48;
    bool v29;

    v1 = *(uint32_u *)&g_147666a28;
    if (v1 == 0) {
        *(uint32_u *)&g_147666a2c = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147666a30;
    v3 = concat256_128(ymm6h, xmm6);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 * 2320 + (uint64_t)v2;
    v6 = trunc128_256(v4);
    v7 = extract128_256(v4, 128);
    do {
        v8 = v2 + 16;
        v9 = 0;
        do {
            v10 = v2 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b29;
            *(uint8_t *)v10 = 128;
            v11 = v8 + v9 * 144;
            v12 = v11 + 128;
            v13 = *(ptr_u *)v12;
            if (v13 != NULL) {
                v14 = *(ptr_u *)v13->f0x30_64;
                if (*(uint8_t *)(v11 + 140) != 1) {
                    sub_1425c61f0(v14);
                    v15 = 0;
                    v16 = concat256_128(v15, v6);
                    v17 = v_eq32x8(v16, v16);
                    r8 = (void *)__clobbered_r8;
                    v6 = trunc128_256(v17);
                    v7 = extract128_256(v17, 128);
                    rdx = (void *)__clobbered_rdx;
                } else if (v14 != NULL) {
                    sub_144fb0380(v14);
                    v18 = __clobbered_ymm6h;
                    v19 = concat256_128(v18, v6);
                    v20 = v_eq32x8(v19, v19);
                    r8 = (void *)__clobbered_r8;
                    v6 = trunc128_256(v20);
                    v7 = extract128_256(v20, 128);
                    rdx = (void *)__clobbered_rdx;
                }
                v21 = *(ptr_u *)v12;
                *(uint64_u *)v21->f0x30_64 = 0;
                v22 = v21->f0x28_16;
                if (v22 != 0) {
                    rdx = (void *)v21->f0x20_64;
                    v23 = (uint32_t)v22 - 1;
                    v24 = (uint32_t)v23;
                    v25 = 0;
                    for (;;) {
                        v26 = v24 + v25;
                        v27 = v26 >> 1;
                        v28 = *(uint32_u *)(rdx + ((uint64_t)v27 << 2));
                        if (v28 == 0xa6700457) break;
                        v29 = v28 < 0xa6700457;
                        v30 = v29 ? (uint32_t)v24 : v27 - 1;
                        v31 = v29 ? v27 + 1 : (uint32_t)v25;
                        if (v31 > v30) {
                            r8 = (void *)(uint64_t)(uint32_t)v31;
                            goto L_b22;
                        }
                        v24 = (uint32_t)v30;
                        v25 = (uint32_t)v31;
                    }
                    v32 = (uint16_t)(v26 >> 1);
                    r8 = (void *)(uint64_t)(uint16_t)(v26 >> 1);
                    v33 = (uint16_t)v23;
                    if (v23 > v32) {
                        v34 = (uint64_t)r8 + 1;
                        v35 = rdx + ((uint64_t)r8 << 2) + 4;
                        v36 = (v34 <= v33 ? v33 : v34) - (uint64_t)r8;
                        v37 = (v36 + 7) & 0xfffffffffffffff8;
                        v38 = zext256_64(v36 - 1);
                        v39 = xor256(v_shuffle64x4(v38, v38, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v40 = 0;
                        do {
                            v41 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                            v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), concat256_128(v7, v6));
                            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
                            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v35,   v40,   trunc128_256(v45),   extract128_256(v45, 128),   &v46,   &v47);
                            __unknown("unlifted vpmaskmovd mem=rw",   v35,   v40,   trunc128_256(v45),   v47,   extract128_256(v45, 128),   v46);
                            v40 = v40 + 8;
                        } while (v37 != v40);
                    }
                    v21->f0x28_16 = v23;
                    *(uint32_u *)(rdx + (v33 << 2)) = 0;
                    v48 = (uint32_t)v21->f0x38_16 - 1;
                    if (v48 > v32) {
                        do {
                            v49 = v21->f0x30_64 + ((uint64_t)r8 << 3);
                            *(uint64_u *)v49 = *(uint64_u *)(v49 + 8);
                            r8 = r8 + 1;
                        } while ((uint32_t)v48 != (uint64_t)r8);
                        rdx = (void *)(uint64_t)(uint32_t)v48;
                    }
                    v21->f0x38_16 = v48;
                    *(uint64_u *)(v21->f0x30_64 + ((uint64_t)(uint16_t)v48 << 3)) = 0;
                    v21 = *(ptr_u *)v12;
                }
            L_b22:
                v50 = atomic_add32((uint64_t)&v21->f0x18_32, 0xffffffff);
                if (v50 == 1) {
                    VCALL(v21, 0)(v21, 1, r8, u128(0x1, 0x0));
                    v51 = concat256_128(__clobbered_ymm6h, v6);
                    v52 = v_eq32x8(v51, v51);
                    rdx = (void *)__clobbered_rdx;
                    r8 = (void *)__clobbered_r8;
                    v6 = trunc128_256(v52);
                    v7 = extract128_256(v52, 128);
                }
                *(uint64_u *)v12 = 0;
            }
            v53 = v11 + 120;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_144d9c130(v54);
                v55 = concat256_128(__clobbered_ymm6h, v6);
                v56 = v_eq32x8(v55, v55);
                *(uint64_u *)v53 = 0;
                rdx = (void *)__clobbered_rdx;
                r8 = (void *)__clobbered_r8;
                v6 = trunc128_256(v56);
                v7 = extract128_256(v56, 128);
            }
            v57 = *(uint64_u *)(v11 + 104);
            if (v57 != 0) {
                ((fn_t)v57)(((uint64_t)v11 + 23) & 0xfffffffffffffff0, rdx, r8, u128(0x1, 0x0));
                v58 = concat256_128(__clobbered_ymm6h, v6);
                v59 = v_eq32x8(v58, v58);
                rdx = (void *)__clobbered_rdx;
                r8 = (void *)__clobbered_r8;
                v6 = trunc128_256(v59);
                v7 = extract128_256(v59, 128);
            }
        continue_b29:
            v9 = v9 + 1;
        } while (v9 != 16);
        v2 = v2 + 2320;
    } while ((uint64_t)v2 != v5);
    *(uint32_u *)&g_147666a2c = 0;
    return;
}
