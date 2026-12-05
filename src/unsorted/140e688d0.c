#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e688d0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005a50.h"

struct s_140e688d0_0 *sub_140e688d0(struct s_140e688d0_0 *a1, struct s_140e688d0_1 *a2, struct s_140e688d0_2 *a3, void *a4)
{
    uint64_t v1, v11;
    uint32_t v2, v3, v4, v7, v9;
    int64_t v5;
    int32_t v6, v12;
    struct s_140e688d0_32 *v8, *v10, *v13;

    if ((int32_t)a2->f0x8_32 < 1) {
        v1 = 0;
        v2 = 0x7fffffff;
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = 0;
        v3 = 0xffffffff;
        v6 = 0x7fffffff;
        for (;;) {
            v7 = a3->f0x8_32;
            v1 = ~v4 & 1;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                if (v6 >= 1) {
                    v2 = 0;
                    v3 = v5;
                    break;
                }
            } else {
                v8 = (struct s_140e688d0_32 *)a3->f0x0_64;
                v9 = 0;
                v10 = v8;
                v11 = *(uint64_u *)(*(uint64_u *)a4 + (v1 << 3));
                do {
                    v12 = (uint32_t)sub_140e68a00(a2->f0x0_64 + (v5 << 4), v10, v11, v6 - v9) + v9;
                    if (v12 >= v6) {
                        v4 = v4;
                        v3 = v3;
                        goto continue_b9;
                    }
                    v13 = (void *)v10 + 24;
                    v9 = v12;
                    v11 = v11 + (int64_t)(int32_t)v10->f0x10_32 * 40;
                    v10 = v13;
                } while ((uint64_t)v10 != (uint64_t)v8 + (uint64_t)v7 * 24);
                v3 = v5;
                if (__builtin_expect(!!(v12 == 0), 1)) {
                    v2 = 0;
                    break;
                }
                v6 = v12;
                v4 = v1;
            }
        continue_b9:
            v5 = v5 + 1;
            if (v5 >= (int32_t)a2->f0x8_32) {
                v1 = v4;
                v2 = v6;
                break;
            }
        }
    }
    a1->f0x8_32 = v1;
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v3;
    return a1;
}

int32_t sub_140e68a00(struct s_140e68a00_0 *a1, struct s_140e68a00_1 *a2, uint64_t a3, uint32_t a4)
{
    uint8_t v1, v2;
    int32_t v3, v4, v9;
    uint32_t v5, v6;
    struct s_140e68a00_33 *v7;
    struct s_140e68a00_32 *v8;
    uint64_t v10;
    uint128_t v11, v12;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2->f0x14_8;
    local_4c = a4;
    v2 = a1->f0xc_8;
    local_48 = a3;
    if (__builtin_expect(!!(((v1 | v2) & 1) != 0), 1)) {
        v3 = a1->f0x8_32;
        if (v3 >= 1) {
            v4 = a2->f0x10_32;
            if (v4 >= 1) {
                v5 = (uint32_t)v1 & 1;
                v6 = (uint32_t)(uint8_t)(v1 + 1) & 1;
                v7 = (struct s_140e68a00_33 *)a1->f0x0_64;
                v8 = (struct s_140e68a00_32 *)a2->f0x8_64;
                v9 = v6;
                v10 = v5;
                for (;;) {
                    if (v7->f0x8_32 == v8->f0x8_32) {
                        if ((v1 & 1) == 0) {
                            if ((v2 & 1) == 0) {
                                v11 = 0;
                                v12 = 0;
                            } else {
                                v12 = *(uint32_u *)(v7->f0x0_64 + 72);
                                v11 = 0;
                            }
                        } else {
                            v11 = *(uint32_u *)(v8->f0x0_64 + 72);
                            v12 = 0;
                        }
                        local_60 = a4;
                        local_68 = a3;
                        return sub_140e68b00(a1, a2, v12, v11, local_68, local_60);
                    }
                    if (v3 <= v9) break;
                    if (v4 > (int32_t)v10) {
                        v7 = (void *)v7 + (v6 << 4);
                        v8 = (void *)v8 + (v5 << 4);
                        v9 = v9 + v6;
                        v10 = (uint32_t)(v10 + v5);
                    } else {
                        break;
                    }
                }
            }
        }
    }
    local_60 = a4;
    local_68 = a3;
    v12 = 0;
    v11 = 0;
    return sub_140e68b00(a1, a2, v12, v11, local_68, local_60);
}

int32_t sub_140e68b00(struct s_140e68b00_0 *a1, struct s_140e68b00_1 *a2, float a3, float a4, uint64_t a5, uint32_t a6)
{
    int32_t v1, v3, v7, v11, v14, v15, v16, v17, v21, v23, v27, v28, v30, v32;
    void *v2, *v4, *v5, *v8, *v9, *v18, *v19, *v20, *v26;
    uint64_t v6, v10, v12, v13;
    uint32_t v22, v24, v25, v29;
    uint8_t v31;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(((v3 > 0) & (a3 > 0.0f)) == 1), 0)) {
        v5 = v4;
        v6 = 0;
        while (a3 > *(float_u *)(*(uint64_u *)v5 + 72)) {
            v6 = v6 + 1;
            if ((uint32_t)v3 == v6) {
                v6 = (uint32_t)v3;
                break;
            }
            v5 = v5 + 16;
        }
    } else {
        v6 = 0;
    }
    v7 = a2->f0x10_32;
    v8 = (void *)a2->f0x8_64;
    if (((v7 > 0) & (a4 > 0.0f)) == 1) {
        v9 = v8;
        v10 = 0;
        for (;;) {
            if (*(float_u *)(*(uint64_u *)v9 + 72) >= a4) break;
            v10 = v10 + 1;
            if ((uint32_t)v7 == v10) {
                v11 = 0;
                goto L_b2;
            }
            v9 = v9 + 16;
        }
        v11 = v10;
    } else {
        v11 = 0;
    }
L_b2:
    if ((int32_t)v6 >= v3) {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = v3;
        v16 = v6;
        v17 = 0;
    } else if (v7 < 1) {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v15 = v3;
        v16 = v6;
        v17 = 0;
    } else {
        v18 = v2 + 32;
        v15 = v3;
        v14 = 0;
        v16 = v6;
        v13 = 0;
        v12 = 0;
        v17 = 0;
        for (;;) {
            v19 = v4 + ((int64_t)(int32_t)v6 << 4);
            v20 = v8 + ((int64_t)v11 << 4);
            if (__builtin_expect(!!(*(uint32_u *)(v19 + 8) != *(uint32_u *)(v20 + 8)), 0)) {
                v21 = (uint32_t)v13 + 1;
                *(uint64_u *)(v18 - 32) = 0;
                *(uint64_u *)(v18 - 16) = 0;
                *(uint32_u *)v18 = v17;
                if (v21 >= v1) {
                    return v21;
                }
                v13 = (uint32_t)v21;
            } else {
                *(uint128_u *)(v18 - 32) = *(uint128_u *)v19;
                *(uint128_u *)(v18 - 16) = *(uint128_u *)v20;
                *(uint32_u *)v18 = v17;
                v6 = (uint32_t)v6 + 1;
                v15 = v15;
                v16 = v16 + 1;
                v14 = v14 + 1;
            }
            v22 = v11 + 1;
            if (__builtin_expect(!!((uint32_t)(v7 - 1) == v12), 0)) {
                v12 = (uint32_t)v7;
                break;
            }
            if (__builtin_expect(!!((uint32_t)v6 == (uint32_t)v15 || (uint32_t)v16 == a1->f0x8_32), 0)) {
                if (a1->f0xc_8 == 1) {
                    v6 = 0;
                    v16 = 0;
                    v17 = v17 + 1;
                }
            }
            v12 = v12 + 1;
            if ((int32_t)v6 >= v15) break;
            v11 = v22 == (uint32_t)v7 ? 0 : v22;
            v18 = v18 + 40;
        }
    }
    v23 = (int32_t)v12 > v7 ? (uint32_t)v12 : (uint32_t)v7;
    v24 = (uint32_t)(v13 + (uint32_t)v23) - (uint32_t)v12;
    v25 = v23 - (uint32_t)v12;
    v26 = v2 + (uint64_t)(uint32_t)v12 * 40 + 32;
    for (;;) {
        if (v25 == 0) break;
        *(uint64_u *)(v26 - 32) = 0;
        *(uint64_u *)(v26 - 16) = 0;
        *(uint32_u *)v26 = v17;
        v27 = (uint32_t)v13 + 1;
        if (__builtin_expect(!!(v27 >= v1), 0)) {
            return v27;
        }
        v25 = v25 - 1;
        v13 = (uint32_t)v27;
        v26 = v26 + 40;
    }
    v28 = a1->f0x8_32;
    if (__builtin_expect(!!((a1->f0xc_8 & 1) == 0), 1)) {
        v29 = v24;
        do {
            if ((int32_t)v6 >= v15) {
                return v29;
            }
            if (v16 >= v28) {
                return v29;
            }
            v30 = v29 + 1;
            v6 = (uint32_t)v6 + 1;
            v16 = v16 + 1;
            v29 = v30;
        } while ((int32_t)v29 < v1);
        return v30;
    }
    v31 = (v17 < 1) | a2->f0x14_8 | (v14 < v28);
    v29 = v24;
    while ((v31 & 1) != 0) {
        if ((int32_t)v6 >= v15) {
            return v29;
        }
        if (v16 >= v28) {
            return v29;
        }
        v32 = v29 + 1;
        if (v32 >= v1) {
            return v32;
        }
        v6 = (uint32_t)v6 + 1;
        v16 = v16 + 1;
        v29 = v32;
    }
    return v24;
}
