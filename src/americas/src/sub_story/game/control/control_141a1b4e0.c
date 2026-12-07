#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1b4e0.h"
#include "americas/src/sub_story/game/control/control_141a1b600.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int8_t sub_141a1b4e0(struct s_141a1b4e0_0 *a1, struct s_141a1b4e0_1 *a2)
{
    struct s_141a1b4e0_32 *rax;
    struct s_141a1b550_2 *v1;
    struct s_141a1b4e0_32 *v2;

    if (a2->f0x1d_8 == 1) {
        rax = *(ptr_u *)(a1->f0x28_64 + 16);
        if ((int8_t)rax->f0x351_8 < 0) {
            return 0;
        }
    }
    if (a2->f0x1e_8 == 1) {
        rax = (struct s_141a1b4e0_32 *)sub_1450e1330(a1, 88);
        if ((uint8_t)(uint64_t)rax != 0) {
            return 0;
        }
    }
    v1 = (struct s_141a1b550_2 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(a1->f0x28_64 + 16);
        rax = (struct s_141a1b4e0_32 *)sub_141a1b550(v2->f0x374_32, v2->f0x378_64, v1);
        if ((uint8_t)(uint64_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141a1b550(uint32_t a1, void *a2, struct s_141a1b550_2 *a3)
{
    uint64_t rax;
    uint64_t v1, v4, v5, v6, v8;
    uint32_t v2, v7;
    void *v3;
    uint8_t v9, v10, v11, v12;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3->f0x12_8 != 0), 0)) {
        return v1;
    }
    v2 = a3->f0x4_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a3->f0x8_64;
    if (__builtin_expect(!!(a3->f0x10_8 != 0), 0)) {
        v4 = (uint64_t)v2 - 1;
        v5 = 0;
        for (;;) {
            v1 = sub_141a1b600(*(uint32_u *)(v3 + (v5 << 2)), a1, a2);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            if (__builtin_expect(!!(v4 != v5), 0)) {
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    } else {
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + (v6 << 2));
            v8 = sub_141a1b600(v7, a1, a2);
            if ((uint8_t)v8 != 0) {
                v9 = a3->f0x11_8;
                v10 = v9 ^ 1;
                v11 = v10;
                v12 = v9;
                break;
            }
            v6 = v6 + 1;
            if (v2 == v6) {
                v10 = 1;
                v11 = 0;
                v12 = a3->f0x11_8;
                break;
            }
        }
        v1 = (v12 & 1) != 0 ? (uint32_t)v10 : (uint32_t)v11;
    }
    return v1;
}
