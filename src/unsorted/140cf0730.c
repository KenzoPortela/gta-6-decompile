#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cf0730.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140055660.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/140450610.h"
#include "unsorted/1404570c0.h"
#include "unsorted/1407348f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"

int32_t sub_140cf0730(struct s_140cf0730_0 *a1, uint32_t a2)
{
    struct s_140cf0730_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v12, v14, v15, v18, v19, v20, v21, v30, v31;
    uint128_t v8, v17;
    uint64_t v9, v13, v16, v29;
    struct s_140cf0730_34 *v11;
    struct s_140cf0730_35 *v22;
    struct s_140cf0730_36 *v23;
    struct s_140cf0730_37 *v24;
    uint16_t v25;
    struct s_140cf0730_38 *v26;
    struct s_140cf0730_39 *v27;
    void *v28;
    uint8_t local_74[28];

    v1 = (struct s_140cf0730_32 *)sub_144db6340(a2);
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
    if ((v1->f0x6b1_8 & 2) == 0) {
        return v2;
    }
    v3 = v1->f0x6b8_32;
    if (v3 == 0) {
        return v2;
    }
    *(ptr_u *)&local_74[12] = (void *)v1 + ((uint64_t)v3 << 2) + 1724;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    *(uint32_u *)&local_74[8] = v4;
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    *(uint32_u *)&local_74[4] = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (uint64_t)v1 + 1724;
    do {
        v10 = *(uint32_u *)v9;
        *(uint64_u *)&local_74[20] = v9;
        v11 = (struct s_140cf0730_34 *)sub_140450610(v10);
        v12 = v11->f0x20_32;
        if (v12 == 0) {
            v13 = __clobbered_rcx;
            goto L_b22;
        }
        v13 = v11->f0x28_64;
        v14 = *(uint32_u *)&local_74[4];
        for (;;) {
            v15 = v14 & (v12 - 1);
            v16 = v13 + (uint64_t)v15 * 144;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != *(uint32_u *)&local_74[8]) goto continue_140cf0835;
                    v21 = (v15 << 4) | v20;
                    if (v21 == -1) goto L_b22;
                    v13 = *(uint32_u *)(v13 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20);
                    v22 = *(ptr_u *)(v11->f0x18_64 + (v13 << 3));
                    if (v22 == NULL) goto L_b22;
                    v23 = (struct s_140cf0730_36 *)sub_144e25990(a2);
                    if (v23 != NULL) {
                        v24 = *(ptr_u *)(*(uint64_u *)(v23->f0x18_64 + 424) + 24);
                    } else {
                        v24 = (struct s_140cf0730_37 *)sub_144e91330(a1);
                    }
                    v25 = v22->f0x10_16;
                    if (v25 == 0) {
                        v13 = __clobbered_rcx;
                        goto L_b22;
                    }
                    v26 = (struct s_140cf0730_38 *)v24->f0x18_64;
                    v27 = (struct s_140cf0730_39 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
                    v28 = (void *)v22->f0x8_64;
                    v29 = 0;
                    do {
                        *(uint32_u *)local_74 = 0xffffffff;
                        v30 = *(uint32_u *)(v28 + (v29 << 2));
                        if ((uint8_t)sub_140047dc0(v26, v30, local_74) == 0) {
                            v13 = __clobbered_rcx;
                            goto continue_b17;
                        }
                        if ((uint16_t)sub_14006bb80(v27->f0x20_64, v27->f0x34_16, v30) == 0xffff) {
                            v13 = __clobbered_rcx;
                            goto continue_b17;
                        }
                        v13 = (int64_t)*(int32_u *)local_74 * 80;
                        if ((*(uint8_t *)(v26->f0x28_64 + v13 + 64) & 8) != 0) {
                            return (v13 & 0xffffffffffffff00) | 1;
                        }
                    continue_b17:
                        v29 = v29 + 1;
                    } while (v25 != v29);
                    goto L_b22;
                continue_140cf0835:
                    v31 = (v19 - 1) & v19;
                    v19 = v31;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    L_b22:
        v9 = *(uint64_u *)&local_74[20] + 4;
    } while (v9 != *(uint64_u *)&local_74[12]);
    return (v13 & 0xffffffffffffff00) | 2;
}
