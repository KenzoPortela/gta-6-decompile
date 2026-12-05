#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407aa590.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140117a50.h"
#include "unsorted/14016c440.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/140218100.h"
#include "unsorted/14036cfa0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14436fab0.h"
#include "unsorted/144370680.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144efb740.h"
#include "unsorted/144fc4f70.h"
#include "unsorted/145218550.h"
#include "unsorted/1453ce2a0.h"

void sub_1407aa590(struct s_1407aa590_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v15;
    uint32_t v2, v14, v18;
    uint64_t v4, v9, v16;
    uint8_t v10;
    struct s_1407aa590_32 *v11;
    struct s_1407aa6c0_0 *v12;
    struct s_1407aa6f0_1 *v13;
    struct s_1407aa590_33 *v17;

    sub_1407aa9b0(a1);
    v1 = (void *)a1 + 1088;
    sub_140004b40(v1);
    v2 = a1->f0x394_32;
    if (v2 == 0) {
        a1->f0x394_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v3 = (void *)a1->f0x398_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        v6 = *(ptr_u *)v5;
        if ((uint8_t)VCALL(v6, 29)(v6)   == 0) goto continue_b9;
        v7 = *(ptr_u *)v5;
        if ((uint8_t)VCALL(v7, 13)(v7)   != 0) goto continue_b9;
        v8 = *(ptr_u *)v5;
        v9 = VCALL(v8, 3)(v8);
        if (v9 == 0) goto continue_b9;
        v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_14abc3b50 + 192);
        if (v10 == 255) goto continue_b9;
        v11 = *(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16);
        if (v11 == NULL) goto continue_b9;
        v12 = (struct s_1407aa6c0_0 *)sub_140117a50(v11->f0x78_64, 0xa96169d7);
        if (v12 != NULL) {
            sub_1407aa6c0(v12);
            v13 = (struct s_1407aa6f0_1 *)sub_144fc4f70(v12);
            sub_1407aa6f0(a1, v13);
        }
    continue_b9:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    v14 = a1->f0x394_32;
    if (v14 == 0) {
        a1->f0x394_32 = 0;
        sub_144d9dab0(v1); return;
    }
    v15 = (void *)a1->f0x398_64;
    v16 = 0;
    do {
        v17 = *(ptr_u *)(v15 + v16);
        if (v17 == NULL) goto continue_b14;
        v18 = v17->f0x10_32;
        v17->f0x10_32 = v18 - 1;
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    continue_b14:
        v16 = v16 + 8;
    } while ((uint64_t)v14 << 3 != v16);
    a1->f0x394_32 = 0;
    sub_144d9dab0(v1); return;
}

void sub_1407aa6c0(struct s_1407aa6c0_0 *a1)
{
    sub_1453ce2a0((void *)a1 + 1528, sub_145218550(a1->f0x28_64, a1->f0x428_64)); return;
}

void sub_1407aa6f0(struct s_1407aa6f0_0 *a1, struct s_1407aa6f0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    uint32_t local_a4;
    uint8_t local_a0[16];
    uint8_t local_90[24];
    uint8_t local_70[24];
    uint8_t local_50[32];

    v1 = a2->f0x4_32;
    if ((uint8_t)sub_144df8950(v1) != 0) {
        return;
    }
    *(ptr_u *)local_a0 = a1;
    *(ptr_u *)local_50 = local_a0;
    *(ptr_u *)&local_50[8] = (void *)sub_144370ab0;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    local_a4 = 0xffffffff;
    *(ptr_u *)&local_a0[8] = &local_a4;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_14036d0c0(v1, a2->f0x8_64, local_50);
    if ((int32_t)local_a4 > -1) {
        *(ptr_u *)local_a0 = a1;
        *(ptr_u *)&local_a0[8] = &local_a4;
        *(ptr_u *)local_90 = local_a0;
        *(ptr_u *)&local_90[8] = (void *)sub_144370c90;
        *(ptr_u *)&local_90[16] = (void *)sub_1408d04c0;
        v2 = (uint64_t)local_90;
    } else {
        v3 = (uint32_t)sub_1407aacc0(a1);
        local_a4 = v3;
        v4 = (void *)(a1->f0x148_64 + (uint64_t)v3 * 72);
        sub_1407aad60(v4, a2);
        sub_1407aae70(v4 + 48, (void *)a2 + 48);
        *(uint16_u *)(v4 + 64) = a2->f0x40_16;
        *(uint8_t *)(v4 + 66) = a2->f0x42_8;
        *(ptr_u *)local_a0 = a1;
        *(ptr_u *)local_70 = local_a0;
        *(ptr_u *)&local_70[8] = (void *)sub_144370c00;
        *(ptr_u *)&local_a0[8] = &local_a4;
        *(ptr_u *)&local_70[16] = (void *)sub_1408d04c0;
        v2 = (uint64_t)local_70;
    }
    *(ptr_u *)(v2 + 24) = (void *)sub_140004380;
    sub_14036d0c0(a2->f0x4_32, a2->f0x8_64, v2);
    return;
}

void *sub_1407aa840(void *a1, uint32_t a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4, uint64_t a5)
{
    struct s_1407aa840_32 *v1;
    struct s_1407aa840_33 *v2;
    bool v3;
    void *v4, *v11;
    struct s_1407aa840_35 *v5;
    struct s_1401ef860_0 *v6;
    struct s_1407aa840_36 *v7;
    uint64_t v8, v9;
    uint8_t v10, v12;
    uint32_t local_3c;
    uint8_t local_38[16];

    local_3c = a2;
    v1 = (struct s_1407aa840_32 *)sub_14436fe90(&local_3c, a3, a4);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1407aa840_33 *)a5;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x18_8 = v1->f0x10_64 == (uint64_t)a4;
    }
    v4 = *(ptr_u *)(v1->f0x8_64 + 24);
    if ((uint32_t)VCALL(v4, 26)(v4)   != 0) {
        VCALL(v4, 21)(v4, local_38);
        v5 = *(ptr_u *)&local_38[8];
        if (v5 == NULL) {
            return NULL;
        }
        v6 = (struct s_1401ef860_0 *)v5->f0x20_64;
        if (v6 == NULL) {
            return NULL;
        }
        v7 = (struct s_1407aa840_36 *)sub_1401ef860(v6, &g_1467214f0);
        if (v7 == NULL) {
            return NULL;
        }
        v4 = *(ptr_u *)(v7->f0x8_64 + 24);
        v8 = VCALL(v4, 26)(v4);
        if (v3 || (uint32_t)v8 != 0) {
            if ((uint32_t)v8 != 0) {
                return NULL;
            }
        } else {
            v2->f0x10_64 = (uint64_t)v6;
        }
    }
    if ((uint8_t)VCALL(a1, 20)(a1, v4)   != 0) {
        return NULL;
    }
    v9 = VCALL(v4, 3)(v4);
    if (v9 == 0) {
        return NULL;
    }
    v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_14a952378 + 192);
    if (v10 == 255) {
        return NULL;
    }
    v11 = *(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16);
    if (v11 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144efb760(v11 + 32) != 0) {
        if ((uint8_t)VCALL(v4, 34)(v4)   != 0) {
            v12 = (uint8_t)VCALL(v4, 13)(v4);
            if ((v3 | v12) != 0) {
                return v12 == 0 ? v4 : NULL;
            }
            v2->f0x0_32 = (uint32_t)VCALL(v4, 2)(v4);
            return v4;
        }
    }
    return NULL;
}

void sub_1407aa9b0(struct s_1407aa9b0_0 *a1)
{
    uint32_t v1, v20, v24, v28, v30, v32, v35;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v23, *v26, *v31;
    uint64_t v3, v25, v33;
    struct s_1407aa9b0_32 *v21, *v22;
    struct s_1407aa9b0_34 *v27;
    struct s_1407aa9b0_35 *v29;
    struct s_1407aa9b0_33 *v34;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    a1->f0x4_32 = 0;
    v20 = a1->f0x144_32;
    if (v20 == 0) {
        a1->f0x144_32 = 0;
        return;
    }
    v21 = (struct s_1407aa9b0_32 *)a1->f0x148_64;
    v22 = v21;
    for (;;) {
        v23 = (void *)v22->f0x38_64;
        v24 = v22->f0x34_32;
        if (v24 != 0) {
            v25 = 0;
            do {
                v26 = v23 + v25;
                v27 = *(ptr_u *)(v26 + 16);
                if (v27 != NULL) {
                    v28 = v27->f0x10_32;
                    v27->f0x10_32 = v28 - 1;
                    if (v28 == 1) {
                        VCALL(v27, 0)(v27, 1);
                    }
                }
                v29 = *(ptr_u *)(v26 + 8);
                if (v29 == NULL) goto continue_b54;
                v30 = v29->f0x10_32;
                v29->f0x10_32 = v30 - 1;
                if (v30 == 1) {
                    VCALL(v29, 0)(v29, 1);
                }
            continue_b54:
                v25 = v25 + 32;
            } while ((uint64_t)v24 << 5 != v25);
            v23 = (void *)v22->f0x38_64;
        }
        v22->f0x34_32 = 0;
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
        v22->f0x30_32 = 0;
        v22->f0x38_64 = 0;
        v31 = (void *)v22->f0x8_64;
        v32 = v22->f0x4_32;
        if (v32 != 0) {
            v33 = 0;
            do {
                v34 = *(ptr_u *)(v31 + v33);
                if (v34 == NULL) goto continue_b48;
                v35 = v34->f0x10_32;
                v34->f0x10_32 = v35 - 1;
                if (v35 == 1) {
                    VCALL(v34, 0)(v34, 1);
                }
            continue_b48:
                v33 = v33 + 8;
            } while ((uint64_t)v32 << 3 != v33);
            v31 = (void *)v22->f0x8_64;
        }
        v22->f0x4_32 = 0;
        if ((uint64_t)v22 + 16 != (uint64_t)v31 && v31 != NULL) {
            sub_144d9c130(v31);
        }
        v22->f0x0_32 = 4;
        v22->f0x8_64 = 0;
        v22 = (void *)v22 + 72;
        if ((uint64_t)v22 == (uint64_t)v21 + (uint64_t)v20 * 72) break;
    }
    a1->f0x144_32 = 0;
    return;
}

uint32_t sub_1407aacc0(struct s_1407aacc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x144_32;
    if (v1 == a1->f0x140_32) {
        sub_144371240((void *)a1 + 320, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x144_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x148_64;
    a1->f0x144_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 72;
        *(ptr_u *)(v4 + 8) = v4 + 16;
        *(uint64_u *)v4 = 4;
        *(uint128_u *)(v4 + 48) = 0;
        *(uint16_u *)(v4 + 64) = 1;
        *(uint8_t *)(v4 + 66) = 0;
    }
    return v1;
}

struct s_1407aad60_0 *sub_1407aad60(struct s_1407aad60_0 *a1, struct s_1407aad60_1 *a2)
{
    uint32_t v1, v5, v6;
    void *v2, *v7, *v8, *v9, *v11;
    uint64_t v3, v10;
    struct s_1407aad60_33 *v4;
    struct s_1407aad60_32 *v12;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                v5 = v4->f0x10_32;
                v4->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v4, 0)(v4, 1);
                }
            }
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v6 = a2->f0x4_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (void *)a2->f0x8_64;
    v8 = (void *)a1->f0x8_64;
    if (a1->f0x0_32 < v6) {
        v9 = (void *)a1 + 16;
        if (((v8 == NULL) | (v9 == v8)) == 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v9;
        a1->f0x0_32 = 4;
        if (v6 < 5) {
            a1->f0x0_32 = v6;
            v8 = v9;
        } else {
            v8 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            a1->f0x8_64 = (uint64_t)v8;
            if (v8 == NULL) {
                a1->f0x8_64 = (uint64_t)v9;
                v8 = v9;
            }
            a1->f0x0_32 = v6;
        }
    }
    v10 = 0;
    do {
        v11 = v8 + v10;
        if (v11 == NULL) goto continue_1407aadb9;
        v12 = *(ptr_u *)(v7 + v10);
        *(ptr_u *)v11 = v12;
        if (v12 != NULL) {
            v12->f0x10_32 = v12->f0x10_32 + 1;
        }
    continue_1407aadb9:
        v10 = v10 + 8;
    } while ((uint64_t)v6 << 3 != v10);
    a1->f0x4_32 = v6;
    return a1;
}

struct s_1407aae70_0 *sub_1407aae70(struct s_1407aae70_0 *a1, struct s_1407aae70_1 *a2)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v4, *v10, *v11, *v13, *v14;
    uint64_t v3, v12;
    struct s_1407aae70_34 *v5;
    struct s_1407aae70_35 *v7;
    struct s_1407aae70_32 *v15;
    struct s_1407aae70_33 *v16;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            v5 = *(ptr_u *)(v4 + 16);
            if (v5 != NULL) {
                v6 = v5->f0x10_32;
                v5->f0x10_32 = v6 - 1;
                if (v6 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
            v7 = *(ptr_u *)(v4 + 8);
            if (v7 != NULL) {
                v8 = v7->f0x10_32;
                v7->f0x10_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v3 = v3 + 32;
            if ((uint64_t)v1 << 5 == v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v9 = a2->f0x4_32;
    if (v9 == 0) {
        return a1;
    }
    v10 = (void *)a2->f0x8_64;
    v11 = (void *)a1->f0x8_64;
    if (a1->f0x0_32 < v9) {
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v9 << 5);
        a1->f0x8_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v9;
    }
    v12 = 0;
    do {
        v13 = v11 + v12;
        if (v13 == NULL) goto continue_1407aaf2f;
        v14 = v10 + v12;
        *(uint64_u *)v13 = *(uint64_u *)v14;
        v15 = *(ptr_u *)(v14 + 8);
        *(ptr_u *)(v13 + 8) = v15;
        if (v15 != NULL) {
            v15->f0x10_32 = v15->f0x10_32 + 1;
        }
        v16 = *(ptr_u *)(v14 + 16);
        *(ptr_u *)(v13 + 16) = v16;
        if (v16 != NULL) {
            v16->f0x10_32 = v16->f0x10_32 + 1;
        }
        *(uint8_t *)(v13 + 24) = *(uint8_t *)(v14 + 24);
    continue_1407aaf2f:
        v12 = v12 + 32;
    } while ((uint64_t)v9 << 5 != v12);
    a1->f0x4_32 = v9;
    return a1;
}
