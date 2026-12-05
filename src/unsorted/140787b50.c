#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140787b50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1406434b0.h"
#include "unsorted/140787a70.h"
#include "unsorted/1422f9bb0.h"
#include "unsorted/1422f9d60.h"
#include "unsorted/1422f9d90.h"
#include "unsorted/1422f9e00.h"
#include "unsorted/1422f9e30.h"
#include "unsorted/1422f9e50.h"
#include "unsorted/145647140.h"

void sub_140787b50(struct s_140787b50_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v22, v23, v24;
    void *v3, *v7, *v14;
    uint128_t v4, v8;
    uint64_t v13, v18, v20;
    struct s_140787b50_32 *v15;
    struct s_1406434b0_0 *v16;
    struct s_140787b50_33 *v17;
    struct s_140787b50_34 *v19;
    struct s_140787b50_35 *v21;
    uint8_t local_2c8[256];
    uint8_t local_1c8[256];
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0x20_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != v2) goto continue_140787bc6;
                v12 = (v6 << 4) | v11;
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                if (v12 == -1) {
                    return;
                }
                v14 = (void *)(v13 + 32);
                v15 = *(ptr_u *)v14;
                if (v15 == NULL) {
                    return;
                }
                if ((int32_t)v15->f0x8_32 < 1) {
                    return;
                }
                v15->f0x8_32 = v15->f0x8_32 + 1;
                v16 = *(ptr_u *)((v12 != -1 ? v13 + 16 : 0) + 8);
                v17 = *(ptr_u *)v14;
                if (v16 != NULL) {
                    __chkstk();
                    *(ptr_u *)&local_a8[8] = local_1c8;
                    *(uint64_u *)local_a8 = 32;
                    __chkstk();
                    *(ptr_u *)&local_98[8] = local_2c8;
                    *(uint64_u *)local_98 = __clobbered_r10;
                    *(uint64_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = *(uint64_u *)a3;
                    *(ptr_u *)&local_58[16] = local_a8;
                    *(ptr_u *)&local_58[24] = local_98;
                    local_38 = *(uint64_u *)a2;
                    if ((uint32_t)sub_1406434b0(v16, &local_38, local_58) <= 1) {
                        v18 = *(uint64_u *)local_58;
                        local_30 = v18;
                        if (v18 != 0) {
                            *(ptr_u *)local_c8 = a1;
                            *(uint64_u *)&local_c8[8] = *(uint64_u *)a2;
                            *(ptr_u *)&local_c8[16] = &local_30;
                            *(ptr_u *)&local_c8[24] = local_58;
                            *(ptr_u *)local_88 = local_c8;
                            *(ptr_u *)&local_88[8] = (void *)sub_1422f9bb0;
                            *(ptr_u *)&local_88[16] = (void *)sub_1422f9d60;
                            v19 = *(ptr_u *)&local_58[16];
                            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                            sub_1422f9d90(v19->f0x4_32, v19->f0x8_64, local_88);
                            *(ptr_u *)local_68 = a1;
                            v20 = *(uint64_u *)a2;
                            *(ptr_u *)local_88 = local_68;
                            *(ptr_u *)&local_88[8] = (void *)sub_1422f9e00;
                            *(ptr_u *)&local_88[16] = (void *)sub_1422f9e30;
                            v21 = *(ptr_u *)&local_58[24];
                            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                            *(uint64_u *)&local_68[8] = v20;
                            sub_1422f9e50(v21->f0x4_32, v21->f0x8_64, local_88);
                        }
                    }
                }
                if (v17 == NULL) {
                    return;
                }
                v22 = v17->f0x8_32;
                v17->f0x8_32 = v22 - 1;
                if (v22 != 1) {
                    return;
                }
                VCALL(v17, 1)(v17);
                v23 = v17->f0xc_32;
                v17->f0xc_32 = v23 - 1;
                if (v23 != 1) {
                    return;
                }
                VCALL(v17, 2)(v17);
                return;
            continue_140787bc6:
                v24 = (v10 - 1) & v10;
                v10 = v24;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
