#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411cf530.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14080e220.h"
#include "unsorted/140ddc690.h"
#include "unsorted/1411cf9d0.h"
#include "unsorted/1414bc900.h"
#include "unsorted/142ee0c20.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b58820.h"

int32_t sub_1411cf530(void *a1)
{
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v5, v8, v9, v14, v32, v33;
    uint16_t v3, v7, v31;
    struct s_142ee0ca0_0 *v6;
    int64_t v10;
    struct s_1414bc900_0 *v11;
    void *v12, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30;
    uint32_t v13;
    uint8_t local_50[41];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)&local_50[16] = 0;
    *(uint128_u *)&local_50[24] = 0;
    *(uint8_t *)&local_50[40] = 0;
    v2 = sub_145b58820(v1, a1, 0, local_50);
    if ((uint8_t)v2 != 0) {
        v3 = *(uint16_u *)&local_50[16];
        *(uint8_t *)&g_147ed5100 = 1;
        if (v3 != 0) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = (struct s_142ee0ca0_0 *)sub_1411cf810(*(uint32_u *)(*(uint64_u *)&local_50[8] + v4));
                if (v6 != NULL) {
                    sub_142ee0ca0(v6, *(uint64_u *)&local_50[8] + v4);
                } else {
                    v7 = *(uint16_u *)&g_14aa552b0;
                    if (v7 == *(uint16_u *)&g_14aa552b2) {
                        sub_1411cf890((uint64_t)v7 + 16, v7);
                        v8 = *(uint16_u *)&g_14aa552b0;
                    } else {
                        v8 = v7;
                    }
                    v9 = *(uint64_u *)&local_50[8];
                    *(uint16_u *)&g_14aa552b0 = v8 + 1;
                    sub_1411cf7b0(((uint32_t)((uint64_t)(uint16_t)v8 * 3) << 3) + *(uint64_u *)&g_14aa552a8, v9 + v4);
                }
                v5 = v5 + 1;
                v4 = v4 + 24;
            } while (v5 < *(uint16_u *)&local_50[16]);
        }
        v10 = *(uint16_u *)&g_14aa552b0;
        v11 = *(ptr_u *)&g_14aa552a8;
        sub_1414bc900(v11, (void *)v11 + v10 * 24, v10);
        *(uint8_t *)&g_147ed5100 = 0;
    }
    v12 = *(ptr_u *)&local_50[32];
    v13 = *(uint32_u *)&local_50[24];
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = v12 + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v15 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v15 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v15 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v15 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v15 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v15 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v15 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v15 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v15 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v15 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v15 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v15 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v15 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v15 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v15 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 272;
        } while ((uint64_t)v13 * 272 != v14);
        v12 = *(ptr_u *)&local_50[32];
    }
    *(uint32_u *)&local_50[28] = 0;
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&local_50[24] = 0;
    *(uint64_u *)&local_50[32] = 0;
    v31 = *(uint16_u *)&local_50[18];
    if (v31 == 0) {
        return v2;
    }
    v32 = *(uint64_u *)&local_50[8];
    v33 = 0;
    do {
        sub_1411cf9d0(v32 + v33);
        v33 = v33 + 24;
    } while ((uint64_t)((uint32_t)v31 << 3) * 3 != v33);
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    return v2;
}

void sub_1411cf7b0(struct s_1411cf7b0_0 *a1, struct s_1411cf7b0_1 *a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    return;
}

void *sub_1411cf810(uint32_t a1)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4, v5;
    uint32_t v6, v7;
    uint32_t local_28;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        sub_140ddc690(&local_28);
        v2 = *(uint16_u *)&g_14aa552b0;
        local_28 = a1;
        if (v2 == 0) {
            v1 = NULL;
            sub_1411cf9d0(&local_28);
            return v1;
        }
        v3 = *(ptr_u *)&g_14aa552a8;
        v4 = 0;
        v5 = (uint32_t)v2 - 1;
        for (;;) {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v1 = v3 + (uint64_t)v6 * 24;
            v7 = *(uint32_u *)v1;
            if (v7 == a1) break;
            if (v7 < a1) {
                v4 = v6 + 1;
            } else {
                v5 = v6 - 1;
            }
            if ((int32_t)v4 > (int32_t)v5) {
                v1 = NULL;
                sub_1411cf9d0(&local_28);
                return v1;
            }
        }
        sub_1411cf9d0(&local_28);
    }
    return v1;
}

void sub_1411cf890(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v9, v12, v13, v15, v18;
    struct s_1411cf890_32 *v2, *v7, *v17;
    struct s_1411cf890_33 *v4, *v6;
    uint16_t v8, v10, v16;
    void *v11;
    struct s_140ddc690_0 *v14;
    uint32_t local_44;

    v1 = a1;
    v2 = *(ptr_u *)&g_14aa552a8;
    local_44 = a1;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = (struct s_1411cf890_33 *)sub_144d9c140(8, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = v4;
        v7 = v2;
        do {
            if (v6 == NULL) goto continue_b7;
            v6->f0x0_32 = v7->f0x0_32;
            v6->f0x8_64 = 0;
            v6->f0x10_32 = 0;
            v8 = v7->f0x10_16;
            if (v8 == 0) goto continue_b7;
            v6->f0x10_16 = v8;
            v6->f0x12_16 = v8;
            v9 = sub_144d9c140(8, (uint32_t)v8 << 3);
            v6->f0x8_64 = v9;
            v10 = v6->f0x10_16;
            if (v10 == 0) goto continue_b7;
            v11 = (void *)v7->f0x8_64;
            v12 = 0;
            do {
                *(uint64_u *)(v9 + v12) = *(uint64_u *)(v11 + v12);
                v12 = v12 + 8;
            } while ((uint32_t)v10 << 3 != v12);
        continue_b7:
            v7 = (void *)v7 + 24;
            v6 = (void *)v6 + 24;
        } while ((uint64_t)v7 != (uint64_t)v2 + v5 * 24);
    }
    if (a2 != a1) {
        v13 = (v5 << 3) + (v5 << 4);
        v14 = (void *)v4 + v13;
        v15 = v3 - v13;
        do {
            if (v14 != NULL) {
                sub_140ddc690(v14);
            }
            v14 = (void *)v14 + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
    }
    v16 = *(uint16_u *)&g_14aa552b2;
    if (v16 != 0) {
        v17 = v2;
        v18 = (uint64_t)((uint32_t)v16 << 3) * 3;
        do {
            sub_1411cf9d0(v17);
            v17 = (void *)v17 + 24;
            v18 = v18 - 24;
        } while (v18 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_14aa552b2 = a1;
    *(ptr_u *)&g_14aa552a8 = v4;
    return;
}
