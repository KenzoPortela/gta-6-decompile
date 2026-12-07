#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421a3a38.h"

int32_t sub_1421a3a38(void *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v9;
    uint8_t v3, v4, v8, v11;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return 0xffffff7c;
    }
    v2 = *(uint32_u *)a3;
    v3 = *(uint8_t *)(a1 + v2);
    v4 = v3;
    if (((v3 == 32) & (v1 != 1)) != 1) {
        v5 = v1;
    } else {
        v6 = v1;
        do {
            v2 = (uint32_t)v2 + 1;
            v7 = v6 - 1;
            v8 = *(uint8_t *)(a1 + v2);
            v4 = v8;
            v6 = v7;
        } while (v6 >= 2 && v8 == 32);
        v5 = v7;
    }
    if (v4 == 13 || v4 == 10) {
        v9 = (uint32_t)(v2 + 1);
        v10 = v5 - 1;
        if (v5 != 1 && v4 == 13) {
            v4 = *(uint8_t *)(a1 + v9);
            v10 = v5 - 2;
            v9 = (uint32_t)v2 + 2;
        }
        if (v4 != 10) {
            return 0xffffff66;
        }
        if (v10 == 0) {
            return 0xffffff7c;
        }
        v4 = *(uint8_t *)(a1 + (uint32_t)v9);
    } else {
        v10 = v5;
        v9 = (uint32_t)v2;
    }
    for (v11 = v4; v11 == 32; v9 = (uint32_t)v9 + 1, v11 = *(uint8_t *)(a1 + v9), v10 = v10 - 1) {
        if (v10 == 1) {
            return 0xffffff7c;
        }
    }
    *(uint32_u *)a2 = v10;
    *(uint32_u *)a3 = v9;
    return 0;
}

int32_t sub_1421a3aed(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v21;
    uint32_t v3, v5, v7, v9, v11, v14, v15;
    uint8_t v4, v6, v8, v10, v17, v18, v19, v20;
    bool v12, v13, v16;
    uint32_t local_58;
    uint8_t local_54[20];

    *(uint32_u *)local_54 = a2;
    local_58 = 0;
    *(ptr_u *)&local_54[4] = a4;
    if (__builtin_expect(!!((uint32_t)((uint64_t)((uint32_t)a2 - ((uint32_t)(a2 + 63) >> 6)) * 3 + 3) >> 2 > *(uint32_u *)a4), 0)) {
        return 0xffffff53;
    }
    if (__builtin_expect(!!((uint32_t)a2 < 4), 0)) {
        v1 = 0;
    } else {
        *(ptr_u *)&local_54[12] = a3;
        v1 = 0;
        for (;;) {
            v2 = sub_1421a3a38(a1, local_54, &local_58);
            if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
                if ((uint32_t)v2 == -132) break;
                return v2;
            }
            v3 = local_58;
            local_58 = v3 + 1;
            v4 = *(uint8_t *)(a1 + v3);
            if (v4 == 0) break;
            *(uint32_u *)local_54 = *(uint32_u *)local_54 - 1;
            v2 = sub_1421a3a38(a1, local_54, &local_58);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
            v5 = local_58;
            local_58 = v5 + 1;
            v6 = *(uint8_t *)(a1 + v5);
            *(uint32_u *)local_54 = *(uint32_u *)local_54 - 1;
            v2 = sub_1421a3a38(a1, local_54, &local_58);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
            v7 = local_58;
            local_58 = v7 + 1;
            v8 = *(uint8_t *)(a1 + v7);
            *(uint32_u *)local_54 = *(uint32_u *)local_54 - 1;
            v2 = sub_1421a3a38(a1, local_54, &local_58);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
            v9 = local_58;
            local_58 = v9 + 1;
            v10 = *(uint8_t *)(a1 + v9);
            v11 = *(uint32_u *)local_54 - 1;
            *(uint32_u *)local_54 = v11;
            v12 = v8 != 61;
            if (!v12 && v10 != 61) {
                return 0xffffff66;
            }
            if (v4 < 43 || v6 < 43 || v8 < 43) {
                return 0xffffff66;
            }
            if (v10 < 43) {
                return 0xffffff66;
            }
            if (v4 > 122 || v6 > 122 || v8 > 122 || v10 > 122) {
                return 0xffffff66;
            }
            v13 = v10 != 61;
            v14 = v1 + v12 + 1;
            v15 = v13 + v14;
            if (v15 > *(uint32_u *)*(uint64_u *)&local_54[4]) {
                return 0xffffff53;
            }
            v16 = v8 == 61;
            if (v16) {
                v17 = 0;
            } else {
                v17 = *(uint8_t *)(g_14614ee55 + v8);
            }
            if (v13) {
                v18 = *(uint8_t *)(g_14614ee55 + v10);
            } else {
                v18 = 0;
            }
            v19 = *(uint8_t *)(g_14614ee55 + v4);
            if (v19 == 255) {
                return 0xffffff66;
            }
            v20 = *(uint8_t *)(g_14614ee55 + v6);
            if (v20 == 255) {
                return 0xffffff66;
            }
            if (v17 == 255) {
                return 0xffffff66;
            }
            if (v18 == 255) {
                return 0xffffff66;
            }
            a3 = *(ptr_u *)&local_54[12];
            *(uint8_t *)(a3 + (uint32_t)v1) = (v20 >> 4) | (v19 << 2);
            v21 = (uint32_t)(v1 + 1);
            if (!v16) {
                *(uint8_t *)(a3 + v21) = (v17 >> 2) | (v20 << 4);
                v21 = (uint32_t)v1 + 2;
            }
            if (v10 == 61) goto L_b37;
            v1 = (uint32_t)v21 + 1;
            *(uint8_t *)(a3 + (uint32_t)v21) = v18 | (v17 << 6);
            if (v11 <= 3) {
                v21 = v1;
                goto L_b37;
            }
        }
    }
    v21 = (uint32_t)v1;
    if (a3 == NULL) {
        *(uint32_u *)*(uint64_u *)&local_54[4] = v21;
        return 0;
    }
L_b37:
    if (*(uint32_u *)*(uint64_u *)&local_54[4] <= (uint32_t)v21) {
        *(uint32_u *)*(uint64_u *)&local_54[4] = v21;
        return 0;
    }
    *(uint8_t *)(a3 + (uint32_t)v21) = 0;
    *(uint32_u *)*(uint64_u *)&local_54[4] = v21;
    return 0;
}

int32_t sub_1421a3d8d(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12;
    uint64_t v2, v6, v16, v17, v19, v20, v21;
    uint8_t v5, v8, v10, v13, v18;
    bool v14, v15;
    uint32_t local_60;
    uint8_t local_5c[28];

    *(uint32_u *)local_5c = a2;
    local_60 = 0;
    if ((uint32_t)((uint64_t)((uint32_t)a2 - ((uint32_t)(a2 + 63) >> 6)) * 3 + 3) >> 2 > *(uint32_u *)a4) {
        return 0xffffff53;
    }
    if (__builtin_expect(!!((uint32_t)a2 < 4), 0)) {
        v1 = 0;
    } else {
        *(ptr_u *)&local_5c[20] = a4;
        *(ptr_u *)&local_5c[12] = a3;
        v2 = 0;
        for (;;) {
            *(uint64_u *)&local_5c[4] = v2;
            v3 = (uint32_t)sub_1421a3a38(a1, local_5c, &local_60);
            if (v3 != 0) {
                if (v3 == -132) {
                    v1 = *(uint64_u *)&local_5c[4];
                    a3 = *(ptr_u *)&local_5c[12];
                    break;
                }
                return v3;
            }
            v4 = local_60;
            local_60 = v4 + 1;
            v5 = *(uint8_t *)(a1 + v4);
            if (v5 == 0) {
                v1 = *(uint64_u *)&local_5c[4];
                a3 = *(ptr_u *)&local_5c[12];
                break;
            }
            *(uint32_u *)local_5c = *(uint32_u *)local_5c - 1;
            v6 = sub_1421a3a38(a1, local_5c, &local_60);
            if ((uint32_t)v6 != 0) {
                return v6;
            }
            v7 = local_60;
            local_60 = v7 + 1;
            v8 = *(uint8_t *)(a1 + v7);
            *(uint32_u *)local_5c = *(uint32_u *)local_5c - 1;
            v6 = sub_1421a3a38(a1, local_5c, &local_60);
            if ((uint32_t)v6 != 0) {
                return v6;
            }
            v9 = local_60;
            local_60 = v9 + 1;
            v10 = *(uint8_t *)(a1 + v9);
            *(uint32_u *)local_5c = *(uint32_u *)local_5c - 1;
            v6 = sub_1421a3a38(a1, local_5c, &local_60);
            if ((uint32_t)v6 != 0) {
                return v6;
            }
            v11 = local_60;
            v12 = *(uint32_u *)local_5c - 1;
            local_60 = v11 + 1;
            v13 = *(uint8_t *)(a1 + v11);
            v14 = v10 == 61;
            *(uint32_u *)local_5c = v12;
            v15 = v13 != 61;
            if ((v14 & v15) != 0) {
                return 0xffffff66;
            }
            if (v15 + (uint32_t)(*(uint64_u *)&local_5c[4] + (v10 != 61) + 1) > *(uint32_u *)a4) {
                return 0xffffff53;
            }
            v16 = sub_1421a400a(v5);
            v17 = sub_1421a400a(v8);
            if (v14) {
                v18 = 0;
            } else {
                v18 = (uint8_t)sub_1421a400a(v10);
            }
            if (v15) {
                v19 = sub_1421a400a(v13);
            } else {
                v19 = 0;
            }
            a3 = *(ptr_u *)&local_5c[12];
            v20 = *(uint64_u *)&local_5c[4];
            if ((uint8_t)v16 == 255) {
                return 0xffffff66;
            }
            if ((uint8_t)v17 == 255) {
                return 0xffffff66;
            }
            if (v18 == 255) {
                return 0xffffff66;
            }
            if ((uint8_t)v19 == 255) {
                return 0xffffff66;
            }
            *(uint8_t *)(a3 + (uint32_t)v20) = ((uint8_t)v17 >> 4) | ((uint8_t)v16 << 2);
            v21 = (uint32_t)(v20 + 1);
            if (!v14) {
                *(uint8_t *)(a3 + v21) = (v18 >> 2) | ((uint8_t)v17 << 4);
                v21 = (uint32_t)v20 + 2;
            }
            a4 = *(ptr_u *)&local_5c[20];
            if (v13 == 61) goto L_b31;
            v2 = (uint32_t)v21 + 1;
            *(uint8_t *)(a3 + (uint32_t)v21) = (uint8_t)v19 | (v18 << 6);
            if (v12 <= 3) {
                v21 = v2;
                goto L_b31;
            }
        }
    }
    v21 = v1;
    if (a3 == NULL) {
        *(uint32_u *)a4 = v21;
        return 0;
    }
L_b31:
    if (*(uint32_u *)a4 <= (uint32_t)v21) {
        *(uint32_u *)a4 = v21;
        return 0;
    }
    *(uint8_t *)(a3 + (uint32_t)v21) = 0;
    *(uint32_u *)a4 = v21;
    return 0;
}

uint64_t sub_1421a400a(uint8_t a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint32_t v8;

    v1 = a1;
    v2 = a1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_add32x4(v3, u128(0x1ffd1ffffffd0, 0xffffffbfffffff9f));
    v5 = v4 ^ v_shuffle32x4(insert128(v_add32x4(v3, 0xffffffa5ffffff85), (uint32_t)(v1 + 0x1ffc6), 64, 32), v_shuffle32x4(v4, v4, 2, 2, 2, 2), 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_ashr32x4(v5, 8), v_lshr32x4(v5, 8), 0, 1, 6, 7) & v_add32x4(v3, u128(0x1100000005, 0xffffffc0ffffffba));
    v7 = v6 | v_shuffle32x4(v6, v6, 2, 3, 2, 3);
    v8 = (uint32_t)(v7 | v_shuffle32x4(v7, v7, 1, 1, 1, 1)) | (((uint32_t)a1 + 20) & (((uint32_t)(v1 + 0xffd5) ^ (uint32_t)(v1 + 0xffd4)) >> 8));
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 - 1);
}
