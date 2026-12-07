#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f58be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"

int32_t sub_142f58be0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17, v18;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147f03618;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + v15 * 48) != a1) goto continue_142f58c73;
                v16 = (v9 << 4) | v15;
                if (__builtin_expect(!!(v16 == -1), 0)) {
                    return 0;
                }
                return *(uint32_u *)(v6 + (uint64_t)(v16 >> 4) * 784 + (v15 & 0xf) * 48 + 56);
            continue_142f58c73:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v18 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v18;
}

void sub_142f58cc0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = *(ptr_u *)&g_147f03618;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v6 + (uint64_t)v9 * 784;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + v15 * 48) != a1) goto continue_142f58d54;
                if (((v9 << 4) | v15) == -1) {
                    return;
                }
                return;
            continue_142f58d54:
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_142f58da0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    void *v7, *v11, *v14;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147f03618;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 784;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + v16 * 48) != a2) goto continue_142f58e37;
                v17 = (v10 << 4) | v16;
                if (__builtin_expect(!!(v17 == -1), 0)) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v2 = *(uint32_u *)(v7 + (uint64_t)(v17 >> 4) * 784 + (v16 & 0xf) * 48 + 32);
                *(uint32_u *)a1 = v2;
                return;
            continue_142f58e37:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v2 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142f58e90(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v19, v20, v22, v23, v24, v26, v27, v30,
        v31, v32, v33, v34, v35;
    void *v7, *v11, *v14, *v21, *v28;
    uint128_t v8, v12, v25, v29;
    uint64_t v18;

    v1 = *(uint32_u *)&g_147f03610;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = *(ptr_u *)&g_147f03618;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v7 + (uint64_t)v10 * 784;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + v16 * 48) != a2) goto continue_142f58f29;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v18 = (v16 & 0xf) * 48 + ((uint64_t)v7 + (uint64_t)(v17 >> 4) * 784);
                v19 = *(uint32_u *)(v18 + 40);
                if (v19 == 0) {
                    v2 = 0;
                    *(uint32_u *)a1 = v2;
                    return;
                }
                v20 = v19 - 1;
                v21 = *(ptr_u *)(v18 + 48);
                v22 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                v24 = (v23 >> 16) ^ v23;
                v25 = (uint8_t)v24 & 0x7f;
                v26 = v24 >> 7;
                for (;;) {
                    v27 = v26 & v20;
                    v28 = v21 + (uint64_t)v27 * 144;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v30 != 0) {
                        v31 = (uint16_t)v30;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(v28 + ((uint64_t)v32 << 3) + 16) != a3) goto continue_142f58ff4;
                            v33 = (v27 << 4) | v32;
                            if (__builtin_expect(!!(v33 == -1), 0)) {
                                v2 = 0;
                                *(uint32_u *)a1 = v2;
                                return;
                            }
                            v2 = *(uint32_u *)(v21 + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20);
                            *(uint32_u *)a1 = v2;
                            return;
                        continue_142f58ff4:
                            v34 = (v31 - 1) & v31;
                            v31 = v34;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                        v2 = 0;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    v26 = v27 + 1;
                }
            continue_142f58f29:
                v35 = (v15 - 1) & v15;
                v15 = v35;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            v2 = 0;
            break;
        }
        v9 = v10 + 1;
    }
    *(uint32_u *)a1 = v2;
    return;
}
