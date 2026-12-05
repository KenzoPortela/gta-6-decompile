#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411a4aa0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404f8590.h"
#include "unsorted/140556310.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145647140.h"

void class_1463d5e20::sub_1411a4aa0(struct s_1411a4aa0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint8_t v1, v2, v19;
    struct s_1411a4aa0_32 *v3, *v7;
    uint64_t v4, v5, v8, v10, v11, v15, v16, v17;
    void *v6;
    uint32_t v9;
    int32_t v12;
    struct s_1404f8e80_0 *v13, *v14;
    struct s_1411a4aa0_33 *v18;
    uint64_t local_48;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = this->f0xf6_8;
    if (v1 != 0) {
        v2 = a2->f0xf6_8;
        if (v2 == 0) {
            return;
        }
        v3 = (struct s_1411a4aa0_32 *)a2->f0x20_64;
        v4 = (uint64_t)((uint32_t)v2 << 2) * 3;
        __chkstk();
        v5 = (uint64_t)&local_48 - ((uint32_t)(v4 + 15) & 0x1ff0);
        v6 = (void *)this->f0x20_64;
        v7 = v3;
        v8 = 0;
        do {
            v9 = v7->f0x0_32;
            v10 = 0;
            while (*(uint32_u *)(((char *)(v6)) + v10) != v9) {
                v10 = v10 + 12;
                if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) == v10) {
                    v11 = v5 + (uint64_t)(uint32_t)v8 * 12;
                    *(uint32_u *)(v11 + 8) = v7->f0x8_32;
                    *(uint64_u *)v11 = v7->f0x0_64;
                    v8 = (uint32_t)v8 + 1;
                    break;
                }
            }
            v7 = ((struct s_140214c90_1 *)(((char *)((void *)v7)) + 12));
        } while ((uint64_t)v7 != v4 + (uint64_t)v3);
        if ((uint32_t)v8 == 0) {
            return;
        }
        v12 = v8 + v1;
        local_48 = (uint64_t)this;
        v13 = (struct s_1404f8e80_0 *)sub_144f97130(mulhi_u64((uint64_t)v12, 12) == 0 ? (int64_t)v12 * 12 : -1);
        if (v13 != NULL && v12 != 0) {
            v14 = v13;
            v15 = ((int64_t)v12 << 2) + ((int64_t)v12 << 3);
            do {
                sub_1404f8e80(v14);
                v14 = ((struct s_14001b020_1 *)(((char *)((void *)v14)) + 12));
                v15 = v15 - 12;
            } while (v15 != 0);
        }
        v16 = (uint64_t)((uint32_t)v1 << 2) * 3;
        memcpy(v13, v6, v16);
        v17 = (int32_t)v8;
        memcpy(((char *)((void *)v13)) + v16, ((void *)(v5)), (v17 << 2) + (v17 << 3));
        v18 = (struct s_1411a4aa0_33 *)local_48;
        v18->f0xf6_8 = (uint8_t)v8 + v1;
        v19 = v18->f0x106_8;
        if ((v19 & 2) != 0) {
            if ((v19 & 4) == 0) {
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                    v18 = (struct s_1411a4aa0_33 *)local_48;
                }
            } else if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(((char *)(v6)) - 8)));
                v18 = (struct s_1411a4aa0_33 *)local_48;
            }
        }
        v18->f0x106_8 = (v18->f0x106_8 & 0xf9) | 2;
        v18->f0x20_64 = (uint64_t)v13;
    } else {
        this->f0x106_8 = this->f0x106_8 & 0xfd;
        this->f0xf6_8 = a2->f0xf6_8;
        this->f0x20_64 = a2->f0x20_64;
    }
    return;
}
