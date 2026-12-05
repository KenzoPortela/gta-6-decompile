#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e5520.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1404e3040.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/145064e60.h"
#include "unsorted/145292be0.h"
#include "unsorted/145292c00.h"
#include "unsorted/1452d8740.h"

int32_t sub_1404e5520(struct s_1404e5520_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v4, v10, v11, v12, v15, v17, v20, v23, v24;
    uint8_t v2, v13, v14, v16, v22;
    int32_t v5, v7, v8, v9;
    bool v6;
    uint32_t v18, v19;
    int8_t v21;
    uint8_t local_438[1032];

    v1 = sub_1404e3740(a1, a2);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    v2 = a1->f0x28_8;
    v3 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        v4 = sub_1404e3840(a1, sub_1404e3700(v3));
        rbp = (uint32_t)v4;
        if ((uint8_t)sub_1404e36f0(a1->f0x24_32, 1) != 0 && (a1->f0x28_8 & 1) == 0) {
            v5 = a1->f0x4_32;
            v6 = v5 > 0;
            if ((v6 & (uint8_t)v4) != 1) {
                v7 = v5;
                rbp = v6 ? 0 : (uint32_t)(uint8_t)v4;
            } else {
                rbp = (uint32_t)sub_1404e37a0(a1, 10);
                v7 = a1->f0x4_32;
            }
            if (v7 >= 1) {
                v8 = 0;
                do {
                    if (((uint8_t)rbp & 1) == 0) {
                        rbp = 0;
                    } else {
                        rbp = (uint32_t)sub_1404e37a0(a1, 9);
                        v7 = a1->f0x4_32;
                    }
                    v9 = v8 + 1;
                    v8 = v9;
                } while (v8 < v7);
            }
        }
        if (a2 != NULL) {
            v10 = strlen(a2);
            if (a1->f0x20_32 != 1) {
                if ((uint8_t)rbp == 0) {
                    v11 = 0;
                    v12 = 0;
                } else {
                    v11 = sub_1452d8740(a1, a2, v10);
                    v12 = (__clobbered_rdx & 0xffffffffffffff00) | 61;
                }
            } else if ((uint8_t)rbp == 0) {
                v11 = 0;
                v12 = 0;
            } else if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
                v11 = 0;
                v12 = 0;
            } else if ((uint8_t)sub_1452d8740(a1, a2, v10) == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                v11 = sub_1404e37a0(a1, 34);
                v12 = (__clobbered_rdx & 0xffffffffffffff00) | 58;
            }
            if ((uint8_t)v11 == 0) {
                sub_145064e60(local_438, "%s", &g_14678d1bb);
                v13 = a1->f0x28_8 | 1;
                a1->f0x28_8 = v13;
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | v13;
                goto L_b15;
            }
            rbp = (uint32_t)sub_1404e37a0(a1, v12);
        }
        sub_145064e60(local_438, "%s", &g_14678d1bb);
        if ((uint8_t)rbp == 0) {
            v14 = a1->f0x28_8 | 1;
            a1->f0x28_8 = v14;
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | v14;
        } else {
            v15 = strlen(local_438);
            if ((uint8_t)sub_1452d8740(a1, local_438, v15) == 0) {
                v16 = a1->f0x28_8 | 1;
                a1->f0x28_8 = v16;
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | v16;
            } else {
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | a1->f0x28_8;
            }
        }
    }
L_b15:
    if (((uint8_t)v3 & 1) != 0) {
        return 0;
    }
    v17 = strlen(a3);
    v18 = a1->f0x20_32;
    if ((((int32_t)v17 < 1) | (v18 == 1)) == 0) {
        v19 = (uint32_t)v17 & 0x7fffffff;
        v20 = 0;
        for (;;) {
            v21 = *(uint8_t *)(a3 + v20);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v21;
            if ((uint8_t)sub_145292c00((uint8_t)v21) != 0) break;
            if ((uint8_t)sub_145292be0((uint32_t)v21) != 0) break;
            v20 = v20 + 1;
            if (v19 + (uint64_t)(v19 == 0) == v20) {
                v22 = 0;
                goto L_b19;
            }
            rbp = 0;
        }
    } else if (v18 != 1) {
        v22 = 0;
        goto L_b19;
    }
    if ((uint8_t)sub_1404e37a0(a1, 34) == 0) {
        return 0;
    }
    v22 = 1;
L_b19:
    v23 = sub_1452d8740(a1, a3, v17);
    v24 = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 & (v22 ^ 1));
    if (v22 != 1 || (uint8_t)v23 == 0) {
        return v24;
    }
    v24 = sub_1404e37a0(a1, 34);
    return v24;
}
