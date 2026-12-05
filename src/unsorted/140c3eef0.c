#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3eef0.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140087040.h"
#include "unsorted/140115aa0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14079e350.h"
#include "unsorted/140c192b0.h"
#include "unsorted/1418af1f0.h"
#include "unsorted/14221f560.h"
#include "unsorted/14221f5b0.h"
#include "unsorted/1428d4c90.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc1290.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14554ae00.h"
#include "unsorted/145647140.h"

void sub_140c3eef0(struct s_140c3eef0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_140c3eef0_32 *v1;
    uint8_t v2;
    void *v3, *v8, *v9, *v24;
    uint64_t v4, v5, v6, v7, v10, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33;
    int32_t v11, v12;
    bool v15;
    uint32_t v16;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    local_38 = (uint64_t)a3;
    v1 = (struct s_140c3eef0_32 *)a1->f0x8_64;
    v2 = v1->f0x1d_8;
    if (v2 > 15) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (void *)(a2 + v1->f0x10_64);
        if (a3 == NULL) {
            *(uint8_t *)v3 = 0;
        } else {
            sub_144dac8f0(v3, &local_38, v1->f0x24_32);
            *(uint8_t *)(v3 + (*(uint32_u *)(a1->f0x8_64 + 36) - 1)) = 0;
        }
        break;
    case 1:
        if (a3 == NULL) {
            v4 = 0;
        } else {
            v4 = strlen(a3);
        }
        v5 = a2 + v1->f0x10_64;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        if ((uint32_t)v4 == 0) {
            v7 = 0;
        } else {
            v7 = sub_144fb5bf0(a3, (uint32_t)v4);
        }
        *(uint64_u *)v5 = v7;
        break;
    case 2:
        sub_140c1b970(a2 + v1->f0x10_64, a3); return;
    case 3:
        v8 = (void *)(a2 + v1->f0x10_64);
        if (a3 == NULL) {
            sub_1403c9020(v8); return;
        }
        sub_14079e350(v8, a3); return;
    case 4:
        v9 = (void *)(a2 + v1->f0x10_64);
        if (a3 == NULL) {
            *(uint16_u *)v9 = 0;
        } else {
            v10 = sub_14221f5b0(a3);
            v11 = v1->f0x24_32;
            v12 = (uint32_t)v10 + 1;
            v13 = strlen(a3);
            __chkstk();
            v14 = (uint64_t)&local_38 - ((uint64_t)(((int64_t)(int32_t)v13 << 1) + 17) & 0xfffffffffffffff0);
            sub_1418af1f0(v14, a3, (uint32_t)(v13 + 1));
            memcpy(v9, v14, (int64_t)(v12 >= v11 ? v11 : v12) << 1);
            *(uint16_u *)(v9 + ((uint64_t)(*(uint32_u *)(a1->f0x8_64 + 36) - 1) << 1)) = 0;
        }
        break;
    case 5:
        v15 = a3 == NULL;
        if (v15) {
            v16 = 0;
        } else {
            v16 = (uint32_t)sub_14221f5b0(a3);
        }
        v17 = a2 + v1->f0x10_64;
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        if (v16 == 0) {
            v19 = 0;
        } else {
            if (v15) {
                v20 = 0;
            } else {
                v21 = strlen(a3);
                __chkstk();
                v20 = (uint64_t)&local_38 - ((uint64_t)(((int64_t)(int32_t)v21 << 1) + 17) & 0xfffffffffffffff0);
                sub_1418af1f0(v20, a3, (uint32_t)(v21 + 1));
            }
            v19 = sub_14221f560(v20, v16);
        }
        *(uint64_u *)v17 = v19;
        break;
    case 6:
        if (a3 == NULL) {
            *(uint16_u *)(a2 + v1->f0x10_64 + 8) = 0;
        } else {
            v22 = strlen(a3);
            __chkstk();
            v23 = (uint64_t)&local_38 - ((uint64_t)(((int64_t)(int32_t)v22 << 1) + 17) & 0xfffffffffffffff0);
            sub_1418af1f0(v23, a3, (uint32_t)(v22 + 1));
            v24 = (void *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16));
            *(uint16_u *)(v24 + 8) = 0;
            v25 = wcslen(v23);
            sub_1428d4e80(v24, v23, (uint32_t)v25);
        }
        break;
    case 7: case 9:
        v26 = v1->f0x10_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v27);
        *(uint32_u *)(a2 + v26) = v27;
        break;
    case 8:
        v26 = v1->f0x10_64;
        v27 = sub_144fc1290(1, a3);
        *(uint32_u *)(a2 + v26) = v27;
        break;
    case 10:
        v28 = sub_140115aa0(a3, 0);
        v29 = v1->f0x10_64;
        *(uint32_u *)(a2 + v29) = v28;
        break;
    case 11:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, a3,   &v30);
        sub_14554ae00(*(uint8_t *)(a1->f0x8_64 + 34), (uint32_t)v30, a3);
        *(uint32_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v30;
        break;
    case 12:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v1->f0x22_8, a3,   &v28);
        v29 = *(uint64_u *)(a1->f0x8_64 + 16);
        *(uint32_u *)(a2 + v29) = v28;
        break;
    case 13:
        if (a3 == NULL) {
            v31 = 0;
        } else {
            v31 = sub_1428d4c90(a3);
        }
        *(uint16_u *)(a2 + v1->f0x10_64) = v31;
        break;
    case 14:
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, a3,   &v32);
        sub_144fd8e70(*(uint8_t *)(a1->f0x8_64 + 34), v32, a3);
        *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v32;
        break;
    case 15:
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1->f0x22_8, a3,   &v33);
        *(uint64_u *)(a2 + *(uint64_u *)(a1->f0x8_64 + 16)) = v33;
        break;
    default:
        __unreachable();
    }
    return;
}
