#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14114d700.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"

int32_t sub_14114d700(struct s_14114d700_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v13, v15, v18;
    int64_t v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v8, v9, v10, v11, v12, v14, v17;
    uint8_t v7, v20;
    void *v16;
    struct s_14114d700_32 *v19;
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
    if (v1 >= 1) {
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
                v10 = 1;
                v11 = 24;
                v12 = 16;
                for (;;) {
                    v13 = v5 / (uint32_t)v10;
                    if ((local_99 & (v5 % (uint32_t)v10 != 0)) != 0) goto continue_b14;
                    if (v13 >= 2) {
                        v14 = v11;
                        v15 = 1;
                        do {
                            v16 = (void *)local_88;
                            v17 = v10;
                            do {
                                if (*(uint32_u *)(v16 + 8) != *(uint32_u *)(v16 + v14)) goto continue_b14;
                                v16 = v16 + 16;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                            v18 = v15 + 1;
                            v14 = v14 + v12;
                            v15 = v18;
                        } while (v15 < v13);
                    }
                    v19 = (struct s_14114d700_32 *)local_90;
                    *(uint64_u *)local_70 = local_98;
                    *(uint32_u *)&local_70[8] = v6;
                    *(uint64_u *)local_80 = v19->f0x8_64;
                    *(uint32_u *)&local_80[8] = v10;
                    v20 = (uint8_t)sub_14114d890(local_80, 1, local_70);
                    v6 = v6 + v20;
                    if (v20 != 0) break;
                continue_b14:
                    v10 = v10 + 1;
                    if (v10 == (uint64_t)(v5 >> 1) + 1) break;
                    v11 = v11 + 16;
                    v12 = v12 + 16;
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
    int32_t v1, v2, v6, v9, v13;
    void *v3, *v5, *v7, *v8, *v11, *v12, *v21;
    int64_t v4, v19;
    uint8_t v10;
    uint64_t v14, v15, v16, v20;
    uint32_t v17, v18;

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
                        if (v6 > v1) goto L_b16;
                        if (v6 == v1 && *(uint8_t *)v5 != 0) goto L_b16;
                        v4 = v4 + 1;
                        if ((uint32_t)v2 == (uint64_t)v4) break;
                        v5 = v5 + 16;
                    }
                } else {
                    v7 = v3 + 8;
                    v4 = 0;
                    for (;;) {
                        if (*(int32_u *)v7 > v1) goto L_b16;
                        v4 = v4 + 1;
                        if ((uint32_t)v2 == (uint64_t)v4) break;
                        v7 = v7 + 16;
                    }
                }
            } else {
                v8 = v3 + 12;
                v4 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v8 - 4);
                    if (v9 == 0) {
                        v10 = *(uint8_t *)v8;
                        if (v10 == a2) {
                            return 0;
                        }
                        if (a2 == 0 && v10 != 0) goto L_b16;
                    } else if (v9 > 0) goto L_b16;
                    v4 = v4 + 1;
                    if ((uint32_t)v2 == (uint64_t)v4) break;
                    v8 = v8 + 16;
                }
            }
        } else {
            v4 = 0;
            do {
                v11 = v3 + (v4 << 4);
                v12 = *(ptr_u *)v11;
                v13 = *(uint32_u *)(v11 + 8);
                v14 = (uint32_t)(~(v13 >> 31) & v13);
                v15 = 0;
                v16 = 8;
                for (;;) {
                    if (v14 != v15) {
                        if (*(uint32_u *)(a1->f0x0_64 + v16) == *(uint32_u *)(v12 + v16)) goto continue_14114d8f4;
                        v14 = (uint32_t)v15;
                    }
                    v17 = (v1 ^ v13) | ((uint32_t)v14 ^ v1);
                    v18 = 0;
                    break;
                continue_14114d8f4:
                    v15 = v15 + 1;
                    if ((uint32_t)v1 == v15) {
                        v17 = v1;
                        v18 = v13;
                        break;
                    }
                    v16 = v16 + 16;
                }
                if (v17 == v18 && *(uint8_t *)(v11 + 12) == a2) {
                    return 0;
                }
                if (v13 > v1) goto L_b16;
                if (((v13 != v1) | a2) == 0 && *(uint8_t *)(v11 + 12) != 0) goto L_b16;
                v4 = v4 + 1;
            } while ((uint64_t)v4 != (uint32_t)v2);
        }
        v4 = (uint32_t)v2;
        goto L_b20;
    L_b16:
        if (v2 > (int32_t)v4) {
            v19 = (uint32_t)v2;
            do {
                v19 = v19 - 1;
                v20 = a3->f0x0_64 + ((uint64_t)(uint32_t)v19 << 4);
                *(uint128_u *)(v20 + 16) = *(uint128_u *)v20;
            } while (v19 > (int32_t)v4);
            v3 = (void *)a3->f0x0_64;
        }
    }
L_b20:
    v21 = v3 + ((uint64_t)(uint32_t)v4 << 4);
    *(uint64_u *)v21 = a1->f0x0_64;
    *(uint32_u *)(v21 + 8) = v1;
    *(uint8_t *)(v21 + 12) = a2;
    return 1;
}
