#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14039d000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140008c80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/14014b530.h"
#include "unsorted/14016d020.h"
#include "unsorted/140e07810.h"
#include "unsorted/1411e1410.h"
#include "unsorted/14436b3a0.h"
#include "unsorted/144d9e2f0.h"

void sub_14039d000(void *a1, struct s_144d9e2f0_0 *a2, struct class_1465e85b0 *a3)
{
    struct s_14014b540_0 *v1;
    uint8_t v2, v3;
    struct s_14039d000_32 *v4;
    uint64_t v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25;
    uint32_t v8, v18, v19;
    void *v9;
    struct s_14039d000_33 *v10;
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_180[16];
    uint64_t local_168;
    uint8_t local_160[288];

    *(uint8_t *)a1 = 1;
    if ((uint8_t)a3->vt->vf7__purecall(a3, 0x275822c4)   == 0) {
        return;
    }
    v1 = (struct s_14014b540_0 *)a3->vt->vf6__purecall(a3, 0x275822c4);
    if (v1 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    local_168 = 0;
    memset(local_160, (__clobbered_rdx & 0xffffffffffffff00) | 255, 280);
    sub_1411e1410(&local_168, local_180, v1);
    v2 = *(uint8_t *)local_180;
    v3 = v2;
    *(uint8_t *)a1 = v2;
    if ((v2 & 1) == 0) {
        return;
    }
    sub_140e07a90(a2, local_180);
    v4 = *(ptr_u *)&local_180[8];
    if (v4 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    *(ptr_u *)&local_1a8[8] = a1;
    sub_140008c80(a2, local_198);
    v5 = v4->f0x8_64;
    v6 = (uint64_t)v4->f0x4_32 & 0x7fffffff;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(uint32_u *)((v5 != 1 ? v5 + (uint64_t)v4 + 8 : 0) + v7);
            if ((uint8_t)sub_14014b540(v1, v8) != 0) {
                sub_14436b410(&local_168, local_1b8, local_198, v8);
                v3 = *(uint8_t *)local_1b8;
            }
            v7 = v7 + 4;
        } while (v6 << 2 != v7);
    }
    v9 = *(ptr_u *)&local_1a8[8];
    v10 = *(ptr_u *)&local_198[8];
    *(uint8_t *)v9 = v3;
    if (v10 == NULL) {
        *(uint8_t *)v9 = 0;
        return;
    }
    *(uint64_u *)local_1b8 = 0xb6277e99da37237a;
    *(uint64_u *)&local_1b8[8] = 0xa85e276692c3d102;
    *(uint64_u *)local_1a8 = 0xabbfcba7e68ee588;
    v11 = v10->f0x8_64;
    v12 = v11 != 1 ? v11 + (uint64_t)v10 + 8 : 0;
    v13 = (uint64_t)v10->f0x4_32 & 0x7fffffff;
    if (v13 == 0) {
        *(uint8_t *)v9 = 0;
        return;
    }
    v14 = v13 << 2;
    v15 = 0;
    for (;;) {
        if (*(uint32_u *)(v12 + v15) != 0xda37237a) goto continue_14039d1a6;
        v16 = (uint64_t)local_1b8;
        v17 = 0;
    L_b35:
        v18 = *(uint32_u *)v16;
        do {
            v19 = *(uint32_u *)(local_1d8 + (v17 << 2) + 36);
            v20 = 0;
            do {
                if (*(uint32_u *)(v12 + v20) == v19) {
                    *(uint8_t *)v9 = 0;
                    return;
                }
                v20 = v20 + 4;
            } while (v14 != v20);
            v17 = v17 + 1;
        } while (v17 != 5);
        if (v18 != 0) {
            return;
        }
        *(uint8_t *)v9 = 0;
        return;
    continue_14039d1a6:
        v15 = v15 + 4;
        if (v14 == v15) {
            v21 = 0;
            do {
                if (*(uint32_u *)(v12 + v21) == 0xb6277e99) {
                    v16 = (uint64_t)&local_1b8[4];
                    v17 = 1;
                    goto L_b35;
                }
                v21 = v21 + 4;
            } while (v14 != v21);
            v22 = 0;
            do {
                if (*(uint32_u *)(v12 + v22) == 0x92c3d102) {
                    v16 = (uint64_t)&local_1b8[8];
                    v17 = 2;
                    goto L_b35;
                }
                v22 = v22 + 4;
            } while (v14 != v22);
            v23 = 0;
            do {
                if (*(uint32_u *)(v12 + v23) == 0xa85e2766) {
                    v16 = (uint64_t)&local_1b8[12];
                    v17 = 3;
                    goto L_b35;
                }
                v23 = v23 + 4;
            } while (v14 != v23);
            v24 = 0;
            while (*(uint32_u *)(v12 + v24) != 0xe68ee588) {
                v24 = v24 + 4;
                if (v14 == v24) {
                    v25 = 0;
                    do {
                        if (*(uint32_u *)(v12 + v25) == 0xabbfcba7) {
                            return;
                        }
                        v25 = v25 + 4;
                    } while (v14 != v25);
                    *(uint8_t *)v9 = 0;
                    return;
                }
            }
            v16 = (uint64_t)local_1a8;
            v17 = 4;
            goto L_b35;
        }
    }
}
