#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140100770.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140100720.h"
#include "unsorted/140137970.h"
#include "unsorted/1406c0f80.h"
#include "unsorted/140b1ee10.h"
#include "unsorted/14149e500.h"
#include "unsorted/1416a4a50.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a9db0.h"

int32_t sub_140100770(struct s_140100770_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140100770_32 *v1;
    int64_t v2, v7;
    uint64_t v3, v8, v13, v19, v20, v27;
    void *v4, *v11, *v12, *v17, *v18, *v26;
    struct s_140100720_1 *v5;
    uint32_t v6, v10, v14, v21, v22, v23, v31;
    struct s_140100770_33 *v9;
    struct s_140100770_34 *v15;
    int32_t v16, v30;
    struct s_140100770_35 *v24;
    uint16_t v25;
    struct s_140100770_36 *v28;
    struct s_140100770_37 *v29;
    uint32_t local_44;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_140100770_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0xc_32 == 0xa1212100) {
        return 0;
    }
    v2 = sub_14149e500(v1, a2, 0);
    if (v2 == -1) {
        return 0;
    }
    if (a3 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)sub_140137970(a1, 2);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_140100720_1 *)sub_1416a4a50(v4);
            if (v5 == NULL) {
                v6 = 0;
            } else {
                sub_140100720(&local_44, v5);
                v6 = local_44;
            }
            v3 = v6 == a2;
        }
    }
    v7 = sub_140b1ee10(v1, a2, 0) + v3;
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if (v2 - v7 < (int64_t)(uint64_t)a4) {
        return v8;
    }
    v9 = *(ptr_u *)&g_14a922f80;
    if (v9 == NULL) {
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
        v10 = v9->f0x14_32;
        if (v10 == 0) {
            return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
        }
        v11 = (void *)v9->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(v11 + v13);
            v15 = v12 + v14;
            if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == a2) break;
            v13 = v13 + 4;
            if ((uint64_t)v10 << 2 == v13) {
                return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
            }
        }
    } else {
        v16 = v9->f0x14_32 - 1;
        if (v16 < 0) {
            return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
        }
        v17 = (void *)v9->f0x18_64;
        v18 = *(ptr_u *)&g_14ab83ec0;
        v19 = 0;
        v20 = (uint32_t)v16;
        for (;;) {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = *(uint32_u *)(v17 + ((uint64_t)v21 << 2));
            v15 = v18 + v22;
            v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
            if (v23 == a2) break;
            if (v23 > a2) {
                v20 = v21 - 1;
            } else {
                v19 = v21 + 1;
            }
            if ((int32_t)v19 > (int32_t)v20) {
                return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
            }
        }
    }
    if (v15 == NULL || v15->f0x19_8 != 1) {
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    v24 = (struct s_140100770_35 *)sub_144f3a1d0(a1->f0x9c_32);
    if (v24 == NULL) {
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    v25 = v24->f0x1490_16;
    if (v25 == 0) {
        v8 = v25;
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
    }
    v26 = (void *)v24->f0x1488_64;
    v8 = (uint32_t)v25 << 3;
    v27 = 0;
    do {
        v28 = (struct s_140100770_36 *)sub_1406c11e0(*(uint64_u *)(v26 + v27));
        if (v28 == NULL) goto continue_b40;
        v29 = (struct s_140100770_37 *)sub_1450ab140(v28, 0xffffffff, 0);
        if (v29 == NULL || v29->f0x20_32 != a2) goto continue_b40;
        if ((v28->f0x11cb_8 & 2) == 0) {
            v30 = 0;
        } else {
            v31 = v28->f0x338_32;
            v30 = *(uint32_u *)((v31 >= v28->f0x330_16 ? 0 : (uint64_t)v31 * 20 + v28->f0x328_64) + 12);
        }
        v7 = v7 - v30;
        v2 = v2 - (int32_t)v28->f0x11a0_32;
    continue_b40:
        v27 = v27 + 8;
    } while (v8 != v27);
    return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 >= v2);
}
