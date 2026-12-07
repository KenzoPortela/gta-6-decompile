#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7e1b0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_141352310.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

int32_t sub_144e7e1b0(struct s_144e7e1b0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    int64_t v2;
    struct s_144e7e2e0_1 *v3;
    uint32_t v4;
    uint8_t v5;
    struct s_144e7e340_2 *v6;
    uint32_t local_4c;
    uint8_t local_48[5];

    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = a5;
        sub_1400554e0(local_48, a1->f0xac_32);
        local_4c = 0;
        if (v1 >= 0) {
            v2 = a1->f0x60_16;
            v3 = (struct s_144e7e2e0_1 *)(v2 * 248 + a1->f0x58_64 - 248);
            while (v2 >= 1) {
                v2 = v2 - 1;
                if ((uint8_t)sub_144e7e2e0(a2, v3, (uint32_t)v1, &local_4c) != 0) goto L_b10;
                v3 = (void *)v3 - 248;
            }
        }
        if (a6 != 0) {
            v4 = 0;
            sub_144e7e320(*(uint32_u *)local_48, *(uint8_t *)&local_48[4]);
            return v4;
        }
        v2 = a1->f0x60_16;
        v5 = a1->f0xd6_8;
        v6 = (struct s_144e7e340_2 *)(v2 * 248 + a1->f0x58_64 - 248);
        for (;;) {
            if (v2 < 1) {
                v4 = 0;
                sub_144e7e320(*(uint32_u *)local_48, *(uint8_t *)&local_48[4]);
                return v4;
            }
            v2 = v2 - 1;
            if ((uint8_t)sub_144e7e340(v5, a2, v6, &local_4c) == 0) {
                v6 = (void *)v6 - 248;
            } else {
                break;
            }
        }
    L_b10:
        *(uint32_u *)a4 = local_4c;
        v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        *(uint32_u *)a3 = v2;
        sub_144e7e320(*(uint32_u *)local_48, *(uint8_t *)&local_48[4]);
        return v4;
    }
    return 0;
}

int32_t sub_144e7e2e0(uint32_t a1, struct s_144e7e2e0_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2->f0xf1_8 != 1), 0)) {
        v1 = 0;
    } else {
        v1 = sub_144e7e420(a1, a2->f0x38_32, a2->f0x40_64, a3, a4);
    }
    return v1;
}

void sub_144e7e320(int32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((a2 & 1) != 0) {
        v1 = ((int64_t)a1 << 2) + (uint64_t)g_14764e630;
        v2 = atomic_add32(v1, 0xffffffff);
    }
    return;
}

int8_t sub_144e7e340(uint8_t a1, uint32_t a2, struct s_144e7e340_2 *a3, void *a4)
{
    uint32_t v1;
    bool v2;

    v1 = (uint32_t)sub_144e7e380(a1, a2, a3);
    v2 = v1 != -1;
    if (__builtin_expect(!!(v2), 0)) {
        *(uint32_u *)a4 = *(uint32_u *)(a3->f0x28_64 + ((uint64_t)v1 << 3) + 4);
    }
    return v2;
}

int32_t sub_144e7e380(uint8_t a1, uint32_t a2, struct s_144e7e380_2 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3->f0xf1_8 != 1), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_144e7e3b0(a1, a2, a3->f0x28_64, a3->f0x58_64, a3->f0x1c_32);
    }
    return v1;
}

int32_t sub_144e7e3b0(uint8_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v7, v9;
    int32_t v2, v8, v10, v11;
    uint64_t v3, v5, v6;
    void *v4;

    v1 = a5;
    if (v1 == 0) {
        return 0xffffffff;
    }
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        v2 = v1;
        v3 = 0;
    } else {
        v4 = a4 + ((uint64_t)(uint8_t)a2 << 3);
        v2 = *(uint32_u *)(v4 + 4);
        v3 = *(uint32_u *)v4;
    }
    if (v2 < 1) {
        return 0xffffffff;
    }
    v5 = 0;
    v6 = (uint32_t)(v2 - 1);
    for (;;) {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = v7 + v3;
        v9 = *(uint32_u *)(a3 + ((int64_t)v8 << 3));
        if (__builtin_expect(!!(v9 >= a2), 0)) {
            if (v9 <= a2) {
                return v8;
            }
            v10 = v7 - 1;
            if ((int32_t)v5 > v10) break;
            v6 = (uint32_t)v10;
        } else {
            v11 = v7 + 1;
            if (v11 > (int32_t)v6) break;
            v5 = (uint32_t)v11;
        }
    }
    return 0xffffffff;
}

int8_t sub_144e7e420(uint32_t a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v9, *v16, *v21;
    uint32_t v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v20, v22, v24, v26;
    uint128_t v6, v10;
    uint64_t v15, v18, v19;
    int32_t v17, v23, v25;

    v1 = (void *)a5;
    if (((a2 == 0) | (a4 < 0)) != 0) {
        return 0;
    }
    v2 = a4 * -2048144789;
    v3 = a2 - 1;
    v4 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & v3;
        v9 = a3 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + (v13 << 4) + 16) == (uint32_t)a4) {
                    v14 = (v8 << 4) | v13;
                    if (__builtin_expect(!!(v14 == -1), 1)) {
                        return 0;
                    }
                    v15 = ((v13 & 0xf) << 4) + ((uint64_t)a3 + (uint64_t)(v14 >> 4) * 272);
                    v16 = *(ptr_u *)(v15 + 20);
                    if (v16 == NULL) {
                        return 0;
                    }
                    v17 = *(uint32_u *)(v15 + 28);
                    if (v17 < 1) {
                        return 0;
                    }
                    v18 = (uint32_t)(v17 - 1);
                    v19 = 0;
                    for (;;) {
                        v20 = (uint32_t)(v18 + v19) >> 1;
                        v21 = v16 + ((uint64_t)v20 << 3);
                        v22 = *(uint32_u *)v21;
                        if (__builtin_expect(!!(v22 < a1), 1)) {
                            v23 = v20 + 1;
                            if (v23 > (int32_t)v18) {
                                return 0;
                            }
                            v19 = (uint32_t)v23;
                        } else {
                            if (v22 <= a1) {
                                v24 = *(uint32_u *)(v21 + 4);
                                *(uint32_u *)v1 = v24;
                                return 1;
                            }
                            v25 = v20 - 1;
                            if ((int32_t)v19 > v25) {
                                return 0;
                            }
                            v18 = (uint32_t)v25;
                        }
                    }
                }
                v26 = (v12 - 1) & v12;
                if (v26 == 0) break;
                v12 = v26;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
