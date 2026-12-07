#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0800.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145413e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d35e0.h"

void sub_1454d0800(struct s_1454d0800_0 *a1, struct s_1454d0800_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v6, v7;
    int32_t v5;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    v1 = a2->f0x14_32;
    if (a1->f0x14_32 < v1) {
        if (a1->f0x10_32 < v1) {
            v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v3 = a1->f0x14_32;
            if (v3 != 0) {
                memcpy(v2, a1->f0x18_64, (uint64_t)v3 << 3);
            }
            v4 = a1->f0x18_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x18_64 = (uint64_t)v2;
            a1->f0x10_32 = v1;
        }
    }
    a1->f0x14_32 = v1;
    v5 = a2->f0x14_32;
    if (v5 >= 1) {
        v6 = 0;
        do {
            v7 = v6 << 3;
            *(uint64_u *)(a1->f0x18_64 + v7) = *(uint64_u *)(a2->f0x18_64 + v7);
            v6 = v6 + 1;
        } while ((uint64_t)v5 != v6);
    }
    sub_1454d08c0(a1);
    a1->f0x30_64 = a2->f0x30_64;
    return;
}

void sub_1454d08c0(struct s_1454d08c0_0 *a1)
{
    uint32_t v1, v25, v26, v27, v28, v29, v31, v32, v34, v35, v38, v39, v40, v41, v42, v43, v44, v46,
        v47, v48;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v23, *v33, *v36, *v45;
    uint64_t v3, v4, v24, v49;
    int64_t v21;
    uint8_t v30;
    uint128_t v37;

    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x24_32 = 0;
    if ((int32_t)a1->f0x14_32 < 1) {
        return;
    }
    v21 = 0;
    do {
        v22 = *(ptr_u *)(a1->f0x18_64 + (v21 << 3));
        if (v22 == NULL) goto L_b46;
        v23 = *(ptr_u *)v22;
        v24 = *(uint64_u *)(v23 + 16);
        if (v24 != (uint64_t)sub_145413e80) {
            v25 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v24))(v22);
        } else {
            v25 = *(uint32_u *)(VTCALL(v23, 1)(v22, v24)   + 104);
        }
        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = v28 >> 7;
        v30 = (uint8_t)v28 & 0x7f;
        for (;;) {
            v31 = a1->f0x20_32;
            if (v31 == 0) {
                v32 = 0;
            } else {
                v33 = (void *)a1->f0x28_64;
                v34 = v31 - 1;
                v35 = v34 & v29;
                for (;;) {
                    v36 = v33 + (uint64_t)v35 * 144;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v38 != 0) {
                        v39 = (uint16_t)v38;
                        do {
                            if (*(uint32_u *)(v36 + ((uint64_t)ctz32(v39) << 3) + 16) == v25) goto L_b46;
                            v40 = (v39 - 1) & v39;
                            v39 = v40;
                        } while (v39 != 0);
                    }
                    v41 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                    if (v41 == 0) goto continue_1454d0b6a;
                    v42 = a1->f0x24_32;
                    if (v42 == v31 * 1392 / 100) {
                        v32 = v42;
                        break;
                    }
                    v43 = ctz32(v41);
                    *(uint8_t *)(v36 + v43) = v30;
                    a1->f0x24_32 = a1->f0x24_32 + 1;
                    v44 = (v35 << 4) | v43;
                    v45 = (void *)a1->f0x28_64;
                    v46 = a1->f0x20_32 << 4;
                    if (v44 == v46) {
                        v47 = v44;
                    } else {
                        v47 = v44;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 144 + (v47 & 0xf)))) break;
                            v48 = v47 + 1;
                            if (v46 == v48) {
                                v47 = v46;
                                break;
                            }
                            v47 = v48;
                        }
                    }
                    v49 = (uint64_t)v45 + (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3);
                    *(uint32_u *)(v49 + 16) = v25;
                    *(uint32_u *)(v49 + 20) = v21;
                    goto L_b46;
                continue_1454d0b6a:
                    v35 = (v35 + 1) & v34;
                }
            }
            sub_1454d35e0((void *)a1 + 32, v32 << 1);
        }
    L_b46:
        v21 = v21 + 1;
    } while (v21 < (int32_t)a1->f0x14_32);
    return;
}
