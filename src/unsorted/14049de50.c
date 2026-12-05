#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049de50.h"
#include "unsorted/140004b40.h"
#include "unsorted/140275110.h"
#include "unsorted/1412fea00.h"
#include "unsorted/1419e4ba0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc59d0.h"
#include "unsorted/145002ca0.h"
#include "unsorted/1451f1730.h"

int32_t sub_14049de50(struct s_14049de50_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x88_32;
    if (v1 != -1) {
        if ((uint8_t)sub_14049deb0(v1) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x94_32;
    if (v2 != -1) {
        if ((uint8_t)sub_14049e000(*(uint64_u *)&g_14ab56d70, v2) == 0) {
            return 0;
        }
    }
    return sub_144fc59d0((void *)a1 + 176);
}

int32_t sub_14049deb0(uint32_t a1)
{
    struct s_14049deb0_32 *v1;

    v1 = (struct s_14049deb0_32 *)sub_1451f1730(a1);
    if (v1 == NULL || (v1->f0x20ac_8 & 1) == 0) {
        return 0;
    }
    return sub_14049def0(*(uint64_u *)v1->f0x2090_64);
}

int32_t sub_14049def0(struct s_14049df00_0 *a1)
{
    if (a1 != NULL) {
        return sub_14049df00(a1);
    }
    return 0;
}

int32_t sub_14049df00(struct s_14049df00_0 *a1)
{
    uint64_t rbx;
    void *v1, *v4, *v7;
    uint32_t v2, v3, v9, v10;
    uint64_t v5, v6;
    uint8_t v8;

    v1 = (void *)a1 + 152;
    sub_140004b40(v1);
    if ((uint8_t)sub_145002ca0(a1) == 0) {
        v2 = 0;
        sub_144d9dab0(v1);
        return v2;
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(v1);
        return v2;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = 0;
    v6 = __clobbered_rcx;
    do {
        v7 = *(ptr_u *)(v4 + v5);
        if (v7 == NULL) goto continue_b13;
        if (*(uint8_t *)(v7 + 150) == 5) goto continue_b13;
        v8 = *(uint8_t *)(v7 + 44) & 0xf;
        v6 = v8 > 4 ? 0 : (uint32_t)((uint64_t)0x10000 >> ((uint8_t)(((v6 & 0xffffffffffffff00) | v8) << 3) & 0x3f));
        v9 = (uint32_t)*(uint8_t *)(v7 + 76) & 0xf;
        if (v9 - 3 < 2) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else {
            rbx = (rbx & 0xffffffffffffff00) | ((v8 < 5) & lshr8(24, v8));
            if (v9 == 2) {
                v6 = (v6 & 0xffffffffffffff00) | 1;
            }
        }
        v10 = (uint32_t)*(uint8_t *)(v7 + 108) & 0xf;
        if (v10 - 3 < 2) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
        } else if (v10 == 2) {
            v2 = 0;
            sub_144d9dab0(v1);
            return v2;
        }
        if ((uint8_t)rbx == 0 || (uint8_t)v6 != 0) {
            v2 = 0;
            sub_144d9dab0(v1);
            return v2;
        }
        a1 = NULL;
    continue_b13:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(v1);
    return v2;
}

int32_t sub_14049e000(struct s_14049e000_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v11;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v16;
    uint128_t v8, v12;
    uint64_t v17;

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
        return sub_1419e4dd0(v17 + 52);
    }
    return sub_1412fea00(*(uint32_u *)((v3 != -1 ? v17 + 16 : 0) + 8));
}
