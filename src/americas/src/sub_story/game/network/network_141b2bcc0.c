#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2bcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/peds/peds_14015d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015d4d0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b2770.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3550.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ad680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a28e20.h"
#include "americas/src/sub_story/game/physics/physics_1420b1f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

int32_t sub_141b2bcc0(struct s_141b2bcc0_0 *a1, struct s_141b2bcc0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_141b2bcc0_32 *v1;
    struct s_141b2bcc0_33 *v2;
    uint32_t v3, v49, v51, v54;
    struct s_141b2bcc0_34 *v4;
    struct s_141b2bcc0_35 *v5;
    uint16_t v6, v11, v13, v33, v41;
    void *v7, *v9, *v12, *v22, *v31, *v34, *v37, *v39, *v42, *v45, *v47, *v52, *v55, *v56;
    uint64_t v8, v10, v16, v17, v18, v20, v21, v30, v32, v35, v36, v38, v40, v43, v44, v46, v48, v53;
    v256_t v14, v15, v19, v23, v24, v25, v26, v27, v29;
    uint128_t v28;
    struct s_141a28e20_0 *v50;
    struct s_141b2bcc0_37 *v57;
    uint8_t v58;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_10c[4];
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[88];

    v1 = (struct s_141b2bcc0_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_141b2bcc0_32 *)sub_145d97620(*(uint64_u *)&g_14ab56e30, a1);
        if (v1 == NULL) {
            return 1;
        }
    }
    v2 = (struct s_141b2bcc0_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        return 2;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v3) != 0) {
        return 4;
    }
    v4 = (struct s_141b2bcc0_34 *)sub_144dc3fe0(v3);
    if (v4 == NULL) {
        v4 = (struct s_141b2bcc0_34 *)sub_145d97690(*(uint64_u *)&g_14ab56e30, a2);
        if (v4 == NULL) {
            return 5;
        }
    }
    if (v4->f0x40_64 != 0) {
        return 10;
    }
    local_118 = (uint64_t)a2;
    *(ptr_u *)&local_f0[72] = a1;
    *(ptr_u *)&local_f0[80] = v4;
    v5 = (struct s_141b2bcc0_35 *)sub_1413b2eb0(v2);
    *(uint32_u *)local_f0 = v5->f0x0_32;
    *(uint64_u *)&local_f0[8] = 0;
    *(uint32_u *)&local_f0[16] = 0;
    v6 = v5->f0x10_16;
    if (v6 == 0) {
        v7 = NULL;
    } else {
        *(uint16_u *)&local_f0[16] = v6;
        *(uint16_u *)&local_f0[18] = v6;
        v8 = (uint32_t)v6 << 2;
        v7 = (void *)sub_144d9c140(4, v8);
        *(ptr_u *)&local_f0[8] = v7;
        v9 = (void *)v5->f0x8_64;
        v10 = 0;
        do {
            *(uint32_u *)(v7 + v10) = *(uint32_u *)(v9 + v10);
            v10 = v10 + 4;
        } while (v8 != v10);
    }
    *(uint64_u *)&local_f0[24] = 0;
    *(uint32_u *)&local_f0[32] = 0;
    *(uint32_u *)local_10c = a3;
    local_108 = v6;
    v11 = v5->f0x20_16;
    *(uint64_u *)local_f8 = v11;
    if (v11 == 0) {
        v12 = NULL;
        v13 = v6;
    } else {
        *(uint16_u *)&local_f0[32] = v11;
        *(ptr_u *)local_120 = v5;
        *(uint16_u *)&local_f0[34] = v11;
        v12 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v15 = v_eq32x8(v14, v14);
        v16 = (uint64_t)v11 + 0x3fffffffffffffff;
        v17 = v16 & 0x3fffffffffffffff;
        v18 = v17 - ((uint32_t)v16 & 7) + 8;
        v19 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        v21 = 0;
        do {
            v22 = v12 + v20;
            v20 = v20 + 32;
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v15);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
            v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v21,   v12,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
            v21 = v21 + 8;
        } while (v18 != v21);
        v5 = *(ptr_u *)local_120;
        *(ptr_u *)&local_f0[24] = v12;
        v30 = (uint32_t)*(uint64_u *)local_f8 << 2;
        v31 = (void *)v5->f0x18_64;
        v32 = 0;
        do {
            *(uint32_u *)(v12 + v32) = *(uint32_u *)(v31 + v32);
            v32 = v32 + 4;
        } while (v30 != v32);
        v13 = local_108;
    }
    *(uint64_u *)&local_f0[40] = 0;
    *(uint32_u *)&local_f0[48] = 0;
    v33 = v5->f0x30_16;
    *(uint64_u *)local_120 = v33;
    if (v33 == 0) {
        v34 = NULL;
    } else {
        v35 = (uint64_t)v33 << 3;
        *(uint16_u *)&local_f0[48] = v33;
        *(uint16_u *)&local_f0[50] = v33;
        v34 = (void *)sub_144d9c140(8, v35);
        v36 = 0;
        do {
            v37 = v34 + v36;
            if (v37 != NULL) {
                *(uint64_u *)v37 = 0;
            }
            v36 = v36 + 8;
        } while (v35 != v36);
        *(ptr_u *)&local_f0[40] = v34;
        v38 = (uint32_t)*(uint64_u *)local_120 << 3;
        v39 = (void *)v5->f0x28_64;
        v40 = 0;
        do {
            *(uint64_u *)(v34 + v40) = *(uint64_u *)(v39 + v40);
            v40 = v40 + 8;
        } while (v38 != v40);
    }
    *(uint64_u *)&local_f0[56] = 0;
    *(uint32_u *)&local_f0[64] = 0;
    v41 = v5->f0x40_16;
    *(uint64_u *)local_100 = v41;
    if (v41 == 0) {
        v42 = NULL;
    } else {
        v43 = (uint64_t)v41 << 3;
        *(uint16_u *)&local_f0[64] = v41;
        *(uint16_u *)&local_f0[66] = v41;
        v42 = (void *)sub_144d9c140(8, v43);
        v44 = 0;
        do {
            v45 = v42 + v44;
            if (v45 != NULL) {
                *(uint64_u *)v45 = 0;
            }
            v44 = v44 + 8;
        } while (v43 != v44);
        *(ptr_u *)&local_f0[56] = v42;
        v46 = (uint32_t)*(uint64_u *)local_100 << 3;
        v47 = (void *)v5->f0x38_64;
        v48 = 0;
        do {
            *(uint64_u *)(v42 + v48) = *(uint64_u *)(v47 + v48);
            v48 = v48 + 8;
        } while (v46 != v48);
        v13 = local_108;
    }
    if ((uint8_t)sub_1413b3550(local_118, local_f0, 0) == 0) {
        v49 = 6;
    } else {
        if (v2->f0xaa2_8 == 0) {
            v50 = (struct s_141a28e20_0 *)sub_144eb3780(*(uint32_u *)(local_118 + 156));
            if (v50 != NULL) {
                if ((uint8_t)sub_141a28e20(v50, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                    v49 = 9;
                    goto L_b54;
                }
            }
        }
        if (a4 == -1) {
            v51 = v2->f0xd00_32;
            if (v51 == 0) {
                v49 = 7;
                goto L_b54;
            }
            v52 = (void *)v2 + 136;
            v53 = 0;
            while (*(uint64_u *)v52 != 0) {
                v53 = v53 + 1;
                if (v51 == v53) {
                    v49 = 7;
                    goto L_b54;
                }
                v52 = v52 + 144;
            }
            v54 = v51;
        } else {
            v53 = a4;
            v54 = v2->f0xd00_32;
        }
        if ((uint32_t)v53 >= v54) {
            v49 = 7;
        } else {
            v55 = (void *)v2 + (uint64_t)(uint32_t)v53 * 144;
            v56 = v55 + 136;
            if (*(uint64_u *)v56 != 0) {
                v49 = 8;
            } else {
                if ((*(uint8_t *)local_10c & 1) != 0) {
                    *(uint8_t *)(v55 + 144) = 1;
                }
                sub_14546b690(v56, local_118);
                v57 = *(ptr_u *)&local_f0[80];
                sub_14015d4d0(v57);
                sub_1420b1f50(v57, *(uint64_u *)&local_f0[72]);
                v58 = a5;
                v57->f0xa0_8 = 1;
                v57->f0xb0_32 = v53;
                v57->f0xb6_8 = v58;
                v57->f0xb5_8 = v58;
                v49 = 0;
            }
        }
    }
L_b54:
    if (((v42 == NULL) | (*(uint16_u *)local_100 == 0)) == 0) {
        sub_144d9c130(v42);
    }
    if (((v34 == NULL) | (*(uint16_u *)local_120 == 0)) == 0) {
        sub_144d9c130(v34);
    }
    if (((v12 == NULL) | (*(uint16_u *)local_f8 == 0)) == 0) {
        sub_144d9c130(v12);
    }
    if (((v7 == NULL) | (v13 == 0)) != 0) {
        return v49;
    }
    sub_144d9c130(v7);
    return v49;
}
