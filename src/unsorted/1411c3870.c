#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c3870.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1411c3a00.h"

int32_t sub_1411c3870(struct s_1411c3870_0 *a1)
{
    struct s_1411c3870_32 *v1;

    v1 = (struct s_1411c3870_32 *)a1->f0x138_64;
    if (v1 == NULL || v1->f0x0_64 == 0) {
        return 0;
    }
    return sub_1411c38a0(v1, (void *)a1 + 256);
}

int8_t sub_1411c38a0(struct s_1411c38a0_0 *a1, struct s_1411c38a0_1 *a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v19;
    struct s_1411c38a0_32 *v2;
    void *v4, *v8, *v14;
    uint128_t v5, v9, v17, v18;
    struct s_1411c38a0_33 *v15;
    float v16;

    if (a1->f0x0_64 == 0) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    if (a1->f0x14_32 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != v1) goto continue_1411c3935;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (void *)sub_1403854c0(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 20, (void *)a1 + 20);
                if (v14 == NULL) {
                    return 0;
                }
                a1->f0x1c_32 = 0;
                v15 = (struct s_1411c38a0_33 *)a1->f0x0_64;
                if (a2 != NULL && v15->f0x8_8 != 0) {
                    v16 = a2->f0x20_f32;
                    if (1.0f > v16) {
                        a1->f0x1c_f32 = v16;
                    }
                }
                ((void (*)(FD_ANYARGS))sub_1411c3a00)(v15, v14,   &v17);
                a1->f0x20_32 = v17;
                v18 = VCALL(v14, 4)(v14);
                a1->f0x24_f32 = (a1->f0x20_f32 - a1->f0x1c_f32) * as_f32((uint32_t)v18);
                return 1;
            continue_1411c3935:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
