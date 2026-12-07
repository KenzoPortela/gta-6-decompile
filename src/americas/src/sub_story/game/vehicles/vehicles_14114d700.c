#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114d700.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

int32_t sub_14114d700(struct s_14114d700_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v14, v16, v19;
    int64_t v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v8, v9, v10, v11, v12, v13, v15, v18;
    uint8_t v7, v21;
    void *v17;
    struct s_14114d700_32 *v20;
    uint8_t local_9a;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a1->f0x8_32;
    local_98 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        local_9a = a3;
        local_99 = a3 ^ 1;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a1->f0x0_64 + v2 * 24;
            v5 = *(uint32_u *)(v4 + 16);
            if ((int32_t)v5 < 1) {
                v6 = v3;
            } else {
                v7 = *(uint8_t *)(v4 + 20);
                v8 = *(uint64_u *)(v4 + 8);
                local_90 = v4;
                v9 = local_98;
                *(uint64_u *)local_60 = v8;
                local_88 = v8;
                *(uint64_u *)local_50 = v9;
                *(uint32_u *)&local_50[8] = v3;
                *(uint32_u *)&local_60[8] = v5;
                v6 = (uint8_t)sub_14114d890(local_60, v7 & 1, local_50) + v3;
                if (v5 == 1) goto continue_b17;
                if (((v7 | local_9a) & 1) == 0) goto continue_b17;
                v10 = (uint64_t)(v5 >> 1) + 1;
                v11 = 1;
                v12 = 24;
                v13 = 16;
                for (;;) {
                    v14 = v5 / (uint32_t)v11;
                    if ((local_99 & (v5 % (uint32_t)v11 != 0)) != 0) goto continue_b14;
                    if (v14 >= 2) {
                        v15 = v12;
                        v16 = 1;
                        do {
                            v17 = (void *)local_88;
                            v18 = v11;
                            do {
                                if (*(uint32_u *)(v17 + 8) != *(uint32_u *)(v17 + v15)) goto continue_b14;
                                v17 = v17 + 16;
                                v18 = v18 - 1;
                            } while (v18 != 0);
                            v19 = v16 + 1;
                            v15 = v15 + v13;
                            v16 = v19;
                        } while (v16 < v14);
                    }
                    v20 = (struct s_14114d700_32 *)local_90;
                    *(uint64_u *)local_70 = local_98;
                    *(uint32_u *)&local_70[8] = v6;
                    *(uint64_u *)local_80 = v20->f0x8_64;
                    *(uint32_u *)&local_80[8] = v11;
                    v21 = (uint8_t)sub_14114d890(local_80, 1, local_70);
                    v6 = v6 + v21;
                    if (v21 != 0) break;
                continue_b14:
                    v11 = v11 + 1;
                    if (v11 == v10) break;
                    v12 = v12 + 16;
                    v13 = v13 + 16;
                }
            }
        continue_b17:
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0x8_32) {
                return v6;
            }
            v3 = v6;
        }
    }
    return 0;
}

int8_t sub_14114d890(struct s_14114d890_0 *a1, uint8_t a2, struct s_14114d890_2 *a3)
{
    uint32_t v1, v2, v6, v10, v14;
    void *v3, *v5, *v8, *v9, *v12, *v13, *v22;
    int64_t v4, v20;
    bool v7;
    uint8_t v11;
    uint64_t v15, v16, v17, v21;
    uint32_t v18, v19;

    v1 = a1->f0x8_32;
    v2 = a3->f0x8_32;
    v3 = (void *)a3->f0x0_64;
    if (v2 < 1) {
        v4 = 0;
    } else {
        if (v1 < 1) {
            if (v1 != 0) {
                if (a2 == 0) {
                    v5 = v3 + 12;
                    v4 = 0;
                    for (;;) {
                        v6 = *(uint32_u *)(v5 - 4);
                        v7 = v6 == v1;
                        if (v6 > v1) goto L_b16;
                        if (v7 && *(uint8_t *)v5 != 0) goto L_b16;
                        v4 = v4 + 1;
                        v5 = v5 + 16;
                        if ((uint32_t)v2 == (uint64_t)v4) break;
                    }
                } else {
                    v8 = v3 + 8;
                    v4 = 0;
                    for (;;) {
                        if (*(int32_u *)v8 > v1) goto L_b16;
                        v4 = v4 + 1;
                        v8 = v8 + 16;
                        if ((uint32_t)v2 == (uint64_t)v4) break;
                    }
                }
            } else {
                v9 = v3 + 12;
                v4 = 0;
                for (;;) {
                    v10 = *(uint32_u *)(v9 - 4);
                    if (__builtin_expect(!!(v10 == 0), 1)) {
                        v11 = *(uint8_t *)v9;
                        if (v11 == a2) {
                            return 0;
                        }
                        if (a2 == 0 && v11 != 0) goto L_b16;
                    } else if (v10 > 0) goto L_b16;
                    v4 = v4 + 1;
                    v9 = v9 + 16;
                    if ((uint32_t)v2 == (uint64_t)v4) break;
                }
            }
        } else {
            v4 = 0;
            do {
                v12 = v3 + (v4 << 4);
                v13 = *(ptr_u *)v12;
                v14 = *(uint32_u *)(v12 + 8);
                v15 = (uint32_t)(~(v14 >> 31) & v14);
                v16 = 0;
                v17 = 8;
                for (;;) {
                    if (__builtin_expect(!!(v15 != v16), 1)) {
                        if (*(uint32_u *)(a1->f0x0_64 + v17) == *(uint32_u *)(v13 + v17)) goto continue_14114d8f4;
                        v15 = (uint32_t)v16;
                    }
                    v18 = (v1 ^ v14) | ((uint32_t)v15 ^ v1);
                    v19 = 0;
                    break;
                continue_14114d8f4:
                    v16 = v16 + 1;
                    if ((uint32_t)v1 == v16) {
                        v18 = v1;
                        v19 = v14;
                        break;
                    }
                    v17 = v17 + 16;
                }
                if (v18 == v19 && *(uint8_t *)(v12 + 12) == a2) {
                    return 0;
                }
                if (v14 > v1) goto L_b16;
                if (((v14 != v1) | a2) == 0 && *(uint8_t *)(v12 + 12) != 0) goto L_b16;
                v4 = v4 + 1;
            } while ((uint64_t)v4 != (uint32_t)v2);
        }
        v4 = (uint32_t)v2;
        goto L_b20;
    L_b16:
        if (v2 > (int32_t)v4) {
            v20 = (uint32_t)v2;
            do {
                v20 = v20 - 1;
                v21 = a3->f0x0_64 + ((uint64_t)(uint32_t)v20 << 4);
                *(uint128_u *)(v21 + 16) = *(uint128_u *)v21;
            } while (v20 > (int32_t)v4);
            v3 = (void *)a3->f0x0_64;
        }
    }
L_b20:
    v22 = v3 + ((uint64_t)(uint32_t)v4 << 4);
    *(uint64_u *)v22 = a1->f0x0_64;
    *(uint32_u *)(v22 + 8) = v1;
    *(uint8_t *)(v22 + 12) = a2;
    return 1;
}
