#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140637c90.h"
#include "unsorted/140100770.h"
#include "unsorted/140637cf0.h"

uint64_t sub_140637c90(struct s_140637c90_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5;

    v1 = sub_140637cf0(a1->f0x10_64);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0xe4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)((void *)a1 + v4 + 232);
            v3 = VCALL(v5, 18)(v5);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (((uint64_t)v2 << 3) - 8 != v4) {
                v4 = v4 + 8;
            } else {
                break;
            }
        }
    }
    return v3;
}
