#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14005aef0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1455b48d0.h"

uint64_t sub_14005aef0(void *a1, uint8_t a2, struct s_14005aef0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v6, v7;
    struct s_14005aef0_32 *v3;
    struct s_14005aef0_33 *v4;
    struct s_14005aef0_34 *v5;
    uint8_t local_68[40];
    uint8_t local_40[8];

    sub_1455b48d0(a1, local_40, a2);
    v1 = *(uint32_u *)&local_40[4];
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)local_40;
    do {
        v2 = v2 + 8;
        v3 = *(ptr_u *)v2;
        v4 = (struct s_14005aef0_33 *)v3->f0x6f8_64;
        for (;;) {
            if (v4 == NULL) break;
            v5 = (struct s_14005aef0_34 *)v4->f0x8_64;
            if (v5->f0x14_8 != 34) goto continue_b8;
            v6 = a3->f0x0_64;
            v7 = a3->f0x8_64;
            if (v6 == 0) {
                v3 = (struct s_14005aef0_32 *)((fn_t)v7)(v5);
            } else {
                v3 = (struct s_14005aef0_32 *)((fn_t)v7)(v6, v5);
            }
        continue_b8:
            v4 = (struct s_14005aef0_33 *)v4->f0x28_64;
        }
    } while (v2 != (uint64_t)local_68 + ((uint64_t)v1 << 3) + 40);
    return (uint64_t)v3;
}
