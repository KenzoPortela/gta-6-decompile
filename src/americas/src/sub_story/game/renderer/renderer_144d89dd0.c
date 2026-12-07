#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d89dd0.h"
#include "americas/src/sub_story/game/network/network_14497b560.h"

uint64_t sub_144d89dd0(void *a1, struct s_144d89dd0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v14, v15;
    uint32_t v3, v5, v7, v9, v12, v13, v16;
    void *v4, *v6, *v10, *v11;
    int32_t v8;

    v1 = a5;
    v2 = a3;
    v3 = a4 + v2;
    if (v3 > a2->f0x8_32 || a2->f0x10_32 < (uint32_t)a4 || a2->f0x0_64 == 0) {
        v4 = *(ptr_u *)a1;
        *(uint32_u *)(v4 + 40) = 22;
        VTCALL(v4, 0)(a1);
    }
    v5 = a2->f0x1c_32;
    if (v5 > a3 || v3 > v5 + a2->f0x14_32) {
        if (a2->f0x26_8 == 0) {
            v6 = *(ptr_u *)a1;
            *(uint32_u *)(v6 + 40) = 69;
            VTCALL(v6, 0)(a1);
        }
        if (a2->f0x25_8 != 0) {
            sub_144d8a180(a1, a2, 1);
            a2->f0x25_8 = 0;
        }
        if (a2->f0x1c_32 < a3) {
            v7 = v2;
        } else {
            v8 = v3 - a2->f0x14_32;
            v7 = ~(v8 >> 31) & v8;
        }
        a2->f0x1c_32 = v7;
        sub_144d8a180(a1, a2, 0);
    }
    v9 = a2->f0x20_32;
    if (v9 < v3) {
        if (v9 >= a3) {
            if (v1 == 0) {
                v2 = v9;
                goto L_b29;
            }
            v2 = v9;
        } else {
            if (v1 == 0) goto L_b29;
            v10 = *(ptr_u *)a1;
            *(uint32_u *)(v10 + 40) = 22;
            VTCALL(v10, 0)(a1);
        }
        a2->f0x20_32 = v3;
        if (a2->f0x24_8 == 0) {
            a2->f0x25_8 = 1;
            return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
        L_b29:
            if (a2->f0x24_8 == 0) {
                v11 = *(ptr_u *)a1;
                *(uint32_u *)(v11 + 40) = 22;
                VTCALL(v11, 0)(a1);
                return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
            }
        }
        v12 = a2->f0x1c_32;
        v13 = (uint32_t)v2 - v12;
        if (v13 < v3 - v12) {
            v14 = a2->f0xc_32;
            v15 = v13;
            v16 = v3 - (uint32_t)v2;
            do {
                sub_14497b560(*(uint64_u *)(a2->f0x0_64 + (v15 << 3)), v14);
                v15 = v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
    }
    if (v1 == 0) {
        return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
    }
    a2->f0x25_8 = 1;
    return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
}

uint64_t sub_144d89f20(void *a1, struct s_144d89f20_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v14, v15;
    uint32_t v3, v5, v7, v9, v12, v13, v16;
    void *v4, *v6, *v10, *v11;
    int32_t v8;

    v1 = a5;
    v2 = a3;
    v3 = a4 + v2;
    if (v3 > a2->f0x8_32 || a2->f0x10_32 < (uint32_t)a4 || a2->f0x0_64 == 0) {
        v4 = *(ptr_u *)a1;
        *(uint32_u *)(v4 + 40) = 22;
        VTCALL(v4, 0)(a1);
    }
    v5 = a2->f0x1c_32;
    if (v5 > a3 || v3 > v5 + a2->f0x14_32) {
        if (a2->f0x26_8 == 0) {
            v6 = *(ptr_u *)a1;
            *(uint32_u *)(v6 + 40) = 69;
            VTCALL(v6, 0)(a1);
        }
        if (a2->f0x25_8 != 0) {
            sub_144d8a070(a1, a2, 1);
            a2->f0x25_8 = 0;
        }
        if (a2->f0x1c_32 < a3) {
            v7 = v2;
        } else {
            v8 = v3 - a2->f0x14_32;
            v7 = ~(v8 >> 31) & v8;
        }
        a2->f0x1c_32 = v7;
        sub_144d8a070(a1, a2, 0);
    }
    v9 = a2->f0x20_32;
    if (v9 < v3) {
        if (v9 >= a3) {
            if (v1 == 0) {
                v2 = v9;
                goto L_b29;
            }
            v2 = v9;
        } else {
            if (v1 == 0) goto L_b29;
            v10 = *(ptr_u *)a1;
            *(uint32_u *)(v10 + 40) = 22;
            VTCALL(v10, 0)(a1);
        }
        a2->f0x20_32 = v3;
        if (a2->f0x24_8 == 0) {
            a2->f0x25_8 = 1;
            return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
        L_b29:
            if (a2->f0x24_8 == 0) {
                v11 = *(ptr_u *)a1;
                *(uint32_u *)(v11 + 40) = 22;
                VTCALL(v11, 0)(a1);
                return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
            }
        }
        v12 = a2->f0x1c_32;
        v13 = (uint32_t)v2 - v12;
        if (v13 < v3 - v12) {
            v14 = (uint64_t)a2->f0xc_32 << 7;
            v15 = v13;
            v16 = v3 - (uint32_t)v2;
            do {
                sub_14497b560(*(uint64_u *)(a2->f0x0_64 + (v15 << 3)), v14);
                v15 = v15 + 1;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
    }
    if (v1 == 0) {
        return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
    }
    a2->f0x25_8 = 1;
    return ((uint64_t)(a3 - a2->f0x1c_32) << 3) + a2->f0x0_64;
}

void sub_144d8a070(void *a1, struct s_144d8a070_1 *a2, uint8_t a3)
{
    int32_t v1, v2, v6, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v29, v30;
    uint32_t v3, v4, v5, v9, v14, v15, v22, v27, v28;

    v1 = a2->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = a2->f0x18_32;
    v3 = a2->f0xc_32 << 7;
    v4 = a2->f0x1c_32 * v3;
    if (a3 == 0) {
        v5 = v1;
        v6 = 0;
        for (;;) {
            v7 = v5 - v6;
            v8 = v2 < v7 ? v2 : v7;
            v9 = a2->f0x1c_32 + v6;
            v10 = a2->f0x20_32 - v9;
            v11 = v8 < v10 ? v8 : v10;
            v12 = a2->f0x8_32 - v9;
            v13 = v11 < v12 ? v11 : v12;
            if (v13 <= 0) {
                return;
            }
            v14 = v13 * v3;
            ((fn_t)a2->f0x30_64)(a1, (void *)a2 + 48, *(uint64_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)), v4, v14);
            v15 = a2->f0x18_32;
            v16 = a2->f0x14_32;
            v17 = v6 + v15;
            if (v17 >= v16) {
                return;
            }
            v5 = v16;
            v6 = v17;
            v2 = v15;
            v4 = v4 + v14;
        }
    } else {
        v18 = v1;
        v19 = 0;
    }
    do {
        v20 = v18 - v19;
        v21 = v2 < v20 ? v2 : v20;
        v22 = a2->f0x1c_32 + v19;
        v23 = a2->f0x20_32 - v22;
        v24 = v21 < v23 ? v21 : v23;
        v25 = a2->f0x8_32 - v22;
        v26 = v24 < v25 ? v24 : v25;
        if (v26 < 1) {
            return;
        }
        v27 = v26 * v3;
        ((fn_t)a2->f0x38_64)(a1, (void *)a2 + 48, *(uint64_u *)(a2->f0x0_64 + ((int64_t)v19 << 3)), v4, v27);
        v28 = a2->f0x18_32;
        v29 = a2->f0x14_32;
        v30 = v19 + v28;
        v18 = v29;
        v19 = v30;
        v2 = v28;
        v4 = v4 + v27;
    } while (v19 < v18);
    return;
}

void sub_144d8a180(void *a1, struct s_144d8a180_1 *a2, uint8_t a3)
{
    int32_t v1, v3, v6, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v29, v30;
    uint32_t v2, v4, v5, v9, v14, v15, v22, v27, v28;

    v1 = a2->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = a2->f0xc_32;
    v3 = a2->f0x18_32;
    v4 = a2->f0x1c_32 * v2;
    if (a3 == 0) {
        v5 = v1;
        v6 = 0;
        for (;;) {
            v7 = v5 - v6;
            v8 = v3 < v7 ? v3 : v7;
            v9 = a2->f0x1c_32 + v6;
            v10 = a2->f0x20_32 - v9;
            v11 = v8 < v10 ? v8 : v10;
            v12 = a2->f0x8_32 - v9;
            v13 = v11 < v12 ? v11 : v12;
            if (v13 <= 0) {
                return;
            }
            v14 = v13 * v2;
            ((fn_t)a2->f0x30_64)(a1, (void *)a2 + 48, *(uint64_u *)(a2->f0x0_64 + ((int64_t)v6 << 3)), v4, v14);
            v15 = a2->f0x18_32;
            v16 = a2->f0x14_32;
            v17 = v6 + v15;
            if (v17 >= v16) {
                return;
            }
            v5 = v16;
            v6 = v17;
            v3 = v15;
            v4 = v4 + v14;
        }
    } else {
        v18 = v1;
        v19 = 0;
    }
    do {
        v20 = v18 - v19;
        v21 = v3 < v20 ? v3 : v20;
        v22 = a2->f0x1c_32 + v19;
        v23 = a2->f0x20_32 - v22;
        v24 = v21 < v23 ? v21 : v23;
        v25 = a2->f0x8_32 - v22;
        v26 = v24 < v25 ? v24 : v25;
        if (v26 < 1) {
            return;
        }
        v27 = v26 * v2;
        ((fn_t)a2->f0x38_64)(a1, (void *)a2 + 48, *(uint64_u *)(a2->f0x0_64 + ((int64_t)v19 << 3)), v4, v27);
        v28 = a2->f0x18_32;
        v29 = a2->f0x14_32;
        v30 = v19 + v28;
        v18 = v29;
        v19 = v30;
        v3 = v28;
        v4 = v4 + v27;
    } while (v19 < v18);
    return;
}
