#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003bf10.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/14015d1b0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140196dd0.h"
#include "unsorted/140323580.h"
#include "unsorted/1403303f0.h"
#include "unsorted/140450c70.h"
#include "unsorted/140465670.h"
#include "unsorted/1404a07e0.h"
#include "unsorted/1404a0870.h"
#include "unsorted/1404a4970.h"
#include "unsorted/1408ac750.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/140b381e0.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/1410f9b50.h"
#include "unsorted/1415107e0.h"
#include "unsorted/141ffaac0.h"
#include "unsorted/141ffaea0.h"
#include "unsorted/142d02490.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145155d60.h"
#include "unsorted/14522eca0.h"

void sub_1411ccdd0(void *a1, struct s_1411ccdd0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_145155d60_0 *v1;
    void *v2;
    uint8_t v3;
    struct s_1411ccdd0_32 *v4;
    struct s_1410f8f10_0 *v5;
    uint32_t v6;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_145155d60_0 *)a5;
    v2 = (void *)a6;
    v3 = a7;
    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    sub_145155d60(v1);
    *(uint32_u *)v2 = 0xffffffff;
    if ((uint8_t)sub_1411ccf90(a2, v3) == 0) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v4 = (struct s_1411ccdd0_32 *)a2->f0x0_64;
    if (v4->f0x10_32 != 0 || v4->f0x18_32 != 0 || v4->f0x20_32 != 0 || v4->f0x28_32 != 0) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    local_4c = 0x3fffff;
    local_51 = 0;
    local_50 = 0;
    if (v4->f0x4c_32 == 0) {
        sub_1411ccf60(&local_44, a2->f0x7c_32, a2->f0x80_32);
        if (local_44 == 0) {
            sub_1411cd590((void *)a2 + 112, &local_4c, &local_51, &local_50);
            if ((~local_4c & 0x3fffff) != 0) goto L_b11;
        }
    }
    if ((uint8_t)sub_1411cd110(a2->f0x7c_32, a2->f0x80_32) != 0) {
        v5 = (struct s_1410f8f10_0 *)sub_1404a0870(a2->f0x70_32);
        local_48 = a2->f0x88_32;
        sub_1410f8f10(v5, &local_50, &local_48);
    }
L_b11:
    v6 = local_50;
    if ((local_51 & (v6 == 0)) == 0) {
        *(uint32_u *)(a2->f0x0_64 + 16) = v6;
        sub_1411cd1c0(a1, a2, 1, 1, a3, a4, v1);
        if ((~*(uint32_u *)a1 & 0x3fffff) != 0) {
            *(uint32_u *)v2 = 2;
            return;
        }
        *(uint32_u *)(a2->f0x0_64 + 16) = 0;
    }
    *(uint32_u *)a1 = 0x3fffff;
    return;
}

void sub_1411ccf60(void *a1, uint32_t a2, uint32_t a3)
{
    sub_1404a07e0(a1, sub_14522eed0(*(uint64_u *)&g_14a1e89d8, a2), a3); return;
}

int32_t sub_1411ccf90(struct s_1411ccf90_0 *a1, uint8_t a2)
{
    struct s_1411ccf90_36 *v1;
    struct s_1411ccf90_37 *v2;
    uint32_t v3, v4, v11, v13, v18;
    void *v5;
    uint64_t v6, v8, v14;
    struct s_1411ccf90_33 *v7;
    struct s_1411ccf90_32 *v9;
    uint16_t v10, v17;
    bool v12, v19;
    struct s_1411ccf90_35 *v15;
    struct s_1411ccf90_34 *v16;

    if (*(uint8_t *)&g_147f0ded5 != 1) {
        return 0;
    }
    if (a2 != 0) {
        if ((uint8_t)sub_1408ac830(20, 0, 1, 1) == 0) {
            return 0;
        }
        v1 = *(ptr_u *)&g_1499aadd8;
        if (v1->f0xc_32 - v1->f0x10_32 < 5) {
            return 0;
        }
        v2 = *(ptr_u *)&g_1499ab7a8;
        if (v2->f0xc_32 - v2->f0x10_32 <= 4) {
            return 0;
        }
    }
    v3 = a1->f0x70_32;
    if (sub_1404a0870(v3) == 0) {
        return 0;
    }
    if (sub_144e929d0(v3) == 0) {
        return 0;
    }
    v4 = a1->f0x74_32;
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = (uint64_t)v4 & 0xffff;
    if (v6 == 0xffff) {
        v7 = NULL;
        v8 = v3;
    } else if ((uint32_t)v6 > 4799) {
        v7 = NULL;
        v8 = v3;
    } else {
        v9 = *(ptr_u *)(v5 + (v6 << 3) + 3120);
        if (v9 == NULL) {
            v7 = NULL;
            v8 = v3;
        } else {
            v10 = v9->f0x8_16;
            v11 = v4 >> 16;
            v12 = v9->f0x48_16 != 0;
            if (v11 >= v10 || ((v10 != 0) | v12) == 0) {
                v7 = NULL;
                v8 = v10;
            } else {
                v7 = (struct s_1411ccf90_33 *)((uint64_t)v11 * 52 + v9->f0x0_64);
                v8 = v10;
            }
        }
    }
    v13 = a1->f0x78_32;
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff) {
        v15 = NULL;
    } else if ((uint32_t)v14 > 4799) {
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)(v5 + (v14 << 3) + 3120);
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x8_16;
            v18 = v13 >> 16;
            v19 = v16->f0x48_16 != 0;
            if (v18 >= v17 || ((v17 != 0) | v19) == 0) {
                v15 = NULL;
            } else {
                v15 = (struct s_1411ccf90_35 *)((uint64_t)v18 * 52 + v16->f0x0_64);
            }
        }
    }
    if ((v7 == NULL || (v7->f0xf_8 & 4) == 0) && (v15 == NULL || (v15->f0xf_8 & 4) == 0)) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

uint64_t sub_1411cd110(uint32_t a1, int32_t a2)
{
    float v1;
    struct s_1411cd110_34 *v2;
    uint64_t v3, v4, v5;

    if (a2 < 0) {
        v1 = 0.0f;
    } else if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)(uint32_t)a2 << 3)) + 92) == 0) {
        v1 = 0.0f;
    } else {
        v1 = 1.0f;
    }
    v2 = (struct s_1411cd110_34 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, a1);
    if (v2 != NULL) {
        v1 = (float)(int32_t)(uint32_t)v2->f0x44_8 * 0.01f;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = v3 >> 32;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + v4;
    *(uint64_u *)&g_146df5b88 = v5;
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v1 > (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f);
}

void sub_1411cd1c0(void *a1, struct s_1411cd1c0_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145155d60_0 *v1;
    void *v2, *v14;
    uint64_t v3, v6, v7, v13, v21, v24;
    struct s_1411cd1c0_32 *v4;
    uint32_t v5, v8, v9, v11, v15, v22, v25, v27, v29;
    bool v10, v26, v31, v35;
    uint8_t v12, v16;
    struct s_1411cd1c0_33 *v17;
    struct s_1415107e0_0 *v18;
    int32_t v19;
    struct s_1411cd1c0_34 *v20;
    struct s_1410f9b50_1 *v23;
    int64_t v28, v30, v32, v33, v34;
    uint8_t local_e9;
    uint64_t local_e8;
    uint8_t local_dc[12];
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[112];

    v1 = (struct s_145155d60_0 *)a7;
    v2 = (void *)a6;
    *(uint32_u *)a5 = 0xffffffff;
    *(uint32_u *)v2 = 0xffffffff;
    sub_145155d60(v1);
    v3 = sub_144e929d0(a2->f0x70_32);
    if (v3 == 0) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v4 = (struct s_1411cd1c0_32 *)a2->f0x0_64;
    if (v4->f0x52_8 == 1) {
        *(uint32_u *)a1 = 0x3fffff;
        return;
    }
    v5 = v4->f0x4c_32;
    local_e9 = a4;
    local_e8 = (uint64_t)a1;
    *(uint64_u *)&local_dc[4] = v3;
    if (v5 == 0) {
        sub_1411ccf60(local_dc, a2->f0x7c_32, a2->f0x80_32);
        v6 = *(uint32_u *)local_dc;
    } else {
        *(uint32_u *)local_dc = v5;
        v6 = v5;
    }
    v7 = sub_14310de00(a2, v6);
    v8 = *(uint32_u *)&g_148001d20;
    for (;;) {
    continue_b7:
        if ((v8 & 0x10000ff) == 0) {
            v9 = *(uint32_u *)&g_148001d20;
            v10 = v8 == v9;
            *(uint32_u *)&g_148001d20 = v10 ? v8 | 0x1000000 : v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = *(uint32_u *)local_dc;
            v12 = (uint8_t)sub_14310e0b0(a2, v11);
            if (v12 != 0) {
                v13 = 0;
                v14 = (void *)a5;
            } else {
                v14 = (void *)a5;
                if ((uint8_t)v7 != 1) {
                    v13 = 0;
                } else {
                    v13 = sub_14310e390(a2, v11);
                }
            }
            if (((~((uint8_t)v7 | v12) & a3) | (uint8_t)v13) != 1) {
                if (v12 != 0) {
                    sub_141ffaac0(a2);
                }
            } else {
                sub_14310e620(a2, v11);
            }
            sub_140465670(&g_148001d20);
            if ((uint8_t)v7 == 0) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            sub_141ffaea0(&local_c4, a2, v14);
            v15 = local_c4;
            if ((~v15 & 0x3fffff) == 0) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            v16 = (uint8_t)sub_14310e710(v15, v11);
            if ((a3 | v16) == 0) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            v17 = (struct s_1411cd1c0_33 *)sub_144e929d0(v15);
            if (v17 == NULL || *(uint64_u *)v17->f0xf8_64 == 0) {
                *(uint32_u *)local_e8 = 0x3fffff;
                return;
            }
            v18 = *(ptr_u *)&local_dc[4];
            if (local_e9 == 0) {
                if ((uint8_t)sub_1415107e0(v18, v17, (void *)a2 + 16, a2->f0x50_64) == 0) {
                    *(uint32_u *)local_e8 = 0x3fffff;
                    return;
                }
            }
            if (v16 != 0) {
                sub_14310e860(v15);
            }
            local_d0 = 0;
            v19 = *(uint32_u *)v14;
            if (v19 < 0) {
                v20 = NULL;
            } else {
                *(uint16_u *)local_b8 = a2->f0x88_16;
                v21 = sub_140950110((uint32_t)v19, v15, &local_d0, local_b8);
                *(uint32_u *)a6 = v21;
                v20 = (struct s_1411cd1c0_34 *)local_d0;
                if (v20 != NULL) {
                    v22 = v20->f0x24_32;
                    if (v22 != 0) {
                        sub_142d02490(v22, v20->f0x28_64, local_b8, a2->f0x88_16);
                        *(uint32_u *)(a7 + 72) = *(uint32_u *)local_b8;
                        *(uint32_u *)local_e8 = v15;
                        return;
                    }
                }
            }
            local_c0 = a2->f0x58_64;
            *(uint8_t *)local_b8 = 0;
            *(uint32_u *)&local_b8[8] = 0;
            *(v256_u *)&local_b8[72] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_b8[104] = 0x101010100000000;
            *(uint32_u *)&local_b8[4] = a2->f0x70_32;
            *(uint128_u *)&local_b8[12] = *(uint128_u *)&a2->f0x7c_32;
            *(ptr_u *)&local_b8[56] = &local_c0;
            *(ptr_u *)&local_b8[64] = (void *)a2 + 96;
            *(uint8_t *)&local_b8[50] = 0;
            *(uint16_u *)&local_b8[48] = 0;
            v23 = (struct s_1410f9b50_1 *)a7;
            *(uint128_t *)&local_b8[32] = *(uint128_t *)((void *)a2 + 64);
            *(uint8_t *)&local_b8[48] = a2->f0x8c_8;
            *(uint8_t *)&local_b8[49] = 1;
            sub_1410f9b50(local_b8, v23, v15, v20);
            *(uint32_u *)local_e8 = v15;
            return;
        }
        v24 = v8;
        v25 = *(uint32_u *)&g_148001d20;
        v26 = v8 == v25;
        *(uint32_u *)&g_148001d20 = v26 ? v8 + 0x10000 : v25;
        if (v8 != v25) {
            v8 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_148001d30 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_148001d30;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_148001d30;
            } else {
                v30 = *(uint64_u *)&g_148001d30;
                v31 = v28 == v30;
                *(uint64_u *)&g_148001d30 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) {
                    v8 = v24;
                    goto continue_b7;
                }
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_148001d30;
        do {
            *(uint64_u *)local_b8 = v33;
            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_b8) {
                if ((uint8_t)sub_140006180(&g_148001d30, 1, local_b8) != 0) {
                    v8 = v24;
                    goto continue_b7;
                }
            }
            v34 = *(uint64_u *)&g_148001d30;
            v35 = v33 == v34;
            *(uint64_u *)&g_148001d30 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (*(uint64_u *)local_b8 != (uint64_t)v33);
        v8 = v24;
    }
}

void sub_1411cd590(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v6, v10, v11, v13, v15, v16, v18, v19, v20, v23, v24, v27, v30, v32, v34, v36,
        v38;
    uint64_t v2, v7, v8, v14, v21, v22, v25, v29, v33;
    bool v5, v35, v40, v44;
    struct s_1411cd590_32 *v9;
    void *v12, *v17, *v26, *v28, *v31;
    int64_t v37, v39, v41, v42, v43;
    uint32_t local_7c;
    uint8_t local_78[56];

    *(uint32_u *)a2 = 0x3fffff;
    *(uint8_t *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = *(uint32_u *)a1;
    if ((~v1 & 0x3fffff) == 0) {
        return;
    }
    v2 = sub_1404a0870(v1);
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)&local_78[48] = v2;
    *(ptr_u *)&local_78[8] = a2;
    *(ptr_u *)&local_78[32] = a3;
    v3 = *(uint32_u *)&g_148001d20;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = *(uint32_u *)&g_148001d20;
            v5 = v3 == v4;
            *(uint32_u *)&g_148001d20 = v5 ? v3 + 1 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = *(uint32_u *)&g_14a1f22b4;
            *(ptr_u *)&local_78[40] = a4;
            if (v6 == 0) {
                sub_140323580(&g_148001d20); return;
            }
            v7 = (uint64_t)&g_14a1f22b8;
            v8 = (uint64_t)v6 * 2504 + (uint64_t)&g_14a1f22b8;
            do {
                if (*(uint8_t *)(v7 + 12) != 0 || *(uint32_u *)(v7 + 4) != 0) goto continue_b24;
                v9 = *(ptr_u *)&local_78[48];
                v10 = *(uint32_u *)v7;
                v11 = v9->f0x14_32;
                if (v11 != 0) {
                    v12 = (void *)v9->f0x18_64;
                    v13 = v10 & 0x3fffff;
                    v14 = 0;
                    do {
                        v15 = *(uint32_u *)(v12 + v14) & 0x3fffff;
                        if ((uint8_t)(v15 != 0x3fffff ? (uint32_t)((v13 == v15) & (v13 != 0x3fffff)) : (uint32_t)(v13 == 0x3fffff)) == 1) {
                            *(uint32_u *)*(uint64_u *)&local_78[8] = v10;
                            sub_140323580(&g_148001d20); return;
                        }
                        v14 = v14 + 8;
                    } while ((uint64_t)v11 << 3 != v14);
                }
                v16 = v9->f0x0_32;
                v17 = (void *)v9->f0x8_64;
                local_7c = v10;
                v18 = v16 << 4;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v19 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) break;
                        v20 = v19 + 1;
                        if (v18 == v20) {
                            v19 = v18;
                            break;
                        }
                        v19 = v20;
                    }
                }
                v21 = (uint64_t)(v16 & 0xfffffff) * 400;
                v22 = (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) * 24;
                if (v22 == v21) goto continue_b24;
                v23 = local_7c;
                *(uint64_u *)&local_78[24] = v8;
                *(uint64_u *)&local_78[16] = v21 + 16;
                v24 = v23 & 0x3fffff;
                v25 = v22 + 16;
                do {
                    v26 = v17 + v25;
                    v27 = *(uint32_u *)(v26 + 12);
                    if (v27 != 0) {
                        v28 = *(ptr_u *)(v26 + 16);
                        v29 = 0;
                        do {
                            v30 = *(uint32_u *)(v28 + v29) & 0x3fffff;
                            if ((uint8_t)(v30 != 0x3fffff ? (uint32_t)((v24 == v30) & (v24 != 0x3fffff)) : (uint32_t)(v24 == 0x3fffff)) == 1) {
                                *(uint32_u *)*(uint64_u *)&local_78[8] = local_7c;
                                v31 = *(ptr_u *)&local_78[40];
                                *(uint8_t *)*(uint64_u *)&local_78[32] = 1;
                                *(uint32_u *)v31 = *(uint32_u *)v26;
                                sub_140323580(&g_148001d20); return;
                            }
                            v29 = v29 + 8;
                        } while ((uint64_t)v27 << 3 != v29);
                    }
                    v8 = *(uint64_u *)&local_78[24];
                    if (v19 == v18) {
                        v32 = v18;
                        goto continue_b49;
                    }
                    v32 = v19 + 1;
                    for (;;) {
                        if (v32 >= v18) {
                            if (v32 == v18) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf)))) goto continue_b49;
                        v32 = v32 + 1;
                    }
                    v32 = v18;
                continue_b49:
                    v25 = (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf) * 24 + 16;
                    v19 = v32;
                } while (v25 != *(uint64_u *)&local_78[16]);
            continue_b24:
                v7 = v7 + 2504;
            } while (v7 != v8);
            sub_140323580(&g_148001d20); return;
        }
        v33 = v3;
        v34 = *(uint32_u *)&g_148001d20;
        v35 = v3 == v34;
        *(uint32_u *)&g_148001d20 = v35 ? v3 + 256 : v34;
        if (v3 != v34) {
            v3 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_148001d28 >> 7) & 0xffffff;
        v37 = *(uint64_u *)&g_148001d28;
        v38 = v36;
        while (v38 != 0) {
            if (v37 < 4294967296) {
                pause();
                v37 = *(uint64_u *)&g_148001d28;
            } else {
                v39 = *(uint64_u *)&g_148001d28;
                v40 = v37 == v39;
                *(uint64_u *)&g_148001d28 = v40 ? v37 + -4294967296 : v39;
                v41 = v40 ? v37 : v39;
                if (v37 == v41) goto L_b19;
                v37 = v41;
            }
            v38 = v38 - 1;
        }
        v42 = *(uint64_u *)&g_148001d28;
        do {
            *(uint64_u *)local_78 = v42;
            for (; v42 <= 4294967295; v42 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_148001d28, 1, local_78) != 0) goto L_b19;
            }
            v43 = *(uint64_u *)&g_148001d28;
            v44 = v42 == v43;
            *(uint64_u *)&g_148001d28 = v44 ? v42 + -4294967296 : v43;
            v42 = v44 ? v42 : v43;
        } while (*(uint64_u *)local_78 != (uint64_t)v42);
    L_b19:
        v3 = v33;
    }
}
