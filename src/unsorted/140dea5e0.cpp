#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140dea5e0.h"
#include "unsorted/140007980.h"
#include "unsorted/140047d40.h"
#include "unsorted/1400720b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14053c500.h"

void class_14652bd80::sub_140dea5e0()
{
    uint32_t v1, v2, v5, v7, v8, v10;
    void *v3;
    struct s_14053c500_0 *v4;
    struct s_140dea5e0_32 *v6;
    uint64_t v9, v11, v12;
    bool v13;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (void *)this->f0x30_64;
        v4 = ((struct s_1400720b0_36 *)(*(ptr_u *)v3));
        if (v2 == 1) {
            v5 = 0;
        } else {
            *(uint64_u *)v3 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v2 - 1) << 3));
            v5 = this->f0x2c_32 - 1;
        }
        this->f0x2c_32 = v5;
        if (v4 == NULL) goto continue_b9;
        sub_14053c500(v4);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa28));
        v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        v9 = v6->f0x20_64;
        v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
        v6->f0x10_32 = v6->f0x10_32 - 1;
        v11 = v10 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v10 & 0xfffe0000);
            v12 = v6->f0x20_64;
            v13 = v9 == v12;
            v6->f0x20_64 = v13 ? ((v9 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
            if (v9 != v12) {
                v9 = v13 ? v9 : v12;
            } else {
                break;
            }
        }
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v4);
        }
        v5 = this->f0x2c_32;
    continue_b9:
        v2 = v5;
    } while (v2 != 0);
    return;
}
