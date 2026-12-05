#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411a5670.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084d70.h"
#include "unsorted/140229980.h"
#include "unsorted/14034efb0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1406602a0.h"
#include "unsorted/1406af110.h"
#include "unsorted/1406afb40.h"
#include "unsorted/1409fc8b0.h"
#include "unsorted/140b8b500.h"
#include "unsorted/140ef3bf0.h"
#include "unsorted/14102c860.h"
#include "unsorted/1413d3a10.h"
#include "unsorted/141cb35f0.h"
#include "unsorted/143bb9650.h"
#include "unsorted/143bb9670.h"
#include "unsorted/143bb96e0.h"
#include "unsorted/143bb9860.h"
#include "unsorted/143bb99e0.h"
#include "unsorted/143bb9b60.h"
#include "unsorted/143bb9ce0.h"
#include "unsorted/143bc1060.h"
#include "unsorted/143bc5920.h"
#include "unsorted/143bc5aa0.h"
#include "unsorted/143bc5c20.h"
#include "unsorted/143bc5da0.h"
#include "unsorted/143bcba70.h"
#include "unsorted/143bcfa70.h"
#include "unsorted/143bcfbf0.h"
#include "unsorted/143bcfd70.h"
#include "unsorted/143bcfef0.h"
#include "unsorted/143bd5d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452bc390.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/14573fd00.h"

void sub_1411a5670(struct s_1411a5670_0 *a1, struct s_1411a6cb0_0 *a2, struct s_1411a5670_2 *a3)
{
    uint64_t v1, v4, v7, v12, v13, v14, v15, v16;
    uint32_t v2, v3, v5, v9;
    void *v6, *v8;
    uint16_t v10;
    struct s_1411a5670_32 *v11;
    uint8_t local_5968[32];
    uint8_t local_5948[8];
    uint8_t local_5940[16];
    uint8_t local_5930[22768];

    __chkstk();
    *(uint64_u *)local_5948 = 32;
    v1 = sub_1411a6cb0(a2, local_5948);
    v2 = *(uint32_u *)&local_5948[4];
    if ((uint8_t)v1 == 0) {
        v3 = v2;
    } else {
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (uint64_t)local_5940;
            do {
                v5 = *(uint32_u *)(v4 + 704);
                if (v5 == 0) goto continue_b15;
                v6 = *(ptr_u *)(v4 + 696);
                v7 = ((uint64_t)(*(uint32_u *)(v4 + 4) - 1) << 4) + *(uint64_u *)(v4 + 8);
                v8 = v6;
                do {
                    v9 = a1->f0x4_32;
                    if (v9 == 0) goto continue_b14;
                    v10 = *(uint16_u *)v8;
                    v11 = (struct s_1411a5670_32 *)a1->f0x8_64;
                    v12 = ((uint64_t)v9 << 5) + ((uint64_t)v9 << 7);
                    while (v11->f0x90_16 != v10) {
                        if (v12 == 160) goto continue_b14;
                        v11 = (void *)v11 + 160;
                        v12 = v12 - 160;
                    }
                    if (*(uint32_u *)(v7 + 12) == 1 && (v11->f0x94_32 & *(uint32_u *)(v7 + 4)) == 0) {
                        if ((v11->f0x98_32 & *(uint32_u *)(v7 + 8)) == 0) goto continue_b14;
                    }
                    sub_1411a57f0(v11, v4, a2, a3);
                continue_b14:
                    v8 = v8 + 2;
                } while ((uint64_t)v8 != (uint64_t)v6 + ((uint64_t)v5 << 1));
            continue_b15:
                v4 = v4 + 712;
            } while (v4 != (uint64_t)local_5968 + (uint64_t)v2 * 712 + 40);
            v3 = *(uint32_u *)&local_5948[4];
        }
        a3->f0xb22c_32 = a3->f0xb22c_32 + 1;
    }
    if (v3 == 0) {
        return;
    }
    v13 = 0;
    do {
        v14 = (uint64_t)local_5968 + v13;
        *(uint64_u *)(v14 + 216) = 32;
        *(uint32_u *)(v14 + 44) = 0;
        v15 = v14 + 48;
        v16 = *(uint64_u *)v15;
        if ((uint64_t)local_5930 + v13 != v16 && v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)(v14 + 40) = 10;
        *(uint64_u *)v15 = 0;
        v13 = v13 + 712;
    } while ((uint64_t)v3 * 712 != v13);
    return;
}

void sub_1411a57f0(struct s_1411a57f0_0 *a1, uint64_t a2, void *a3, struct s_1411a57f0_3 *a4)
{
    uint32_t v1, v3;
    void *v2, *v4;
    uint64_t v5;
    uint8_t local_58[41];

    a4->f0x4_32 = 0;
    v1 = a1->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x88_64;
        if (a4->f0x0_32 < v1) {
            a4->f0x0_32 = v1;
        }
        memcpy((void *)a4 + 8, v2, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
        a4->f0x4_32 = v1;
    }
    *(uint64_u *)local_58 = a2 == 0 ? (uint64_t)a1 : 0;
    *(uint64_u *)&local_58[8] = 0;
    *(ptr_u *)&local_58[16] = a4;
    *(ptr_u *)&local_58[24] = a3 + 0xa930;
    *(uint64_u *)&local_58[32] = 0;
    *(uint8_t *)&local_58[40] = a4->f0xb230_8 & 1;
    sub_1411a5930(a1, a2, local_58, a3);
    a1->f0x84_32 = 0;
    v3 = a4->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x88_64;
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    if (a1->f0x80_32 < v3) {
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a1->f0x88_64 = 0;
        a1->f0x80_32 = 0;
        v4 = (void *)sub_144d9c140(8, v5);
        a1->f0x88_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x80_32 = v3;
    }
    memcpy(v4, (void *)a4 + 8, v5);
    a1->f0x84_32 = v3;
    return;
}

void sub_1411a5930(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t local_38[53];

    *(uint32_u *)local_38 = 0;
    *(uint128_u *)&local_38[32] = 0;
    *(uint64_u *)&local_38[45] = 0;
    *(ptr_u *)&local_38[16] = (void *)sub_1406afb40;
    *(ptr_u *)&local_38[24] = (void *)sub_1452bc390;
    *(uint64_u *)&local_38[40] = a3;
    *(uint64_u *)&local_38[8] = a2;
    sub_1411a5990(a1 + 32, local_38, a4);
    return;
}

void sub_1411a5990(struct s_1411a5990_0 *a1, struct s_1411a5a50_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[160];

    v1 = a1->f0x50_32;
    if (v1 == 0) {
        sub_140660400(local_b8, (void *)a1 + 48, a1->f0x40_32);
        sub_1411a5a50(local_b8, a2, a3);
    } else if (v1 != 1) {
        if (v1 == 2) {
            sub_140b8ba40(local_b8, a1, (void *)a1 + 64);
            sub_1411a6ff0(local_b8, a2, a3);
        }
    } else {
        v2 = *(uint128_t *)((void *)a1 + 48);
        v3 = *(uint128_t *)&a1->f0x40_32;
        local_c8 = v_fadd32x4(v2, v3);
        local_d8 = v_fsub32x4(v2, v3);
        sub_140660460(local_b8, &local_d8, &local_c8);
        sub_1411a5b20(local_b8, a2, a3);
    }
    return;
}

void sub_1411a5a50(void *a1, struct s_1411a5a50_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_328[56];
    uint8_t local_2e8[16];
    uint8_t local_2d8[168];

    if (a2->f0x8_64 != 0) {
        sub_1411a5df0(a1, a2, a3); return;
    }
    *(ptr_u *)&local_2e8[8] = local_2d8;
    *(uint64_u *)local_2e8 = 10;
    *(uint64_u *)&local_2d8[160] = 32;
    v1 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)local_328 = *(v256_u *)a2;
    *(v256_u *)&local_328[24] = v1;
    sub_1411a5cf0(a1, local_2e8, *(uint32_u *)local_328);
    *(ptr_u *)&local_328[8] = local_2e8;
    sub_1411a5df0(a1, local_328, a3);
    *(uint64_u *)&local_2d8[160] = 32;
    *(uint32_u *)&local_2e8[4] = 0;
    v2 = *(uint64_u *)&local_2e8[8];
    if ((uint64_t)local_2d8 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_1411a5b20(void *a1, struct s_1411a5b20_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_328[56];
    uint8_t local_2e8[16];
    uint8_t local_2d8[168];

    if (a2->f0x8_64 != 0) {
        sub_1411a6630(a1, a2, a3); return;
    }
    *(ptr_u *)&local_2e8[8] = local_2d8;
    *(uint64_u *)local_2e8 = 10;
    *(uint64_u *)&local_2d8[160] = 32;
    v1 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)local_328 = *(v256_u *)a2;
    *(v256_u *)&local_328[24] = v1;
    sub_1411a5bf0(a1, local_2e8, *(uint32_u *)local_328);
    *(ptr_u *)&local_328[8] = local_2e8;
    sub_1411a6630(a1, local_328, a3);
    *(uint64_u *)&local_2d8[160] = 32;
    *(uint32_u *)&local_2e8[4] = 0;
    v2 = *(uint64_u *)&local_2e8[8];
    if ((uint64_t)local_2d8 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    return;
}

uint64_t sub_1411a5bf0(void *a1, struct s_14045cde0_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v8;
    uint8_t v2, v4, v7, v9;
    uint64_t v5;
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_1411a5ca0(a1, local_58, local_68);
    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) != 0) {
            v5 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        } else {
            v8 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v9 = ~(uint8_t)v8;
            if ((v9 & 7) != 0) {
                v5 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            } else {
                v5 = sub_14045cd90(a2, local_58, local_68, a3);
            }
        }
    }
    return v5;
}

uint128_t sub_1411a5ca0(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    v1 = a2 + 48;
    *(uint128_t *)v1 = 0;
    *(uint128_t *)v1 = *(uint128_t *)(a1 + 16);
    v2 = *(uint128_t *)a1;
    *(uint128_t *)a3 = v2;
    return v2;
}

uint64_t sub_1411a5cf0(void *a1, struct s_14045cde0_0 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v8;
    uint8_t v2, v4, v7, v9;
    uint64_t v5;
    uint8_t local_68[16];
    uint8_t local_58[64];

    sub_1411a5da0(a1, local_58, local_68);
    v1 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v4 = ~(uint8_t)v3;
    if ((v4 & 7) != 0) {
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v7 = ~(uint8_t)v6;
        if ((v7 & 7) != 0) {
            v5 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
        } else {
            v8 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_58[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v9 = ~(uint8_t)v8;
            if ((v9 & 7) != 0) {
                v5 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            } else {
                v5 = sub_14045cd90(a2, local_58, local_68, a3);
            }
        }
    }
    return v5;
}

uint128_t sub_1411a5da0(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    v1 = a2 + 48;
    *(uint128_t *)v1 = 0;
    *(uint128_t *)v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(a1 + 16);
    *(uint128_t *)a3 = v2;
    return v2;
}

void sub_1411a5df0(void *a1, struct s_1411a5df0_1 *a2, uint64_t a3)
{
    struct s_1411a5df0_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v12;
    uint64_t v3, v5;
    void *v6;
    uint128_t v9, v11;
    uint8_t local_280[24];
    uint8_t local_268[8];
    uint8_t local_260[288];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1411a5df0_32 *)a2->f0x8_64;
    v2 = a2->f0x30_32;
    v3 = sub_1411a6110(v1->f0x4_32, v1->f0x8_64, v2);
    v4 = v1->f0xb4_32;
    v5 = a2->f0x10_64;
    v6 = (void *)v1 + 176;
    if (v5 == 0) {
        if (v3 == 0) {
            if (v4 == 0) {
                sub_143bd0370(a1, a2, local_268, a3);
            } else {
                sub_143bb9670(local_140, 0, v6);
                v7 = *(uint32_u *)&local_140[4];
                *(uint64_u *)local_268 = 16;
                if (v7 != 0) {
                    if (v7 >= 17) {
                        *(uint32_u *)local_268 = v7;
                    }
                    memcpy(local_260, local_138, (uint64_t)v7 << 4);
                    *(uint32_u *)&local_268[4] = v7;
                }
                sub_143bd01f0(a1, a2, local_268, a3);
            }
        } else if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            sub_143bd0070(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v8 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v8 != 0) {
                if (v8 >= 17) {
                    *(uint32_u *)local_268 = v8;
                }
                memcpy(local_260, local_138, (uint64_t)v8 << 4);
                *(uint32_u *)&local_268[4] = v8;
            }
            v9 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v9;
            sub_143bcfef0(a1, a2, local_268, a3);
        }
    } else if (v3 != 0) {
        if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            *(uint64_u *)&local_260[16] = v5;
            sub_143bcfbf0(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v10 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v10 != 0) {
                if (v10 >= 17) {
                    *(uint32_u *)local_268 = v10;
                }
                memcpy(local_260, local_138, (uint64_t)v10 << 4);
                *(uint32_u *)&local_268[4] = v10;
            }
            v11 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v11;
            *(uint64_u *)&local_260[280] = v5;
            sub_143bcfa70(a1, a2, local_268, a3);
        }
    } else if (v4 != 0) {
        sub_143bb9670(local_140, 0, v6);
        v12 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_268 = 16;
        if (v12 != 0) {
            if (v12 >= 17) {
                *(uint32_u *)local_268 = v12;
            }
            memcpy(local_260, local_138, (uint64_t)v12 << 4);
            *(uint32_u *)&local_268[4] = v12;
        }
        *(uint64_u *)&local_260[256] = v5;
        sub_143bcfd70(a1, a2, local_268, a3);
    } else {
        *(uint64_u *)local_268 = v5;
        sub_1411a6230(a1, a2, local_268, a3);
    }
    return;
}

uint64_t sub_1411a6110(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (a3 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    if (a3 == 1) {
        v2 = (void *)sub_1411a61d0(*(uint64_u *)*(uint64_u *)&g_149975a58);
        v3 = 0;
        do {
            if (sub_1411a61e0(v2, 1, *(uint32_u *)(a2 + v3)) != 0) {
                return (uint64_t)v2;
            }
            v3 = v3 + 16;
        } while (v1 << 4 != v3);
        return 0;
    }
    if (a3 != 2) {
        return 0;
    }
    v2 = (void *)sub_1411a61d0(*(uint64_u *)*(uint64_u *)&g_149975a58);
    v4 = 0;
    do {
        if (sub_1411a61e0(v2, 0, *(uint32_u *)(a2 + v4)) != 0) {
            return (uint64_t)v2;
        }
        v4 = v4 + 16;
    } while (v1 << 4 != v4);
    return 0;
}

void *sub_1411a61d0(void *a1)
{
    return (void *)((uint64_t)a1 + 0x257080);
}

void *sub_1411a61e0(void *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    struct s_1411a61e0_32 *v3;

    v1 = a1 + (uint64_t)(a2 ^ 1) * 24;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)(a3 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a3) {
        v3 = (struct s_1411a61e0_32 *)v3->f0x20_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3 + 8;
}

void sub_1411a6230(uint64_t a1, struct s_1411a6230_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1411a6230_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1411a6230_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = (void *)v1 + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bd5e30(a1, a2, a3, local_250, a4);
        } else {
            sub_143bb9670(local_140, 1, v4);
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bd5db0(a1, a2, a3, local_250, a4);
        }
    } else if (v3 != 0) {
        sub_143bb9670(local_140, 1, v4);
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bd5d30(a1, a2, a3, local_250, a4);
    } else {
        *(uint64_u *)local_250 = v2;
        sub_1411a63b0(a1, a2, a3, local_250, a4);
    }
    return;
}

void sub_1411a63b0(uint64_t a1, struct s_1411a63b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        local_10 = v2;
        sub_143bd6550(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    } else {
        sub_1411a6430(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    }
    return;
}

void sub_1411a6430(uint64_t a1, uint8_t a2, struct s_1411a6430_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1411a6430_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1411a6430_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1411a65c0(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

void sub_1411a64f0(struct s_1411a64f0_0 *a1)
{
    uint64_t v1;

    a1->f0xa90c_32 = 0;
    v1 = a1->f0xa910_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa910_64 = 0;
    a1->f0xa908_32 = 0;
    return;
}

uint128_t sub_1411a6530(struct s_1411a6530_0 *a1)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a1->f0xa92c_32;
    if (a1->f0xa908_32 >= v1) {
        *(uint128_u *)((void *)a1 + 0xa918) = 0;
        return 0;
    }
    v2 = (void *)sub_144d9c140(8, (uint64_t)v1 * 56);
    v3 = a1->f0xa90c_32;
    if (v3 != 0) {
        memcpy(v2, a1->f0xa910_64, (uint64_t)v3 * 56);
    }
    v4 = a1->f0xa910_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xa910_64 = (uint64_t)v2;
    a1->f0xa908_32 = v1;
    *(uint128_u *)((void *)a1 + 0xa918) = 0;
    return 0;
}

uint64_t sub_1411a65c0(struct s_1411a65c0_0 *a1, uint8_t a2, struct s_1411a65c0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_14102c860(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_14034efb0(a1, a3);
        }
        sub_1404b2e80(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

void sub_1411a6630(void *a1, struct s_1411a6630_1 *a2, uint64_t a3)
{
    struct s_1411a6630_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v12;
    uint64_t v3, v5;
    void *v6;
    uint128_t v9, v11;
    uint8_t local_280[24];
    uint8_t local_268[8];
    uint8_t local_260[288];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1411a6630_32 *)a2->f0x8_64;
    v2 = a2->f0x30_32;
    v3 = sub_1411a6110(v1->f0x4_32, v1->f0x8_64, v2);
    v4 = v1->f0xb4_32;
    v5 = a2->f0x10_64;
    v6 = (void *)v1 + 176;
    if (v5 == 0) {
        if (v3 == 0) {
            if (v4 == 0) {
                sub_143bc6220(a1, a2, local_268, a3);
            } else {
                sub_143bb9670(local_140, 0, v6);
                v7 = *(uint32_u *)&local_140[4];
                *(uint64_u *)local_268 = 16;
                if (v7 != 0) {
                    if (v7 >= 17) {
                        *(uint32_u *)local_268 = v7;
                    }
                    memcpy(local_260, local_138, (uint64_t)v7 << 4);
                    *(uint32_u *)&local_268[4] = v7;
                }
                sub_143bc60a0(a1, a2, local_268, a3);
            }
        } else if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            sub_143bc5f20(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v8 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v8 != 0) {
                if (v8 >= 17) {
                    *(uint32_u *)local_268 = v8;
                }
                memcpy(local_260, local_138, (uint64_t)v8 << 4);
                *(uint32_u *)&local_268[4] = v8;
            }
            v9 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v9;
            sub_143bc5da0(a1, a2, local_268, a3);
        }
    } else if (v3 != 0) {
        if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            *(uint64_u *)&local_260[16] = v5;
            sub_143bc5aa0(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v10 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v10 != 0) {
                if (v10 >= 17) {
                    *(uint32_u *)local_268 = v10;
                }
                memcpy(local_260, local_138, (uint64_t)v10 << 4);
                *(uint32_u *)&local_268[4] = v10;
            }
            v11 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v11;
            *(uint64_u *)&local_260[280] = v5;
            sub_143bc5920(a1, a2, local_268, a3);
        }
    } else if (v4 != 0) {
        sub_143bb9670(local_140, 0, v6);
        v12 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_268 = 16;
        if (v12 != 0) {
            if (v12 >= 17) {
                *(uint32_u *)local_268 = v12;
            }
            memcpy(local_260, local_138, (uint64_t)v12 << 4);
            *(uint32_u *)&local_268[4] = v12;
        }
        *(uint64_u *)&local_260[256] = v5;
        sub_143bc5c20(a1, a2, local_268, a3);
    } else {
        *(uint64_u *)local_268 = v5;
        sub_1411a6950(a1, a2, local_268, a3);
    }
    return;
}

void sub_1411a6950(uint64_t a1, struct s_1411a6950_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1411a6950_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1411a6950_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = (void *)v1 + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bcbb70(a1, a2, a3, local_250, a4);
        } else {
            sub_143bb9670(local_140, 1, v4);
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bcbaf0(a1, a2, a3, local_250, a4);
        }
    } else if (v3 != 0) {
        sub_143bb9670(local_140, 1, v4);
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bcba70(a1, a2, a3, local_250, a4);
    } else {
        *(uint64_u *)local_250 = v2;
        sub_1411a6ad0(a1, a2, a3, local_250, a4);
    }
    return;
}

void sub_1411a6ad0(uint64_t a1, struct s_1411a6ad0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        local_10 = v2;
        sub_143bcc290(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    } else {
        sub_1411a6b50(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    }
    return;
}

void sub_1411a6b50(uint64_t a1, uint8_t a2, struct s_1411a6b50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1411a6b50_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1411a6b50_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1411a6c40(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

struct s_1411a6c10_0 *sub_1411a6c10(struct s_1411a6c10_0 *a1, uint32_t a2)
{
    a1->f0x8_32 = a2;
    a1->f0x0_64 = sub_1409fccc0(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8), a2, 0);
    return a1;
}

uint64_t sub_1411a6c40(struct s_1411a6c40_0 *a1, uint8_t a2, struct s_1411a6c40_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_14102c860(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_1406af110(a1, a3);
        }
        sub_140ef3bf0(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}

int8_t sub_1411a6cb0(struct s_1411a6cb0_0 *a1, struct s_1411a6db0_0 *a2)
{
    uint32_t v1;
    struct s_1411a6d00_0 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = 0;
        do {
            sub_1411a6d00(v2, a2);
            v3 = v3 + 1;
            v2 = (void *)v2 + 1352;
        } while (v3 < a1->f0x4_32);
    }
    return v1 != 0;
}

void sub_1411a6d00(struct s_1411a6d00_0 *a1, struct s_1411a6db0_0 *a2)
{
    struct s_1411a6d00_32 *v1;
    void *v2;

    if (a1->f0x0_32 != 0) {
        v1 = (struct s_1411a6d00_32 *)sub_1411a6db0(a2, a1->f0x510_32, a1->f0x530_64, a1->f0x52c_32);
        v2 = (void *)(((uint64_t)(v1->f0x4_32 - 1) << 4) + v1->f0x8_64);
        if ((a1->f0x0_8 & 1) == 0) {
            *(uint32_u *)(v2 + 12) = 1;
        }
        sub_1411a6d60(a1, v2);
        a1->f0x0_32 = 0;
    }
    return;
}

void sub_1411a6d60(struct s_1411a6d60_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    void *v3, *v4;
    uint8_t v5;

    if ((a1->f0x0_8 & 2) == 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1 + v2;
        v4 = v3 + 35;
        if ((*(uint8_t *)v4 & 1) != 0) {
            v5 = *(uint8_t *)(v3 + 34);
            v6 = (uint64_t)a2 + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 4;
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << (v5 & 0x1f));
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        }
        v2 = v2 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v2);
    return;
}

void *sub_1411a6db0(struct s_1411a6db0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v6, v15;
    void *v2, *v3, *v4, *v5, *v7, *v9, *v12, *v13, *v14;
    uint64_t v8, v10, v11, v16;
    uint8_t local_318[12];
    uint8_t local_308[16];
    uint8_t local_2f8[168];
    uint8_t local_250[528];

    *(uint64_u *)local_318 = a3;
    *(uint32_u *)&local_318[8] = a4;
    sub_1411a6f90(local_308, a2, local_318);
    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    v2 = (void *)a1 + (uint64_t)v1 * 712;
    v3 = v2 + 24;
    v4 = v2 + 8;
    v5 = v2 + 16;
    *(ptr_u *)v5 = v3;
    *(uint64_u *)v4 = 10;
    v6 = *(uint32_u *)&local_308[4];
    if (v6 != 0) {
        v7 = *(ptr_u *)&local_308[8];
        v8 = (uint64_t)v6 << 4;
        if (v6 > 10) {
            v9 = (void *)sub_144d9c140(4, v8);
            if (v9 == NULL) {
                v9 = v3;
            }
            *(ptr_u *)v5 = v9;
            *(uint32_u *)v4 = v6;
            v3 = v9;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v11 = 0;
        do {
            v12 = v7 + v11;
            v13 = v3 + v11;
            *(uint32_u *)v13 = *(uint32_u *)v12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint64_u *)(v13 + 4) = 0;
            }
            *(uint64_u *)(v13 + 4) = *(uint64_u *)(v12 + 4);
            *(uint32_u *)(v13 + 12) = *(uint32_u *)(v12 + 12);
            v11 = v11 + 16;
        } while ((uint64_t)v12 + 16 != v8 + (uint64_t)v7);
        *(uint32_u *)(v2 + 12) = v6;
    }
    v14 = v2 + 184;
    *(uint64_u *)v14 = 32;
    v15 = *(uint32_u *)&local_2f8[164];
    if (v15 != 0) {
        if (v15 >= 33) {
            *(uint32_u *)v14 = v15;
        }
        memcpy(v2 + 192, local_250, (uint64_t)v15 << 4);
        *(uint32_u *)(v2 + 188) = v15;
    }
    *(uint128_u *)(v2 + 704) = *(uint128_u *)&local_250[512];
    *(uint64_u *)&local_2f8[160] = 32;
    *(uint32_u *)&local_308[4] = 0;
    v16 = *(uint64_u *)&local_308[8];
    if ((uint64_t)local_2f8 != v16 && v16 != 0) {
        sub_144d9c130(v16);
    }
    return (void *)a1 + 8 + (uint64_t)(a1->f0x4_32 - 1) * 712;
}

struct s_1411a6f90_0 *sub_1411a6f90(struct s_1411a6f90_0 *a1, uint32_t a2, struct s_1411a6f90_2 *a3)
{
    uint32_t v1;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 10;
    a1->f0xb0_64 = 32;
    a1->f0x2b8_64 = 0;
    a1->f0x2c0_32 = 0;
    v1 = a3->f0x8_32;
    a1->f0x2b8_64 = a3->f0x0_64;
    a1->f0x2c0_32 = v1;
    sub_14045daa0(a1, a2);
    return a1;
}

void sub_1411a6ff0(void *a1, struct s_1411a6ff0_1 *a2, uint64_t a3)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_328[56];
    uint8_t local_2e8[16];
    uint8_t local_2d8[168];

    if (a2->f0x8_64 != 0) {
        sub_1411a70c0(a1, a2, a3); return;
    }
    *(ptr_u *)&local_2e8[8] = local_2d8;
    *(uint64_u *)local_2e8 = 10;
    *(uint64_u *)&local_2d8[160] = 32;
    v1 = *(v256_u *)((void *)a2 + 24);
    *(v256_u *)local_328 = *(v256_u *)a2;
    *(v256_u *)&local_328[24] = v1;
    sub_14573fd00(a1, local_2e8, *(uint32_u *)local_328);
    *(ptr_u *)&local_328[8] = local_2e8;
    sub_1411a70c0(a1, local_328, a3);
    *(uint64_u *)&local_2d8[160] = 32;
    *(uint32_u *)&local_2e8[4] = 0;
    v2 = *(uint64_u *)&local_2e8[8];
    if ((uint64_t)local_2d8 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    return;
}

void sub_1411a70c0(void *a1, struct s_1411a70c0_1 *a2, uint64_t a3)
{
    struct s_1411a70c0_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v12;
    uint64_t v3, v5;
    void *v6;
    uint128_t v9, v11;
    uint8_t local_280[24];
    uint8_t local_268[8];
    uint8_t local_260[288];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1411a70c0_32 *)a2->f0x8_64;
    v2 = a2->f0x30_32;
    v3 = sub_1411a6110(v1->f0x4_32, v1->f0x8_64, v2);
    v4 = v1->f0xb4_32;
    v5 = a2->f0x10_64;
    v6 = (void *)v1 + 176;
    if (v5 == 0) {
        if (v3 == 0) {
            if (v4 == 0) {
                sub_143bb9fe0(a1, a2, local_268, a3);
            } else {
                sub_143bb9670(local_140, 0, v6);
                v7 = *(uint32_u *)&local_140[4];
                *(uint64_u *)local_268 = 16;
                if (v7 != 0) {
                    if (v7 >= 17) {
                        *(uint32_u *)local_268 = v7;
                    }
                    memcpy(local_260, local_138, (uint64_t)v7 << 4);
                    *(uint32_u *)&local_268[4] = v7;
                }
                sub_143bb9e60(a1, a2, local_268, a3);
            }
        } else if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            sub_143bb9ce0(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v8 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v8 != 0) {
                if (v8 >= 17) {
                    *(uint32_u *)local_268 = v8;
                }
                memcpy(local_260, local_138, (uint64_t)v8 << 4);
                *(uint32_u *)&local_268[4] = v8;
            }
            v9 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v9;
            sub_143bb9b60(a1, a2, local_268, a3);
        }
    } else if (v3 != 0) {
        if (v4 == 0) {
            sub_143bb9650(local_268, v3, v2);
            *(uint64_u *)&local_260[16] = v5;
            sub_143bb9860(a1, a2, local_268, a3);
        } else {
            sub_143bb9650(local_280, v3, v2);
            sub_143bb9670(local_140, 0, v6);
            v10 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_268 = 16;
            if (v10 != 0) {
                if (v10 >= 17) {
                    *(uint32_u *)local_268 = v10;
                }
                memcpy(local_260, local_138, (uint64_t)v10 << 4);
                *(uint32_u *)&local_268[4] = v10;
            }
            v11 = *(uint128_u *)local_280;
            *(uint64_u *)&local_260[272] = *(uint64_u *)&local_280[16];
            *(uint128_u *)&local_260[256] = v11;
            *(uint64_u *)&local_260[280] = v5;
            sub_143bb96e0(a1, a2, local_268, a3);
        }
    } else if (v4 != 0) {
        sub_143bb9670(local_140, 0, v6);
        v12 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_268 = 16;
        if (v12 != 0) {
            if (v12 >= 17) {
                *(uint32_u *)local_268 = v12;
            }
            memcpy(local_260, local_138, (uint64_t)v12 << 4);
            *(uint32_u *)&local_268[4] = v12;
        }
        *(uint64_u *)&local_260[256] = v5;
        sub_143bb99e0(a1, a2, local_268, a3);
    } else {
        *(uint64_u *)local_268 = v5;
        sub_1411a73e0(a1, a2, local_268, a3);
    }
    return;
}

void sub_1411a73e0(uint64_t a1, struct s_1411a73e0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1411a73e0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5, v6;
    void *v4;
    uint8_t local_250[8];
    uint8_t local_248[264];
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = (struct s_1411a73e0_32 *)a2->f0x8_64;
    v2 = a2->f0x18_64;
    v3 = v1->f0xb4_32;
    v4 = (void *)v1 + 176;
    if (v2 == 0) {
        if (v3 == 0) {
            sub_143bc1160(a1, a2, a3, local_250, a4);
        } else {
            sub_143bb9670(local_140, 1, v4);
            v5 = *(uint32_u *)&local_140[4];
            *(uint64_u *)local_250 = 16;
            if (v5 != 0) {
                if (v5 >= 17) {
                    *(uint32_u *)local_250 = v5;
                }
                memcpy(local_248, local_138, (uint64_t)v5 << 4);
                *(uint32_u *)&local_250[4] = v5;
            }
            sub_143bc10e0(a1, a2, a3, local_250, a4);
        }
    } else if (v3 != 0) {
        sub_143bb9670(local_140, 1, v4);
        v6 = *(uint32_u *)&local_140[4];
        *(uint64_u *)local_250 = 16;
        if (v6 != 0) {
            if (v6 >= 17) {
                *(uint32_u *)local_250 = v6;
            }
            memcpy(local_248, local_138, (uint64_t)v6 << 4);
            *(uint32_u *)&local_250[4] = v6;
        }
        *(uint64_u *)&local_248[256] = v2;
        sub_143bc1060(a1, a2, a3, local_250, a4);
    } else {
        *(uint64_u *)local_250 = v2;
        sub_1411a7560(a1, a2, a3, local_250, a4);
    }
    return;
}

void sub_1411a7560(uint64_t a1, struct s_1411a7560_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t local_11[1];
    uint64_t local_10;

    v1 = a5;
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        local_10 = v2;
        sub_143bc1960(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, &local_10, v1, a2->f0x28_64);
    } else {
        sub_1411a75e0(a1, a2->f0x34_8, a2->f0x8_64, a3, a4, local_11, v1, a2->f0x28_64);
    }
    return;
}

void sub_1411a75e0(uint64_t a1, uint8_t a2, struct s_1411a75e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v5;
    struct s_1411a75e0_32 *v2;
    void *v3;
    uint32_t v4;
    uint128_t local_a8;
    uint8_t local_80[16];
    uint64_t local_70;

    v1 = a8;
    v2 = (struct s_1411a75e0_32 *)a7;
    v3 = (void *)a3->f0x8_64;
    v4 = a3->f0x4_32;
    local_a8 = ((uint128_t)a6 << 64) | a5;
    sub_14045e3c0(&local_70, a3, a1, a4, __unset(stack_28), __unset(stack_30), v2, v1);
    sub_1411a6530(v2);
    if (v4 != 0) {
        v5 = v4;
        while (v2->f0xa928_32 != v2->f0xa92c_32) {
            sub_1411a6c10(local_80, *(uint32_u *)v3);
            local_70 = (uint64_t)v3;
            sub_1411a76a0(local_80, a2, &local_70);
            if (v5 == 1) break;
            v3 = v3 + 16;
            v5 = v5 - 1;
        }
    }
    sub_1411a64f0(v2);
    return;
}

uint64_t sub_1411a76a0(struct s_1411a76a0_0 *a1, uint8_t a2, struct s_1411a76a0_2 *a3)
{
    struct s_14102ce60_2 *v1;

    v1 = (struct s_14102ce60_2 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_143bba550(a1, a3);
    }
    if ((uint8_t)sub_14102c8d0(a3->f0x30_64, a1->f0x8_32, v1, a3->f0x38_64) != 0) {
        if ((a2 & 1) == 0) {
            sub_1413d3a10(a1, a3);
        }
        sub_141cb35f0(a1, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14102c8c0)(a3->f0x30_64);
}
