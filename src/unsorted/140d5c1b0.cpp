#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d5c1b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140030e90.h"
#include "unsorted/140cea900.h"
#include "unsorted/140d5c590.h"
#include "unsorted/14428ba90.h"

void sub_140d5c1b0(struct s_140d5c1b0_0 *a1, uint32_t a2)
{
    struct s_140d5c1b0_32 *v1;
    uint32_t v2, v9, v11, v12, v15, v16, v17, v18, v21, v25, v27;
    void *v3, *v5, *v10, *v13, *v22;
    uint128_t v4, v14;
    struct s_140d5c1b0_33 *v6;
    struct s_140d5c1b0_34 *v7;
    struct s_140d5c1b0_35 *v8;
    bool v19;
    int32_t v20;
    uint64_t v23, v24, v26;
    uint32_t local_6c;
    uint8_t local_68[12];

    v1 = (struct s_140d5c1b0_32 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = v3;
    do {
        v6 = ((struct s_140d5c1b0_33 *)(*(ptr_u *)v5));
        v7 = (struct s_140d5c1b0_34 *)v6->f0x0_64;
        sub_14429c990(v7->f0x10_64, v7->f0x18_8, ((struct s_14001b020_1 *)(local_68)));
        v8 = (struct s_140d5c1b0_35 *)((struct class_14632faf0 *)((struct class_14632faf0 *)v6->f0x8_64))->sub_140d5c590();
        v9 = v8->f0x0_32;
        if (v9 == 0) goto L_b21;
        v10 = (void *)v8->f0x8_64;
        v11 = a2 >> 7;
        for (;;) {
            v12 = v11 & (v9 - 1);
            v13 = ((char *)(v10)) + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + 16 + (uint64_t)v17 * 24) != a2) goto continue_140d5c263;
                    v18 = (v12 << 4) | v17;
                    v19 = v18 == -1;
                    if (v19) goto L_b21;
                    v20 = *(uint32_u *)a1->f0x8_64;
                    if (v20 < 1) goto L_b21;
                    v21 = *(uint32_u *)&local_68[8];
                    if (v21 == 0) goto L_b21;
                    v22 = *(ptr_u *)local_68;
                    v23 = *(uint64_u *)a1->f0x10_64;
                    v24 = 0;
                    do {
                        v25 = *(uint32_u *)(v23 + (v24 << 2));
                        v26 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v22)) + v26) != v25) goto continue_140d5c2eb;
                            local_6c = v25;
                            if (v25 == 0) goto L_b21;
                            sub_14429c9a0(((struct s_14429c9a0_0 *)(v6)), ((struct s_1405e6910_33 *)(a1->f0x18_64)), &local_6c, ((struct s_1400095e0_32 *)(v19 ? 0 : (v19 ? 0 : (uint64_t)v10 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 16) + 8)));
                            goto L_b21;
                        continue_140d5c2eb:
                            v26 = v26 + 4;
                        } while ((uint64_t)v21 << 2 != v26);
                        v24 = v24 + 1;
                    } while (v24 != (uint64_t)v20);
                    goto L_b21;
                continue_140d5c263:
                    v27 = (v16 - 1) & v16;
                    v16 = v27;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_b21:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v2 << 3));
    return;
}
