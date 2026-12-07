#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144dd85b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_144dd85b0(struct s_144dd85b0_0 *a1, struct s_144dd85b0_1 *a2)
{
    void *v1, *v3, *v8, *v29, *v30;
    struct s_144dd85b0_32 *v2;
    uint32_t v4, v9, v10, v12, v14, v15, v16, v18, v20, v25, v26, v27, v28, v33, v34;
    uint64_t v5, v6, v7, v13, v17, v19, v21, v22, v23, v24;
    uint32_t v11, v35;
    uint8_t v31, v32;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_144dd85b0_32 *)a2->f0x10_64;
    v3 = (void *)v2->f0x0_64;
    v4 = v2->f0x14_32;
    a1->f0x149c_64 = 0x23d00000000;
    if (__builtin_expect(!!(v4 < 1), 0)) {
        v5 = 0;
        v6 = 0xffffffff;
    } else {
        v7 = 0;
        v6 = 0xffffffff;
        do {
            v8 = v1 + (v7 << 2);
            if (__builtin_expect(!!(*(uint16_u *)v8 == 0), 1)) {
                *(uint16_u *)(v8 + 2) = 0;
            } else {
                v9 = a1->f0x149c_32;
                a1->f0x149c_32 = v9 + 1;
                *(uint32_u *)((void *)a1 + ((int64_t)v9 << 2) + 2988) = v7;
                *(uint8_t *)((void *)a1 + v7 + 5284) = 0;
                v6 = (uint32_t)v7;
            }
            v7 = v7 + 1;
        } while ((uint64_t)v4 != v7);
        v10 = a1->f0x149c_32;
        if (__builtin_expect(!!(v10 >= 2), 1)) {
            v11 = v10;
            goto L_b7;
        }
        v5 = (uint32_t)v10;
    }
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        for (;;) {
            v12 = v6 + 1;
            v13 = (int32_t)v6 < 2 ? (uint32_t)v12 : (uint32_t)v6;
            a1->f0x149c_32 = v5 + 1;
            v14 = (int32_t)v6 > 1 ? 0 : v12;
            *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v5 << 2) + 2988) = v14;
            *(uint16_u *)(v1 + ((int64_t)v14 << 2)) = 1;
            *(uint8_t *)((void *)a1 + v14 + 5284) = 0;
            a1->f0x1700_32 = a1->f0x1700_32 - 1;
            v15 = a1->f0x149c_32;
            if (v15 > 1) {
                v11 = v15;
                v6 = v13;
                break;
            }
            v5 = (uint32_t)v15;
            v6 = v13;
        }
    } else {
        for (;;) {
            v16 = v6 + 1;
            v17 = (int32_t)v6 < 2 ? (uint32_t)v16 : (uint32_t)v6;
            a1->f0x149c_32 = v5 + 1;
            v18 = (int32_t)v6 > 1 ? 0 : v16;
            *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v5 << 2) + 2988) = v18;
            v19 = (int64_t)v18 << 2;
            *(uint16_u *)(v1 + v19) = 1;
            *(uint8_t *)((void *)a1 + v18 + 5284) = 0;
            a1->f0x1700_32 = a1->f0x1700_32 - 1;
            a1->f0x1704_32 = a1->f0x1704_32 - *(uint16_u *)(v3 + v19 + 2);
            v20 = a1->f0x149c_32;
            if (v20 > 1) {
                v11 = v20;
                v6 = v17;
                break;
            }
            v5 = (uint32_t)v20;
            v6 = v17;
        }
    }
L_b7:
    a2->f0x8_32 = v6;
    v21 = v11 >> 1;
    for (;;) {
        sub_144dd8860(a1, v1, (uint32_t)v21);
        if ((uint32_t)v21 > 1) {
            v21 = (uint32_t)(v21 - 1);
        } else {
            break;
        }
    }
    v22 = a1->f0x149c_32;
    v23 = v4;
    v24 = v4;
    do {
        v25 = a1->f0xbac_32;
        a1->f0x149c_32 = v22 - 1;
        a1->f0xbac_32 = *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v22 << 2) + 2984);
        sub_144dd8860(a1, v1, 1);
        v26 = a1->f0x14a0_32;
        v27 = a1->f0xbac_32;
        a1->f0x14a0_32 = v26 - 1;
        *(uint32_u *)((void *)a1 + ((int64_t)v26 << 2) + 2980) = v25;
        v28 = a1->f0x14a0_32;
        a1->f0x14a0_32 = v28 - 1;
        *(uint32_u *)((void *)a1 + ((int64_t)v28 << 2) + 2980) = v27;
        v29 = v1 + ((int64_t)v27 << 2);
        v30 = v1 + ((int64_t)v25 << 2);
        *(uint16_u *)(v1 + (v23 << 2)) = *(uint16_u *)v29 + *(uint16_u *)v30;
        v31 = *(uint8_t *)((void *)a1 + v25 + 5284);
        v32 = *(uint8_t *)((void *)a1 + v27 + 5284);
        v24 = v24 + 1;
        *(uint8_t *)((void *)a1 + v23 + 5284) = (uint8_t)(v31 > v32 ? (uint32_t)v31 : (uint32_t)v32) + 1;
        *(uint16_u *)(v29 + 2) = v23;
        *(uint16_u *)(v30 + 2) = v23;
        a1->f0xbac_32 = v23;
        sub_144dd8860(a1, v1, 1);
        v33 = a1->f0x149c_32;
        v22 = (uint32_t)v33;
        v23 = v24;
    } while (v33 > 1);
    v35 = a1->f0xbac_32;
    v34 = a1->f0x14a0_32;
    a1->f0x14a0_32 = v34 - 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v34 << 2) + 2980) = v35;
    sub_144dd8a80(a1, a2);
    sub_144dd8940(v1, (uint32_t)v6, (void *)a1 + 2952); return;
}

void sub_144dd8860(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    int32_t v2, v3, v4, v7, v10, v15, v19, v20;
    uint64_t v5, v8, v9, v11;
    uint32_t v6;
    uint16_t v12, v13, v16, v17;
    bool v14, v18;

    v1 = a1 + 5276;
    v2 = *(uint32_u *)v1;
    v3 = a3 << 1;
    v4 = *(uint32_u *)(a1 + ((uint64_t)(uint32_t)a3 << 2) + 2984);
    if (v3 > v2) {
        v5 = (uint32_t)a3;
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v5 << 2) + 2984) = v4;
        return;
    }
    v6 = v3;
    v7 = v2;
    do {
        if ((int32_t)v6 >= v7) {
            v8 = (int32_t)v6;
            v5 = v6;
        } else {
            v8 = (int32_t)v6;
            v9 = *(int32_u *)(a1 + (v8 << 2) + 2984);
            v10 = v6 | 1;
            v11 = *(int32_u *)(a1 + ((int64_t)v10 << 2) + 2984);
            v12 = *(uint16_u *)(a2 + (v9 << 2));
            v13 = *(uint16_u *)(a2 + (v11 << 2));
            v14 = v13 == v12;
            if (v13 < v12) {
                v8 = v10;
                v5 = (uint32_t)v10;
            } else if (v14) {
                if (*(uint8_t *)(a1 + v11 + 5284) > *(uint8_t *)(a1 + v9 + 5284)) {
                    v5 = v6;
                } else {
                    v8 = v10;
                    v5 = (uint32_t)v10;
                }
            } else {
                v5 = v6;
            }
        }
        v15 = *(uint32_u *)(a1 + (v8 << 2) + 2984);
        v16 = *(uint16_u *)(a2 + ((int64_t)v15 << 2));
        v17 = *(uint16_u *)(a2 + ((int64_t)v4 << 2));
        v18 = v17 == v16;
        if (v17 < v16 || (v18 && *(uint8_t *)(a1 + v4 + 5284) <= *(uint8_t *)(a1 + v15 + 5284))) {
            v5 = (uint32_t)a3;
            *(uint32_u *)(a1 + ((int64_t)(int32_t)v5 << 2) + 2984) = v4;
            return;
        }
        *(uint32_u *)(a1 + ((int64_t)(int32_t)a3 << 2) + 2984) = v15;
        v19 = v5 << 1;
        v20 = *(uint32_u *)v1;
        v6 = v19;
        v7 = v20;
        a3 = (uint32_t)v5;
    } while ((int32_t)v6 <= v7);
    *(uint32_u *)(a1 + ((int64_t)(int32_t)v5 << 2) + 2984) = v4;
    return;
}

void sub_144dd8940(void *a1, int32_t a2, struct s_144dd8940_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v15, v16, v19;
    void *v17;
    uint16_t v18, v20;
    uint8_t local_58[64];

    v1 = (uint32_t)a3->f0x0_16 << 1;
    *(uint16_u *)&local_58[34] = v1;
    v2 = (uint32_t)(((uint64_t)v1 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v1 + a3->f0x2_16)) << 1;
    *(uint16_u *)&local_58[36] = v2;
    v3 = (uint32_t)(((uint64_t)v2 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v2 + a3->f0x4_16)) << 1;
    *(uint16_u *)&local_58[38] = v3;
    v4 = (uint32_t)(((uint64_t)v3 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v3 + a3->f0x6_16)) << 1;
    *(uint16_u *)&local_58[40] = v4;
    v5 = (uint32_t)(((uint64_t)v4 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v4 + a3->f0x8_16)) << 1;
    *(uint16_u *)&local_58[42] = v5;
    v6 = (uint32_t)(((uint64_t)v5 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v5 + a3->f0xa_16)) << 1;
    *(uint16_u *)&local_58[44] = v6;
    v7 = (uint32_t)(((uint64_t)v6 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v6 + a3->f0xc_16)) << 1;
    *(uint16_u *)&local_58[46] = v7;
    v8 = (uint32_t)(((uint64_t)v7 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v7 + a3->f0xe_16)) << 1;
    *(uint16_u *)&local_58[48] = v8;
    v9 = (uint32_t)(((uint64_t)v8 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v8 + a3->f0x10_16)) << 1;
    *(uint16_u *)&local_58[50] = v9;
    v10 = (uint32_t)(((uint64_t)v9 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v9 + a3->f0x12_16)) << 1;
    *(uint16_u *)&local_58[52] = v10;
    v11 = (uint32_t)(((uint64_t)v10 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v10 + a3->f0x14_16)) << 1;
    *(uint16_u *)&local_58[54] = v11;
    v12 = (uint32_t)(((uint64_t)v11 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v11 + a3->f0x16_16)) << 1;
    *(uint16_u *)&local_58[56] = v12;
    v13 = (uint32_t)(((uint64_t)v12 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v12 + a3->f0x18_16)) << 1;
    *(uint16_u *)&local_58[58] = v13;
    v14 = (uint32_t)(((uint64_t)v13 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v13 + a3->f0x1a_16)) << 1;
    *(uint16_u *)&local_58[60] = v14;
    *(uint16_u *)&local_58[62] = (uint32_t)(((uint64_t)v14 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v14 + a3->f0x1c_16)) << 1;
    if (a2 < 0) {
        return;
    }
    v15 = (uint32_t)(a2 + 1);
    v16 = 0;
    do {
        v17 = a1 + (v16 << 2);
        v18 = *(uint16_u *)(v17 + 2);
        if (v18 != 0) {
            v19 = (uint64_t)local_58 + ((uint64_t)v18 << 1) + 32;
            v20 = *(uint16_u *)v19;
            *(uint16_u *)v19 = (uint64_t)v20 + 1;
            *(uint16_u *)v17 = (uint16_t)sub_144dd8a50(v20, v18);
        }
        v16 = v16 + 1;
    } while (v15 != v16);
    return;
}

int32_t sub_144dd8a50(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint32_t v2, v4;

    v1 = a2 + 1;
    v2 = 0;
    do {
        v3 = v1 - 1;
        v4 = ((uint32_t)a1 & 1) | v2;
        a1 = (uint32_t)a1 >> 1;
        v1 = v3;
        v2 = v4 << 1;
    } while (v1 > 1);
    return v4 & 0x7fffffff;
}

void sub_144dd8a80(struct s_144dd8a80_0 *a1, struct s_144dd8a80_1 *a2)
{
    void *v1, *v4, *v5, *v8, *v14, *v15, *v19, *v27, *v28, *v34, *v35;
    int32_t v2, v6, v7, v9, v12, v18, v33;
    struct s_144dd8a80_32 *v3;
    uint64_t v10, v13, v23, v24, v25, v29, v30;
    uint32_t v11, v20, v21, v22, v32, v36, v37;
    uint16_t v16, v26, v31;
    bool v17;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_32;
    v3 = (struct s_144dd8a80_32 *)a2->f0x10_64;
    v4 = (void *)v3->f0x8_64;
    v5 = (void *)v3->f0x0_64;
    v6 = v3->f0x10_32;
    v7 = v3->f0x18_32;
    v8 = (void *)a1 + 2952;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    *(uint16_u *)(v1 + ((int64_t)*(int32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x14a0_32 << 2) + 2984) << 2) + 2) = 0;
    v9 = a1->f0x14a0_32;
    if (__builtin_expect(!!(v9 > 571), 1)) {
        return;
    }
    v10 = v9;
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)((void *)a1 + (v10 << 2) + 2988);
        v13 = (int64_t)v12 << 2;
        v14 = v1 + v13;
        v15 = v14 + 2;
        v16 = *(uint16_u *)(v1 + ((uint64_t)*(uint16_u *)v15 << 2) + 2);
        v17 = v7 <= v16;
        if (__builtin_expect(!!(v17), 0)) {
            v18 = v7;
        } else {
            v18 = (uint64_t)v16 + 1;
        }
        *(uint16_u *)v15 = v18;
        if (v12 > v2) goto continue_144dd8b06;
        v19 = v8 + ((int64_t)v18 << 1);
        *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
        if (v12 >= v6) {
            v20 = *(uint32_u *)(v4 + ((int64_t)(v12 - v6) << 2));
        } else {
            v20 = 0;
        }
        v21 = *(uint16_u *)v14;
        a1->f0x1700_32 = a1->f0x1700_32 + (v18 + v20) * v21;
        if (v5 != NULL) {
            a1->f0x1704_32 = a1->f0x1704_32 + (v20 + *(uint16_u *)(v5 + v13 + 2)) * v21;
        }
    continue_144dd8b06:
        v22 = v11 + v17;
        if ((uint32_t)v10 == 571) {
            break;
        } else {
            v10 = v10 + 1;
            v11 = v22;
        }
    }
    if (v22 == 0) {
        return;
    }
    v23 = v22;
    for (;;) {
        v24 = v7;
        for (;;) {
            v25 = v24 - 1;
            v26 = *(uint16_u *)((void *)a1 + (v24 << 1) + 2950);
            if (v26 == 0) {
                v24 = v25;
            } else {
                break;
            }
        }
        *(uint16_u *)(v8 + (v25 << 1)) = v26 - 1;
        v27 = v8 + ((int64_t)(int32_t)v24 << 1);
        *(uint16_u *)v27 = *(uint16_u *)v27 + 2;
        v28 = v8 + ((int64_t)v7 << 1);
        *(uint16_u *)v28 = *(uint16_u *)v28 - 1;
        if ((int32_t)v23 > 2) {
            v23 = (uint32_t)(v23 - 2);
        } else {
            break;
        }
    }
    if (v7 == 0) {
        return;
    }
    v29 = v7;
    v30 = 573;
    do {
        v31 = *(uint16_u *)(v8 + (v29 << 1));
        if (v31 == 0) goto continue_b24;
        v32 = v31;
        do {
            v30 = (int32_t)v30;
            do {
                v33 = *(uint32_u *)((void *)a1 + (v30 << 2) + 2980);
                v30 = v30 - 1;
            } while (v33 > v2);
            v34 = v1 + ((int64_t)v33 << 2);
            v35 = v34 + 2;
            v36 = *(uint16_u *)v35;
            v37 = (uint32_t)v29 - v36;
            if ((uint32_t)v29 != v36) {
                a1->f0x1700_32 = a1->f0x1700_32 + v37 * *(uint16_u *)v34;
                *(uint16_u *)v35 = v29;
            }
            v32 = v32 - 1;
        } while (v32 != 0);
    continue_b24:
        v29 = v29 - 1;
    } while (v29 != 0);
    return;
}
