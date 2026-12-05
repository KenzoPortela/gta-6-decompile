#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140369480.h"
#include "unsorted/140004380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14012a2a0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1414d4420.h"
#include "unsorted/142d9ca40.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14526d8a0.h"

int8_t sub_140369480(struct s_140369480_0 *a1)
{
    uint32_t v1, v3, v7, v13;
    uint64_t v2, v4, v5, v9, v14, v15;
    struct s_140066b50_0 *v6;
    void *v8;
    struct s_140369480_32 *v10;
    uint16_t v11;
    int32_t v12, v17;
    struct s_140369480_33 *v16;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = a1->f0x8_64;
    v3 = (uint32_t)sub_144dc06c0(v1);
    if (v3 < 2001) {
        return v1 != 0;
    }
    v4 = v2 & 0xfffffffffffffff0;
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + 156));
    if (v5 != 0) {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
        if ((uint8_t)sub_140066b50(v6, 0x16b740f5b) != 0) {
            return v1 != 0;
        }
        if ((uint8_t)sub_140066b50(v6, 0x1c7b4e6d5) != 0) {
            v7 = a1->f0x1c_32;
            if (v7 != 0) {
                v8 = (void *)a1->f0x20_64;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v8 + v9);
                    v11 = v10->f0xfc_32;
                    if (((uint8_t)v11 & 1) != 0) {
                        if ((v11 >> 9) & 1) goto continue_b10;
                    } else if (((uint8_t)sub_14526dfb0(v10) & !((v11 >> 9) & 1)) == 0) goto continue_b10;
                    *(ptr_u *)local_60 = &local_68;
                    *(ptr_u *)&local_60[8] = (void *)sub_142d9ca40;
                    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                    local_68 = v4;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_60);
                    goto L_b13;
                continue_b10:
                    v9 = v9 + 8;
                } while ((uint64_t)v7 << 3 != v9);
            }
        L_b13:
            if (v3 < 6001) {
                return v1 != 0;
            }
        }
    }
    v12 = a1->f0x1c_32;
    if (v12 < 1) {
        return v1 != 0;
    }
    v13 = v12;
    v14 = 0;
    do {
        if (v13 <= (uint32_t)v14) goto continue_b20;
        v15 = (uint32_t)v14;
        v16 = *(ptr_u *)(a1->f0x20_64 + (v15 << 3));
        if (v16 != NULL && (v16->f0xfd_8 & 2) == 0) {
            v14 = sub_1414d4420(a1, v15, 0, 0);
            v13 = a1->f0x1c_32;
        }
    continue_b20:
        v17 = (uint32_t)v14 + 1;
        v14 = (uint32_t)v17;
    } while (v17 < (int32_t)v13);
    return v1 != 0;
}
