#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f2c3e0.h"
#include "unsorted/140f2c1d0.h"
#include "unsorted/1410fbf80.h"
#include "unsorted/1423228d0.h"
#include "unsorted/142329a00.h"

void sub_140f2c3e0(struct s_140f2c3e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (a1->f0x94_8 != 1) {
        return;
    }
    v1 = a1->f0x80_64;
    if (v1 == 0) {
        v2 = a1->f0x88_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_1410fbf80(v2, 1);
            a2 = __clobbered_rdx;
        }
    }
    v3 = a1->f0x8c_8;
    v4 = sub_142329dc0(a1, a2);
    sub_142323fa0(a1, a1->f0x90_32, v1, (uint32_t)v4, v3, a1->f0x8d_8);
    return;
}
