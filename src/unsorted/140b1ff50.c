#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1ff50.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1402eb220.h"
#include "unsorted/1402eb290.h"
#include "unsorted/1451ad320.h"

int32_t sub_140b1ff50(uint32_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v9, v10, v11, v13;
    struct s_140b1ff50_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v14;
    struct s_140b1ff50_34 *v4;
    struct s_140b1ff50_32 *v12;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (struct s_140b1ff50_34 *)sub_1451ad320(a1, a2, (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            local_58 = *(uint128_t *)a4;
            v5 = (uint32_t)sub_140b20120(v4->f0x0_32, v4->f0x8_64, (uint32_t)a3, &local_58);
        }
    } else {
        v6 = a1 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(a1 & 0xfffffff) * 272;
        v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
        if (v10 != v9) {
            v11 = v10 + 16;
            for (;;) {
                v12 = *(ptr_u *)(a2 + v11 + 8);
                if (v12 != NULL) {
                    v13 = (uint32_t)a3;
                    local_68 = *(uint128_t *)a4;
                    if ((uint8_t)sub_140b20120(v12->f0x0_32, v12->f0x8_64, a3, &local_68) != 0) {
                        return (v13 & 0xffffffffffffff00) | 1;
                    }
                    a3 = v13;
                }
                if (v7 == v6) {
                    v14 = v6;
                } else {
                    v14 = v7 + 1;
                    for (;;) {
                        if (v14 >= v6) {
                            if (v14 == v6) {
                                v14 = v6;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
                        v14 = v14 + 1;
                    }
                }
                v11 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
                if (v11 == v9 + 16) {
                    return 0;
                }
                v7 = v14;
            }
        }
        v5 = 0;
    }
    return v5;
}

int8_t sub_140b20120(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v9, v14;
    uint64_t v4, v5, v6, v11, v13;
    void *v7, *v10;
    struct s_140b20120_32 *v8;
    struct s_1402eb290_0 *v12;
    uint32_t local_5c;
    uint128_t local_58;

    local_5c = a3;
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        v8 = *(ptr_u *)(v7 + 8);
        if (v8 != NULL) {
            if ((uint8_t)sub_1402eb220(*(uint32_u *)v7, local_5c, 0) != 0) {
                v9 = v8->f0x4_32;
                if (v9 != 0) {
                    v10 = (void *)v8->f0x8_64;
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)(v10 + v11);
                        if (v12 != NULL) {
                            local_58 = *(uint128_t *)a4;
                            v13 = sub_1402eb290(v12, &local_58);
                            if ((uint8_t)v13 != 0) {
                                return 1;
                            }
                        }
                        v11 = v11 + 8;
                    } while ((uint64_t)v9 << 3 != v11);
                }
            }
        }
        if (v2 == v1) {
            v14 = v1;
            goto continue_b18;
        }
        v14 = v2 + 1;
        for (;;) {
            if (v14 >= v1) {
                if (v14 == v1) {
                    v14 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b18:
        v6 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v2 = v14;
    } while (v6 != v4 + 16);
    return 0;
}
