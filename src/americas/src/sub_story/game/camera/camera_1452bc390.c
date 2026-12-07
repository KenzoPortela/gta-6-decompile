#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452bc390.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"

int8_t sub_1452bc390(struct s_1452bc390_0 *a1)
{
    return sub_1452bc3a0(a1, a1->f0x30_8);
}

int8_t sub_1452bc3a0(struct s_1452bc3a0_0 *a1, uint8_t a2)
{
    struct s_1452bc3a0_32 *v1;
    struct s_1452bc3a0_33 *v2;
    uint32_t v3, v8, v10, v14, v15, v17, v18, v21, v22, v24, v25, v27, v28, v29, v30;
    struct s_1452bc3a0_34 *v4;
    uint8_t v5, v32;
    void *v6, *v9, *v19, *v23, *v26, *v34;
    struct s_1452bc3a0_36 *v7;
    uint64_t v11, v12, v13, v31, v33, v35;
    uint128_t v16, v20;
    uint8_t local_58[24];

    v1 = (struct s_1452bc3a0_32 *)a1->f0x10_64;
    v2 = (struct s_1452bc3a0_33 *)v1->f0x10_64;
    v3 = v2->f0x4_32;
    if (v3 >= v2->f0x0_32) {
        return 0;
    }
    v4 = (struct s_1452bc3a0_34 *)a1->f0x0_64;
    v5 = v4->f0x91_8;
    if (v5 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v5 == 3), 0)) {
        if (v1->f0x28_8 == 0) {
            if (__builtin_expect(!!((v4->f0x7b_8 & 0x20) == 0 && (v4->f0x8b_8 & 0x20) == 0), 1)) {
                return 0;
            }
        }
    } else if ((a1->f0x18_8 & 1) == 0) {
        if ((v4->f0x7b_8 & 0x20) == 0 && (v4->f0x8b_8 & 0x20) == 0 && (v4->f0xc_8 & 1) != 0) {
            return 0;
        }
    }
    sub_1404b3860(local_58, v4, a2, *(uint32_u *)(a1->f0x8_64 + 1752));
    v2->f0x4_32 = v3 + 1;
    v6 = (void *)v2 + (uint64_t)v3 * 24;
    *(uint128_u *)(v6 + 8) = *(uint128_u *)local_58;
    *(uint64_u *)(v6 + 24) = *(uint64_u *)&local_58[16];
    v7 = (struct s_1452bc3a0_36 *)v1->f0x18_64;
    v8 = v7->f0x0_32;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = (void *)v7->f0x8_64;
        v10 = v8 << 4;
    } else {
        v11 = v4->f0x0_64;
        v9 = (void *)v7->f0x8_64;
        v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
        v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
        v15 = v8 - 1;
        v14 = (v13 >> 33) ^ v13;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & v15;
            v19 = v9 + (uint64_t)v18 * 528;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = v4->f0x8_32;
                v23 = v19 + 16;
                v24 = (uint16_t)v21;
                do {
                    v25 = ctz32(v24);
                    v26 = v23 + (v25 << 5);
                    if (*(uint32_u *)(v26 + 8) != v22 || *(uint32_u *)(v26 + 12) != v4->f0xc_32 || *(uint64_u *)v26 != v11) goto continue_1452bc4ff;
                    v27 = v25 | (v18 << 4);
                    if (__builtin_expect(!!(v27 == -1), 1)) {
                        v10 = v8 << 4;
                        goto L_b21;
                    }
                    v28 = v8 << 4;
                    if (v27 == v28) {
                        v10 = v27;
                        goto L_b21;
                    }
                    v10 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v10 >> 4) * 528 + (v10 & 0xf)))) goto L_b21;
                        v29 = v10 + 1;
                        if (v28 == v29) {
                            v10 = v28;
                            goto L_b21;
                        }
                        v10 = v29;
                    }
                continue_1452bc4ff:
                    v30 = (v24 - 1) & v24;
                    v24 = v30;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
        v10 = v8 << 4;
    }
L_b21:
    v31 = v8 & 0xfffffff;
    v32 = 1;
    v33 = (uint64_t)(v10 >> 4) * 528 + ((v10 & 0xf) << 5);
    if (v33 == v31 * 528) {
        return v32;
    }
    v34 = v9 + (v33 + 16);
    if (*(uint8_t *)(v34 + 24) != a2 || *(uint32_u *)(v34 + 20) != *(uint32_u *)(a1->f0x8_64 + 1752)) {
        return v32;
    }
    v35 = *(uint64_u *)(v1->f0x8_64 + 8) + (uint64_t)*(uint32_u *)(v34 + 16) * 56 + 48;
    *(uint8_t *)v35 = *(uint8_t *)v35 + 1;
    return 0;
}
