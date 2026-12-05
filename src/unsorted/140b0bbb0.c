#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b0bbb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140369730.h"
#include "unsorted/14049de50.h"
#include "unsorted/140abf6f0.h"
#include "unsorted/140c89510.h"
#include "unsorted/1412fe910.h"
#include "unsorted/1417896e0.h"
#include "unsorted/141dcdf90.h"
#include "unsorted/1427a53e0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1451f1730.h"

int8_t sub_140b0bbb0(void *a1)
{
    bool v1;

    v1 = (uint8_t)sub_140b0bbd0(a1 + 16) == 5;
    return v1;
}

int8_t sub_140b0bbd0(struct s_140b0bbd0_0 *a1)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3, v5;
    uint8_t v7;

    v1 = ~a1->f0x4c_32;
    if ((v1 & 0x3fffff) != 0 || a1->f0x50_64 != 0) {
        v2 = a1->f0x70_32;
        if (v2 != 0) {
            v3 = sub_1417896e0(v2);
            if (v3 == 0) {
                return 2;
            }
        }
        v4 = a1->f0x78_32;
        if (v4 != -1) {
            v5 = sub_140b0bc50(v4);
            if ((uint8_t)v5 == 0) {
                return 3;
            }
        } else {
            v5 = v4;
        }
        v6 = a1->f0x84_32;
        if (v6 != -1) {
            v5 = sub_140b0bc80(*(uint64_u *)&g_14ab56d70, v6);
            if ((uint8_t)v5 == 0) {
                return 4;
            }
        }
        v7 = 5;
    } else {
        v7 = 1;
    }
    return v7;
}

int8_t sub_140b0bc50(uint32_t a1)
{
    struct s_140b0bc50_32 *v1;

    v1 = (struct s_140b0bc50_32 *)sub_1451f1730(a1);
    if (v1 != NULL) {
        if ((v1->f0x20ac_8 & 1) == 0 || v1->f0x2090_64 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140b0bc80(struct s_140b0bc80_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v11, *v24, *v25, *v26;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16, v20, v22, v23, v27, v31;
    uint128_t v8, v12;
    uint64_t v17, v18, v28, v30;
    struct s_140b0bc80_32 *v19;
    struct s_140b0bc80_33 *v21;
    struct s_140b0bc80_34 *v29;
    uint32_t local_24;

    v1 = (void *)a1 + 120;
    sub_140004b40(v1);
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v4 = (void *)a1->f0x70_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = v4 + (uint64_t)v10 * 1040;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 6)) == a2) {
                        v3 = v15 | (v10 << 4);
                        goto break_b9;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b9:
    sub_144d9dab0(v1);
    v17 = ((v3 & 0xf) << 6) + ((uint64_t)(v3 >> 4) * 1040 + (uint64_t)v4);
    if (v3 == -1) {
        return 0;
    }
    if (*(uint8_t *)(v17 + 35) != 1) {
        v18 = sub_140369730(v17 + 52);
    } else {
        v18 = sub_1412fe940(*(uint32_u *)((v3 != -1 ? v17 + 16 : 0) + 8));
    }
    if ((uint8_t)v18 == 0) {
        return 0;
    }
    v19 = *(ptr_u *)(v17 + 64);
    if (v19 == NULL) {
        return 1;
    }
    v20 = v19->f0x8_32;
    if (v20 == 0x1ffff) {
        return 0;
    }
    v21 = *(ptr_u *)&g_14abb6918;
    v22 = v20 & 0x1ffff;
    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
    if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
        return 0;
    }
    v24 = (void *)v21->f0x0_64;
    if (v24 == NULL) {
        return 0;
    }
    v25 = v24 + v22 * v21->f0x8_32;
    if ((uint8_t)sub_144ef4040(v25) != 0) {
        return 0;
    }
    if (v19->f0x44_8 <= 2 && v19->f0x60_8 == 0) {
        v26 = (void *)sub_144e76200();
        if ((uint8_t)VCALL(v26, 16)(v26, 1, 1)   != 0) {
            return 0;
        }
    }
    v27 = *(uint32_u *)(v25 + 156);
    v28 = sub_1450a16e0(v27);
    if (v28 == 0) {
        return 0;
    }
    v29 = (struct s_140b0bc80_34 *)sub_144e23c00(v27);
    if (v29 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140abf950(v28) == 0) {
        return 1;
    }
    v30 = sub_140c89640(v29->f0x48_32);
    sub_141dcdf90(&local_24, (uint32_t)v30);
    if (v19->f0x5b_8 != 1) {
        return 1;
    }
    v31 = local_24;
    if ((uint16_t)v31 != 0xffff) {
        if ((uint8_t)sub_1427a53e0(v31) != 0) {
            return 1;
        }
    }
    return 0;
}
