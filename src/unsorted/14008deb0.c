#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/140019db0.h"
#include "unsorted/140031a00.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140465670.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/144de5b10.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e40400.h"
#include "unsorted/144f11d80.h"
#include "unsorted/144f11e80.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144fa7490.h"
#include "unsorted/145070890.h"
#include "unsorted/145073ad0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1455db8cc.h"

int8_t sub_14008deb0(void)
{
    sub_14008dec0();
    return 1;
}

void sub_14008dec0(void)
{
    uint128_t v1;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v1 = *(uint32_u *)&g_14abbef4c;
            sub_14008df00(v1); return;
        }
    }
    sub_14008df00(0.0); return;
}

void sub_14008df00(float a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_88[32];
    uint64_t local_68;

    *(uint32_u *)&g_149dd8070 = 0;
    *(uint32_u *)&g_149dd807c = 0;
    *(uint32_u *)&g_149debc74 = 0;
    *(uint32_u *)&g_149defc84 = 0;
    sub_14008e040();
    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 != 0) {
        memcpy(&g_149dd8090, sub_144e3bfa0(v1), 1840);
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149df726c != 0), 0)) {
        sub_14008e3d0();
    }
    v2 = sub_145073ad0(1, 1, 0);
    v3 = *(int32_u *)&g_14a210d10;
    *(uint8_t *)(g_149dd87d0 + v3) = v2;
    v4 = (uint32_t)~(int32_t)-(int32_t)(a1 < 0.0f) & as_u32(f32_min_x86(0.06666667f, a1));
    *(uint32_u *)(g_149dd87d4 + (v3 << 2)) = v4;
    sub_14008e070();
    sub_144fa7490();
    sub_14520bd90(&local_68);
    sub_14008e140();
    *(uint8_t *)&g_149dd8050 = 1;
    *(uint32_u *)&g_149dd804c = v4;
    *(uint8_t *)(*(uint64_u *)&g_149e44f08 + 0x20be8) = 1;
    *(ptr_u *)local_88 = &local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_144f11e80;
    *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
    local_68 = (uint64_t)&g_149dd7e20;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_144f11d80(local_88);
    return;
}

void sub_14008e040(void)
{
    *(uint32_u *)(g_149dd7e84 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) = 0;
    return;
}

void sub_14008e070(void)
{
    uint32_t v1, v3;
    int32_t v2;
    void *v4;
    uint64_t v5;
    uint16_t v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_148527a90;
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0), 0)) {
        v2 = v1 ^ 1;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)&g_1484dce38;
    *(uint16_u *)&g_149dd87c8 = 0;
    if (v3 != 0) {
        v4 = (void *)(uint64_t)((int64_t)v2 * 13152 + 5508040976);
        v5 = 0;
        do {
            v6 = *(uint16_u *)&g_149dd87c8;
            *(uint16_u *)&g_149dd87c8 = v6 + 1;
            memcpy((uint64_t)v6 * 1840 + *(uint64_u *)&g_149dd87c0, v4, 1840);
            v5 = v5 + 1;
            v4 = v4 + 1888;
        } while (v5 < *(uint32_u *)&g_1484dce38);
    }
    return;
}

int32_t sub_14008e140(void)
{
    void *v1, *v8, *v16;
    uint64_t v2, v10, v18, v21;
    v256_t v3, v6, v7, v11, v14, v15, v23, v24, v25;
    uint128_t v4, v5, v12, v13;
    struct s_14008e140_32 *v9;
    struct s_14008e140_33 *v17;
    uint32_t v19, v20, v22;
    struct s_14008e140_35 *v26;
    struct s_14008e140_34 *v27;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(ptr_u *)&g_14a943760;
    v2 = sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0);
    v3 = *(v256_u *)(v2 + 1376);
    v4 = *(uint128_t *)(v2 + 240);
    v5 = *(uint128_t *)&g_149df72f0;
    *(v256_u *)local_88 = v3;
    v6 = *(v256_u *)(v2 + 1408);
    *(v256_u *)local_68 = v6;
    v7 = *(v256_u *)(v2 + 1440);
    v8 = *(ptr_u *)&g_14a943ab0;
    *(v256_u *)local_48 = v7;
    v9 = *(ptr_u *)(v1 + ((uint32_t)*(uint8_t *)v8 << 4) + 0x29508);
    *(v256_u *)((void *)v9 + 64) = v7;
    *(v256_u *)((void *)v9 + 32) = v6;
    *(v256_u *)v9 = v3;
    v9->f0x60_64 = v4;
    v9->f0x68_32 = (uint32_t)(v4 >> 64);
    v9->f0x6c_32 = 3;
    v9->f0x70_64 = v5;
    v9->f0x78_32 = (uint32_t)(v5 >> 64);
    v10 = sub_144de5b10();
    v11 = *(v256_u *)(v10 + 1376);
    v12 = *(uint128_t *)(v10 + 240);
    v13 = *(uint128_t *)&g_149df7300;
    *(v256_u *)local_88 = v11;
    v14 = *(v256_u *)(v10 + 1408);
    *(v256_u *)local_68 = v14;
    v15 = *(v256_u *)(v10 + 1440);
    v16 = *(ptr_u *)&g_14a943ab0;
    *(v256_u *)local_48 = v15;
    v17 = *(ptr_u *)(v1 + ((uint32_t)*(uint8_t *)v16 << 4) + 0x29508);
    *(v256_u *)((void *)v17 + 192) = v15;
    *(v256_u *)((void *)v17 + 160) = v14;
    *(v256_u *)((void *)v17 + 128) = v11;
    v17->f0xe0_64 = v12;
    v17->f0xe8_32 = (uint32_t)(v12 >> 64);
    v17->f0xec_32 = 1;
    v17->f0xf0_64 = v13;
    v17->f0xf8_32 = (uint32_t)(v13 >> 64);
    if (__builtin_expect(!!((uint8_t)sub_145070890() != 0), 0)) {
        if (sub_140b6aec0() == 0) {
            v18 = 0;
            v19 = 0;
            v20 = 0;
            v21 = 0;
            v22 = 0;
            v23 = v256(0, 0, 0, 0);
            v24 = v256(0, 0, 0, 0);
            v25 = v256(0, 0, 0, 0);
        } else {
            v26 = (struct s_14008e140_35 *)sub_140b6aec0();
            v18 = *(uint128_t *)((void *)v26 + 240);
            v19 = v26->f0xf8_32;
            v20 = 3;
            v21 = *(uint128_t *)&g_149df7310;
            v22 = *(uint32_u *)&g_149df7318;
            v23 = *(v256_u *)((void *)v26 + 1376);
            v24 = *(v256_u *)((void *)v26 + 1408);
            v25 = *(v256_u *)((void *)v26 + 1440);
        }
    } else {
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = v256(0, 0, 0, 0);
        v24 = v256(0, 0, 0, 0);
        v25 = v256(0, 0, 0, 0);
    }
    v27 = *(ptr_u *)(v1 + 0x29508 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4));
    *(v256_u *)((void *)v27 + 320) = v25;
    *(v256_u *)((void *)v27 + 288) = v24;
    *(v256_u *)((void *)v27 + 256) = v23;
    v27->f0x160_64 = v18;
    v27->f0x168_32 = v19;
    v27->f0x16c_32 = v20;
    v27->f0x170_64 = v21;
    v27->f0x178_32 = v22;
    v27->f0x17c_32 = 0;
    return v20;
}

void sub_14008e3d0(void)
{
    uint32_t v1, v2, v4, v8, v10, v11, v15, v16, v17, v18, v21, v22, v23, v26, v27, v29, v30, v31, v33,
        v34, v35, v37, v39, v41;
    bool v3, v24, v38, v43, v47;
    void *v5, *v7;
    uint64_t v6, v9, v12, v13, v14, v19, v28, v32, v36;
    struct s_14008e3d0_32 *v20, *v25;
    int64_t v40, v42, v44, v45, v46;
    uint8_t local_858[40];
    uint8_t local_830[8];

    v1 = *(uint32_u *)&g_149df7250;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_149df7250;
            v3 = v1 == v2;
            *(uint32_u *)&g_149df7250 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149df7268;
            v5 = *(ptr_u *)&g_149df7270;
            *(uint32_u *)local_830 = 512;
            if (v4 == 0) {
                v6 = 0;
            } else {
                v6 = 0;
                while (*(uint32_u *)(v5 + (v6 << 3)) == 0) {
                    v6 = v6 + 1;
                    if (v4 == v6) {
                        sub_140465670(&g_149df7250); return;
                    }
                }
            }
            if ((uint32_t)v6 == v4) {
                sub_140465670(&g_149df7250); return;
            }
            v7 = v5 + ((uint64_t)(uint32_t)v6 << 3);
            v8 = 0;
            do {
                if (sub_144e40400(*(uint32_u *)v7) == 0) {
                    *(uint32_u *)(local_858 + ((uint64_t)v8 << 2) + 48) = *(uint32_u *)v7;
                    v8 = v8 + 1;
                }
                if ((uint32_t)v6 == v4) {
                    v9 = v4;
                    v10 = v4;
                    goto continue_b32;
                }
                v10 = (uint32_t)v6 + 1;
                for (;;) {
                    if (v10 >= v4) {
                        if (v10 == v4) break;
                    } else {
                        v9 = v10;
                        if (*(uint32_u *)(v5 + (v9 << 3)) != 0) goto continue_b32;
                    }
                    v10 = v10 + 1;
                }
                v9 = v4;
                v10 = v4;
            continue_b32:
                v11 = *(uint32_u *)&g_149df7268;
                v12 = *(uint64_u *)&g_149df7270;
                v7 = v5 + (v9 << 3);
                v6 = v10;
            } while ((uint64_t)v7 != v12 + ((uint64_t)v11 << 3));
            *(uint32_u *)&local_830[4] = v8;
            if (__builtin_expect(!!(((v11 == 0) | (v8 == 0)) != 0), 1)) {
                sub_140465670(&g_149df7250); return;
            }
            v13 = v11;
            v14 = 0;
            do {
                if ((uint32_t)v13 == 0) {
                    v13 = 0;
                } else {
                    v15 = *(uint32_u *)(local_858 + (v14 << 2) + 48);
                    if (v15 == 0) goto continue_b41;
                    v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                    v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                    v18 = v13 - 1;
                    v19 = ((v17 >> 16) ^ v17) & v18;
                    v20 = (struct s_14008e3d0_32 *)(v12 + (v19 << 3));
                    v21 = v20->f0x0_32;
                    if (v21 == 0 || v21 == v15) {
                        if (v21 == 0) goto continue_b41;
                        v22 = v18;
                    } else {
                        do {
                            v19 = (uint32_t)((v12 + 8 + (v19 << 3) - v12) >> 3) & v18;
                            v20 = (struct s_14008e3d0_32 *)(v12 + (v19 << 3));
                            v23 = v20->f0x0_32;
                            v24 = v23 == 0;
                        } while (!v24 && v23 != v15);
                        if (v24) goto continue_b41;
                        v22 = v18;
                    }
                    v25 = (struct s_14008e3d0_32 *)(v12 + ((uint64_t)(v22 & (uint32_t)(((uint64_t)v20 - v12 + 8) >> 3)) << 3));
                    v26 = v25->f0x0_32;
                    v27 = v26;
                    while (v27 != 0) {
                        v28 = (uint32_t)v13;
                        v29 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                        v31 = v13 - 1;
                        v32 = v12 + ((uint64_t)(((v30 >> 16) ^ v30) & v31) << 3);
                        if ((uint32_t)(((uint64_t)v20 + (((uint64_t)v20 < v32 ? v28 : 0) << 3) - v32) >> 3) >= (uint32_t)(((uint64_t)v25 + (((uint64_t)v25 >= v32 ? 0 : v28) << 3) - v32) >> 3)) {
                            v33 = v31;
                        } else {
                            v20->f0x0_32 = v27;
                            v20->f0x4_32 = v25->f0x4_32;
                            v34 = *(uint32_u *)&g_149df7268;
                            v12 = *(uint64_u *)&g_149df7270;
                            v33 = v34 - 1;
                            v13 = v34;
                            v20 = v25;
                        }
                        v25 = (struct s_14008e3d0_32 *)(v12 + ((uint64_t)((uint32_t)(((uint64_t)v25 - v12 + 8) >> 3) & v33) << 3));
                        v35 = v25->f0x0_32;
                        v27 = v35;
                    }
                    v20->f0x0_32 = 0;
                    *(uint32_u *)&g_149df726c = *(uint32_u *)&g_149df726c - 1;
                    v8 = *(uint32_u *)&local_830[4];
                    v13 = *(uint32_u *)&g_149df7268;
                }
            continue_b41:
                v14 = v14 + 1;
            } while (v14 < v8);
            sub_140465670(&g_149df7250); return;
        }
        v36 = v1;
        v37 = *(uint32_u *)&g_149df7250;
        v38 = v1 == v37;
        *(uint32_u *)&g_149df7250 = v38 ? v1 + 0x10000 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_149df7260 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_149df7260;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = *(uint64_u *)&g_149df7260;
            } else {
                v42 = *(uint64_u *)&g_149df7260;
                v43 = v40 == v42;
                *(uint64_u *)&g_149df7260 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_149df7260;
        do {
            *(uint64_u *)local_830 = v45;
            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_830) {
                if ((uint8_t)sub_140006180(&g_149df7260, 1, local_830) != 0) goto L_b16;
            }
            v46 = *(uint64_u *)&g_149df7260;
            v47 = v45 == v46;
            *(uint64_u *)&g_149df7260 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (*(uint64_u *)local_830 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}
