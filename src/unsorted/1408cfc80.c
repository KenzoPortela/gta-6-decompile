#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408cfc80.h"
#include "unsorted/140004430.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1405f23c0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144feae70.h"
#include "unsorted/1450cc300.h"

void sub_1408cfc80(void *a1, struct s_1408cfcf0_0 *a2)
{
    struct s_1408cfc80_32 *v1, *v2;
    struct s_1408cffe0_0 *v3;

    sub_1408cfe10(&g_149feffb0, a2);
    sub_1408cfcf0(a2, __noarg, __noarg, __noarg);
    v1 = *(ptr_u *)a1;
    sub_1408cffe0(v1->f0x0_64, a2, (__clobbered_r8 & 0xffffffffffffff00) | (v1->f0x14_8 & 1), 0);
    v2 = *(ptr_u *)a1;
    v3 = (struct s_1408cffe0_0 *)v2->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    sub_1408cffe0(v3, a2, (v2->f0x14_32 & 2) >> 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}

void sub_1408cfcf0(struct s_1408cfcf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_e[6];

    v1 = *(uint64_u *)&g_14751f5c0;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v1, local_e, 5, 0);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_e, 5, 0);
    }
    v4 = *(uint64_u *)&g_14751f5d0;
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    if (v5 == 0) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v6)(v4, local_e, 5, 0);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v6)(v5, v4, local_e, 5, 0);
    }
    v7 = sub_144feae70();
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    if (v8 == 0) {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v9)(v7, local_e, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v9)(v8, v7, local_e, 1, 1);
    }
    return;
}

void sub_1408cfe10(struct s_1408cfe10_0 *a1, struct s_1408cfe10_1 *a2)
{
    struct s_144e6cf90_0 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18;
    struct s_144e6cf90_0 *v6;
    struct s_144e6cf90_0 *v11;
    uint8_t local_1e[6];

    v1 = (struct s_144e6cf90_0 *)a1->f0x2adb0_64;
    if (v1 != NULL) {
        v2 = sub_144e6cf90(v1);
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        v5 = *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v2 << 3));
        if (v3 == 0) {
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            ((fn_t)v4)(v5, local_1e, 1, 1);
        } else {
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            ((fn_t)v4)(v3, v5, local_1e, 1, 1);
        }
    }
    v6 = (struct s_144e6cf90_0 *)a1->f0x2adb8_64;
    if (v6 != NULL) {
        v7 = sub_144e6cf90(v6);
        v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        v10 = *(uint64_u *)((void *)v6 + ((uint64_t)(uint32_t)v7 << 3));
        if (v8 == 0) {
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            ((fn_t)v9)(v10, local_1e, 1, 1);
        } else {
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            ((fn_t)v9)(v8, v10, local_1e, 1, 1);
        }
    }
    v11 = (struct s_144e6cf90_0 *)a1->f0xf8_64;
    if (v11 != NULL) {
        v12 = sub_144e6cf90(v11);
        v13 = a2->f0x0_64;
        v14 = a2->f0x8_64;
        v15 = *(uint64_u *)((void *)v11 + ((uint64_t)(uint32_t)v12 << 3));
        if (v13 == 0) {
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            ((fn_t)v14)(v15, local_1e, 1, 1);
        } else {
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            ((fn_t)v14)(v13, v15, local_1e, 1, 1);
        }
    }
    v16 = sub_1450ce160(1);
    v17 = a2->f0x0_64;
    v18 = a2->f0x8_64;
    if (v17 == 0) {
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        ((fn_t)v18)(v16, local_1e, 1, 1);
    } else {
        *(uint32_u *)local_1e = 0xffffffff;
        *(uint16_u *)&local_1e[4] = 0xffff;
        ((fn_t)v18)(v17, v16, local_1e, 1, 1);
    }
    return;
}

void sub_1408cffe0(struct s_1408cffe0_0 *a1, struct s_1408cffe0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v19, v20, v21, v22, v24,
        v25, v26, v27, v29, v30, v31, v32, v33, v34, v35;
    uint32_t v13;
    uint8_t v14;
    struct s_144e6cf90_0 *v18;
    struct s_144e6cf90_0 *v23;
    struct s_144e6cf90_0 *v28;
    uint8_t local_2c[6];
    uint8_t local_26[6];

    if ((a1->f0x0_8 & 2) != 0) {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        v3 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x1f8_8 ^ 1) << 3) + 240);
        if (v1 == 0) {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v2)(v3, local_2c, 1, 1);
        } else {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v2)(v1, v3, local_2c, 1, 1);
        }
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    v6 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x1f8_8 ^ 1) << 3) + 208);
    if (v4 == 0) {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v5)(v6, local_2c, 1, 1);
    } else {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v5)(v4, v6, local_2c, 1, 1);
    }
    v7 = a2->f0x0_64;
    v8 = a2->f0x8_64;
    v9 = *(uint64_u *)((void *)a1 + ((uint64_t)((uint32_t)a1->f0x1f8_8 ^ 1) << 3) + 224);
    if (v7 == 0) {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v8)(v9, local_2c, 1, 1);
    } else {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v8)(v7, v9, local_2c, 1, 1);
    }
    if ((((uint8_t)a4 ^ 1) | (uint8_t)a3) == 1) {
        v10 = a2->f0x0_64;
        v11 = a2->f0x8_64;
        v12 = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1f8_8 << 3) + 208);
        if (v10 == 0) {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v11)(v12, local_2c, 5, 0);
        } else {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v11)(v10, v12, local_2c, 5, 0);
        }
    }
    if ((uint8_t)a3 == 0) {
        return;
    }
    v13 = a1->f0x0_32;
    if (((uint8_t)v13 & 2) == 0) {
        v14 = v13;
    } else {
        v15 = a2->f0x0_64;
        v16 = a2->f0x8_64;
        v17 = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1f8_8 << 3) + 240);
        if (v15 == 0) {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v16)(v17, local_2c, 5, 0);
        } else {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v16)(v15, v17, local_2c, 5, 0);
        }
        v18 = (struct s_144e6cf90_0 *)a1->f0x208_64;
        v19 = sub_144e6cf90(v18);
        v20 = a2->f0x0_64;
        v21 = a2->f0x8_64;
        v22 = *(uint64_u *)((void *)v18 + ((uint64_t)(uint32_t)v19 << 3));
        if (v20 == 0) {
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            ((fn_t)v21)(v22, local_26, 1, 0);
        } else {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v21)(v20, v22, local_2c, 1, 0);
        }
        v23 = (struct s_144e6cf90_0 *)a1->f0x210_64;
        v24 = sub_144e6cf90(v23);
        v25 = a2->f0x0_64;
        v26 = a2->f0x8_64;
        v27 = *(uint64_u *)((void *)v23 + ((uint64_t)(uint32_t)v24 << 3));
        if (v25 == 0) {
            *(uint32_u *)local_26 = 0xffffffff;
            *(uint16_u *)&local_26[4] = 0xffff;
            ((fn_t)v26)(v27, local_26, 1, 0);
        } else {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v26)(v25, v27, local_2c, 1, 0);
        }
        v14 = a1->f0x0_32;
    }
    if ((v14 & 1) != 0) {
        v28 = (struct s_144e6cf90_0 *)a1->f0x228_64;
        v29 = sub_144e6cf90(v28);
        v30 = a2->f0x0_64;
        v31 = a2->f0x8_64;
        v32 = *(uint64_u *)((void *)v28 + ((uint64_t)(uint32_t)v29 << 3));
        if (v30 == 0) {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v31)(v32, local_2c, 1, 0);
        } else {
            *(uint32_u *)local_2c = 0xffffffff;
            *(uint16_u *)&local_2c[4] = 0xffff;
            ((fn_t)v31)(v30, v32, local_2c, 1, 0);
        }
    }
    v33 = a2->f0x0_64;
    v34 = a2->f0x8_64;
    v35 = *(uint64_u *)((void *)a1 + ((uint64_t)a1->f0x1f8_8 << 3) + 224);
    if (v33 == 0) {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v34)(v35, local_2c, 5, 0);
    } else {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v34)(v33, v35, local_2c, 5, 0);
    }
    return;
}
