#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145864320.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d7f0.h"
#include "americas/src/sub_story/game/peds/peds_141922aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c530.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_145864320(void *a1, struct s_145864320_1 *a2)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v9, v13, v14;
    void *v8, *v10, *v11;
    struct s_145864320_32 *v12;

    v1 = a2->f0xe0_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = 0;
        do {
            sub_141b5c4d0(a1, a2->f0xf0_64 + v3);
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    v4 = a2->f0xe4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        v6 = 0;
        do {
            sub_141b5c4d0(a1, a2->f0xf8_64 + v6);
            v6 = v6 + 32;
        } while (v5 != v6);
    }
    v7 = a2->f0xe8_32;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x100_64;
    if (v8 == NULL) {
        return;
    }
    v9 = 0;
    for (;;) {
        if (v8 != NULL) {
            v10 = v8 + (v9 << 5);
            v11 = v10 + 16;
            v12 = *(ptr_u *)(v10 + 24);
            for (; v12 != v11; v12 = v12->f0x8_64) {
                v13 = v12->f0x10_64;
                v14 = *(uint64_u *)a1;
                if ((uint8_t)sub_141b5c530(v14, v13)   != 0) {
                    sub_1458648d0(v14 + 24, v13);
                }
            }
        }
        v9 = v9 + 1;
        if (v9 == v7) break;
        v8 = (void *)a2->f0x100_64;
    }
    return;
}

int8_t sub_145864420(struct s_145864420_0 *a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = a1->f0x60_64;
    v2 = sub_14109da10(a2, a1->f0x18_32, *(uint64_u *)(a1->f0x50_64 + 8));
    v3 = v1 != v2;
    if (__builtin_expect(!!(v3), 0)) {
        a1->f0x60_64 = v2;
    }
    return v3;
}

int8_t sub_145864460(struct s_145864460_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_31;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = a2;
    v1 = a1->f0x70_64;
    sub_141922c90(&local_28, &local_31, &local_30, a1->f0x18_32, a1->f0x40_64, a1->f0x60_64);
    v2 = local_30;
    v3 = (v1 != v2) & local_31;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        a1->f0x70_64 = v2;
    }
    return v3;
}

void sub_1458644d0(struct s_1458644d0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    local_18 = a2;
    if ((int64_t)sub_1458646b0(a1->f0x0_64, &local_18) <= -1) {
        v1 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + ((((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + (((a2 >> 48) & 0xff) + (a2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)a2 >> 24)) * 0x1003f) * 0x1003f;
        sub_1458645b0(a1, a1->f0x8_64, &local_18, (uint64_t)(uint8_t)a2 + 0xaeb265043c16cb05 + v1 * 0x1003f);
    }
    return;
}

void sub_1458645b0(void *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_1458645b0_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9, *v12;

    sub_145864670(a1, a2);
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = (uint64_t)a4 & v2;
    v4 = (void *)v1 + v3 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (__builtin_expect(!!(v6 != -2), 0)) {
        v7 = (void *)v1 + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = v7 + v8 * 24;
        } while (*(uint64_u *)v9 != -2);
        v10 = *(uint64_u *)(v4 + 24);
        if (v10 != v3) {
            v11 = v10;
            do {
                v12 = v7 + v11 * 24;
                v11 = *(uint64_u *)v12;
            } while (v11 != v3);
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v10;
            *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
            *(uint64_u *)v12 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v3;
            *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
        }
        *(uint64_u *)(v4 + 32) = *(uint64_u *)a3;
        *(uint64_u *)v5 = v8;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 32) = *(uint64_u *)a3;
    }
    *(uint64_u *)(v4 + 24) = v3;
    return;
}

void sub_145864670(void *a1, void *a2)
{
    struct s_145864670_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_145864cc0(a1, a2, 8); return;
    }
    v2 = v1->f0x8_64;
    if (v1->f0x0_64 * 5 <= (v2 << 2) + 4) {
        return;
    }
    sub_145864cc0(a1, a2, (v2 + 1) << 1); return;
}

uint64_t sub_1458646b0(struct s_1458646b0_0 *a1, struct s_1458646b0_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8;
    void *v3, *v6;
    struct s_1458646b0_32 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0xffffffffffffffff;
    }
    v1 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v2 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v1 * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2 || *(uint64_u *)(v3 + 24) != v2) {
        return 0xffffffffffffffff;
    }
    v5 = a2->f0x0_64;
    v6 = (void *)a1 + 16;
    v7 = v2;
    v8 = v2;
    for (;;) {
        if (v7 == v2 && v4->f0x10_64 == v5) {
            return v8;
        }
        v8 = v4->f0x0_64;
        if (v8 == -1) break;
        v4 = v6 + v8 * 24;
        v7 = *(uint64_u *)((void *)v4 + 8);
    }
    return 0xffffffffffffffff;
}

void sub_145864790(struct s_145864790_0 *a1, struct s_145864790_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8, v9, v10;
    void *v3, *v6;
    struct s_145864790_32 *v4, *v11;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v2 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v1 * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(v3 + 24) != v2) {
        return;
    }
    v6 = (void *)a1 + 16;
    v5 = a2->f0x0_64;
    v7 = v2;
    v8 = v2;
    v9 = 0xffffffffffffffff;
    for (;;) {
        if (v8 != v2) {
            v10 = v4->f0x0_64;
        } else {
            v10 = v4->f0x0_64;
            if (v4->f0x10_64 == v5) {
                if (__builtin_expect(!!(v2 != v7), 1)) {
                    *(uint64_u *)(v6 + v9 * 24) = v10;
                } else if (v10 != -1) {
                    v4->f0x0_64 = 0xfffffffffffffffe;
                    v11 = v6 + v10 * 24;
                    *(uint128_u *)v4 = *(uint128_u *)v11;
                    v4->f0x10_64 = v11->f0x10_64;
                    v4 = v11;
                }
                v4->f0x0_64 = 0xfffffffffffffffe;
                a1->f0x0_64 = a1->f0x0_64 - 1;
                break;
            }
        }
        if (v10 == -1) break;
        v4 = v6 + v10 * 24;
        v8 = *(uint64_u *)((void *)v4 + 8);
        v9 = v7;
        v7 = v10;
    }
    return;
}

void sub_1458648d0(void *a1, struct s_1458648d0_1 *a2)
{
    uint32_t v1, v6, v15;
    void *v2, *v7, *v11, *v18, *v19, *v23, *v27, *v31, *v35, *v39, *v43, *v47, *v51, *v55;
    struct s_1458648d0_32 *v3, *v48, *v52;
    uint64_t v4, v5, v9, v10, v13, v14, v16, v21, v22, v25, v26, v29, v30, v33, v34, v37, v38, v41, v42,
        v45, v46, v49, v50, v53, v54, v57, v58;
    struct s_1458648d0_33 *v8, *v17;
    struct s_1458648d0_34 *v12;
    struct s_1458648d0_35 *v20;
    struct s_1458648d0_36 *v24;
    struct s_1458648d0_37 *v28;
    struct s_1458648d0_38 *v32;
    struct s_1458648d0_39 *v36;
    struct s_1458648d0_40 *v40;
    struct s_1458648d0_41 *v44;
    struct s_1458648d0_42 *v56;

    v1 = a2->f0x10_32 & 0x1f;
    if (__builtin_expect(!!(v1 == 16), 1)) {
        v2 = (void *)a2 + 104;
        v3 = (struct s_1458648d0_32 *)a2->f0x70_64;
        for (;;) {
            if (v3 == v2) {
                return;
            }
            v4 = v3->f0x10_64;
            v5 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v5, v4)   != 0), 0)) {
                sub_1458648d0(v5 + 24, v4);
            }
            v3 = (struct s_1458648d0_32 *)v3->f0x8_64;
        }
    }
    v6 = v1 - 1;
    if (__builtin_expect(!!(v6 >= 21), 1)) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        sub_145864320(a1, a2); return;
    case 1:
        v7 = (void *)a2 + 40;
        v8 = (struct s_1458648d0_33 *)a2->f0x30_64;
        for (; v8 != v7; v8 = v8->f0x8_64) {
            v9 = v8->f0x10_64;
            v10 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v10, v9)   != 0), 0)) {
                sub_1458648d0(v10 + 24, v9);
            }
        }
        break;
    case 2:
        v11 = (void *)a2 + 48;
        v12 = (struct s_1458648d0_34 *)a2->f0x38_64;
        for (; v12 != v11; v12 = v12->f0x8_64) {
            v13 = v12->f0x10_64;
            v14 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v14, v13)   != 0), 0)) {
                sub_1458648d0(v14 + 24, v13);
            }
        }
        break;
    case 3: case 4: case 5: case 10: case 11: case 12: case 13: case 15:
        break;
    case 6:
        v15 = a2->f0x1c_32;
        if (v15 == 0) {
            return;
        }
        v16 = 0;
        do {
            v17 = (struct s_1458648d0_33 *)a2->f0x30_64;
            if (v17 == NULL) goto continue_b28;
            v18 = (void *)v17 + (v16 << 5);
            v19 = v18 + 16;
            v20 = *(ptr_u *)(v18 + 24);
            for (; v20 != v19; v20 = v20->f0x8_64) {
                v21 = v20->f0x10_64;
                v22 = *(uint64_u *)a1;
                if ((uint8_t)sub_141b5c530(v22, v21)   != 0) {
                    sub_1458648d0(v22 + 24, v21);
                }
            }
        continue_b28:
            v16 = v16 + 1;
        } while (v16 != v15);
        break;
    case 7:
        v23 = (void *)a2 + 200;
        v24 = (struct s_1458648d0_36 *)a2->f0xd0_64;
        for (; v24 != v23; v24 = v24->f0x8_64) {
            v25 = v24->f0x10_64;
            v26 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v26, v25)   != 0), 0)) {
                sub_1458648d0(v26 + 24, v25);
            }
        }
        break;
    case 8:
        v27 = (void *)a2 + 224;
        v28 = (struct s_1458648d0_37 *)a2->f0xe8_64;
        for (; v28 != v27; v28 = v28->f0x8_64) {
            v29 = v28->f0x10_64;
            v30 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v30, v29)   != 0), 0)) {
                sub_1458648d0(v30 + 24, v29);
            }
        }
        break;
    case 9:
        v31 = (void *)a2 + 96;
        v32 = (struct s_1458648d0_38 *)a2->f0x68_64;
        for (; v32 != v31; v32 = v32->f0x8_64) {
            v33 = v32->f0x10_64;
            v34 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v34, v33)   != 0), 0)) {
                sub_1458648d0(v34 + 24, v33);
            }
        }
        break;
    case 14:
        v35 = (void *)a2 + 152;
        v36 = (struct s_1458648d0_39 *)a2->f0xa0_64;
        for (; v36 != v35; v36 = v36->f0x8_64) {
            v37 = v36->f0x10_64;
            v38 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v38, v37)   != 0), 0)) {
                sub_1458648d0(v38 + 24, v37);
            }
        }
        break;
    case 16:
        v39 = (void *)a2 + 120;
        v40 = (struct s_1458648d0_40 *)a2->f0x80_64;
        for (; v40 != v39; v40 = v40->f0x8_64) {
            v41 = v40->f0x10_64;
            v42 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v42, v41)   != 0), 0)) {
                sub_1458648d0(v42 + 24, v41);
            }
        }
        break;
    case 17:
        v43 = (void *)a2 + 216;
        v44 = (struct s_1458648d0_41 *)a2->f0xe0_64;
        for (; v44 != v43; v44 = v44->f0x8_64) {
            v45 = v44->f0x10_64;
            v46 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v46, v45)   != 0), 0)) {
                sub_1458648d0(v46 + 24, v45);
            }
        }
        break;
    case 18:
        v47 = (void *)a2 + 104;
        v48 = (struct s_1458648d0_32 *)a2->f0x70_64;
        for (; v48 != v47; v48 = v48->f0x8_64) {
            v49 = v48->f0x10_64;
            v50 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v50, v49)   != 0), 0)) {
                sub_1458648d0(v50 + 24, v49);
            }
        }
        break;
    case 19:
        v51 = (void *)a2 + 104;
        v52 = (struct s_1458648d0_32 *)a2->f0x70_64;
        for (; v52 != v51; v52 = v52->f0x8_64) {
            v53 = v52->f0x10_64;
            v54 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v54, v53)   != 0), 0)) {
                sub_1458648d0(v54 + 24, v53);
            }
        }
        v55 = (void *)a2 + 136;
        v56 = (struct s_1458648d0_42 *)a2->f0x90_64;
        for (; v56 != v55; v56 = v56->f0x8_64) {
            v57 = v56->f0x10_64;
            v58 = *(uint64_u *)a1;
            if (__builtin_expect(!!((uint8_t)sub_141b5c530(v58, v57)   != 0), 0)) {
                sub_1458648d0(v58 + 24, v57);
            }
        }
        break;
    case 20:
        sub_1445e5400(a1, a2); return;
    default:
        __unreachable();
    }
    return;
}

void sub_145864cc0(void *a1, void *a2, void *a3)
{
    struct s_145864cc0_32 *v1, *v16, *v31;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v25, v32, v33, v34, v37;
    void *v4, *v23, *v35, *v36;
    struct class_14663bde0 *v6;
    uint8_t v9;
    uint128_t v18, v20, v22, v24, v26, v29;
    v256_t v19, v21, v27, v28, v30;
    struct class_14663bde0 *v38;
    uint64_t local_88;
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v5 = v3 + (v2 == -1);
        v4 = (void *)v1 + 16;
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        local_7c = 2;
        v16 = (struct s_145864cc0_32 *)VCALL(a2, 10)(a2, v7 * 24 + 16, &local_7c);
        v17 = v7 - 1;
        v18 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        local_88 = (uint64_t)v16;
        v16->f0x0_64 = 0;
        v16->f0x8_64 = v17;
        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = u128(0x1, 0x0);
        v23 = (void *)v16 + 16;
        v24 = u128(0x3, 0x2);
        v25 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v26 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)~(uint32_t)v26 & 1) != 0) {
                *(uint64_u *)v23 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 + 24) = 0xfffffffffffffffe;
            }
            v27 = concat256_128(v24, v22);
            v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v18) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v18) >> 96) & 1) != 0) {
                *(uint64_u *)(v23 + 72) = 0xfffffffffffffffe;
            }
            v30 = v_add64x4(v27, v256(0x4, 0x4, 0x4, 0x4));
            v22 = trunc128_256(v30);
            v23 = v23 + 96;
            v24 = extract128_256(v30, 128);
            v25 = v25 - 4;
        } while (v25 != 0);
        v31 = *(ptr_u *)a1;
        if (__builtin_expect(!!(v31 == NULL), 1)) {
            *(ptr_u *)a1 = v16;
            return;
        }
        v32 = v31->f0x8_64;
        v33 = 32;
        v34 = 0;
        do {
            v35 = (void *)(*(uint64_u *)a1 + v33);
            v36 = v35 - 16;
            if (__builtin_expect(!!(*(uint64_u *)v36 != -2), 0)) {
                v37 = *(uint8_t *)(v35 + 2) + (*(uint8_t *)(v35 + 3) + (*(uint8_t *)(v35 + 4) + (*(uint8_t *)(v35 + 5) + (*(uint8_t *)(v35 + 6) + (uint64_t)*(uint8_t *)(v35 + 7) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                sub_1458645b0(&local_88, a2, v35, (uint64_t)*(uint8_t *)v35 + 0xaeb265043c16cb05 + (*(uint8_t *)(v35 + 1) + v37 * 0x1003f) * 0x1003f);
                *(uint64_u *)v36 = 0xfffffffffffffffe;
            }
            v34 = v34 + 1;
            v33 = v33 + 24;
        } while (v34 <= v32);
        v38 = *(ptr_u *)&g_14abcc310;
        v38->vt->vf12__purecall(v38, *(uint64_u *)a1);
        v16 = (struct s_145864cc0_32 *)local_88;
        *(ptr_u *)a1 = v16;
    }
    return;
}
