#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c16250.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1401fec90.h"
#include "unsorted/14439e780.h"

void class_1465f1cc0::vf6(struct s_140004ce0_1 *a2)
{
    uint32_t v1, v5, v6, v9, v10;
    void *v2;
    uint64_t v3;
    struct s_140c16250_32 *v4;
    uint128_t v7, v8;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    do {
        v4 = ((struct s_140c16250_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b19;
        v5 = (uint32_t)VCALL(v4, 1)(v4);
        if (v5 == 0) {
            v6 = v4->f0x8_32;
            if (v6 == 1) {
                v7 = v4->f0x10_32;
                sub_14439ee90(this, v7);
                goto continue_b19;
            }
            if (v6 != 0) goto continue_b19;
            v8 = v4->f0x10_32;
        } else {
            if (v5 != 10) {
                if (v5 != 2) goto continue_b19;
                v9 = v4->f0x8_32;
                if (v9 == 1) {
                    sub_14439ee50(this, 1);
                    goto continue_b19;
                }
                if (v9 != 0) goto continue_b19;
                sub_14439ee30(this, 1);
                goto continue_b19;
            }
            v10 = v4->f0x8_32;
            v8 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)v4->f0x10_8 * 0.003921569f), 0, 32);
            if (v10 == 1) {
                sub_14439ee90(this, v8);
                goto continue_b19;
            }
            if (v10 != 0) goto continue_b19;
        }
        sub_14439ee70(this, v8);
    continue_b19:
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return;
}
