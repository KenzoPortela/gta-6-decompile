#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036d260.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/140a809d0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e70fe0.h"
#include "unsorted/144ef6450.h"

void sub_14036d260(struct s_14036d260_0 *a1)
{
    sub_14036d270(a1->f0x9c_32); return;
}

int8_t sub_14036d270(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144e70fe0(a1);
    if ((uint8_t)v1 == 0) {
        v2 = sub_14036d2a0(a1);
        v1 = (v2 & 0xffffffffffffff00) | 1;
        if (v2 != 0) {
            return v1;
        }
    }
    return (v1 & 0xffffffffffffff00) | 2;
}

uint64_t sub_14036d2a0(uint32_t a1)
{
    uint32_t local_c;

    sub_14036d2c0(&local_c, a1);
    return sub_14036d300(local_c);
}

int32_t sub_14036d2c0(void *a1, uint32_t a2)
{
    struct s_14036d2c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14036d2c0_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 176);
    }
    *(uint32_u *)a1 = v2;
    return v2;
}

uint64_t sub_14036d300(uint32_t a1)
{
    uint64_t v1;
    struct s_14036d300_32 *v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v15;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v14;

    if ((uint8_t)sub_140a80ce0() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147894c58;
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x28_64;
        } else {
            v5 = (void *)v2->f0x28_64;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 1040;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 6)) == a1) {
                            v4 = v13 | (v8 << 4);
                            v14 = v4 == -1;
                            return v14 ? 0 : (v14 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)(v4 >> 4) * 1040 + (uint64_t)v5) + 16) + 8;
                        }
                        v15 = (v12 - 1) & v12;
                        v12 = v15;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v14 = v4 == -1;
        v1 = v14 ? 0 : (v14 ? 0 : ((v4 & 0xf) << 6) + ((uint64_t)(v4 >> 4) * 1040 + (uint64_t)v5) + 16) + 8;
    }
    return v1;
}
