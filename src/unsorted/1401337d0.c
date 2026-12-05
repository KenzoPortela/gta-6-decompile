#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401337d0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140c5ed00.h"

int8_t sub_1401337d0(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    struct s_1401337d0_32 *v1;
    bool v2, v9;
    uint16_t v3, v8, v11;
    void *v4, *v7, *v12, *v13;
    uint64_t v5, v10, v15;
    struct s_1401337d0_33 *v6;
    uint32_t v14;

    if (a1 == a2) {
        return 1;
    }
    v1 = (struct s_1401337d0_32 *)sub_140c5f790(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x48_16;
        if (v3 != 0) {
            v4 = (void *)v1->f0x40_64;
            rax = (uint32_t)v3 << 2;
            v5 = 0;
            do {
                if (*(uint32_u *)(v4 + v5) == a2) {
                    return 1;
                }
                v5 = v5 + 4;
            } while (rax != v5);
        }
    }
    v6 = (struct s_1401337d0_33 *)sub_140c5f790(a2);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)v6->f0x40_64;
    v8 = v6->f0x48_16;
    v9 = v8 == 0;
    if (!v9) {
        rax = (uint64_t)v8 << 2;
        v10 = 0;
        do {
            if (*(uint32_u *)(v7 + v10) == a1) {
                return 1;
            }
            v10 = v10 + 4;
        } while (rax != v10);
    }
    if (v2) {
        return 0;
    }
    v11 = v1->f0x48_16;
    if (v11 == 0 || v9) {
        return 0;
    }
    v12 = (void *)v1->f0x40_64;
    v13 = v12;
    do {
        v14 = *(uint32_u *)v13;
        v15 = 0;
        do {
            if (v14 == *(uint32_u *)(v7 + v15)) {
                rax = v14;
                return 1;
            }
            v15 = v15 + 4;
        } while ((uint32_t)v8 << 2 != v15);
        v13 = v13 + 4;
    } while ((uint64_t)v13 != (uint64_t)v12 + ((uint64_t)v11 << 2));
    return 0;
}
