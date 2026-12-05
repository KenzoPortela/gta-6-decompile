#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f10470.h"
#include "unsorted/14050c660.h"
#include "unsorted/140f10540.h"

void class_1463fc780::vf33(uint64_t a2, struct s_140f10540_0 *a3)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v9;
    struct s_140f10470_32 *v5;
    uint8_t local_138[304];

    if ((uint8_t)sub_140f10540(a3) == 0) {
        return;
    }
    v1 = this->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = ((struct s_140f10470_32 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 32)));
        if ((v5->f0xd0_32 & 0x7ff) == 114) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b15;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b15:
        if (v3 == 0) {
            return;
        }
    }
    v9 = v5->f0x598_64;
    if (!((v9 >> 37) & 1)) {
        v5->f0x598_64 = v9 | 0x2000000000;
    }
    return;
}
