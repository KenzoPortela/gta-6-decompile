#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b87b70.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1400ff250.h"
#include "unsorted/140450610.h"
#include "unsorted/144db5e10.h"

void sub_140b87b70(struct s_140b87b70_0 *a1)
{
    sub_140b87b80(a1->f0x9c_32); return;
}

int8_t sub_140b87b80(uint32_t a1)
{
    struct s_140b87b80_32 *v1, *v8;
    uint32_t v2, v3, v4, v5, v6, v10, v12, v13, v16, v17, v18, v19, v22;
    uint128_t v7, v15;
    struct s_140b87b80_34 *v9;
    void *v11, *v14, *v20;
    struct s_140b87b80_35 *v21;

    v1 = (struct s_140b87b80_32 *)sub_144db6340(a1);
    if ((v1->f0x6b1_8 & 0x10) == 0) {
        return 2;
    }
    v2 = v1->f0x6b8_32;
    if (v2 == 0) {
        return 2;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c48c18 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = (void *)v1 + 1724;
    do {
        v9 = (struct s_140b87b80_34 *)sub_140450610(v8->f0x0_32);
        v10 = v9->f0x20_32;
        if (v10 == 0) goto L_b16;
        v11 = (void *)v9->f0x28_64;
        v12 = v6 >> 7;
        for (;;) {
            v13 = v12 & (v10 - 1);
            v14 = v11 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v3) goto continue_140b87c55;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) goto L_b16;
                    v20 = (void *)v9->f0x18_64;
                    v21 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                    if (v21 == NULL) goto L_b16;
                    if (v21->f0xb8_32 != 0) {
                        return 1;
                    }
                    goto L_b16;
                continue_140b87c55:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_b16:
        v8 = (void *)v8 + 4;
    } while ((uint64_t)v8 != (uint64_t)v1 + ((uint64_t)v2 << 2) + 1724);
    v1 = v8;
    return 2;
}
