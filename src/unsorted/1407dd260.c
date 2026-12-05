#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407dd260.h"
#include "unsorted/14016d020.h"

int8_t sub_1407dd260(void *a1, uint16_t a2)
{
    return sub_1407dd270(a1, a2);
}

int8_t sub_1407dd270(void *a1, uint16_t a2)
{
    uint64_t v1, v5;
    void *v2;
    struct s_1407dd270_32 *v3;
    struct s_1407dd2d0_0 *v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1 + v1 + 8);
            if (v2 != NULL) {
                v3 = *(ptr_u *)v2;
                if (v3 != NULL) {
                    v4 = (struct s_1407dd2d0_0 *)v3->f0xb0_64;
                    v5 = sub_1407dd2d0(v4);
                    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                        return 1;
                    }
                }
            }
            v1 = v1 + 16;
            if ((uint32_t)a2 << 4 == v1) {
                return 0;
            }
        }
    }
    return 0;
}

int8_t sub_1407dd2d0(struct s_1407dd2d0_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x70_8 != 0) {
            return 1;
        }
    }
    return 0;
}
