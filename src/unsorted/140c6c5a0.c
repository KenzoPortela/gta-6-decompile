#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c6c5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14012d480.h"
#include "unsorted/14034fbf0.h"
#include "unsorted/14044f1f0.h"
#include "unsorted/140529e30.h"
#include "unsorted/1406bd310.h"
#include "unsorted/140737730.h"
#include "unsorted/1408065c0.h"
#include "unsorted/140808f30.h"
#include "unsorted/14089b8f0.h"
#include "unsorted/140a811e0.h"
#include "unsorted/140f51cb0.h"
#include "unsorted/140f603f0.h"
#include "unsorted/14154b5a0.h"
#include "unsorted/1420095a0.h"
#include "unsorted/142009670.h"
#include "unsorted/143238520.h"
#include "unsorted/143238580.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453af5e0.h"
#include "unsorted/145406d30.h"
#include "unsorted/145491bf0.h"
#include "unsorted/1455baef0.h"

int8_t sub_140c6c5a0(void)
{
    sub_140c6c5f0();
    sub_140c6c5c0();
    return 1;
}

void sub_140c6c5c0(void)
{
    sub_14089b8f0(&g_148012948, *(uint64_u *)&g_1498c14e8);
    sub_140c6c630(1); return;
}

void sub_140c6c5f0(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_148012938;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148012930;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            VCALL(v4, 9)(v4);
            v2 = *(ptr_u *)&g_148012930;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}

void sub_140c6c630(uint8_t a1)
{
    struct s_140c6c630_32 *v1;
    bool v2;
    uint64_t v3, v5, v7, v12, v13, v14, v15, v18, v19, v20, v21, v22, v26, v29, v30, v33, v36, v39, v42,
        v45, v48, v52, v54, v55, v58, v59;
    void *v4, *v32, *v41, *v49;
    uint16_t v6;
    struct class_1465add40 *v8;
    uint128_t v9;
    uint32_t v10, v17, v28, v31, v35, v40, v44, v50, v53, v57;
    float v11, v24, v25, v27;
    struct s_140c6c630_33 *v16;
    struct s_140c6c630_34 *v23;
    struct s_1450cb0e0_0 *v34;
    struct s_140c6c630_35 *v37;
    struct s_1450caf90_0 *v38, *v60;
    struct s_1450cb0e0_0 *v43;
    struct s_140c6c630_36 *v46;
    struct s_1450caf90_0 *v47;
    struct s_1420095a0_1 *v51;
    struct s_1450cb0e0_0 *v56;
    struct s_1452e2b10_0 *v61;
    uint8_t local_308[42];
    uint64_t local_2d8;
    uint32_t local_2cc;
    uint8_t local_2c8[8];
    uint8_t local_2c0[128];
    uint8_t local_240[8];
    uint8_t local_238[256];
    uint8_t local_138[96];

    v1 = *(ptr_u *)&g_1498c1580;
    v2 = a1 == 0;
    if (!v2) {
        if (v1 == NULL) {
            *(uint8_t *)&g_1480129e3 = 0;
        } else {
            v3 = VCALL(v1, 1)(v1, 0x1f13c983);
            v4 = *(ptr_u *)&g_1498c1580;
            *(uint8_t *)&g_1480129e3 = v3;
            if (v4 != NULL) {
                v5 = VCALL(v4, 1)(v4, 0xa2e92989);
                v1 = *(ptr_u *)&g_1498c1580;
                goto L_b6;
            }
        }
        v5 = 0;
        v1 = NULL;
    L_b6:
        *(uint8_t *)&g_1480129e2 = v5;
    }
    local_2d8 = (uint64_t)v1;
    if (v1 != NULL) {
        *(uint16_u *)&local_308[40] = (uint16_t)sub_1450caf90(v1, &local_2d8);
    }
    *(uint64_u *)local_2c8 = 8;
    *(uint64_u *)local_240 = 16;
    sub_140809010(local_138);
    v6 = *(uint16_u *)&g_148012938;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)&g_148012930 + (v7 << 3));
            if (v8 == NULL) goto continue_b33;
            if (v2) {
                sub_1453af5e0(v8, local_138);
            } else {
                sub_145491bf0(v8);
            }
            ((uint64_t (*)(FD_ANYARGS))sub_145406d30)(v8,   &v9);
            if (1e-6f > as_f32((uint32_t)v9)) goto continue_b33;
            v10 = *(uint32_u *)&local_2c8[4];
            v11 = 1.0f - as_f32((uint32_t)v9);
            if ((int32_t)v10 >= 1) {
                v12 = 0;
                do {
                    v13 = (uint64_t)local_308 + v12 + 80;
                    *(float_u *)v13 = v11 * *(float_u *)v13;
                    v12 = v12 + 16;
                } while ((uint64_t)v10 << 4 != v12);
            }
            if (v10 >= *(uint32_u *)local_2c8) break;
            v14 = (uint64_t)local_2c0 + ((uint64_t)v10 << 4);
            *(uint32_u *)&local_2c8[4] = v10 + 1;
            *(uint64_u *)v14 = 0;
            v15 = v14 + 8;
            *(uint32_u *)v15 = 0;
            sub_14154b6b0(v14, v8);
            *(uint32_u *)v15 = v9;
            if (a1 != 0) goto continue_b33;
            v16 = (struct s_140c6c630_33 *)v8->f0x238_64;
            if (v16 == NULL) goto continue_b33;
            v17 = *(uint32_u *)&local_240[4];
            if ((int32_t)v17 >= 1) {
                v18 = 0;
                do {
                    v19 = (uint64_t)local_308 + v18 + 216;
                    *(float_u *)v19 = v11 * *(float_u *)v19;
                    v18 = v18 + 16;
                } while ((uint64_t)v17 << 4 != v18);
            }
            if (v17 >= *(uint32_u *)local_240) break;
            *(uint32_u *)&local_240[4] = v17 + 1;
            v20 = (uint64_t)local_238 + ((uint64_t)v17 << 4);
            *(uint64_u *)v20 = 0;
            v21 = v20 + 8;
            *(uint32_u *)v21 = 0;
            sub_14154b6b0(v20, v16);
            *(uint32_u *)v21 = v9;
            v22 = v17;
            for (;;) {
                v23 = (struct s_140c6c630_34 *)v16->f0x190_64;
                if (v23 == NULL) break;
                v24 = v23->f0x1b8_f32;
                v25 = 1.0f - v24;
                if (1e-6f > v25) break;
                v26 = (uint64_t)local_238 + (v22 << 4) + 8;
                v27 = *(float_u *)v26;
                *(float_u *)v26 = v27 * v24;
                v16 = (struct s_140c6c630_33 *)v23->f0x1a8_64;
                if (v16 == NULL) {
                    *(float_u *)v26 = v27 * v25;
                    break;
                }
                v28 = *(uint32_u *)&local_240[4];
                if (v28 >= *(uint32_u *)local_240) break;
                *(uint32_u *)&local_240[4] = v28 + 1;
                v29 = (uint64_t)local_238 + ((uint64_t)v28 << 4);
                *(uint64_u *)v29 = 0;
                v30 = v29 + 8;
                *(uint32_u *)v30 = 0;
                sub_14154b6b0(v29, v16);
                *(float_u *)v30 = v27 * v25;
                v22 = v28;
            }
        continue_b33:
            v7 = v7 + 1;
        } while (v7 != v6);
    }
    sub_14154b5a0(local_2c8);
    v31 = *(uint32_u *)&g_1498c14f4;
    if (v31 != 0) {
        v32 = (void *)&g_1498c14f8;
        v33 = (uint64_t)v31 << 4;
        do {
            v34 = *(ptr_u *)v32;
            if (v34 != NULL) {
                sub_1450cb0e0(v34, v32);
            }
            *(uint64_u *)v32 = 0;
            v32 = v32 + 16;
            v33 = v33 - 16;
        } while (v33 != 0);
    }
    *(uint32_u *)&g_1498c14f4 = 0;
    v35 = *(uint32_u *)&local_2c8[4];
    if (v35 != 0) {
        if (*(uint32_u *)&g_1498c14f0 < v35) {
            *(uint32_u *)&g_1498c14f0 = v35;
        }
        v36 = (uint64_t)local_2c0;
        v37 = (struct s_140c6c630_35 *)&g_1498c14f8;
        do {
            v38 = *(ptr_u *)v36;
            v37->f0x0_64 = (uint64_t)v38;
            if (v38 != NULL) {
                sub_1450caf90(v38, v37);
            }
            v39 = v36 + 16;
            v37->f0x8_32 = *(uint32_u *)(v36 + 8);
            v36 = v39;
            v37 = (void *)v37 + 16;
        } while (v36 != (uint64_t)local_308 + ((uint64_t)v35 << 4) + 72);
        *(uint32_u *)&g_1498c14f4 = v35;
    }
    sub_14089b8f0(&g_1498c14e8, sub_143238520(&g_1498c14f8, v35));
    if (a1 == 0) {
        sub_14154b5a0(local_240);
        v40 = *(uint32_u *)&g_1498c15b4;
        if (v40 != 0) {
            v41 = (void *)&g_1498c15b8;
            v42 = (uint64_t)v40 << 4;
            do {
                v43 = *(ptr_u *)v41;
                if (v43 != NULL) {
                    sub_1450cb0e0(v43, v41);
                }
                *(uint64_u *)v41 = 0;
                v41 = v41 + 16;
                v42 = v42 - 16;
            } while (v42 != 0);
        }
        v44 = *(uint32_u *)&local_240[4];
        *(uint32_u *)&g_1498c15b4 = 0;
        if (v44 != 0) {
            if (*(uint32_u *)&g_1498c15b0 < v44) {
                *(uint32_u *)&g_1498c15b0 = v44;
            }
            v45 = (uint64_t)local_238;
            v46 = (struct s_140c6c630_36 *)&g_1498c15b8;
            do {
                v47 = *(ptr_u *)v45;
                v46->f0x0_64 = (uint64_t)v47;
                if (v47 != NULL) {
                    sub_1450caf90(v47, v46);
                }
                v48 = v45 + 16;
                v46->f0x8_32 = *(uint32_u *)(v45 + 8);
                v45 = v48;
                v46 = (void *)v46 + 16;
            } while (v45 != (uint64_t)local_308 + ((uint64_t)v44 << 4) + 208);
            *(uint32_u *)&g_1498c15b4 = v44;
        }
        sub_1420095a0(&g_1498c1580, sub_143238520(&g_1498c15b8, v44));
        v49 = *(ptr_u *)&g_1498c1580;
        if (v49 == NULL) {
            v50 = 0;
            v51 = NULL;
        } else {
            VCALL(v49, 2)(v49, &local_2cc);
            v50 = local_2cc;
            v51 = *(ptr_u *)&g_1498c1580;
        }
        *(uint32_u *)&g_148012950 = v50;
        sub_1420095a0(&g_1498c1588, v51);
        v52 = local_2d8;
        *(uint32_u *)&g_1498c1590 = *(uint32_u *)&g_148012950;
        sub_140f603f0(v52, local_138);
        sub_142009670();
        if (!(*(float_u *)&local_138[92] >= 0.001f)) {
            *(uint32_u *)&local_138[92] = 0x3a83126f;
        }
        sub_140f51cb0(local_138);
        sub_140529e30();
        sub_1455baef0();
        sub_143238580(*(uint64_u *)&g_148012948, *(uint8_t *)&g_1480129e3, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_1480129e2);
    }
    v53 = *(uint32_u *)&local_240[4];
    if (v53 != 0) {
        v54 = (uint64_t)local_238;
        v55 = (uint64_t)v53 << 4;
        do {
            v56 = *(ptr_u *)v54;
            if (v56 != NULL) {
                sub_1450cb0e0(v56, v54);
            }
            *(uint64_u *)v54 = 0;
            v54 = v54 + 16;
            v55 = v55 - 16;
        } while (v55 != 0);
    }
    v57 = *(uint32_u *)&local_2c8[4];
    if (v57 != 0) {
        v58 = (uint64_t)local_2c0;
        v59 = (uint64_t)v57 << 4;
        do {
            v60 = *(ptr_u *)v58;
            if (v60 != NULL) {
                sub_1450cb0e0(v60, v58);
            }
            *(uint64_u *)v58 = 0;
            v58 = v58 + 16;
            v59 = v59 - 16;
        } while (v59 != 0);
    }
    v61 = (struct s_1452e2b10_0 *)local_2d8;
    if (v61 != NULL) {
        sub_1452e2b10(v61, *(uint16_u *)&local_308[40]);
    }
    return;
}
