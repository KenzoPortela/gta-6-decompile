#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d5c350.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005aef0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140cea900.h"
#include "unsorted/140d5c590.h"
#include "unsorted/142424670.h"

int32_t sub_140d5c350(void *a1)
{
    uint32_t v1, v5, v7, v9, v10, v11, v14, v15, v16, v17, v18, v20, v22, v23, v24, v27, v28, v29, v30,
        v31;
    void *v2, *v3, *v4, *v8, *v12, *v21, *v25;
    struct s_140d5c350_33 *v6;
    uint128_t v13, v26;
    struct s_140d5c350_34 *v19;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[32];
    uint8_t local_58[32];

    *(ptr_u *)local_58 = &local_90;
    local_90 = (uint64_t)local_88;
    *(ptr_u *)&local_58[8] = (void *)sub_142424670;
    *(ptr_u *)&local_88[8] = local_78;
    *(uint64_u *)local_88 = 4;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_14005aef0(a1, 4, ((struct s_140007b80_0 *)(local_58)));
    v1 = *(uint32_u *)&local_88[4];
    if (v1 == 0) {
        return 160;
    }
    v2 = *(ptr_u *)&local_88[8];
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    v4 = v2;
    v5 = 160;
    do {
        v6 = (struct s_140d5c350_33 *)((struct class_14632faf0 *)((struct class_14632faf0 *)*(uint64_u *)(*(uint64_u *)v4 + 8)))->sub_140d5c590();
        v7 = v6->f0x0_32;
        if (v7 == 0) {
            v5 = v5;
        } else {
            v8 = (void *)v6->f0x8_64;
            v9 = 0x17fffd3;
            for (;;) {
                v10 = v9 & (v7 - 1);
                v11 = v5;
                v12 = ((char *)(v8)) + (uint64_t)v10 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, u128(0x7171717171717171, 0x7171717171717171)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 24) != 0xbfffe9f1) goto continue_140d5c487;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) {
                            v5 = v11;
                            goto break_b13;
                        }
                        v5 = v5 + (*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24 + 28) << 5);
                        goto break_b13;
                    continue_140d5c487:
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v5 = v11;
                    break;
                }
                v9 = v10 + 1;
            }
        }
    break_b13:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v3);
    if (v5 != 160) {
        return v5;
    }
    v5 = 160;
    for (;;) {
        v19 = (struct s_140d5c350_34 *)((struct class_14632faf0 *)((struct class_14632faf0 *)*(uint64_u *)(*(uint64_u *)v2 + 8)))->sub_140d5c590();
        v20 = v19->f0x0_32;
        if (v20 == 0) {
            v5 = v5;
        } else {
            v21 = (void *)v19->f0x8_64;
            v22 = 0x113bb83;
            for (;;) {
                v23 = v22 & (v20 - 1);
                v24 = v5;
                v25 = ((char *)(v21)) + (uint64_t)v23 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, u128(0x7575757575757575, 0x7575757575757575)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(((char *)(v25)) + 16 + (uint64_t)v29 * 24) != 0x89ddc1f5) goto continue_140d5c564;
                        v30 = (v23 << 4) | v29;
                        if (v30 == -1) {
                            v5 = v24;
                            goto break_b27;
                        }
                        v5 = v5 + (*(uint32_u *)(((char *)(v21)) + (uint64_t)(v30 >> 4) * 400 + (uint64_t)(v29 & 0xf) * 24 + 28) << 5);
                        goto break_b27;
                    continue_140d5c564:
                        v31 = (v28 - 1) & v28;
                        v28 = v31;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v5 = v24;
                    break;
                }
                v22 = v23 + 1;
            }
        }
    break_b27:
        v2 = ((char *)(v2)) + 8;
        if (v2 == v3) break;
    }
    return v5;
}
